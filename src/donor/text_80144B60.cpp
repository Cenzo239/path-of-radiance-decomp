#include <dolphin/types.h>
#include "game/menu/dlist_init_c.h"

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
struct RowLess {
    bool operator()(void* const& x, void* const& y) const;
};
struct RowList;
extern "C" void fn_80144B60(RowList* list, RowLess less);
extern "C" void fn_80144F78(void* rowList, void* otherList, RowLess less);

#include "game/alloc.h"

#pragma dont_inline on

#pragma dont_inline off
extern "C" void* fn_80140830(void* self, void* portraitPane, ScreenPoint* screenPoint, RowFn1 callback,
                             RowFnPt startFn, u8 useActive);
#pragma dont_inline off

inline bool RowLess::operator()(void* const& x, void* const& y) const {
    void* unit = *(void**)y;
    u16 cy = *(u16*)((u8*)unit + 0xe);
    unit = *(void**)x;
    u16 cx = *(u16*)((u8*)unit + 0xe);
    if (cx == cy) {
        u8 sy = *(u8*)((u8*)y + 0x4);
        if (*(u8*)((u8*)x + 0x4) != sy) {
            return *(u8*)((u8*)x + 0x4) < sy;
        }
        return (u32)y > (u32)x;
    }
    return cx < cy;
}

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
    bool operator==(const RowIter& other) const { return node == other.node; }
    bool operator!=(const RowIter& other) const { return node != other.node; }
};

static inline RowIter rowBegin(RowList* list) {
    return RowIter(list->first);
}

static inline RowIter rowEnd(RowList* list) {
    return RowIter((RowNode*)&list->last);
}

static inline void swapLinks(RowNode*& a, RowNode*& b) {
    RowNode* tmp = a;
    a = b;
    b = tmp;
}

static inline void rowListErase(RowList* list, RowIter first, RowIter last) {
    if (first == last) {
        return;
    }
    RowNode* tail = last.node->prev;
    first.node->prev->next = tail->next;
    tail->next->prev = first.node->prev;
    while (first != last) {
        RowNode* dead = first.node;
        ++first;
        gameFree(dead);
        list->size--;
    }
}

extern "C" void fn_80144B60(RowList* list, const RowLess less) {
    switch (list->size) {
    case 0:
    case 1:
        break;
    case 2: {
        RowIter i(list->first);
        RowIter j = i;
        ++j;
        if (less(*j, *i)) {

            swapLinks(i.node->prev, i.node->next);
            swapLinks(j.node->prev, j.node->next);
            swapLinks(list->last, list->first);
        }
        break;
    }
    default: {
        RowIter i = rowBegin(list);
        u32 half = (u32)list->size / 2;
        for (u32 n = half; n != 0; n--) {
            ++i;
        }
        RowList back;
        fn_8014510C(&back);

        RowNode* last = list->last;
        i.node->prev->next = last->next;
        last->next->prev = i.node->prev;
        back.last->next = i.node;
        i.node->prev = back.last;
        back.last = last;
        last->next = (RowNode*)&back.last;
        back.size = list->size - half;
        list->size = half;
        fn_80144B60(list, less);
        fn_80144B60(&back, less);
        fn_80144F78(list, &back, less);
        rowListErase(&back, rowBegin(&back), rowEnd(&back));
        break;
    }
    }
}

#pragma dont_inline on
