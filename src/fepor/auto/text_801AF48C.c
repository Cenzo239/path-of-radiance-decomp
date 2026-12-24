// Segment 0x801af48c-0x801afd60 of fepor unit text_801AE3F8 (tools/carve.py).
/* Functions from 0x801AE3F8 to 0x801B3220, found by decomp-toolkit. */
#include "common.h"
#include "global.h"
#pragma cplusplus on
struct SetupMenuObj {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
 virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(s32); virtual void v12(s32);
};
#pragma cplusplus reset
extern u8 lbl_802917D0[];
extern struct unk_struct lbl_80331C6C;

void *fn_801AE3F8(u32 arg0);


void fn_801AE498(void *);
#pragma cplusplus on
/* Release a UI panel's child refs and destroy the panel base. */
extern "C" void fn_801AE4B8(void *panel);
#pragma cplusplus reset

void fn_801AE73C(s32 arg0);


void fn_801AE7C0(void *arg0);


void fn_801AE81C(void *arg0);
#pragma cplusplus on
extern "C" void fn_801AE878(void *arg0);

extern "C" void fn_801AE908(void *arg0);
#pragma cplusplus reset
void fn_801AE980(void *arg0);


void fn_801AE9A4(void *arg0);


void fn_801AEA58(void *proc);


void fn_801AEB30(void *proc);


void fn_801AEC14(void *proc);


void fn_801AECF8(void *arg0);


void fn_801AEDA0(void *arg0);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma optimization_level 3
extern "C" void fn_801AEE58(void *arg0);
#pragma optimization_level reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
void fn_801AF020(void *panel);


void fn_801AF148(void *arg0);


void fn_801AF1C8(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset


void fn_801AF2E0(void *panel);


void fn_801AF40C(void *arg0);
#pragma cplusplus on
extern "C" {
void *fn_800C42D8(s32);
extern u8 lbl_8028FDB0[], lbl_80292230[], lbl_80291A3C[];
}
/* Every constructor level stores its own vtable. */
struct WidgetRoot_801AF48C {
    void *vt;
    s32 refs;
    WidgetRoot_801AF48C() { vt = lbl_8028FDB0; refs = 0; }
    void *operator new(unsigned long size) { return fn_800C42D8(size); }
};
struct Widget_801AF48C : WidgetRoot_801AF48C {
    s16 id;
    s16 left, top, right, bottom;
    s16 x12, x14, w, h, x1A, x1C;
    u8 c1E, c1F, c20, c21;
    s16 pri;
    s16 x24;
    f32 x28, x2C, x30;
    u32 x34;
    s32 x38;
    ~Widget_801AF48C();
    Widget_801AF48C(s16 x, s16 y, s16 ww, s16 hh, s16 p) {
        vt = lbl_80292230; id = -1;
        left = x; top = y; right = x + ww; bottom = y + hh;
        x12 = 0; x14 = 0; w = ww; h = hh; x1A = 0; x1C = 0;
        c1E = 0xFF; c1F = 0xFF; c20 = 0xFF; c21 = 0xFF;
        pri = p; x24 = 0;
        x28 = 1.0f; x2C = 1.0f; x30 = 1.0f;
        x34 = 0; x38 = 0;
    }
};
struct HelpPanel_801AF48C : Widget_801AF48C {
    s32 x3C; s32 x40; u8 pad44[8]; s32 x4C, x50;
    HelpPanel_801AF48C(s16 x, s16 y, s16 ww, s16 hh, s16 p) : Widget_801AF48C(x, y, ww, hh, p) {
        vt = lbl_80291A3C; x3C = 0; x40 = 0x1003A; x4C = 0; x50 = 0;
        ((SetupMenuObj *)this)->v8();
    }
};
#pragma global_optimizer off
extern "C" void fn_801AF48C(void *arg0) {
    void fn_8011D79C(s32);
    void fn_80138808(void *, s32);
    s32 fn_8013AC54(void *);
    void *fn_8013FF94(void *, s32, s32);
    void fn_801400F4(void *, void *);
    void fn_80140258(void *, void *, s16 *, s32);
    void fn_8014027C(void *, void *, s16 *, s32);

    s16 sp10[2];
    s16 spC[2];
    s16 sp8[2];
    HelpPanel_801AF48C *obj;
    void *list;
    void *child;
    s16 y;

    list = M2C_FIELD(arg0, void **, 0x54);
    child = fn_8013FF94(arg0, 4, 0);
    {
    s16 y = M2C_FIELD(list, s16 *, 0xC);
    sp10[0] = 0x260;
    sp10[1] = y;
    fn_80140258(arg0, list, sp10, 0);
    }
    spC[0] = 0x138;
    spC[1] = 0x74;
    fn_8014027C(arg0, child, spC, 0);
    M2C_FIELD(child, s16 *, 0xE) = M2C_FIELD(child, s16 *, 0xA) + 0x108;
    M2C_FIELD(child, s16 *, 0x4A) = 0x14;
    M2C_FIELD(child, s16 *, 0x4C) = 0;
    ((SetupMenuObj *)child)->v8();
    M2C_FIELD(child, u8 *, 0x48) = 1;
    M2C_FIELD(child, u8 *, 0x44) = 2;
    obj = new HelpPanel_801AF48C(0x260, 0xA7, 0x108, 0x55, 0x190);
    obj->id = 9;
    obj->x24 = 8;
    obj->x34 |= 0x10;
    fn_80138808(obj, fn_8013AC54(list));
    fn_801400F4(arg0, obj);
    y = obj->top;
    sp8[0] = 0x138;
    sp8[1] = y;
    fn_8014027C(arg0, obj, sp8, 0);
    fn_8011D79C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 0x30));
}
#pragma global_optimizer on
extern "C" s32 fn_8013AC54(void *);
/* Current entry of a list widget. */
static inline void *ListCurrent_801AF6BC(void *list) { return (void *)fn_8013AC54(list); }

extern "C" void fn_801AF6BC(void *arg0)
{
    void * fn_8013FF94(void*, s16, u8);
    void fn_8013FDA0(void *);
    void fn_801400F4(void *, void *);
    void fn_8013FF00(void *, void *);
    u8 fn_8014D8DC(void *);
    void fn_801475FC(void *, s32);
    u64 *fn_8001CB64(void *);
    u8 fn_80092F9C(void *);
    u8 fn_80092F38(void *);
    void fn_8011D79C(void *);
    void fn_801658DC(void *, void *);
    void fn_8000C070(void *, s32);
    s32 fn_800C3D48(void *);
    void fn_801695BC(void *, void *, s32);
    void fn_801694AC(void *, void *);
    void fn_80176888(void *, void *, f32, f32);

    extern u32 lbl_80367110;
    extern u32 *lbl_80367240;
    extern u8 lbl_8027BD18[];
    extern u8 lbl_80330708[];
    extern u8 lbl_803200AC[];
    extern f64 lbl_8036B0B0;

    class Pair {
    public:
        s16 x;
        s16 y;
        Pair() {}
        Pair(s16 a, s16 b) : x(a), y(b) {}
        Pair(const Pair &o) { *(u32 *)this = *(u32 *)&o; }
        Pair &operator=(const Pair &o) { *(u32 *)this = *(u32 *)&o; return *this; }
    };
    void fn_80140258(void *, void *, const Pair &, s32);
    void fn_8014027C(void *, void *, const Pair &, s32);
    struct Obj {
        virtual void v0(s32) = 0;
        virtual void v1() = 0;
        virtual void v2() = 0;
        virtual void v3() = 0;
        virtual void v4() = 0;
        virtual void v5() = 0;
        virtual void v6() = 0;
        virtual void v7() = 0;
        virtual void v8() = 0;
        virtual Pair v9() = 0;
        virtual void v10() = 0;
        virtual void v11(s32) = 0;
    };

    u32 sp28;

    void *panel;
    void *sel;
    void *list;
    void *obj;
    void *tmp;
    void *res;
    void **vt;

    u8 skip;
    u32 pressed;
    u32 held;

    list = *(void **)((u8 *)arg0 + 0x54);

    panel = fn_8013FF94(arg0, 4, 0);
    sel = ListCurrent_801AF6BC(list);

    fn_8013FDA0(arg0);

    if (sel != (void *)fn_8013AC54(list)) {
        if (sel != NULL && (u32)fn_8013AC54(list) != 0) {
            s32 arg = fn_8013AC54(list);
            ((Obj *)*(void **)((u8 *)arg0 + 0x60))->v11(arg);
        } else if (sel != NULL && (u32)fn_8013AC54(list) == 0) {

fn_80140258(arg0, *(void **)((u8 *)arg0 + 0x60), Pair(0x260, *(s16 *)((u8 *)*(void **)((u8 *)arg0 + 0x60) + 0xC)), 1);

            if (fn_8014D8DC(lbl_80330708) != 0) {
                fn_801400F4(
                    arg0,
                    *(void **)((u8 *)arg0 + 0x64)
                );


fn_8014027C(arg0, *(void **)((u8 *)arg0 + 0x64), Pair(0x134, *(s16 *)((u8 *)*(void **)((u8 *)arg0 + 0x64) + 0xC)), 0);
            }

            fn_8013FF00(arg0, list);
        } else {
            fn_801400F4(
                arg0,
                *(void **)((u8 *)arg0 + 0x60)
            );


fn_8014027C(arg0, *(void **)((u8 *)arg0 + 0x60), Pair(0x138, *(s16 *)((u8 *)*(void **)((u8 *)arg0 + 0x60) + 0xC)), 1);

            ((Obj *)*(void **)((u8 *)arg0 + 0x60))->v11(fn_8013AC54(list));

            if (fn_8014D8DC(lbl_80330708) != 0) {

fn_80140258(arg0, *(void **)((u8 *)arg0 + 0x64), Pair(0x260, *(s16 *)((u8 *)*(void **)((u8 *)arg0 + 0x64) + 0xC)), 0);
            }

            fn_8013FF00(arg0, list);
        }

        sel = (void *)fn_8013AC54(list);
    }

    *(void **)((u8 *)panel + 0x40) = sel;

    skip = (lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20);

    if (skip == 0) {
        held = lbl_80367240[1];
        pressed = held & (lbl_80367240[2] ^ held);

        if ((pressed & 0x100) != 0 && sel != NULL) {
            tmp = *(void **)((u8 *)panel + 0x3C);

            fn_801475FC(
                lbl_8027BD18 + 0x37E,
                0x64
            );

            if ((*fn_8001CB64(tmp) & 5ULL) != 0 &&
                fn_80092F9C(sel) >= 4) {

                fn_8011D79C(
                    *(void **)(*(u8 **)((u8 *)arg0 + 0x6C) + 0x40)
                );

                res = *(void **)(
                    *(u8 **)((u8 *)arg0 + 0x6C) + 0x84
                );

                tmp = fn_8013FF94(arg0, -0x1000, 0);

                if (tmp != NULL) {
                    fn_801658DC(tmp, res);
                }

                fn_8000C070(arg0, 0x1E);
                return;
            }

            if ((*fn_8001CB64(tmp) & 0x18ULL) != 0 &&
                fn_80092F38(sel) >= 4) {

                fn_8011D79C(
                    *(void **)(*(u8 **)((u8 *)arg0 + 0x6C) + 0x40)
                );

                res = *(void **)(
                    *(u8 **)((u8 *)arg0 + 0x6C) + 0x84
                );

                tmp = fn_8013FF94(arg0, -0x1000, 0);

                if (tmp != NULL) {
                    fn_801658DC(tmp, res);
                }

                fn_8000C070(arg0, 0x1E);
                return;
            }

            fn_8000C070(arg0, 0x1A);
            return;
        }

        if ((pressed & 0x100) != 0 &&
            sel == NULL &&
            *(s16 *)((u8 *)list + 0x4E) == 0x7FFF) {

            if (fn_8014D8DC(lbl_80330708) == 0) {
                *(Pair *)&sp28 = ((Obj *)list)->v9();

                fn_80176888(
                    lbl_8027BD18 + 0x38E,
                    arg0,
                    (f32)*(s16 *)&sp28,
                    (f32)*((s16 *)&sp28 + 1)
                );

                return;
            }

            fn_801475FC(
                lbl_8027BD18 + 0x37E,
                0x64
            );

            if (fn_800C3D48(lbl_803200AC) < 0) {
                fn_8011D79C(
                    *(void **)(*(u8 **)((u8 *)arg0 + 0x6C) + 0x64)
                );

                res = *(void **)(
                    *(u8 **)((u8 *)arg0 + 0x6C) + 0x7C
                );

                tmp = fn_8013FF94(arg0, -0x1000, 0);

                if (tmp != NULL) {
                    fn_801658DC(tmp, res);
                }

                fn_8000C070(arg0, 0x21);
                return;
            }

            fn_8000C070(arg0, 0x1B);
            return;
        }

        if ((pressed & 0x800) != 0 && sel != NULL) {
            fn_801695BC(sel, arg0, 0x1000000);

            *(u8 *)((u8 *)arg0 + 0x68) = 0x18;

            fn_8000C070(arg0, 0x22);
            return;
        }

        if ((pressed & 0x400) != 0 && sel != NULL) {
            fn_801694AC(sel, arg0);

            *(u8 *)((u8 *)arg0 + 0x68) = 0x18;

            fn_8000C070(arg0, 0x23);
            return;
        }

        if ((pressed & 0x200) != 0) {
fn_80140258(arg0, list, Pair(0x260, *(s16 *)((u8 *)list + 0xC)), 0);

            if (fn_8013FF94(arg0, 0xA, 0) != NULL) {

fn_80140258(arg0, *(void **)((u8 *)arg0 + 0x60), Pair(0x260, *(s16 *)((u8 *)*(void **)((u8 *)arg0 + 0x60) + 0xC)), 0);
            }

            obj = *(void **)((u8 *)arg0 + 0x60);

            if (obj) {
                if (--*(s32 *)((u8 *)obj + 4) == 0) {
                    if (obj) {
                        ((Obj *)obj)->v0(1);
                    }
                }

                *(void **)((u8 *)arg0 + 0x60) = NULL;
            }

            if (fn_8013FF94(arg0, 0xB, 0) != NULL) {

fn_80140258(arg0, *(void **)((u8 *)arg0 + 0x64), Pair(0x260, *(s16 *)((u8 *)*(void **)((u8 *)arg0 + 0x64) + 0xC)), 0);
            }

            obj = *(void **)((u8 *)arg0 + 0x64);

            if (obj) {
                if (--*(s32 *)((u8 *)obj + 4) == 0) {
                    if (obj) {
                        ((Obj *)obj)->v0(1);
                    }
                }

                *(void **)((u8 *)arg0 + 0x64) = NULL;
            }

            *(s16 *)((u8 *)panel + 0xE) =
                (s16)(*(s16 *)((u8 *)panel + 0xA) + 0x108);

            *(s16 *)((u8 *)panel + 0x4A) = 0x14;
            *(s16 *)((u8 *)panel + 0x4C) = 0;

            ((Obj *)panel)->v8();

            *(u8 *)((u8 *)panel + 0x48) = 1;
            *(f32 *)((u8 *)panel + 0x2C) = 0.0f;
            *(u8 *)((u8 *)panel + 0x44) = 0;
            *(s32 *)((u8 *)panel + 0x40) = 0;

            if (*(u32 *)((u8 *)arg0 + 0x58) != 0) {
                fn_8000C070(arg0, 0x13);
            } else {
                fn_8000C070(arg0, 0xE);
            }

            fn_801475FC(
                lbl_8027BD18 + 0x3A0,
                0x64
            );
        }
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_801AFD60(void *arg0);
#pragma cplusplus on
extern "C" void fn_801AFF9C(void *arg0);
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

void fn_801B04F8(void *arg0);
#pragma cplusplus on
extern "C" void fn_801B0564(void *arg0);


extern "C" void fn_801B0978(void *arg0);


extern "C" void fn_801B0AEC(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_common_subs off
void fn_801B0C70(void *arg0);
#pragma opt_common_subs on
void fn_801B0D6C(void *arg0);


void fn_801B0E38(void *arg0);


void fn_801B0F60(void *arg0);


void fn_801B0FE0(void *arg0);


void fn_801B1130(void *arg0);


void fn_801B1194(s32 arg0);


extern s32 lbl_80273DF8[];
extern u16* lbl_80296128;
void fn_801B1218(void *self);


void fn_801B1400(void *arg0);


void fn_801B1480(void *arg0);
#pragma cplusplus on
extern "C" void fn_801B14DC(void *arg0);
#pragma cplusplus reset
void fn_801B1A7C(void *panel);


/* Create the confirm child at self+0x48 (id 6), bind lbl_80368230's item, slide it in, and set help text. */
void fn_801B1B7C(void *self);


void fn_801B1C60(void);


void fn_801B1C64(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset


void fn_801B1E54(void *arg0);


void fn_801B1ED4(void *arg0);
#pragma cplusplus on
extern "C" void fn_801B224C(void *arg0);
#pragma cplusplus reset

void fn_801B2644(void *arg0);


/* Create the secondary list panel at self+0x44, positioned from the panel at +0x40, and slide it in. */
void fn_801B26A0(void *self);


void fn_801B27A0(void *arg0);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_801B27B0(void *arg0);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_801B2A80(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset


void fn_801B2C58(void *arg0);


void fn_801B2DA8(void *arg0);


void fn_801B2E3C(void *arg0);


/* Create the main list panel at self+0x40, attach it, and set its caption text. */
void fn_801B2EBC(void *self);


void fn_801B2FA8(void *arg0);


void *fn_801B3150(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);


void *fn_801B31E4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

extern s32 lbl_80367110;
extern s32 *lbl_80367240;
extern u8 lbl_8027BD18[];
#include "global.h"
#include "unit.h"

extern struct SomeStruct lbl_802EF4C8;
