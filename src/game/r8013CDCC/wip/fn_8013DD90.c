/* wip draft (m2c): fn_8013DD90. Not built; compiles with cflags_game but does not match (115/123). */
#include "m2c_prelude.h"

M2C_UNK fn_80009B80();
void fn_80009C0C(f32);
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
s8 * fn_8000B908();
M2C_UNK fn_8008AB7C();
M2C_UNK fn_8008BF68();
extern f32 lbl_8036A6C4;
extern f32 lbl_8036A6D0;

#pragma use_lmw_stmw on
void fn_8013DD90(s8 *arg0, s8 *arg1) {
    M2C_UNK var_r25;
    M2C_UNK var_r5;
    s16 temp_r28;
    s16 temp_r29;
    s16 temp_r30;
    s16 temp_r31;
    u32 temp_r3;
    u32 temp_r4;
    u8 var_r3;
    u8 var_r3_2;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), M2C_UNK (**)(void *), 0x80)(arg0);
    temp_r29 = M2C_FIELD(fn_8000B908(M2C_FIELD((arg1 + (s8) M2C_FIELD(arg1, u8 *, 0x62)), u8 *, 0x40)), s16 *, 0x30);
    temp_r28 = M2C_FIELD(fn_8000B908(M2C_FIELD((arg1 + (s8) M2C_FIELD(arg1, u8 *, 0x62)), u8 *, 0x40)), s16 *, 0x32);
    temp_r30 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0x94)(arg0);
    temp_r31 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0x58)(arg0);
    if ((s16) M2C_FIELD(arg1, s16 *, 0x3A) < 0) {
        M2C_FIELD(arg1, s16 *, 0x38) = temp_r29;
        M2C_FIELD(arg1, s16 *, 0x3A) = temp_r28;
    } else {
        temp_r4 = M2C_FIELD(arg1, s16 *, 0x38) + (temp_r29 + 1);
        M2C_FIELD(arg1, s16 *, 0x38) = (s16) ((s32) ((temp_r4 >> 0x1FU) + temp_r4) >> 1);
        temp_r3 = M2C_FIELD(arg1, s16 *, 0x3A) + (temp_r28 + 1);
        M2C_FIELD(arg1, s16 *, 0x3A) = (s16) ((s32) ((temp_r3 >> 0x1FU) + temp_r3) >> 1);
    }
    fn_8000A258();
    fn_80009C0C(lbl_8036A6D0);
    var_r3 = 0;
    if (((u8) M2C_FIELD(arg1, u8 *, 0x2D) == 0) && ((u8) M2C_FIELD(arg1, u8 *, 0x2E) == 0)) {
        var_r3 = 1;
    }
    var_r3_2 = 0x40;
    if (var_r3 != 0) {
        var_r3_2 = 0x80;
    }
    fn_80009B80(var_r3_2);
    fn_8000A248();
    var_r5 = 0;
    if (((u8) M2C_FIELD(arg1, u8 *, 0x2D) == 0) && ((u8) M2C_FIELD(arg1, u8 *, 0x2E) == 0)) {
        var_r5 = 1;
    }
    fn_8008BF68(M2C_FIELD(arg1, s16 *, 0x38), M2C_FIELD(arg1, s16 *, 0x3A), var_r5);
    fn_8000A258();
    fn_80009C0C(lbl_8036A6C4);
    fn_8000A248();
    var_r25 = 0;
    if (((u8) M2C_FIELD(arg1, u8 *, 0x2D) == 0) && ((u8) M2C_FIELD(arg1, u8 *, 0x2E) == 0)) {
        var_r25 = 1;
    }
    fn_8008AB7C((temp_r30 >> 1) + (temp_r29 - M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0x84)(arg0)), temp_r28 + (temp_r31 >> 1), temp_r30, 0x17, 0x19, 0x4C, var_r25);
    fn_8000A258();
    fn_80009B80(0x80U);
    fn_8000A248();
}
