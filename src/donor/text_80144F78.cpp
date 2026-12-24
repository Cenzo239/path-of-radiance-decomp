#pragma force_active on
#include <dolphin/types.h>
#include "game/record/class_slot_row.h"

class Row {};
typedef void (Row::*RowFn)();
typedef void (Row::*RowFn1)(void*);

struct ScreenPoint {
    s16 col;
    s16 row;
    ScreenPoint() {}
    ScreenPoint(const ScreenPoint& o) { *(u32*)this = *(u32*)&o; }
    ScreenPoint& operator=(const ScreenPoint& o) {
        *(u32*)this = *(u32*)&o;
        return *this;
    }
};

typedef ScreenPoint (Row::*RowFnPt)();

extern "C" void* fn_80140830(void*, void*, ScreenPoint*, RowFn1, RowFnPt, u8);
extern "C" void fn_80144F78(void* rowList, void* otherList);
extern "C" void fn_80145124(s32* self, void** pos, s32* other);

#include "game/alloc.h"

#pragma dont_inline off

#pragma dont_inline off
extern "C" void* fn_80140830(void* self, void* portraitPane, ScreenPoint* screenPoint, RowFn1 callback,
                             RowFnPt startFn, u8 useActive);
#pragma dont_inline off

static inline bool rowBefore(ClassSlotRow* a, ClassSlotRow* classSlotRow) {
    u16 ca = *(u16*)((u8*)*(void**)a + 0xe);
    u16 cb = *(u16*)((u8*)*(void**)classSlotRow + 0xe);
    if (cb == ca) {
        u8 sa = a->slot;
        if (classSlotRow->slot != sa) {
            return classSlotRow->slot < sa;
        }
        return (u32)a > (u32)classSlotRow;
    }
    return cb < ca;
}
#pragma dont_inline off

#pragma dont_inline off

#pragma cplusplus off
typedef struct HandlePair {
    void* a;
    void* b;
} HandlePair;
#pragma cplusplus reset

#pragma dont_inline off

struct RowNode {
    RowNode* prev;
    RowNode* next;
    void* data;
};

struct RowList {
    s32 size;
    RowNode* last;
    RowNode* first;
};

struct RowIter {
    RowNode* node;
    explicit RowIter(RowNode* n) : node(n) {}
    RowIter(const RowIter& other) : node(other.node) {}
    RowIter& operator++() {
        node = node->next;
        return *this;
    }
    void*& operator*() const { return node->data; }
    bool operator!=(const RowIter& other) const { return node != other.node; }
};

static inline RowIter rowBegin(RowList* list) {
    return RowIter(list->first);
}

static inline RowIter rowEnd(RowList* list) {
    return RowIter((RowNode*)&list->last);
}

extern "C" void fn_80144F78(void* rowList, void* otherList) {
    RowList* self = (RowList*)rowList;
    RowList* other = (RowList*)otherList;

    if (self == other) {
        return;
    }
    RowIter first1 = rowBegin(self);
    RowIter last1 = rowEnd(self);
    RowIter first2 = rowBegin(other);
    RowIter last2 = rowEnd(other);
    for (; first1 != last1 && first2 != last2; ++first1) {
        if (rowBefore((ClassSlotRow*)(*first1), (ClassSlotRow*)(*first2))) {

            RowIter j = first2;
            s32 count = 1;
            for (++j; j != last2; ++j, ++count) {
                if (!rowBefore((ClassSlotRow*)(*first1), (ClassSlotRow*)(*j))) {
                    break;
                }
            }
            RowNode* k = j.node->prev;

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
        RowNode* at = first1.node;

        fn_80145124((s32*)self, (void**)&at, (s32*)other);
    }
}
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off
