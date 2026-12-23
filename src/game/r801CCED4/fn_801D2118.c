#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* Draws a scrolling list window: scrolls the row offset towards 0, draws each visible row's text, then each row's model
   (rotated, scaled, placed beside the row), then the arrow buttons, the scroll bar extents and the child items.
   Not exact yet: what is left is register numbering and the order of one sign extension. */
#pragma cplusplus on

typedef f32 Mtx[3][4];
typedef struct Vec2s { s16 x; s16 y; } Vec2s;
typedef struct Vec { f32 x; f32 y; f32 z; } Vec;

typedef struct GModel {
    u32 flags;      /* 0x00: 0x20000 = greyed */
    u8 pad4[0xC];
    Mtx mtx;        /* 0x10 */
} GModel;

extern "C" {
void PSMTXConcat(Mtx a, Mtx b, Mtx ab);
void PSMTXRotRad(Mtx m, s8 axis, f32 rad);
void PSMTXScaleApply(Mtx src, Mtx dst, f32 x, f32 y, f32 z);
void PSMTXTransApply(Mtx src, Mtx dst, f32 x, f32 y, f32 z);
void fn_80007340(void *fn, void *arg);
void fn_80007884(void);
void fn_80007898(s32 arg0);
void fn_80009B8C(s32 alpha);
void fn_80009B98(void);
void fn_80009BC0(void *fn, void *arg1);
void fn_80009C0C(f32 arg0);
void fn_80009D74(f32 x, f32 y, f32 z, f32 scale);
void fn_8000A174(s32 arg0, u16 arg1);
void fn_8000A248(void);
void fn_8000A258(void);
void fn_8004BD1C(void *arg0, Vec *out, f32 scale);
void fn_8004DDB8(s32 z);
void fn_8005F780(GModel *m, u8 a);
void fn_8005F7B0(GModel *m, u8 a);
void fn_8005F7E0(GModel *m, u8 r, u8 g, u8 b);
void fn_80060060(GModel *m);
void fn_800609DC(GModel *m);
u8 fn_800BE890(s32 id);
Vec2s *fn_8013F748(void *w, Vec2s *a, Vec2s *b);
extern u8 fn_80069F04[0x28];
extern u8 fn_8013F920[0xf0];
extern u8 fn_801D2E9C[0x34];
extern f32 lbl_80367098[]; /* FLT_EPSILON */
}

struct Node;
struct Iter {
    Node *n;
    Iter(Node *p) : n(p) {}
};

typedef struct Entry {
    s32 id;         /* 0x0 */
    GModel *model;  /* 0x4 */
    void *x8;       /* 0x8 */
} Entry;

struct Node {
    Node *prev;
    Node *next;
    Entry val;
};

static inline void Advance(Iter &it, s16 n) {
    s16 i = n;
    if (i >= 0) {
        while (i > 0) {
            it.n = it.n->next;
            i--;
        }
    } else {
        while (i < 0) {
            it.n = it.n->prev;
            i++;
        }
    }
}

struct Child {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Draw(s32 arg);
};

struct CNode {
    CNode *prev;
    CNode *next;
    Child *val;
};

typedef void (Child::*ChildFn)(s32);

struct BoundCall {
    ChildFn fn;
    s32 arg;
    BoundCall(ChildFn f, s32 a) : fn(f), arg(a) {}
    void operator()(Child *c) const { (c->*fn)(arg); }
};

static inline void ForEach(CNode *first, CNode *last, BoundCall f) {
    CNode *e = last;
    CNode *p = first;
    for (; p != e; p = p->next) f(p->val);
}

struct Button {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void Draw(s32 arg);
    u8 pad4[8];
    u8 active;      /* 0x0C */
    u8 padD[0x1B];
};

struct ScrollBar {
    u8 pad0[0x3C];
    s16 total;      /* 0x3C */
    s16 page;       /* 0x3E */
    s16 pos;        /* 0x40 */
    void Set(s16 t, s16 p, s16 q) {
        total = t;
        page = p;
        pos = q;
    }
};

struct ListWin {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(s32 arg);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void vA();
    virtual void vB();
    virtual s32 VisibleRows();
    virtual void DrawRow(s16 x, s16 y, Entry &e);
    virtual void vE();
    u8 pad4[0x6];
    s16 xA;         /* 0x0A */
    s16 xC;         /* 0x0C */
    u8 padE[0x4];
    s16 left;       /* 0x12 */
    s16 top;        /* 0x14 */
    s16 right;      /* 0x16 */
    s16 bottom;     /* 0x18 */
    u8 pad1A[0x8];
    s16 z;          /* 0x22 */
    u8 pad24[0x18];
    u32 childCount; /* 0x3C */
    struct { CNode *prev; CNode *next; } children; /* 0x40: list sentinel */
    ScrollBar *bar; /* 0x48 */
    u8 pad4C[0x8];
    s16 first;      /* 0x54 */
    s32 First() const { return first; }
    s16 rowH;       /* 0x56 */
    s32 RowH() const { return rowH; }
    u8 pad58[0x4];
    f32 scroll;     /* 0x5C */
    s16 x;          /* 0x60 */
    s16 y;          /* 0x62 */
    Vec2s org;      /* 0x64 */
    Vec2s size;     /* 0x68 */
    u32 count;      /* 0x6C */
    Node *tail;     /* 0x70: list sentinel prev */
    Node *head;     /* 0x74: list sentinel next */
    Button up;      /* 0x78 */
    Button down;    /* 0xA0 */
};

extern "C" void fn_801D2118(ListWin *w, s32 arg1) {
    s16 top;
    s16 x;
    f32 fx;
    s32 end;
    s16 n;
    s16 row;
    s16 row2;
    s32 end2;
    GModel *model;
    s16 i;
    s32 scroll;
    s32 rows;
    s16 f;
    f32 fy;
    s32 sign;
    s16 dir;
    Vec ofs;
    s16 h;
    Mtx m;
    s16 i2;
    s16 ry;
    Mtx rotY;
    s16 x2;

    w->vE();
    w->v3(arg1);
    {
        s16 ht = w->bottom - w->top;
        s16 wd = w->right - w->left;
        w->org.x = 0;
        w->org.y = 0;
        w->size.x = wd;
        w->size.y = ht;
    }
    fn_8013F748(w, &w->org, &w->org);
    fn_8013F748(w, &w->size, &w->size);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_80009BC0(fn_8013F920, &w->org);
    fn_8000A248();
    rows = w->VisibleRows();
    top = w->First();
    row = top;
    w->vA();
    h = w->RowH();
    scroll = w->scroll;
    if (w->scroll < 0.0f) {
        if ((*(volatile f32 *)&w->scroll += h / 4.0f) >= -lbl_80367098[0]) {
            w->scroll = 0.0f;
        }
    } else if (w->scroll > 0.0f) {
        if ((*(volatile f32 *)&w->scroll -= h / 4.0f) <= lbl_80367098[0]) {
            w->scroll = 0.0f;
        }
    }
    if ((s16)scroll < 0) {
        sign = -1;
    } else {
        sign = (s16)scroll > 0;
    }
    dir = sign;
    if (dir > 0 && top >= 0) {
        row--;
    }
    {
        Iter it(w->head);
        Advance(it, row);
        x = (s16)w->x;
        i = (dir > 0) ? -1 : 0;
        end = (dir < 0) ? (s16)rows + 1 : (s16)rows;
        s16 last = end;
        for (; i < last; i++, row++) {
            if ((u32)row >= w->count) {
                break;
            }
            w->DrawRow(x, (s16)((s16)scroll + i * h + w->y), it.n->val);
            it.n = it.n->next;
        }
    }
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    w->v3(arg1);
    row2 = w->first;
    if (dir > 0 && row2 >= 0) {
        row2--;
    }
    {
        Iter it(w->head);
        Advance(it, row2);
        x2 = w->x - 0x10;
        PSMTXRotRad(rotY, 'y', -0.5235988f);
        PSMTXRotRad(m, 'x', 3.6651914f);
        PSMTXConcat(m, rotY, m);
        PSMTXScaleApply(m, m, 2.5f, 2.5f, 2.5f);
        fn_8000A258();
        fn_80009D74(0.0f, 0.0f, 0.1f + w->z, 1.0f);
        fn_8000A174(0, 0x410);
        fn_80009B8C(0xFF);
        if ((s16)w->scroll != 0) {
            fn_80009BC0(fn_8013F920, &w->org);
        }
        fn_8000A248();
        fn_80007898(0xB);
        fn_80007340(fn_801D2E9C, NULL);
        fn_80007884();
        fn_8000A258();
        fn_80009C0C(-0.1f);
        fn_8000A248();
        i2 = (dir > 0) ? -1 : 0;
        end2 = (s16)rows;
        if (dir < 0) {
            end2++;
        }
        for (; i2 < (s16)end2; i2++, row2++) {
            if ((u32)row2 >= w->count) {
                break;
            }
            ry = (s16)scroll + i2 * h + w->y + w->RowH();
            model = it.n->val.model;
            if (model != NULL) {
                fx = x2 + w->xA;
                fy = ry + w->xC;
                fn_8004BD1C(it.n->val.x8, &ofs, 2.5f);
                fx += ofs.x;
                fy += ofs.y;
                PSMTXTransApply(m, model->mtx, fx, fy, w->z);
                if (fn_800BE890(it.n->val.id)) {
                    model->flags &= ~0x20000;
                } else {
                    model->flags |= 0x20000;
                }
                fn_8005F7E0(model, 0x80, 0x80, 0x80);
                fn_8005F7B0(model, 0xFF);
                fn_8005F780(model, 0xFF);
                fn_80060060(model);
                fn_800609DC(model);
                fn_80007898(0xB);
                fn_80007340(fn_80069F04, model);
                fn_80007884();
            }
            it.n = it.n->next;
        }
    }
    fn_8004DDB8(w->z - 1);
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    w->v3(arg1);
    fn_8000A258();
    fn_80009C0C(-3.0f);
    fn_8000A248();
    n = w->count;
    w->up.active = w->first > 0;
    f = w->First();
    w->down.active = f < n - (s16)w->VisibleRows();
    w->up.Draw(0x10);
    w->down.Draw(0x10);
    w->bar->Set(n * h, rows * h, h * w->first - (s16)scroll);
    {
        BoundCall call(&Child::Draw, arg1);
        ForEach(w->children.next, (CNode *)&w->children, call);
    }
}
#pragma use_lmw_stmw reset
