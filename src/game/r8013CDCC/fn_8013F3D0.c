#include "m2c_prelude.h"

/* wip draft (m2c): fn_8013F3D0. Not built; compiles with cflags_game but does not match (77/89). */

M2C_UNK fn_80009B80();
M2C_UNK fn_80009B8C();
void fn_80009C20(f32, f32, f32, f32, f32, f32, f32, f32);
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
s32 fn_80138908(void *);
M2C_UNK fn_8013F748();
s32 fn_8013FA10(void *);
f32 fn_8013FA44();
extern f32 lbl_8036A718;

void fn_8013F3D0(s8 *arg0) {
    s16 spA;
    s16 sp8;
    f32 temp_f31;
    s16 temp_r28;
    s16 temp_r30;
    s16 temp_r3;
    s16 temp_r4;
    s16 temp_r5;

    sp8 = 0;
    spA = 0;
    fn_8013F748(arg0, &sp8, &sp8);
    temp_r5 = M2C_FIELD(arg0, s16 *, 0x12);
    temp_r3 = M2C_FIELD(arg0, s16 *, 0x14);
    temp_r4 = ((s16) (M2C_FIELD(arg0, s16 *, 0xE) - M2C_FIELD(arg0, s16 *, 0xA)) >> 1) - temp_r5;
    temp_r28 = ((s16) (M2C_FIELD(arg0, s16 *, 0x10) - M2C_FIELD(arg0, s16 *, 0xC)) >> 1) - temp_r3;
    fn_8000A258();
    temp_r30 = M2C_FIELD(arg0, s16 *, 0x22);
    temp_f31 = fn_8013FA44(arg0);
    fn_80009C20((f32) sp8, (f32) spA, (f32) temp_r30, (f32) temp_r4, (f32) temp_r28, fn_8013FA44(arg0), temp_f31, lbl_8036A718);
    fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 2));
    fn_80009B8C(fn_80138908(arg0));
    fn_80009B80(fn_8013FA10(arg0));
    fn_8000A248();
}
