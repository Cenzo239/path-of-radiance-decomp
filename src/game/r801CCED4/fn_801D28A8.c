#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c): fn_801D28A8. Not built; compiles with cflags_game but does not match (84/100). */

M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
u8 *fn_8000E0E4(u8 *arg0);
M2C_UNK fn_8001019C();
s32 fn_800102BC(s32, f32);
s32 fn_800A8A88();
s32 fn_800BE728(s32 n);
s32 fn_800BE798();
u8 fn_800BE890(s32);
M2C_UNK fn_80152B4C();
M2C_UNK fn_80161AA8();
extern f32 lbl_8036B5E0;

void fn_801D28A8(s8 *arg0, s16 arg1, s16 arg2, s8 *arg3) {
    s8 spB;
    s8 spA;
    s8 sp9;
    s8 sp8;
    s16 temp_r0;
    s16 temp_r25_2;
    s16 temp_r26;
    s16 temp_r29;
    s16 temp_r29_2;
    s16 temp_r4_2;
    s16 temp_r4_3;
    s16 temp_r7;
    s32 temp_r26_2;
    s32 var_r6;
    u8 temp_r25;
    s8 *temp_r4;

    fn_8000A258();
    fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 0x13));
    fn_8000A248();
    temp_r29 = M2C_FIELD(arg0, s16 *, 0x56);
    temp_r29_2 = (s16) ((s32) (temp_r29 - fn_800102BC(-1, lbl_8036B5E0)) >> 1);
    temp_r4 = M2C_FIELD(arg3, s8 **, 8);
    temp_r25 = fn_800BE890(M2C_FIELD(arg3, s32 *, 0)) == 0;
    if (temp_r4 != NULL) {
        var_r6 = fn_800A8A88(M2C_FIELD(temp_r4, s32 *, 0x188));
    } else {
        var_r6 = (s32)fn_8000E0E4((u8 *)fn_800BE728(M2C_FIELD(arg3, s32 *, 0)));
    }
    fn_8001019C(arg1, (s16) (arg2 + temp_r29_2), temp_r25, var_r6);
    temp_r4_2 = M2C_FIELD(arg0, s16 *, 0x60);
    temp_r0 = arg1 - 0x10;
    temp_r26 = M2C_FIELD(arg0, s16 *, 0x56);
    temp_r25_2 = (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s32 (**)(s8 *), 0x30)(arg0) - temp_r4_2) - 0x10;
    temp_r26_2 = (s32) (temp_r26 - fn_800102BC(-1, lbl_8036B5E0)) >> 1;
    temp_r4_3 = arg2 + (s16) (fn_800102BC(-1, lbl_8036B5E0) + temp_r26_2);
    sp8 = 0xFF;
    sp9 = 0xFF;
    spA = 0xFF;
    spB = 0x33;
    fn_80161AA8(temp_r0, temp_r4_3, (s16) (temp_r0 + temp_r25_2), temp_r4_3, 0x10, &sp8, 0x33, 0xFF);
    temp_r7 = arg1 + 0xC0;
    fn_80152B4C(temp_r7, (s16) (arg2 + temp_r29_2 + 6), fn_800BE798(M2C_FIELD(arg3, s32 *, 0)), 0x10, temp_r7);
}
#pragma use_lmw_stmw reset
