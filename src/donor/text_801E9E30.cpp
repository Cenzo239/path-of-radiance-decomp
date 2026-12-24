#pragma force_active on
#include <dolphin/types.h>
#include "game/record/tutorial_record.h"
#include "game/bases/counted_list_splice_all.h"
extern "C" {

extern "C" void fn_801EA430(void* sortList, void* predicate);
struct SortList;

struct SortOrder {
    u8 unused;
};
extern "C" void fn_801E9E30(SortList* list, SortOrder order);
extern "C" void fn_801EA018(SortList* list, SortOrder order);
extern "C" void fn_801EA248(SortList* list, SortOrder order);
extern "C" void fn_801EA7BC(void* firstList, void* secondList, SortOrder order);
extern "C" void fn_801EA618(void* sortList, void* secondList, SortOrder order);
extern "C" void fn_801EA514(void* firstList, void* secondList, SortOrder order);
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

struct SortIter {
    SortNode* node;
    explicit SortIter(SortNode* n) : node(n) {}
    SortIter(const SortIter& other) : node(other.node) {}
    SortIter& operator++() {
        node = node->next;
        return *this;
    }
    u8*& operator*() const { return node->data; }
    bool operator==(const SortIter& other) const { return node == other.node; }
    bool operator!=(const SortIter& other) const { return node != other.node; }
};

static inline SortIter listBegin(SortList* list) {
    return SortIter(list->first);
}

static inline void swapLinks(SortNode*& a, SortNode*& b) {
    SortNode* tmp = a;
    a = b;
    b = tmp;
}

#define LIST_MERGE_SORT(list, order, LESS, SORT, MERGE)   \
    switch ((s32)list->size) {                            \
    case 0:                                               \
    case 1:                                               \
        break;                                            \
    case 2: {                                             \
        SortIter i = listBegin(list);                     \
        SortIter j = i;                                   \
        ++j;                                              \
        if (LESS(*j, *i)) {                               \
            swapLinks(i.node->prev, i.node->next);        \
            swapLinks(j.node->prev, j.node->next);        \
            swapLinks(list->last, list->first);           \
        }                                                 \
        break;                                            \
    }                                                     \
    default: {                                            \
        SortNode* mid = list->first;                      \
        u32 half = list->size / 2;                        \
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

static inline bool byte3Less(u8* x, u8* y) {
    return ((TutorialRecord*)x)->order < ((TutorialRecord*)y)->order;
}

static inline bool idLess(u8* x, u8* y) {
    return ((TutorialRecord*)x)->id < ((TutorialRecord*)y)->id;
}

static inline bool slotThenByte3Less(u8* x, u8* y) {
    if (((TutorialRecord*)x)->category == ((TutorialRecord*)y)->category) return ((TutorialRecord*)x)->order < ((TutorialRecord*)y)->order;
    return ((TutorialRecord*)x)->category < ((TutorialRecord*)y)->category;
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

void fn_801E9E30(SortList* list, const SortOrder order) {
    LIST_MERGE_SORT(list, order, byte3Less, fn_801E9E30, fn_801EA7BC);
}

void fn_801EA018(SortList* list, const SortOrder order) {
    LIST_MERGE_SORT(list, order, slotThenByte3Less, fn_801EA018, fn_801EA618);
}

void fn_801EA248(SortList* list, const SortOrder order) {
    LIST_MERGE_SORT(list, order, idLess, fn_801EA248, fn_801EA514);
}

static inline SortIter listEnd(SortList* list) {
    return SortIter((SortNode*)&list->last);
}

static inline SortIter listErase(SortList* list, SortIter first, SortIter last) {
    if (first == last) {
        return last;
    }
    SortNode* tail = last.node->prev;
    first.node->prev->next = tail->next;
    tail->next->prev = first.node->prev;
    while (first != last) {
        SortNode* dead = first.node;
        ++first;
        gameFree(dead);
        list->size--;
    }
    return last;
}

static inline bool isGroupHeader(TutorialRecord* record) {
    return (s8)record->id < 0;
}

void fn_801EA430(void* sortList, void* predicate) {
    SortList* list = (SortList*)sortList;
    SortIter e = listEnd(list);

    for (SortIter i = listBegin(list); i != e; ++i) {
        if (isGroupHeader((TutorialRecord*)(*i))) {
            SortIter j = i;
            for (++j; j != e; ++j) {
                if (!isGroupHeader((TutorialRecord*)(*j))) {
                    break;
                }
            }
            i = listErase(list, i, j);
            if (i == e) {
                break;
            }
        }
    }
}

void fn_801EA514(void* firstList, void* secondList, SortOrder order);

void fn_801EA618(void* sortList, void* secondList, SortOrder order);

void fn_801EA7BC(void* firstList, void* secondList, SortOrder order);

namespace _merged_fn_801EDEDC {
extern "C" {

}
}

}
