// Segment 0x80132cfc-0x80133e50 of fepor unit text_80132800 (tools/carve.py).
/* Functions from 0x80132800 to 0x80149F38, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct MenuCenteredLabel {
virtual void v0()=0;
virtual void *getText()=0;
virtual void v2()=0;
virtual void v3()=0;
virtual void v4()=0;
virtual void v5()=0;
virtual void v6()=0;
virtual void v7()=0;
virtual void v8()=0;
virtual void v9()=0;
virtual void v10()=0;
virtual void v11()=0;
virtual void v12()=0;
virtual void v13()=0;
virtual void v14()=0;
virtual void v15()=0;
virtual void v16()=0;
virtual void v17()=0;
virtual void v18()=0;
virtual void v19()=0;
virtual void v20()=0;
virtual u8 test(s32)=0;
};
struct MenuCenteredPanel { u32 pad;
virtual void v0()=0;
virtual void v1()=0;
virtual void v2()=0;
virtual void v3()=0;
virtual void v4()=0;
virtual void v5()=0;
virtual void v6()=0;
virtual void v7()=0;
virtual void v8()=0;
virtual void v9()=0;
virtual void v10()=0;
virtual void v11()=0;
virtual void v12()=0;
virtual void v13()=0;
virtual void v14()=0;
virtual void v15()=0;
virtual void v16()=0;
virtual void v17()=0;
virtual void v18()=0;
virtual void v19()=0;
virtual void v20()=0;
virtual void v21()=0;
virtual void v22()=0;
virtual void v23()=0;
virtual void v24()=0;
virtual void v25()=0;
virtual void v26()=0;
virtual void v27()=0;
virtual void v28()=0;
virtual void v29()=0;
virtual void v30()=0;
virtual void v31()=0;
virtual void v32()=0;
virtual void v33()=0;
virtual void v34()=0;
virtual void v35()=0;
virtual void v36()=0;
virtual void v37()=0;
virtual s32 height()=0;
};
#pragma cplusplus reset
#pragma cplusplus on
struct MenuDDEntry { u8 pad[0x40]; u8 id; };
struct MenuDD { u8 pad[4];
virtual s32 v0()=0;
virtual s32 v1()=0;
virtual s32 v2()=0;
virtual s32 v3()=0;
virtual s32 v4()=0;
virtual s32 v5()=0;
virtual s32 v6()=0;
virtual s32 v7()=0;
virtual s32 v8()=0;
virtual s32 v9()=0;
virtual s32 v10()=0;
virtual s32 v11()=0;
virtual s32 v12()=0;
virtual s32 v13()=0;
virtual s32 v14()=0;
virtual s32 v15()=0;
virtual s32 v16()=0;
virtual s32 v17()=0;
virtual s32 v18()=0;
virtual s32 v19()=0;
virtual s32 v20()=0;
virtual s32 v21()=0;
virtual s32 v22()=0;
virtual s32 v23()=0;
virtual s32 v24()=0;
virtual s32 v25()=0;
virtual s32 v26()=0;
virtual s32 v27()=0;
virtual s32 v28()=0;
virtual s32 v29()=0;
virtual s32 v30()=0;
virtual s32 v31()=0;
virtual s32 v32()=0;
virtual s32 v33()=0;
virtual s32 v34()=0;
virtual s32 v35()=0;
};
struct Menu349 {
virtual void v0()=0; virtual void v1()=0; virtual void v2()=0; virtual void prepare()=0;
virtual void v4()=0; virtual void v5()=0; virtual void v6()=0; virtual void v7()=0; virtual void v8()=0; virtual void v9()=0; virtual void v10()=0;
virtual void draw(s16,s16,s16,s16,u8)=0;
};
struct Menu42 {
virtual void v0()=0; virtual void v1()=0; virtual void v2()=0;
virtual void draw(s32)=0;
virtual void v4()=0; virtual void v5()=0; virtual void v6()=0; virtual void v7()=0;
virtual void v8()=0; virtual void v9()=0; virtual s32 page()=0;
virtual void v11()=0; virtual void v12()=0; virtual void v13()=0;
virtual s32 item(void *)=0; virtual void row(s16,s16,s32,void *,s32)=0;
virtual void v16()=0; virtual void prepare()=0;
};
struct Menu42Callback { void (Menu42::*method)(s32); s32 arg; };
static inline void Menu42Visit(void *first, void *last, Menu42Callback cb) {
while(first!=last) {
Menu42 *obj=*(Menu42 **)((u8*)first+8);
(obj->*cb.method)(cb.arg);
first=*(void **)((u8*)first+4);
}
}
#pragma cplusplus reset
#include "common.h"
#include "dolphin/os.h"

extern u16 lbl_80331FB8[36]; // 72 bytes 
extern f32 lbl_8036A6D0;
extern f32 lbl_8036A6C4;
extern f64 lbl_8036A720;

extern u16 lbl_80331FB8[36]; // 72 bytes = 36 * 2-byte entries
extern f32 lbl_8036A5A8;
extern f32 lbl_8036A5AC;
extern f32 lbl_8036A5B8;

extern u8 lbl_803301A8[1344];

static inline s32 mul_ss(s32 a, s32 b) {
    return a * b;
}

static inline f32 mul_ss_f(s32 a, s32 b) {
    return (f32)(a * b);
}

typedef struct Vec2s {
    s16 x;
    s16 y;
} Vec2s;

typedef struct {
    u8 unk0;
} Unk1;


typedef struct ListNode {
    struct ListNode *prev;
    struct ListNode *next;
    void *val;
} ListNode;

typedef struct ListIter {
    ListNode *node;
} ListIter;

typedef struct List {
    s32 size;
} List;

typedef struct Anim Anim;
typedef void (*AnimFn)(Anim *);

struct Anim {
    u8 pad0[8];
    AnimFn *funcs;      /* +0x08 */
    u8 flags;           /* +0x0C */
    u8 unk_d;           /* +0x0D */
    u8 unk_e;           /* +0x0E */
    u8 pad_f;           /* +0x0F */
    u8 unk_10;          /* +0x10 */
    u8 delay;           /* +0x11 */
    s16 unk_12;         /* +0x12 */
    u8 pad14[2];
    u8 cur;             /* +0x16 */
    u8 prev;            /* +0x17 */
    AnimFn *draw;       /* +0x18 */
    u8 pad1C[0xC];
    u8 start;           /* +0x28 */
    u8 end;             /* +0x29 */
    u8 pad2A[2];
    u16 frame;          /* +0x2C */
    u16 frames;         /* +0x2E */
};

void *fn_80132800(void);


void *fn_80132810(void);


s32 fn_80132820(s32 arg0, s32 arg1);


void *fn_8013284C(void);


void *fn_8013285C(void);


s32 fn_8013286C(void);


s32 fn_80132874(void);


void *fn_8013287C(void);


void *fn_8013288C(void);


s32 fn_8013289C(void);


s32 fn_801328A4(void);


void *fn_801328EC(void);


void *fn_801328FC(void);


s32 fn_8013290C(void);


s32 fn_80132914(void);


void *fn_8013294C(void);


void *fn_8013295C(void);


s32 fn_8013296C(void);


s32 fn_80132974(void);


void *fn_801329A8(void);


void *fn_801329B8(void);


s32 fn_801329C8(void);


s32 fn_801329D0(void);


void *fn_80132A0C(void);


void *fn_80132A1C(void);


s32 fn_80132A2C(void);


s32 fn_80132A34(void);


void *fn_80132A3C(void);


void *fn_80132A4C(void);


s32 fn_80132A5C(void);


s32 fn_80132A64(void);


void *fn_80132B00(s32 arg0, s32 arg1);


void fn_80132B58(void *arg0);


void fn_80132BA0(void *arg0);


void fn_80132BD8(s32 arg0);


void fn_80132C14(s32 arg0);
#pragma global_optimizer off
void fn_80132C5C(void *arg0);
void fn_80132CDC(void *);
#pragma cplusplus on
extern "C" void fn_80132CFC(void *arg0) {
    void fn_801475FC(void*, int);
    extern u8 lbl_802764BC[];
    extern s32 lbl_80367110;
    extern void *lbl_80367240;
    struct Obj {
        virtual void v0() = 0;
        virtual void v1() = 0;
        virtual void v2() = 0;
        virtual void v3() = 0;
        virtual void v4() = 0;
        virtual void v5() = 0;
        virtual void v6() = 0;
    };
    s32 state;
    u8 blocked;
    s32 flags;
    s16 dir;
    s32 pad;
    u8 *p;
    s32 canDec;
    u8 lt;
    u8 v;
    u8 lim;
    u8 other;

    state = *(s32 *)((u8 *)arg0 + 0x4C);
    if (state == 0) {
        ((Obj *)arg0)->v6();
        return;
    }
    if (state != 1) {
        return;
    }
    flags = lbl_80367110;
    blocked = 0;
    if ((flags & 0x10) != 0 && (flags & 0x20) == 0) {
        blocked = 1;
    }
    if (blocked != 0) {
        return;
    }
    dir = *(s16 *)((u8 *)arg0 + 0x3E);
    p = (u8 *)0;
    pad = *(s32 *)((u8 *)lbl_80367240 + 0xC);
    switch (dir) {
    case 0:
        p = (u8 *)arg0 + 0x51;
        lim = p[8];
        v = p[0];
        canDec = 0;
        other = p[4];
        if ((s8)lim < (s8)v && (*(u8 *)((u8 *)*(void **)((u8 *)arg0 + 0x60) + 0x19) + (s8)v) > 1) {
            canDec = 1;
        }
        lt = (s8)v < (s8)other;
        break;
    case 1:
        p = (u8 *)arg0 + 0x52;
        lim = p[8];
        v = p[0];
        canDec = 0;
        other = p[4];
        if ((s8)lim < (s8)v && (*(u8 *)((u8 *)*(void **)((u8 *)arg0 + 0x60) + 0x1A) + (s8)(v * 5)) > 1) {
            canDec = 1;
        }
        lt = (s8)v < (s8)other;
        break;
    case 2:
        p = (u8 *)arg0 + 0x53;
        lim = p[8];
        v = p[0];
        canDec = 0;
        other = p[4];
        if ((s8)lim < (s8)v && (*(u8 *)((u8 *)*(void **)((u8 *)arg0 + 0x60) + 0x1C) + (s8)(v * 3)) > 0) {
            canDec = 1;
        }
        lt = (s8)v < (s8)other;
        break;
    case 3:
        p = (u8 *)arg0 + 0x54;
        lim = p[4];
        v = p[0];
        canDec = 0;
        other = p[8];
        if ((s8)v < (s8)lim && (*(u8 *)((u8 *)*(void **)((u8 *)arg0 + 0x60) + 0x1B) - (s8)v) > 1) {
            canDec = 1;
        }
        lt = (s8)other < (s8)v;
        break;
    }
    if (lt) {
        if (pad & 0x08000008) {
            if (dir != 3) {
                *p = *p + 1;
            } else {
                *p = *p - 1;
            }
            fn_801475FC(lbl_802764BC + 0x1C3, 0x64);
            return;
        }
    }
    if ((u8)canDec) {
        if (pad & 0x04000004) {
            if (dir != 3) {
                *p = *p - 1;
            } else {
                *p = *p + 1;
            }
            fn_801475FC(lbl_802764BC + 0x1C3, 0x64);
        }
    }
}
#pragma global_optimizer on

#pragma global_optimizer off
extern "C" void fn_80132FD0(void *arg0) {
    void fn_801475FC(void*, int);
    extern u8 lbl_802764BC[];
    extern s32 lbl_80367110;
    extern void *lbl_80367240;
    struct VObj80132FD0 {
        virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
        virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
        virtual void v8() = 0; virtual void v9() = 0; virtual s32 v10() = 0;
    };
    s16 temp_r0;
    s32 temp_r31;
    s16 cols;
    s32 temp_r3_2;
    s32 temp_r4;
    s16 temp_r5;
    s16 temp_r6;
    s32 temp_r8;
    s16 temp_r8_2;
    s32 var_r12;
    s32 temp_r0_2;
    s32 temp_r10;
    s32 temp_r10_2;
    s32 temp_r3;
    u8 var_r3;
    s32 flags;
    void *var_r9;
    s32 var_r7;

    temp_r31 = (s16)M2C_FIELD(arg0, s16 *, 0x44);
    temp_r5 = ((VObj80132FD0 *)arg0)->v10();
    temp_r8 = (s16)M2C_FIELD(arg0, s16 *, 0x3E);
    var_r3 = 0;
    cols = (s16)temp_r31;
    var_r7 = (s16) (temp_r8 / cols);
    temp_r4 = cols + temp_r5;
    temp_r6 = (s16)((temp_r4 - 1) / cols);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x3E) % cols;
    flags = lbl_80367110;
    if ((flags & 0x10) && !(flags & 0x20)) {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        var_r9 = lbl_80367240;
        temp_r8_2 = M2C_FIELD(arg0, s16 *, 0x3E);
        temp_r10 = M2C_FIELD(var_r9, s32 *, 4);
        temp_r0_2 = M2C_FIELD(var_r9, s32 *, 0xC);
        temp_r3 = temp_r10 & (M2C_FIELD(var_r9, s32 *, 8) ^ temp_r10);
        if ((s16)temp_r8 == 4) {
            if (temp_r3 & 0x08000008) {
                M2C_FIELD(arg0, s16 *, 0x3E) = (s16) (temp_r8_2 - 1);
            } else if (temp_r3 & 0x01000001) {
                M2C_FIELD(arg0, s16 *, 0x3E) = 2;
            }
        } else {
            if ((s16)temp_r31 > 1) {
                var_r12 = temp_r5 - (var_r7 * cols);
                if (var_r12 > cols) {
                    var_r12 = (s16)temp_r31;
                }
                if (temp_r0_2 & 0x01000001) {
                    if (temp_r0 > 0) {
                        M2C_FIELD(arg0, s16 *, 0x3E) = (s16) (M2C_FIELD(arg0, s16 *, 0x3E) - 1);
                    } else if (temp_r0_2 == temp_r3) {
                        M2C_FIELD(arg0, s16 *, 0x3E) = (s16) ((var_r12 + M2C_FIELD(arg0, s16 *, 0x3E)) - 1);
                    }
                } else if (temp_r0_2 & 0x02000002) {
                    temp_r10_2 = var_r12 - 1;
                    if (temp_r0 < temp_r10_2) {
                        M2C_FIELD(arg0, s16 *, 0x3E) = (s16) (M2C_FIELD(arg0, s16 *, 0x3E) + 1);
                    } else if (temp_r0_2 == temp_r3) {
                        M2C_FIELD(arg0, s16 *, 0x3E) = (s16) (M2C_FIELD(arg0, s16 *, 0x3E) - temp_r10_2);
                    }
                }
            }
            if (temp_r0_2 & 0x08000008) {
                
                if ((s16)var_r7 == 0) {
                    if (temp_r0_2 == temp_r3) {
                        temp_r4 = temp_r5 - 1;
                        M2C_FIELD(arg0, s16 *, 0x3E) = (s16) (M2C_FIELD(arg0, s16 *, 0x3E) + ((temp_r6 - 1) * cols));
                        if ((s16) M2C_FIELD(arg0, s16 *, 0x3E) > temp_r4) {
                            M2C_FIELD(arg0, s16 *, 0x3E) = temp_r4;
                        }
                    }
                } else {
                    M2C_FIELD(arg0, s16 *, 0x3E) = (s16) (M2C_FIELD(arg0, s16 *, 0x3E) - temp_r31);
                }
            } else if (temp_r0_2 & 0x04000004) {
                if (var_r7 == (s32) (temp_r6 - 1)) {
                    M2C_FIELD(arg0, s16 *, 0x3E) = 4;
                } else {
                    temp_r3_2 = temp_r5 - 1;
                    M2C_FIELD(arg0, s16 *, 0x3E) = (s16) (M2C_FIELD(arg0, s16 *, 0x3E) + temp_r31);
                    if ((s16) M2C_FIELD(arg0, s16 *, 0x3E) > temp_r3_2) {
                        M2C_FIELD(arg0, s16 *, 0x3E) = temp_r3_2;
                    }
                }
            }
        }
        if (temp_r8_2 != (s16) M2C_FIELD(arg0, s16 *, 0x3E)) {
            fn_801475FC(lbl_802764BC + 0x1DF, 0x64);
        }
    }
}

#pragma global_optimizer reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_800102BC(s32, f32);
struct StatUnit { u8 pad0[0x19]; u8 x19, x1A, x1B, x1C; };
struct MenuCtx {
    u8 pad0[0x2D]; u8 busy, locked; u8 pad2F[5]; u32 count; struct MenuNode *top;
    u8 Idle() const { u8 r = 0; if (busy == 0 && locked == 0) r = 1; return r; }
    inline void *Top() const;
    inline u8 IsTop(const void *w) const;
};
struct MenuNode { MenuNode *prev, *next; void *value; };
inline void *MenuCtx::Top() const { return count != 0 ? top->value : 0; }
inline u8 MenuCtx::IsTop(const void *w) const { u8 r = 0; if (Idle() && Top() == w) r = 1; return r; }
struct StatPanel {
    /* vtable at +0 */
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void draw(MenuCtx *) = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void drawCursor(s16, s16, s16, s16, u8) = 0;
    virtual void refresh() = 0;
    u8 pad4[6];
    s16 xA, yC, xE, y10;
    s16 x0, y0, x1, y1;
    u8 pad1A[0x1A];
    u32 layer;
    u8 pad38[4];
    u8 visible, x3D;
    s16 sel, curX, curY, cols, rowH, padX, padY;
    s32 mode;
    u8 x50;
    s8 delta[4], max[4], min[4];
    u8 pad5D[3];
    StatUnit *unit;
    s32 RowH() const { return rowH; }
    s16 W() const { return x1 - x0; }
    s16 H() const { return y1 - y0; }
    s16 Row() const { return sel / cols; }
    s16 Col() const { return sel % cols; }
    s16 ColW() const { return W() / cols; }
};
static inline f64 StatAbs(f32 v) { return __fabs(v); }
static inline s16 StatStep(s16 cur, s16 to) { s32 n = to + 1; n = cur + n; return n >> 1; }
static inline s16 StatTextOffset(s16 h) { return (h - fn_800102BC(-1, 1.0f)) >> 1; }
extern "C" void fn_80133230(StatPanel *self, MenuCtx *ctx) {
    void fn_80009C0C(f32);
    void fn_8000A248(void);
    void fn_8000A258(void);
    s32 fn_800102BC(s32, f32);
    void fn_8008BF68(s16, s32, u8);
    void fn_801552D4(s16, s32, s32, s32);
    f64 cos(f64);
    u32 OSGetTick(void);
    s16 rowH;
    s16 colW;
    s16 x;
    u8 focus;
    s16 y;
    bool raise;
    u8 lower;

    self->draw(ctx);
    colW = self->ColW();
    rowH = self->rowH;
    x = colW * self->Col() + self->padX;
    y = rowH * self->Row() + self->padY;
    if (self->sel == 4) {
        x = self->W() - 0x50;
        y = self->H() - 0x10;
    }
    if (self->curX < 0 || self->curY < 0) {
        self->curX = x;
        self->curY = y;
    } else {
        self->curX = StatStep(self->curX, x);
        self->curY = StatStep(self->curY, y);
    }
    if (self->visible != 0) {
        focus = ctx->IsTop(self);
        fn_8000A258();
        fn_80009C0C(-2.0f);
        fn_8000A248();
        if (self->mode == 0) {
            fn_8008BF68(self->curX, self->curY + StatTextOffset(self->RowH()), focus);
        } else if (self->mode == 1) {
            f32 bob;
            u8 ok;
            s8 cur, lo, hi;
            s16 ty;
            u32 ms = OSGetTick() / ((*(u32 *)0x800000F8 >> 2) / 1000) % 1000;
            f32 t = (f32)ms / 1000.0f;
            if (focus) {
                bob = StatAbs(3.0f * (f32)cos(6.2831855f * t));
            } else {
                bob = 0.0f;
            }
            ty = StatTextOffset(self->RowH());
            switch (self->sel) {
            case 0:
                cur = self->delta[0]; lo = self->min[0]; hi = self->max[0];
                ok = 0;
                if (lo < cur && self->unit->x19 + cur > 1) ok = 1;
                lower = ok;
                raise = cur < hi;
                break;
            case 1:
                cur = self->delta[1]; lo = self->min[1]; hi = self->max[1];
                ok = 0;
                if (lo < cur && self->unit->x1A + (s8)(cur * 5) > 1) ok = 1;
                lower = ok;
                raise = cur < hi;
                break;
            case 2:
                cur = self->delta[2]; lo = self->min[2]; hi = self->max[2];
                ok = 0;
                if (lo < cur && self->unit->x1C + (s8)(cur * 3) > 0) ok = 1;
                lower = ok;
                raise = cur < hi;
                break;
            case 3:
                cur = self->delta[3]; hi = self->max[3]; lo = self->min[3];
                ok = 0;
                if (cur < hi && self->unit->x1B - cur > 1) ok = 1;
                lower = ok;
                raise = lo < cur;
                break;
            }
            {
                s32 by = y + ty;
                s16 bx = x + ((colW - 0xF) - (self->padX << 1));
                s16 top = by - 0x17;
                if (raise) {
                    fn_801552D4(bx, (s32)((f32)top - bob), 1, 0x10);
                }
                ty = by + fn_800102BC(-1, 1.0f);
                if (lower) {
                    fn_801552D4(bx, (s32)((f32)ty + bob), 0, 0x10);
                }
            }
        }
        if (self->sel != 4) {
            fn_8000A258();
            fn_80009C0C(3.0f);
            fn_8000A248();
            self->drawCursor(x - self->padX, y, colW, rowH, focus);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer off
extern "C" {
    void fn_80006B18(s32, s32, s32, s32, s32);
    void fn_80007124(void *);
    void fn_80007668(void *);
    void fn_800076AC(u8, u8, u8, u8);
    void fn_80007858(f32, f32);
    void fn_80007884(void);
    void fn_80007898(s32);
    void fn_80009C0C(f32);
    void fn_8000A174(s32, s32);
    void fn_8000A248(void);
    void fn_8000A258(void);
    void *fn_8000E0E4(void *);
    s8 fn_8001BFB8(void *);
    s8 fn_8001BFFC(void *);
    s8 fn_8001C040(void *);
    s8 fn_8001C084(void *);
    u8 fn_8001D37C(void *);
    u8 fn_8001D3FC(void *);
    u8 fn_8001D47C(void *);
    u8 fn_8001D500(void *);
    u32 *fn_8018D900(s32);
    extern u8 lbl_802764BC[];
}
struct GColor { u32 v; };
static inline void StatLabel(s16 x, s16 y, u32 ofs) {
    fn_80007898(6);
    fn_80007858((f32)x, (f32)y);
    fn_800076AC(0xFF, 0x80, 0, 0xFF);
    fn_80007124(fn_8000E0E4(lbl_802764BC + ofs));
    fn_80007884();
}
static inline void StatColor(s32 id) {
    u32 c = *fn_8018D900(id);
    fn_80007668(&c);
}
extern "C" void fn_80133760(StatPanel *panel, MenuCtx *menu) {
    s16 y;
    s32 right;
    s32 padX;
    s32 rowH;
    s16 colW;
    s32 x;
    s16 inset;
    StatPanel *self;
    s32 value2;
    s32 base;
    MenuCtx *ctx;
    s32 y2;

    self = panel;
    ctx = menu;
    self->refresh();
    self->draw(ctx);
    colW = self->ColW();
    rowH = (s16)self->rowH;
    padX = (s16)self->padX;
    inset = self->padY;
    y = inset + (((s16)rowH - fn_800102BC(-1, 1.0f)) >> 1);
    inset = self->padX << 1;
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A174(0, (u16)(self->layer | 0x13));
    fn_8000A248();
    StatLabel((s16)padX, y, 0x1FB);
    fn_80007898(6);
    base = fn_8001D500(&self->unit);
    x = base + self->delta[0];
    if (x < 1) x = 1;
    if (self->delta[0] != 0 || fn_8001C084(&self->unit) != 0) {
        StatColor(6);
    } else {
        StatColor(1);
    }
    right = ((s16)padX + colW) - inset;
    fn_80006B18(right, y, 0, 0, x);
    fn_80007884();
    x = padX + colW;
    StatLabel(x, y, 0x202);
    fn_80007898(6);
    base = fn_8001D47C(&self->unit);
    value2 = base + (s8)(self->delta[1] * 5);
    if (value2 < 1) value2 = 1;
    if (self->delta[1] != 0 || fn_8001C040(&self->unit) != 0) {
        StatColor(6);
    } else {
        StatColor(1);
    }
    fn_80006B18(((s16)x + colW) - inset, y, 0, 0, value2);
    fn_80007884();
    y2 = y + rowH;
    StatLabel((s16)padX, y2, 0x209);
    fn_80007898(6);
    base = fn_8001D3FC(&self->unit);
    value2 = base + (s8)(self->delta[2] * 3);
    if (value2 < 0) value2 = 0;
    if (self->delta[2] != 0 || fn_8001BFFC(&self->unit) != 0) {
        StatColor(6);
    } else {
        StatColor(1);
    }
    y = y2;
    fn_80006B18(right, y, 0, 0, value2);
    fn_80007884();
    right = padX + colW;
    StatLabel(right, y2, 0x211);
    fn_80007898(6);
    base = fn_8001D37C(&self->unit);
    value2 = base - self->delta[3];
    if (value2 < 1) value2 = 1;
    if (self->delta[3] != 0 || fn_8001BFB8(&self->unit) != 0) {
        StatColor(6);
    } else {
        StatColor(1);
    }
    fn_80006B18(((s16)right + colW) - inset, y, 0, 0, value2);
    fn_80007884();
}

extern "C" void fn_80133C74(void *arg0)
{
    extern f32 lbl_8036A5AC;
    extern f32 lbl_8036A5D4;

    void fn_80159898(s32, s32, s32, s32, s32, s32);
    s32 fn_800102BC(s32, f32);
    void fn_80161AA8(s16, s16, s16, s16, s32, u8 *);
    void fn_8000A258(void);
    void fn_80009C0C(f32);
    void fn_8000A248(void);
    void fn_80152CAC(s16, s16, s32);

    register u8 *self;
    register s32 y, x, row, yOffset, xOffset, height, width, rowHeight, columnWidth;
    s32 textHeight, halfHeight, x2, y2, columns, rows;
    u8 color[4];

    self = (u8 *)arg0;

    ((void (*)(void *))(*(void ***)self)[4])(self);

    width = (s16)(
        *(s16 *)(self + 0xE) -
        *(s16 *)(self + 0xA)
    );

    height = (s16)(
        *(s16 *)(self + 0x10) -
        *(s16 *)(self + 0xC)
    );

    if (self[0x3D] != 0) {
        fn_80159898(0, 0, width, height, 0xB3, 0x10);
    }

    columnWidth = (s16)(
        (s16)(*(s16 *)(self + 0x16) -
         *(s16 *)(self + 0x12)) /
        *(s16 *)(self + 0x44)
    );

    rowHeight = *(s16 *)(self + 0x46);

    yOffset = 0;

    for (row = 0; (s16)row < (s16)(((s16)(*(s16 *)(self+0x18)-*(s16 *)(self+0x14))-(*(s16 *)(self+0x4A)<<1))/ *(s16 *)(self+0x46)); row++) {
        register s32 column;
        xOffset = 0;

        for (column = 0;
             (s16)column < *(s16 *)(self + 0x44);
             column++) {

            x = (s16)(
                *(s16 *)(self + 0x12) +
                *(s16 *)(self + 0x48) +
                xOffset
            );

            y = (s16)(
                *(s16 *)(self + 0x14) +
                *(s16 *)(self + 0x4A) +
                yOffset
            );

            textHeight = fn_800102BC(
                -1, lbl_8036A5AC
            );

            halfHeight = (rowHeight - textHeight) >> 1;

            textHeight = fn_800102BC(
                -1, lbl_8036A5AC
            );

            y2 = (s16)(y + (s16)(textHeight + halfHeight));

            x2 = (s16)(
                x + (s16)(
                    columnWidth -
                    (*(s16 *)(self + 0x48) << 1)
                )
            );

            color[0] = 0xFF;
            color[1] = 0xFF;
            color[2] = 0xFF;
            color[3] = 0x4C;

            fn_80161AA8(
                (s16)x,
                (s16)y2,
                (s16)x2,
                (s16)y2,
                0x10,
                color
            );

            xOffset += columnWidth;
        }

        yOffset += rowHeight;
    }

    if (self[0x50] != 0) {
        fn_8000A258();
        fn_80009C0C(lbl_8036A5D4);
        fn_8000A248();

        fn_80152CAC(
            (s16)(width - 0x5C),
            (s16)(height - 0x10),
            0x10
        );
    }
}

#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
