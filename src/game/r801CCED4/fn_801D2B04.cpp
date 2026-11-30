#include "m2c_prelude.h"

extern "C" { void *fn_800A8A88(void *); void *fn_8000E0E4(void *); void *fn_800BE728(void *); }
struct Unit_801D2B04 { u8 pad[0x188]; void *x188; };
struct Val_801D2B04 { void *x8; u8 padc[4]; Unit_801D2B04 *x10; };
struct Node { Node *prev, *next; Val_801D2B04 val; };
struct Iter { Node *n; Iter(Node *p) : n(p) {} Iter &operator++() { n = n->next; return *this; } Iter &operator--() { n = n->prev; return *this; } Val_801D2B04 &operator*() { return n->val; } };
static inline void Advance(Iter &it, s32 n) { s16 i = n;
    if (i >= 0) { while (i > 0) { ++it; i--; } }
    else { while (i < 0) { --it; i++; } }
}
struct List { u32 size; Node *end; Node *head; Iter begin() { return Iter(head); } };
struct Obj { u8 pad[0x4e]; s16 x4e; u8 pad2[0x1c]; List list;
  Val_801D2B04 &Cur() { Iter it = list.begin(); Advance(it, x4e); return *it; } };
extern "C" void *fn_801D2B04(Obj *o) {
    if (o->list.size == 0) return 0;
    Val_801D2B04 &v = o->Cur();
    if (v.x10) return fn_800A8A88(v.x10->x188);
    return fn_8000E0E4(fn_800BE728(v.x8));
}
