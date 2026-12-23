// Segment 0x801b1ed4-0x801b2644 of fepor unit text_801AE3F8 (tools/carve.py).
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
#pragma global_optimizer off
extern "C" void fn_801AF48C(void *arg0);
#pragma global_optimizer on
extern "C" void fn_801AF6BC(void *arg0);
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


#pragma cplusplus on
/* Widgets: every constructor level stores its own vtable. The declared root destructor
   matters: with it MWCC keeps the constructor's `this` as its own copy, which delays the
   derived vtable's address in the schedule. */
extern "C" {
void *fn_800C42D8(s32);
extern u8 lbl_8028FDB0[]; extern u8 lbl_80292230[]; extern const u8 lbl_80296228[]; extern const u8 lbl_8029625C[];
}
struct WidgetVirt {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
    virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11(void *) = 0;
    virtual void v12(s32) = 0;
};
struct WidgetRoot {
    void *vtable;
    s32 refCount;
    ~WidgetRoot();
    WidgetRoot() { *(void **)this = lbl_8028FDB0; refCount = 0; }
    void *operator new(unsigned long n) { return fn_800C42D8(n); }
};
struct Widget : WidgetRoot {
    s16 id;
    s16 left, top, right, bottom;
    s16 x12, x14, w, h, x1A, x1C;
    u8 c1E, c1F, c20, c21;
    s16 pri;
    s16 x24;
    f32 x28, x2C, x30;
    s32 x34, x38;
    ~Widget();
    s16 GetW() const { return right - left; }
    s16 GetH() const { return bottom - top; }
    s16 GetTop() const { return top; }
    void SetPos(s16 x, s16 y) { SetX(x); SetY(y); }
    void SetX(s16 x) { right = x + GetW(); left = x; }
    void SetY(s16 y) { bottom = y + GetH(); top = y; }
    Widget(s16 x, s16 y, s16 ww, s16 hh, s16 p) {
        *(void **)this = lbl_80292230; id = -1;
        left = x; top = y; right = x + ww; bottom = y + hh;
        x12 = 0; x14 = 0; w = ww; h = hh; x1A = 0; x1C = 0;
        c1E = 0xFF; c1F = 0xFF; c20 = 0xFF; c21 = 0xFF;
        pri = p; x24 = 0;
        x28 = 1.0f; x2C = 1.0f; x30 = 1.0f;
        x34 = 0; x38 = 0;
    }
};
extern "C" {
void fn_8011D79C(s32);
void *fn_8013FF94(void *, s32, s32);
void fn_801400F4(void *, void *);
void fn_8014027C(void *, void *, s16 *, s32);
void fn_801905FC(void *, void **);
}
struct Unk50Window : Widget {
    s32 x3C, x40;
    s8 x44;
    s16 x46;
    s8 x48;
    s16 x4A, x4C;
    Unk50Window(s16 x, s16 y, s16 ww, s16 hh) : Widget(x, y, ww, hh, 0xBE) {
        *(const void **)this = lbl_8029625C;
        x3C = 0; x40 = 0; x44 = 0; x46 = 0x20; x48 = 0; x4A = 0x14; x4C = 0;
        ((WidgetVirt *)this)->v8();
    }
};
struct Unk58Window : Widget {
    s32 x3C, x40;
    s8 x44;
    u8 pad45[0xF];
    s32 x54;
    Unk58Window(s16 x, s16 y, s16 ww, s16 hh) : Widget(x, y, ww, hh, 0x1F4) {
        *(const void **)this = lbl_80296228;
        x3C = 0; x40 = 0; x44 = 1; x54 = 0;
        ((WidgetVirt *)this)->v8();
    }
};
static inline void SetWindow_801B1ED4(u8 **slot, u8 *w) {
    *slot = w;
    if (*slot != NULL) {
        (*(s32 *)(*slot + 4))++;
    }
}
static inline void SlideTo_801B1ED4(u8 *self, u8 *w, s16 x) {
    if (*(s16 *)(w + 0xA) != x) {
        s16 pos[2];
        s16 y = *(s16 *)(w + 0xC);
        pos[0] = x;
        pos[1] = y;
        fn_8014027C(self, w, pos, 0);
    }
}
extern "C" void fn_801B1ED4(void *arg0) {
    extern void *lbl_80368230;
    u8 *self = (u8 *)arg0;

    if (*(u8 **)(self + 0x4C) == NULL) {
        SetWindow_801B1ED4((u8 **)(self + 0x4C), (u8 *)new Unk50Window(0x260, 0x74, 0x108, 0));
        *(s16 *)(*(u8 **)(self + 0x4C) + 8) = 4;
        *(s16 *)(*(u8 **)(self + 0x4C) + 0x24) = 8;
        *(s8 *)(*(u8 **)(self + 0x4C) + 0x48) = 1;
        *(s8 *)(*(u8 **)(self + 0x4C) + 0x44) = 0;
        *(void ***)(*(u8 **)(self + 0x4C) + 0x3C) = &lbl_80368230;
    }
    if (fn_8013FF94(self, 4, 0) == NULL) {
        fn_801400F4(self, *(u8 **)(self + 0x4C));
    }
    *(void ***)(*(u8 **)(self + 0x4C) + 0x3C) = &lbl_80368230;
    SlideTo_801B1ED4(self, *(u8 **)(self + 0x4C), 0x138);
    if (*(s16 *)(*(u8 **)(self + 0x40) + 0x3E) != 4) {
        if (*(u8 **)(self + 0x50) == NULL) {
            SetWindow_801B1ED4((u8 **)(self + 0x50), (u8 *)new Unk58Window(0x260, 0xA8, 0x108, 0x78));
            *(s16 *)(*(u8 **)(self + 0x50) + 8) = 5;
            *(s16 *)(*(u8 **)(self + 0x50) + 0x24) = 8;
        }
        fn_801905FC(*(u8 **)(self + 0x50), &lbl_80368230);
        if (fn_8013FF94(self, 5, 0) == NULL) {
            fn_801400F4(self, *(u8 **)(self + 0x50));
        }
        SlideTo_801B1ED4(self, *(u8 **)(self + 0x50), 0x138);
    }
    fn_8011D79C(*(s32 *)(*(u8 **)(self + 0x6C) + 0x10));
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801B224C(void *arg0) {
    /* Handle unit-panel cursor input: A buy/confirm (funds check), Y unit info, B cancel. */
    void fn_8000C070(void *, s32);
    void fn_8000C188(void *);
    u16 fn_8001D2A4(void *);
    void fn_8001D818(void *, void *);
    void fn_8011D79C(s32);
    void *fn_80134280(void *);
    void fn_8013FDA0(void *);
    void fn_8013FF00(void *, void *);
    void *fn_8013FF94(void *, s32, s32);
    void fn_801402C4(void *, void *, s32, s32);
    void fn_801475FC(void *, s32);
    void fn_801658DC(void *, s32);
    u8 fn_80166D8C(void *);
    void fn_80166DD0(void *, void *, f32, f32);
    void fn_801673D0(void *);
    void fn_8016746C(void *, void *, void *, f32, f32);
    extern u8 lbl_8027BD18[];
    extern u8 lbl_80330708[];
    extern u8 lbl_80330D68[];
    extern u32 lbl_80367110;
    extern void *lbl_80367240;
    extern void *lbl_80368230;
    extern s32 lbl_80368DC4;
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
    struct Obj {
        virtual void v0() = 0;
        virtual void v1() = 0;
        virtual void v2() = 0;
        virtual void v3() = 0;
        virtual void v4() = 0;
        virtual void v5() = 0;
        virtual void v6() = 0;
        virtual void v7() = 0;
        virtual void v8() = 0;
        virtual Pair v9() = 0;
    };
    struct RefObj {
        virtual void destroy(s32) = 0;
    };
    struct Child {
        u8 pad[0x3C];
        s32 cost;
    };

    void *panel40;
    void *unit;
    Child *child;
    void *self;
    register int btn;
    register u8 blocked;
    register int flags;
    void *owner;
    s32 saved;
    void *msg;
    void *panel44;
    void *tmp;
    u32 pos1;
    u32 pos2;

    self = arg0;
    child = (Child *)fn_8013FF94(arg0, 2, 0);
    tmp = fn_80134280(*(void **)((u8 *)arg0 + 0x44));
    *(u8 *)((u8 *)*(void **)((u8 *)arg0 + 0x44) + 0x3C) = 1;
    unit = tmp;
    fn_8013FDA0(arg0);
    if (unit != fn_80134280(*(void **)((u8 *)arg0 + 0x44))) {
        unit = fn_80134280(*(void **)((u8 *)arg0 + 0x44));
        if (lbl_80368230 != unit) {
            fn_8001D818(&lbl_80368230, unit);
        }
        if (fn_80166D8C(lbl_80330D68) != 0) {
            *(Pair *)&pos1 = ((Obj *)*(void **)((u8 *)arg0 + 0x44))->v9();
            fn_80166DD0(lbl_80330D68, &lbl_80368230, (f32)*(s16 *)&pos1, (f32)*((s16 *)&pos1 + 1));
        }
    }
    if (lbl_80368230 != unit) {
        fn_8001D818(&lbl_80368230, unit);
    }
    child->cost = fn_8001D2A4(&lbl_80368230);
    flags = lbl_80367110;
    blocked = 0;
    if ((flags & 0x10) && !(flags & 0x20)) {
        blocked = 1;
    }
    if (!blocked) {
        btn = *(s32 *)((u8 *)lbl_80367240 + 4);
        btn = btn & (*(s32 *)((u8 *)lbl_80367240 + 8) ^ btn);
        if ((btn & 0x100) && fn_80166D8C(lbl_80330D68) == 0) {
            if (child->cost > *(s32 *)(lbl_80330708 + 0x18)) {
                fn_801475FC(lbl_8027BD18 + 0x3B0, 0x64);
                fn_8011D79C(*(s32 *)(*(u8 **)((u8 *)self + 0x6C) + 0x38));
                owner = *(void **)((u8 *)self + 0x6C);
                saved = *(s32 *)((u8 *)owner + 0x84);
                msg = fn_8013FF94(self, -0x1000, 0);
                if (msg != NULL) {
                    fn_801658DC(msg, saved);
                }
                fn_8000C070(self, 0x1C);
            } else {
                fn_801475FC(lbl_8027BD18 + 0x37E, 0x64);
                panel40 = *(void **)((u8 *)self + 0x40);
                fn_80140258(self, panel40, Pair(0x260, *(s16 *)((u8 *)panel40 + 0xC)), 0);
                panel44 = *(void **)((u8 *)self + 0x44);
                *(s16 *)((u8 *)panel44 + 0x24) = 8;
                fn_80140258(self, panel44, Pair(0x260, *(s16 *)((u8 *)panel44 + 0xC)), 0);
                fn_8000C188(self);
            }
        } else if ((btn & 0x800) && fn_80166D8C(lbl_80330D68) == 0) {
            *(Pair *)&pos2 = ((Obj *)*(void **)((u8 *)self + 0x44))->v9();
            fn_8016746C(lbl_80330D68, self, &lbl_80368230, (f32)*(s16 *)&pos2, (f32)*((s16 *)&pos2 + 1));
            *(s32 *)lbl_80330D68 = *(s32 *)lbl_80330D68 | lbl_80368DC4;
        } else if ((btn & 0xA00) && fn_80166D8C(lbl_80330D68) != 0) {
            fn_801673D0(lbl_80330D68);
        } else if ((btn & 0x200) && fn_80166D8C(lbl_80330D68) == 0) {
            panel44 = *(void **)((u8 *)self + 0x44);
            *(s16 *)((u8 *)panel44 + 0x24) = 4;
            fn_801402C4(self, *(void **)((u8 *)self + 0x44), 0, 1);
            panel44 = *(void **)((u8 *)self + 0x44);
            if (panel44 != NULL) {
                s32 n = *(s32 *)((u8 *)panel44 + 4) - 1;
                *(s32 *)((u8 *)panel44 + 4) = n;
                if (n == 0 && panel44 != NULL) {
                    ((RefObj *)panel44)->destroy(1);
                }
                *(void **)((u8 *)self + 0x44) = NULL;
            }
            panel40 = *(void **)((u8 *)self + 0x40);
            *(f32 *)((u8 *)panel40 + 0x30) = (1.0f);
            fn_8013FF00(self, panel40);
            fn_8000C070(self, 3);
            fn_801475FC(lbl_8027BD18 + 0x3A0, 0x64);
        }
    }
}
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
