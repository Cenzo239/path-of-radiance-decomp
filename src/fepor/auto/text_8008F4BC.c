// Segment 0x8008f4bc-0x8008fe24 of fepor unit text_8008F49C (tools/carve.py).
/* Functions from 0x8007C5E4 to 0x8009F0BC, found by decomp-toolkit. */
#include "common.h"
#include "global.h"

#pragma inline
#pragma scheduling reset

#pragma cplusplus on
extern "C" {
/* fn_800072B0 / fn_80007668 take their colours by const reference; each palette entry is
   returned by value, so every argument is a temporary of its own. */
typedef struct { u8 r, g, b, a; } fn_8008F4BC_Color;
#define fn_8008F4BC_PAL(arg0) (*(fn_8008F4BC_Color **)((u8 *)(arg0) + 0x30))
void fn_800072B0(const fn_8008F4BC_Color &a, const fn_8008F4BC_Color &b, const fn_8008F4BC_Color &c, const fn_8008F4BC_Color &d);
void fn_80007668(const fn_8008F4BC_Color &c);
void fn_8000A258(void);
void fn_80009D74(f32, f32, f32, f32);
void fn_8000A174(s32, u32);
void fn_8000A248(void);
s32 fn_80230BCC(s32);
void fn_80007898(s32);
void fn_800077D8(f32, f32, f32, f32);
s32 fn_800067B4(void);
void fn_800075D8(void);
void fn_80007884(void);

/* palette colour i, cycling with the frame counter */
static inline fn_8008F4BC_Color fn_8008F4BC_Cycle(void *self, int i) {
return fn_8008F4BC_PAL(self)[(i - fn_800067B4()) & 0x1F];
}

/* horizontal edge from `from` to `to`, in 15 gradient steps */
static inline void fn_8008F4BC_EdgeH(void *self, f32 from, f32 pos, f32 to) {
    f32 cur = from;
    s32 idx = 1;
    s32 count = fn_80230BCC(0xF);
    f32 step = (to - cur) / (f32)count;
    s32 i;
    for (i = 0; i < count; i++) {
        fn_80007898(3);
        if (step >= 0.0f) {
            fn_800077D8(cur, pos, step, 2.0f);
            fn_800072B0(fn_8008F4BC_Cycle(self, idx),
                        fn_8008F4BC_Cycle(self, idx + 1),
                        fn_8008F4BC_Cycle(self, idx),
                        fn_8008F4BC_Cycle(self, idx + 1));
        } else {
            fn_800077D8(cur + step, pos, -step, 2.0f);
            fn_800072B0(fn_8008F4BC_Cycle(self, idx + 1),
                        fn_8008F4BC_Cycle(self, idx),
                        fn_8008F4BC_Cycle(self, idx + 1),
                        fn_8008F4BC_Cycle(self, idx));
        }
        fn_800075D8();
        fn_80007884();
        cur += step;
        idx++;
    }
}

/* vertical edge from `from` to `to`, in 15 gradient steps */
static inline void fn_8008F4BC_EdgeV(void *self, f32 pos, f32 from, f32 to) {
    f32 cur = from;
    s32 idx = 0x11;
    s32 count = fn_80230BCC(0xF);
    f32 step = (to - cur) / (f32)count;
    s32 i;
    for (i = 0; i < count; i++) {
        fn_80007898(3);
        if (step >= 0.0f) {
            fn_800077D8(pos, cur, 2.0f, step);
            fn_800072B0(fn_8008F4BC_Cycle(self, idx),
                        fn_8008F4BC_Cycle(self, idx),
                        fn_8008F4BC_Cycle(self, idx + 1),
                        fn_8008F4BC_Cycle(self, idx + 1));
        } else {
            fn_800077D8(pos, cur + step, 2.0f, -step);
            fn_800072B0(fn_8008F4BC_Cycle(self, idx + 1),
                        fn_8008F4BC_Cycle(self, idx + 1),
                        fn_8008F4BC_Cycle(self, idx),
                        fn_8008F4BC_Cycle(self, idx));
        }
        fn_800075D8();
        fn_80007884();
        cur += step;
        idx++;
    }
}

static inline void fn_8008F4BC_Corner(void *self, f32 x, f32 y, int i) {
    fn_80007898(1);
    fn_800077D8(x, y, 2.0f, 2.0f);
    fn_80007668(fn_8008F4BC_Cycle(self, i));
    fn_80007884();
}

#pragma use_lmw_stmw on
void fn_8008F4BC(void *arg0) {
    s32 a;
    s32 b;
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;

    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 20.0f, 1.0f);
    fn_8000A174(0, 0);
    fn_8000A248();

    a = *(s32 *)((u8 *)arg0 + 0x34);
    b = *(s32 *)((u8 *)arg0 + 0x38);
    x0 = (f32)a;
    y0 = (f32)b;
    x1 = (f32)(a + *(s32 *)((u8 *)arg0 + 0x3C));
    y1 = (f32)(b + *(s32 *)((u8 *)arg0 + 0x40));
    fn_8008F4BC_EdgeH(arg0, 2.0f + x0, y0, x1);
    fn_8008F4BC_EdgeV(arg0, x1, 2.0f + y0, y1);
    fn_8008F4BC_EdgeH(arg0, x1, y1, 2.0f + x0);
    fn_8008F4BC_EdgeV(arg0, x0, y1, 2.0f + y0);

    fn_8008F4BC_Corner(arg0, 1.0f + x0, 1.0f + y0, 0);
    fn_8008F4BC_Corner(arg0, x1 - 1.0f, 1.0f + y0, 0x10);
    fn_8008F4BC_Corner(arg0, x1 - 1.0f, y1 - 1.0f, 0);
    fn_8008F4BC_Corner(arg0, 1.0f + x0, y1 - 1.0f, 0x10);
}
#pragma use_lmw_stmw reset
}
#pragma cplusplus reset
