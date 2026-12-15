#include "m2c_prelude.h"

#pragma cplusplus on
#pragma use_lmw_stmw on

struct ItemKey {
    u8 pad0[0xE];
    u16 key;
};

struct SortElem {
    ItemKey *ptr;
    u8 sub;
};

struct ListNode {
    ListNode *prev;
    ListNode *next;
    SortElem *val;
};

struct SortComp {
    u8 dummy;

    inline bool operator()(const SortElem *a, const SortElem *b) const {
        if (b->ptr->key == a->ptr->key) {
            if (b->sub != a->sub) {
                return a->sub < b->sub;
            }
            return (u32)b > (u32)a;
        }
        return a->ptr->key < b->ptr->key;
    }
};

struct List;
extern "C" {
void fn_800C428C(void *);
void fn_8014510C(List *);
void fn_80144F78(List *, List *, SortComp);
void fn_80144B60(List *, SortComp);
}

struct List {
    u32 size;
    ListNode tail;
};

static inline void ClearList(List *l) {
    ListNode *cur = l->tail.next;
    if (cur != &l->tail) {
        ListNode *last = l->tail.prev;
        cur->prev->next = last->next;
        last->next->prev = cur->prev;
        while (cur != &l->tail) {
            ListNode *node = cur;
            cur = cur->next;
            fn_800C428C(node);
            l->size--;
        }
    }
}

extern "C" void fn_80144B60(List *self, SortComp comp) {
    switch (self->size) {
    case 0:
    case 1:
        break;
    case 2: {
        ListNode *first = self->tail.next;
        ListNode *second = first->next;
        if (comp(second->val, first->val)) {
            ListNode *t = first->prev;
            first->prev = *(ListNode * volatile *)&first->next;
            first->next = t;
            t = second->prev;
            second->prev = second->next;
            second->next = t;
            t = self->tail.prev;
            self->tail.prev = self->tail.next;
            self->tail.next = t;
        }
        break;
    }
    default: {
        ListNode *mid = self->tail.next;
        u32 half = self->size >> 1;
        u32 i;
        List tmp;

        for (i = half; i != 0; i--) {
            mid = mid->next;
        }

        fn_8014510C(&tmp);
        {
            ListNode *last = self->tail.prev;
            mid->prev->next = last->next;
            last->next->prev = mid->prev;
            tmp.tail.prev->next = mid;
            mid->prev = tmp.tail.prev;
            tmp.tail.prev = last;
            last->next = &tmp.tail;
            tmp.size = self->size - half;
            self->size = half;
        }

        fn_80144B60(self, comp);
        fn_80144B60(&tmp, comp);
        fn_80144F78(self, &tmp, comp);
        ClearList(&tmp);
        break;
    }
    }
}

#pragma use_lmw_stmw reset
#pragma cplusplus reset
