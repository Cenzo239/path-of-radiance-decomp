#include "m2c_prelude.h"

/* wip draft (m2c, fixed by hand: GXColor locals instead of invented statics, call prototypes). Not built; compiles with cflags_game but does not match. */

typedef struct { u8 r, g, b, a; } GXColor;

void fn_800536B0(s8 *obj, f32 x, f32 y, f32 z);
s8 * fn_8005397C(const char *name, s32 arg1);
extern u8 lbl_8027DF20[0x1d];
extern f32 lbl_8036B570;
extern f32 lbl_8036B574;
extern GXColor lbl_8036C530;

void fn_801D029C(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, f32 farg0) {
    GXColor col;
    GXColor tmp;
    s8 *temp_r30;
    s8 *temp_r3;
    s8 *temp_r4;
    s8 *temp_r3_2;

    temp_r30 = arg0 + (arg1 * 8 + 0x28);
    M2C_FIELD(temp_r30, s8 *, 0) = 1;
    M2C_FIELD(temp_r30, s8 *, 1) = 0;
    temp_r3 = fn_8005397C((const char *) (lbl_8027DF20 + 0x1C9), M2C_FIELD(arg0, s32 *, 0x150));
    M2C_FIELD(temp_r30, s8 **, 4) = temp_r3;
    fn_800536B0(temp_r3, (f32) arg2, (f32) arg3, lbl_8036B570);
    M2C_FIELD(M2C_FIELD(temp_r3, s8 **, 0x30), f32 *, 0x18) = lbl_8036B574 * farg0;
    temp_r4 = M2C_FIELD(temp_r3, s8 **, 0x30);
    col = lbl_8036C530;
    col.r = arg4[0] >> 1;
    col.g = arg4[1] >> 1;
    col.b = arg4[2] >> 1;
    tmp = col;
    M2C_FIELD(temp_r4, u8 *, 0x38) = tmp.r;
    M2C_FIELD(temp_r4, u8 *, 0x39) = tmp.g;
    M2C_FIELD(temp_r4, u8 *, 0x3A) = tmp.b;
    M2C_FIELD(temp_r4, u8 *, 0x3B) = tmp.a;
    temp_r3_2 = M2C_FIELD(temp_r3, s8 **, 0x30);
    M2C_FIELD(temp_r3_2, s32 *, 8) = M2C_FIELD(temp_r3_2, s32 *, 8) | 0x1004;
}
