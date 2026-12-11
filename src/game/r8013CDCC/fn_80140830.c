#include "m2c_prelude.h"

#pragma use_lmw_stmw on
#pragma cplusplus on

struct Pt {
    s16 x;
    s16 y;
    Pt &operator=(const Pt &p) {
        x = p.x;
        y = p.y;
        return *this;
    }
    Pt &operator-=(const Pt &p) {
        x -= p.x;
        y -= p.y;
        return *this;
    }
    Pt &operator+=(const Pt &p) {
        x += p.x;
        y += p.y;
        return *this;
    }
    Pt &operator*=(f32 f) {
        x = x * f;
        y = y * f;
        return *this;
    }
};

static inline Pt operator-(const Pt &a, const Pt &b) {
    Pt r = a;
    r -= b;
    return r;
}

/* tweened object (reference counted) */
struct Target {
    u32 x0;
    s32 refs;
    u8 pad8[0x1C];
    s16 frames; /* 0x24 */
};

/* the getters return a constructed point (returned through a hidden pointer) */
struct PtRet : Pt {
    PtRet() {}
};

typedef PtRet (Target::*GetFn)();
typedef void (Target::*SetFn)(const Pt &);

struct Node {
    Node *prev;
    Node *next;
    Target *data;
};

struct I0 { Node *n; };
struct Iter : I0 {
    Iter() {}
    Iter(Node *x) { n = x; }
};

struct NodeEnd {
    Node *prev;
    Node *next;
};

/* position tween */
struct Tween {
    u8 pad0[0x28];
    s16 step;       /* 0x28 */
    u8 pad2A[6];
    u8 x30;
    u8 pad31[3];
    u32 count;      /* 0x34: target list */
    NodeEnd end;    /* 0x38 */
    Pt from;        /* 0x40 */
    Pt to;          /* 0x44 */
    SetFn set;      /* 0x48 */

    Target *Last() { return count != 0 ? end.prev->data : NULL; }
    void Apply();
};

extern "C" {
f32 fn_800067BC(s32 type, f32 from, f32 to, f32 t, f32 dur);
extern f32 lbl_8036A730;
extern f32 lbl_8036A740;
}

/* eased position for the current step: from + (to - from) * ease(t) */
inline void Tween::Apply() {
    f32 n = Last()->frames + 1;
    f32 f = fn_800067BC(5, lbl_8036A740, lbl_8036A730, lbl_8036A730 / n * (n - (step + 1)), lbl_8036A730);
    Pt p = to - from;
    p *= f;
    p += from;
    (Last()->*set)(p);
}

extern "C" {
void *fn_8000CAA0(void *pool, s32 id);
void *fn_8000CAF0(void *pool, s32 id);
void fn_80142060(void *list);
Node *fn_80140B04(void *list);
Iter fn_8013FCE0(u32 *, const Iter &, Target *const &);
extern u8 lbl_802922B8[];
extern const SetFn lbl_80282AC0;
}

static inline void Ins(Tween *o, const Iter &it, Target *const &t) {
    fn_8013FCE0(&o->count, it, t);
}

static inline void AddTarget(Tween *o, Target *t) {
    if (t) {
        Node *e = fn_80140B04(&o->count);
        Node *n = fn_80140B04(&o->count)->next;
        while (n != e && n->data != t) {
            n = n->next;
        }
        if (n == (Node *)&o->end) {
            Ins(o, Iter((Node *)&o->end), t);
            if (t) {
                t->refs++;
            }
        }
    }
}

/* fn_80140830: create a position tween of target from (target->*get)() to
 * *to, applied through (target->*set) */
extern "C" Tween *fn_80140830(s32 id, Target *t, const Pt *to, const SetFn *set, const GetFn *get, u8 head) {
    Tween *o;
    Tween *mem;

    if (head) {
        mem = (Tween *)fn_8000CAA0(lbl_802922B8, id);
    } else {
        mem = (Tween *)fn_8000CAF0(lbl_802922B8, id);
    }
    o = mem;
    if (mem) {
        mem->x30 = 0;
        fn_80142060(&mem->count);
        mem->set = lbl_80282AC0;
    }
    AddTarget(o, t);
    o->step = t->frames;
    o->from = (t->*(*get))();
    o->to = *to;
    o->set = *set;
    o->Apply();
    return o;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
