#include "m2c_prelude.h"

struct Node { Node *prev, *next; void *val; };
struct Iter { Node *n; Iter(Node *p) : n(p) {} Iter &operator++() { n = n->next; return *this; } Iter &operator--() { n = n->prev; return *this; } void *&operator*() { return n->val; } };
static inline void Advance(Iter &it, s32 n) { s16 i = n;
    if (i >= 0) { while (i > 0) { ++it; i--; } }
    else { while (i < 0) { --it; i++; } }
}
struct List { u32 size; Node *end; Node *head; Iter begin() { return Iter(head); } };
struct Obj { u8 pad[0x4e]; s16 x4e; u8 pad2[0x1c]; List list; 
  void *Cur() { Iter it = list.begin(); Advance(it, x4e); return *it; } };
extern "C" s32 fn_800BE890(void *);
extern "C" s32 fn_801D2A38(Obj *o) {
    if (o->list.size == 0) return 0;
    return fn_800BE890(o->Cur());
}
