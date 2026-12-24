#pragma force_active on
#include <dolphin/types.h>
#include "game/record/tutorial_record.h"
#include "game/bases/counted_list_splice_all.h"
extern "C" {

struct SortList;

struct SortOrder {
    u8 unused;
};
extern "C" void fn_801EA618(void* sortList, void* secondList, SortOrder order);
#include "game/alloc.h"

#pragma dont_inline off

struct SortNode {
    SortNode* prev;
    SortNode* next;
    u8* data;
};

struct SortList {
    u32 size;
    SortNode* last;
    SortNode* first;
};

#define LIST_MERGE_SORT(list, order, LESS, SORT, MERGE)   \
    switch ((s32)list->size) {                            \
    case 0:                                               \
    case 1:                                               \
        break;                                            \
    case 2: {                                             \
        SortNode* a = list->first;                        \
        SortNode* b = a->next;                            \
        if (LESS(b->data, a->data)) {                     \
            SortNode* t = a->prev;                        \
            a->prev = b;                                  \
            a->next = t;                                  \
            t = b->prev;                                  \
            b->prev = b->next;                            \
            b->next = t;                                  \
            t = list->last;                               \
            list->last = list->first;                     \
            list->first = t;                              \
        }                                                 \
        break;                                            \
    }                                                     \
    default: {                                            \
        u32 half = list->size >> 1;                       \
        SortNode* mid = list->first;                      \
        for (u32 n = half; n != 0; n--) mid = mid->next;  \
        SortList back;                                    \
        SortNode* sentinel = (SortNode*)&back.last;       \
        back.size = 0;                                    \
        back.first = sentinel;                            \
        back.last = sentinel;                             \
        SortNode* last = list->last;                      \
        mid->prev->next = last->next;                     \
        last->next->prev = mid->prev;                     \
        back.last->next = mid;                            \
        mid->prev = back.last;                            \
        back.last = last;                                 \
        last->next = sentinel;                            \
        back.size = list->size - half;                    \
        list->size = half;                                \
        SORT(list, order);                                \
        SORT(&back, order);                               \
        MERGE(list, &back, order);                        \
        SortNode* node = back.first;                      \
        if (node != sentinel) {                           \
            SortNode* tail = back.last;                   \
            node->prev->next = tail->next;                \
            tail->next->prev = node->prev;                \
            while (node != sentinel) {                    \
                SortNode* dead = node;                    \
                node = node->next;                        \
                gameFree(dead);                           \
                back.size--;                              \
            }                                             \
        }                                                 \
        break;                                            \
    }                                                     \
    }

static inline bool slotThenByte3Less(u8* x, TutorialRecord* y) {
    if (((TutorialRecord*)x)->category == y->category) return ((TutorialRecord*)x)->order < y->order;
    return ((TutorialRecord*)x)->category < y->category;
}

#define MERGE_CURSORS_F1_FIRST \
    SortNode* f1;           \
    SortNode* end1;         \
    SortNode* f2;           \
    SortNode* end2;
#define MERGE_CURSORS_END1_FIRST \
    SortNode* end1;         \
    SortNode* f2;           \
    SortNode* end2;         \
    SortNode* f1;

#define LIST_MERGE(r3, r4, LESS, CURSORS)                                  \
    do {                                                                   \
        SortList* self = (SortList*)r3;                                    \
        SortList* other = (SortList*)r4;                                   \
        CURSORS                                                            \
                                                                           \
        if (self == other) {                                               \
            return;                                                        \
        }                                                                  \
        f1 = self->first;                                                  \
        end1 = (SortNode*)&self->last;                                     \
        f2 = other->first;                                                 \
        end2 = (SortNode*)&other->last;                                    \
        while (f1 != end1 && f2 != end2) {                                 \
            if (LESS(f2->data, f1->data)) {                                \
                   \
                SortNode* l = f2->next;                                    \
                s32 n = 1;                                                 \
                SortNode* last;                                            \
                                                                           \
                while (l != end2) {                                        \
                    if (!LESS(l->data, f1->data)) {                        \
                        break;                                             \
                    }                                                      \
                    l = l->next;                                           \
                    n++;                                                   \
                }                                                          \
                last = l->prev;                                            \
                f2->prev->next = last->next;                               \
                last->next->prev = f2->prev;                               \
                f1->prev->next = f2;                                       \
                f2->prev = f1->prev;                                       \
                f2 = l;                                                    \
                f1->prev = last;                                           \
                last->next = f1;                                           \
                other->size -= n;                                          \
                self->size += n;                                           \
            }                                                              \
            f1 = f1->next;                                                 \
        }                                                                  \
        if (f2 != end2) {                                                  \
            SortNode* at = f1;                                             \
                                                                           \
            fn_80182514(self, &at, other);                                 \
        }                                                                  \
    } while (0)

struct SortIter {
    SortNode* node;
    explicit SortIter(SortNode* n) : node(n) {}
    SortIter(const SortIter& other) : node(other.node) {}
    SortIter& operator++() {
        node = node->next;
        return *this;
    }
    u8*& operator*() const { return node->data; }
    bool operator!=(const SortIter& other) const { return node != other.node; }
};

static inline SortIter listBegin(SortList* list) {
    return SortIter(list->first);
}

static inline SortIter listEnd(SortList* list) {
    return SortIter((SortNode*)&list->last);
}

void fn_801EA618(void* sortList, void* secondList, SortOrder order) {
    SortList* self = (SortList*)sortList;
    SortList* other = (SortList*)secondList;

    if (self == other) {
        return;
    }
    SortIter first1 = listBegin(self);
    SortIter last1 = listEnd(self);
    SortIter first2 = listBegin(other);
    SortIter last2 = listEnd(other);
    for (; first1 != last1 && first2 != last2; ++first1) {
        if (slotThenByte3Less(*first2, (TutorialRecord*)(*first1))) {

            SortIter j = first2;
            s32 count = 1;
            for (++j; j != last2; ++j, ++count) {
                if (!slotThenByte3Less(*j, (TutorialRecord*)(*first1))) {
                    break;
                }
            }
            SortNode* k = j.node->prev;

            first2.node->prev->next = k->next;
            k->next->prev = first2.node->prev;

            first1.node->prev->next = first2.node;
            first2.node->prev = first1.node->prev;
            first1.node->prev = k;
            k->next = first1.node;
            other->size -= count;
            self->size += count;
            first2 = j;
        }
    }
    if (first2 != last2) {
        SortNode* at = first1.node;

        fn_80182514(self, &at, other);
    }
}

namespace _merged_fn_801EDEDC {
extern "C" {

}
}

}
