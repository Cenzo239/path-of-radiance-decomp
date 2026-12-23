#include "m2c_prelude.h"

#pragma use_lmw_stmw on
#pragma cplusplus on

/* fn_80142C00: draw of a list widget: draws every child (through a bound
 * member-function pointer), then the frame, the smoothed cursor and, when the
 * current row has entries, the scroll marker. */

struct Ctx {
    u8 pad0[0x2D];
    u8 x2d;
    u8 x2e;
    u8 pad2F[5];
    void *x34;
    struct CtxSel *x38;
};
struct CtxSel {
    u8 pad0[8];
    void *owner;
};

struct Child {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void Draw(Ctx *ctx);
};

struct Node {
    Node *prev;
    Node *next;
    Child *obj;
};

typedef void (Child::*ChildFn)(Ctx *);

struct MemFun {
    ChildFn fn;
    MemFun(ChildFn f) : fn(f) {}
    void Call(Child *c, Ctx *a) const { (c->*fn)(a); }
};

struct Bind2nd {
    MemFun op;
    Ctx *arg;
    Bind2nd(const MemFun &o, Ctx *a) : op(o), arg(a) {}
    void Call(Child *c) const { op.Call(c, arg); }
};

/* per-column view: column i's fields are 2 bytes apart */
struct ColView {
    u8 pad0[0x4E];
    s16 top;
    u8 pad50[0x14];
    s16 bottom;
};

struct ListWin {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void DrawBase(Ctx *ctx);
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual s32 Column();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void DrawCursor(s32 x, s16 y, s16 w, s32 h, u8 active);
    u8 pad4[0xE];
    s16 x12;
    u8 pad14[2];
    s16 x16;
    u8 pad18[0x28];
    Node children; /* 0x40 */
    u8 x4c;
    u8 x4d;
    s16 top[11];   /* 0x4E */
    s16 bottom[11]; /* 0x64 */
    s16 x7a;
    s16 curX;
    s16 curY;
    u8 pad80[8];
    s16 x88;
    s16 x8a;
    u8 pad8C[4];
    struct { s32 count; u8 pad4[8]; } cols[1]; /* 0x90 */
};

extern "C" {
void fn_80009B80(u8);
void fn_80009C0C(f32);
void fn_8000A248(void);
void fn_8000A258(void);
s32 fn_800102BC(s32, f32);
void fn_8008BF68(s32, s32, u8);

extern f32 lbl_8036A758;
extern f32 lbl_8036A76C;
extern f32 lbl_8036A770;
}

template <class F>
static inline F ForEach(Node *it, Node *end, F f) {
    for (; it != end; it = it->next) {
        f.Call(it->obj);
    }
    return f;
}

static inline void MoveCursor(ListWin *w, s16 x, s16 y) {
    if (w->curX < 0 || w->curY < 0) {
        w->curX = x;
        w->curY = y;
    } else {
        w->curX = (w->curX + x + 1) >> 1;
        w->curY = (w->curY + y + 1) >> 1;
    }
}

static inline u8 CtxIdle(Ctx *c) {
    u8 r = 0;
    if (c->x2d == 0 && c->x2e == 0) {
        r = 1;
    }
    return r;
}

static inline void *CtxTop(Ctx *c) {
    return c->x34 != NULL ? c->x38->owner : NULL;
}

static inline u8 CtxIsTop(Ctx *c, void *w) {
    u8 r = 0;
    if (CtxIdle(c) && CtxTop(c) == w) {
        r = 1;
    }
    return r;
}

extern "C" void fn_80142C00(ListWin *w, Ctx *ctx) {
    s32 col;
    u8 active;
    ColView *c;
    s16 count;
    s32 x;
    s16 y;

    Bind2nd b(MemFun(&Child::Draw), ctx);
    Node *end = &w->children;
    ForEach(w->children.next, end, b);
    w->DrawBase(ctx);
    col = w->Column();
    c = (ColView *)((s16 *)w + col);
    count = *(s32 *)((u8 *)w + col * 12 + 0x90);
    if (count == 0) {
        c->top = 0;
        c->bottom = 0;
    }
    x = (s16)w->x88;
    s16 row = c->bottom - c->top;
    y = (row << 5) + w->x8a;
    MoveCursor(w, x, y);
    if (w->x4c != 0) {
        active = CtxIsTop(ctx, w);
        fn_8000A258();
        fn_80009C0C(lbl_8036A76C);
        fn_8000A248();
        fn_8008BF68(w->curX, w->curY + (s16)((0x20 - fn_800102BC(-1, lbl_8036A758)) >> 1), active);
        fn_8000A258();
        fn_80009C0C(lbl_8036A758);
        fn_8000A248();
        w->DrawCursor(0, y, w->x16 - w->x12, 0x20, active);
    }
    if (count != 0 && w->x4d != 0) {
        s16 ty;
        s16 dy;
        w->DrawBase(ctx);
        fn_8000A258();
        fn_80009C0C(lbl_8036A770);
        fn_8000A248();
        s16 row2 = w->x7a - c->top;
        ty = (row2 << 5) + w->x8a;
        dy = (0x20 - fn_800102BC(-1, lbl_8036A758)) >> 1;
        fn_8000A258();
        fn_80009B80(0x40);
        fn_8000A248();
        fn_8008BF68((s16)x, ty + dy, 0);
    }
    fn_8000A258();
    fn_80009B80(0x80);
    fn_8000A248();
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
