#pragma force_active on
#include <dolphin/types.h>
typedef struct ScrollNodeFields ScrollNodeFields;
#include "game/record/tutorial_menu_node.h"
#include <game/ptrlist.h>
#include "game/ui/scroll_bar_setters.h"

struct RecNode {
    RecNode* prev;
    RecNode* next;
    u8* rec;
};
struct RecIter {
    RecNode* node;
    RecIter() {}
    RecIter(RecNode* n) : node(n) {}
    RecIter(const RecIter& o) { *(u32*)this = *(const u32*)&o; }
};

struct RecIsHeader {};
struct SortOrderByByte3 {};
struct SortOrderBySlotThenByte3 {};
struct SortOrderById {};

extern "C" {

extern "C" void fn_801EA430(void* list, RecIsHeader isHeader);
extern "C" void fn_801E9E30(void* list, SortOrderByByte3 cmp);
extern "C" void fn_801EA018(void* list, SortOrderBySlotThenByte3 cmp);
extern "C" void fn_801EA248(void* list, SortOrderById cmp);
extern "C" RecIter fn_8013FCE0(void* list, RecIter pos, u8* const& rec);
#include "game/alloc.h"

extern u8  lbl_80332260[];
extern u8  lbl_80332020[];

s8   fn_801E4A60(const TutorialMenuNode*, s8);

struct SlotSpots {
    u32 at[3];
};

}

template <int F> struct RecInGroup {
    s8 group;
    RecInGroup(s8 g) : group(g) {}
    bool operator()(u8* rec) const {
        return *(s8*)(rec + 0) >= 0 && group == *(s8*)(rec + F);
    }
};

static inline RecIter recBegin(TutorialMenuNode* owner) {
    return RecIter((RecNode*)owner->entryFirst);
}

static inline RecIter recEnd(u8* owner) {
    return RecIter((RecNode*)(owner + 0x54));
}

template <class P> static inline RecIter recFindIf(RecIter first, RecIter last, P pred) {
    while (first.node != last.node && !pred(first.node->rec)) first.node = first.node->next;
    return first;
}

static inline void recRemoveHeaders(u8* owner, RecIsHeader isHeader) {
    fn_801EA430(owner + 0x50, isHeader);
}

static inline void recSort(u8* owner, SortOrderByByte3 cmp) {
    fn_801E9E30(owner + 0x50, cmp);
}

static inline void recSort(u8* owner, SortOrderBySlotThenByte3 cmp) {
    fn_801EA018(owner + 0x50, cmp);
}

static inline void recSort(u8* owner, SortOrderById cmp) {
    fn_801EA248(owner + 0x50, cmp);
}

static inline void recInsert(u8* owner, RecIter pos, u8* rec) {
    fn_8013FCE0(owner + 0x50, pos, rec);
}

template <int F, class C> static inline void recGroup(TutorialMenuNode* owner) {
    RecIsHeader isHeader;
    C cmp;
    recRemoveHeaders(owner, isHeader);
    recSort(owner, cmp);
    RecIter it = recBegin(owner);
    u8* header = lbl_80332020;
    for (s32 i = 0;; i++, header += 0x18) {
        it = recFindIf(it, recEnd(owner), RecInGroup<F>(i + 1));
        if (it.node == recEnd(owner).node) break;
        header[F] = i;
        if (F == 4) header[3] = it.node->rec[3];
        recInsert(owner, it, header);
    }
    fn_80057898((ScrollNodeFields*)(owner->scrollBar), owner->entryCount << 5);
}

extern "C" {

struct SentinelList {
    ListLinks links;
    PtrList<u8>::const_iterator begin() const { return VoidPtrList::const_iterator(links.next); }
    PtrList<u8>::const_iterator end() const { return VoidPtrList::const_iterator(&links); }
};

static inline s32 distanceInput(PtrList<u8>::const_iterator first, PtrList<u8>::const_iterator last) {
    s32 n = 0;
    for (; first != last; ++first)
        ++n;
    return n;
}

static inline s32 distanceBetween(const PtrList<u8>::const_iterator& first, const PtrList<u8>::const_iterator& last) {
    return distanceInput(first, last);
}

#pragma opt_propagation off

#pragma opt_common_subs off
s8 fn_801E4A60(const TutorialMenuNode* tutorialMenu, s8 group) {
    PtrList<u8>::const_iterator it;
    const SentinelList* list = (const SentinelList*)((const u8*)(const void*)tutorialMenu + 0x54);
    PtrList<u8>::const_iterator first = list->begin();
    PtrList<u8>::const_iterator last = list->end();
    switch (tutorialMenu->tab) {
    case 0:
        it = findIf(first, last, RecInGroup<2>(group));
        break;
    case 1:
        it = findIf(first, last, RecInGroup<1>(group));
        break;
    case 2:
        it = findIf(first, last, RecInGroup<4>(group));
        break;
    }
    return distanceBetween(first, it);
}
#pragma opt_common_subs reset

#pragma opt_propagation reset

#pragma opt_propagation reset

void fn_801E9E30(void* list, SortOrderByByte3 cmp);

void fn_801EA018(void* list, SortOrderBySlotThenByte3 cmp);

void fn_801EA248(void* list, SortOrderById cmp);

void fn_801EA430(void* list, RecIsHeader isHeader);

namespace _merged_fn_801EDEDC {
extern "C" {
extern u8 lbl_80332020[];

void fn_801EA8C0(void);

#pragma init (fn_801EA8C0)

}
}

}
