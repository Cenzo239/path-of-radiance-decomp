#pragma force_active on
#include <dolphin/types.h>
#include "game/bases/counted_list_splice_all.h"
#include "game/unit/support_entries.h"
#include "game/unit/unit_slot_lookup.h"
#include "game/unit/support_partner_slot_direct.h"
#include "game/unit/support_raw_tier.h"

struct DeployList;
struct DeployOrder;
extern "C" void fn_80181DF0(DeployList*, DeployOrder);
extern "C" void fn_8018212C(DeployList*, DeployList*, DeployOrder);

#include "game/alloc.h"
#include "game/unit_record.h"

struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline on

struct DeployNode {
    DeployNode* prev;
    DeployNode* next;
    void* data;
};

struct DeployList {
    s32 size;
    DeployNode* last;
    DeployNode* first;
};

#pragma dont_inline off

struct DeployOrder {
    void* unit;
    bool operator()(void* next, void* here) const;
};

static inline bool goesFirst(const DeployOrder& order, void* next, void* here) {
    Unit* unitB;
    Unit* unitA;
    s8 keyB;
    s8 keyA;

    unitB = (Unit*)fn_80016B7C(next);
    unitA = (Unit*)(fn_80016B7C(here));
    if (unitB != 0) {
        if (*(u8*)(unitB->team + 0x8) != 0 &&
            *(u8*)(unitB->team + 0x8) != 5 &&
            *(u8*)(unitB->team + 0x8) != 6 &&
            *(u8*)(unitB->team + 0x8) != 7) {
            unitB = 0;
        }
    }
    if (unitA != 0) {
        if (*(u8*)(unitA->team + 0x8) != 0 &&
            *(u8*)(unitA->team + 0x8) != 5 &&
            *(u8*)(unitA->team + 0x8) != 6 &&
            *(u8*)(unitA->team + 0x8) != 7) {
            unitA = (Unit*)0;
        }
    }
    if (unitB == 0 && unitA == 0) {
        return 1;
    }
    if (unitB == 0) {
        return 0;
    }
    if (unitA == 0) {
        return 1;
    }
    keyB = fn_80036E48((Unit*)((order.unit)), next);
    keyA = fn_80036E48((Unit*)((order.unit)), here);
    if ((u8)fn_80036F5C((u8*)(order.unit), keyB) != (u8)fn_80036F5C((u8*)(order.unit), keyA)) {
        return (u8)fn_80036F5C((u8*)(order.unit), keyB) >= (u8)fn_80036F5C((u8*)(order.unit), keyA);
    }
    return (u8)fn_80036FC4(order.unit, keyB) >= (u8)fn_80036FC4(order.unit, keyA);
}

inline bool DeployOrder::operator()(void* next, void* here) const {
    return goesFirst(*this, next, here);
}

struct DeployIter {
    DeployNode* node;
    explicit DeployIter(DeployNode* n) : node(n) {}
    DeployIter(const DeployIter& other) : node(other.node) {}
    DeployIter& operator++() {
        node = node->next;
        return *this;
    }
    void*& operator*() const { return node->data; }
    bool operator!=(const DeployIter& other) const { return node != other.node; }
};

static inline DeployIter deployBegin(DeployList* list) {
    return DeployIter(list->first);
}

static inline DeployIter deployEnd(DeployList* list) {
    return DeployIter((DeployNode*)&list->last);
}

static inline void swapLinks(DeployNode*& a, DeployNode*& b) {
    DeployNode* tmp = a;
    a = b;
    b = tmp;
}

extern "C" void fn_80181DF0(DeployList* list, const DeployOrder order) {
    switch (list->size) {
    case 0:
    case 1:
        break;
    case 2: {
        DeployIter i = deployBegin(list);
        DeployIter j = i;
        ++j;
        if (order(*j, *i)) {

            swapLinks(i.node->prev, i.node->next);
            swapLinks(j.node->prev, j.node->next);
            swapLinks(list->last, list->first);
        }
        break;
    }
    default: {
        DeployNode* mid = list->first;
        u32 half = (u32)list->size / 2;
        for (u32 n = half; n != 0; n--) {
            mid = mid->next;
        }
        DeployList back;
        DeployNode* sentinel = (DeployNode*)&back.last;
        back.size = 0;
        back.first = sentinel;
        back.last = sentinel;

        DeployNode* last = list->last;
        mid->prev->next = last->next;
        last->next->prev = mid->prev;
        back.last->next = mid;
        mid->prev = back.last;
        back.last = last;
        last->next = sentinel;
        back.size = list->size - half;
        list->size = half;
        fn_80181DF0(list, order);
        fn_80181DF0(&back, order);
        fn_8018212C(list, &back, order);

        DeployNode* node = back.first;
        if (node != sentinel) {
            DeployNode* tail = back.last;
            node->prev->next = tail->next;
            tail->next->prev = node->prev;
            while (node != sentinel) {
                DeployNode* dead = node;
                node = node->next;
                gameFree(dead);
                back.size--;
            }
        }
        break;
    }
    }
}

extern "C" void fn_8018212C(DeployList* self, DeployList* other, const DeployOrder order) {
    if (self == other) {
        return;
    }
    DeployIter first1 = deployBegin(self);
    DeployIter last1 = deployEnd(self);
    DeployIter first2 = deployBegin(other);
    DeployIter last2 = deployEnd(other);
    for (; first1 != last1 && first2 != last2; ++first1) {
        if (order(*first2, *first1)) {

            DeployIter j = first2;
            s32 count = 1;
            for (++j; j != last2; ++j, ++count) {
                if (!order(*j, *first1)) {
                    break;
                }
            }
            DeployNode* k = j.node->prev;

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
        DeployNode* at = first1.node;

        fn_80182514(self, &at, other);
    }
}
