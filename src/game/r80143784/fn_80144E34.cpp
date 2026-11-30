#include "m2c_prelude.h"

extern "C" void fn_800C428C(void *);
struct Node { Node *prev, *next; void *val; };
struct Iter { Node *n; Iter() {} Iter(Node *p) : n(p) {} Iter &operator++() { n = n->next; return *this; } };
struct List { u32 size; };
extern "C" Iter fn_80144E34(List *l, Iter pos) {
    Node *n = pos.n;
    ++pos;
    n->prev->next = n->next;
    n->next->prev = n->prev;
    fn_800C428C(n);
    l->size--;
    return pos;
}
