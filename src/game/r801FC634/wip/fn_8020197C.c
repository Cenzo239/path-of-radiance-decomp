/* wip draft (m2c, fixed by hand: float prototypes, cos args, tick math, texture stack structs). Not built; compiles with cflags_game. */
#include "m2c_prelude.h"

typedef struct {
    u8 obj[0x20]; /* GXTexObj */
    u16 w;
    u16 h;
} TexInfo; /* 0x24 */

typedef s16 (*VFunc16)(void *);
typedef s32 (*VFunc32)(void *);

u16 GXGetTexObjHeight(void *obj);
u16 GXGetTexObjWidth(void *obj);
u32 OSGetTick(void);
f64 cos(f64);
void fn_80007668(void *color);
void fn_80007698(u8 alpha);
void fn_800076EC(void);
void fn_800077D8(f32 x, f32 y, f32 w, f32 h);
void fn_80007884(void);
void fn_80007898(s32);
void fn_80009C0C(f32);
void fn_8000A174(void *obj, s32);
void fn_8000A248(void);
void fn_8000A258(void);
s8 *fn_8000B908(u8);
s16 fn_800102BC(s32, f32);
s16 fn_80010B78(s32, s32, f32);
void fn_8006ECCC(s32, void *obj, s32);
s32 *fn_8018D900(u8);
extern s32 lbl_80368448;

#define BUS_CLOCK (*(u32 *)0x800000F8)
#define TICKS_PER_MS ((BUS_CLOCK / 4) / 1000)

#pragma use_lmw_stmw on
void fn_8020197C(s8 *arg0, s8 *arg1) {
    TexInfo arrow;
    TexInfo bar;
    s32 col0, col1, col2;
    s8 *info;
    s8 *obj;
    s16 baseX;
    s16 baseY;
    s16 ref;
    s16 width;
    s16 cy;
    s16 cx;
    s16 barW;
    s16 half;
    s16 edgeW;
    s16 arrowY;
    s16 h27;
    s32 x0;
    s32 y0;
    s32 mid;
    s32 alpha;
    f32 bob;
    f32 dy;
    u32 ms;
    u8 pulse;

    info = fn_8000B908(M2C_FIELD(arg1 + (s8)M2C_FIELD(arg1, u8 *, 0x62), u8 *, 0x40));
    baseX = M2C_FIELD(info, s16 *, 0x30);
    baseY = M2C_FIELD(info, s16 *, 0x32);
    ref = fn_800102BC(-1, (1.0f));
    obj = M2C_FIELD(info, s8 **, 0x34);
    width = fn_80010B78(((VFunc32)M2C_FIELD(*(s8 **)obj, void **, 0xC))(obj), -1, (1.0f));
    baseX = baseX - width / 2;
    if (M2C_FIELD(arg1, s16 *, 0x38) < 0 || M2C_FIELD(arg1, s16 *, 0x3A) < 0) {
        M2C_FIELD(arg1, s16 *, 0x38) = baseX;
        M2C_FIELD(arg1, s16 *, 0x3A) = baseY;
    } else {
        M2C_FIELD(arg1, s16 *, 0x38) = (M2C_FIELD(arg1, s16 *, 0x38) + baseX) / 2;
        M2C_FIELD(arg1, s16 *, 0x3A) = (M2C_FIELD(arg1, s16 *, 0x3A) + baseY) / 2;
    }
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();

    /* bouncing arrow */
    dy = (f32)(((VFunc16)M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), void **, 0xA0))(arg0) - ref);
    x0 = M2C_FIELD(arg1, s16 *, 0x38);
    arrowY = (s32)((f32)M2C_FIELD(arg1, s16 *, 0x3A) + (0.5f) * dy);
    fn_8006ECCC(lbl_80368448, &arrow.obj, 0);
    arrow.w = GXGetTexObjWidth(&arrow.obj);
    arrow.h = GXGetTexObjHeight(&arrow.obj);
    fn_8000A258();
    fn_8000A174(&arrow.obj, 0x10);
    fn_8000A248();
    ms = (OSGetTick() / TICKS_PER_MS) % 500;
    bob = (4.0f) * ((1.0f) + (f32)cos((6.2831855f) * ((f32)ms / (500.0f))));
    fn_80007898(1);
    fn_800077D8((f32)(x0 - 0x20) - bob, (0.5f) * bob + (f32)(arrowY + 0xC), arrow.w, arrow.h);
    fn_80007884();

    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        barW = ((VFunc16)M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), void **, 0x94))(arg0);
        h27 = ((VFunc16)M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), void **, 0x58))(arg0);
        fn_8000A258();
        fn_80009C0C((1.5f));
        fn_8000A248();
        pulse = 0;
        if (M2C_FIELD(arg1, u8 *, 0x2D) == 0 && M2C_FIELD(arg1, u8 *, 0x2E) == 0) {
            pulse = 1;
        }
        cy = M2C_FIELD(arg1, s16 *, 0x3A) + (h27 >> 1);
        cx = M2C_FIELD(arg1, s16 *, 0x38) + (width >> 1);
        alpha = 0x19;
        if (pulse) {
            ms = (OSGetTick() / TICKS_PER_MS) % 1500;
            alpha = (s32)((51.0f) *
                              ((0.5f) * (f32)cos((6.2831855f) * ((f32)ms / (1500.0f))) + (0.5f)) +
                          (25.0f));
        }
        if (barW < 0x50) {
            barW = 0x50;
        }
        half = barW >> 1;

        /* left cap */
        fn_8006ECCC(lbl_80368448, &bar.obj, 1);
        bar.w = GXGetTexObjWidth(&bar.obj);
        bar.h = GXGetTexObjHeight(&bar.obj);
        fn_8000A258();
        fn_8000A174(&bar.obj, 0x10);
        fn_8000A248();
        fn_80007898(1);
        x0 = cx - half;
        y0 = cy - 0xA;
        fn_800077D8(x0, y0, bar.w, bar.h);
        col0 = *fn_8018D900(0x18);
        fn_80007668(&col0);
        fn_80007698(alpha);
        fn_80007884();

        /* right cap (mirrored) */
        fn_80007898(1);
        fn_800077D8((cx + half) - bar.w, y0, bar.w, bar.h);
        fn_800076EC();
        col1 = *fn_8018D900(0x18);
        fn_80007668(&col1);
        fn_80007698(alpha);
        fn_80007884();

        /* middle */
        edgeW = bar.w;
        mid = barW - edgeW * 2;
        if (mid > 0) {
            fn_8006ECCC(lbl_80368448, &bar.obj, 2);
            bar.w = GXGetTexObjWidth(&bar.obj);
            bar.h = GXGetTexObjHeight(&bar.obj);
            fn_8000A258();
            fn_8000A174(&bar.obj, 0x10);
            fn_8000A248();
            fn_80007898(1);
            fn_800077D8(edgeW + x0, y0, mid, bar.h);
            col2 = *fn_8018D900(0x18);
            fn_80007668(&col2);
            fn_80007698(alpha);
            fn_80007884();
        }
        fn_8000A258();
        fn_80009C0C((-1.5f));
        fn_8000A248();
    }
}
