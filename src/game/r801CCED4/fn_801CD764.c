#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c): fn_801CD764. Not built; compiles with cflags_game but does not match (110/115). */

void fn_80009C0C(f32);
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
M2C_UNK fn_80161AA8();
extern f32 lbl_8036B4E8;

void fn_801CD764(s8 *arg0) {
    s8 spB;
    s8 spA;
    s8 sp9;
    s8 sp8;
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r29;
    s16 temp_r30;
    s16 temp_r4;
    s16 temp_r4_2;
    s16 temp_r6;
    s16 temp_r8;
    s16 var_r3;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(void *), 0x14)(arg0);
    var_r3 = M2C_FIELD(arg0, s16 *, 0x70) * 0x16;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        var_r3 += 0x18;
    }
    temp_r4 = M2C_FIELD(arg0, s16 *, 0x72);
    if ((temp_r4 < 0) || ((s16) M2C_FIELD(arg0, s16 *, 0x74) < 0)) {
        M2C_FIELD(arg0, s16 *, 0x72) = var_r3;
        M2C_FIELD(arg0, s16 *, 0x74) = 0;
    } else {
        M2C_FIELD(arg0, s16 *, 0x72) = (s16) ((s32) (temp_r4 + (var_r3 + 1)) >> 1);
        M2C_FIELD(arg0, s16 *, 0x74) = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0x74) + 1) >> 1);
    }
    temp_r30 = M2C_FIELD(arg0, s16 *, 0x72);
    temp_r29 = M2C_FIELD(arg0, s16 *, 0x74);
    fn_8000A258();
    fn_80009C0C(lbl_8036B4E8);
    fn_8000A248();
    sp8 = 0x9C;
    temp_r4_2 = temp_r30 + 0x16;
    temp_r8 = temp_r29 + 0x20;
    temp_r6 = temp_r29 - 1;
    sp9 = 0x2F;
    spA = 0x12;
    spB = 0xFF;
    fn_80161AA8(temp_r30, temp_r6, temp_r4_2, temp_r6, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
    fn_80161AA8(temp_r30, temp_r8, temp_r4_2, temp_r8, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
    temp_r0 = temp_r30 - 1;
    fn_80161AA8(temp_r0, temp_r29, temp_r0, temp_r8, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
    fn_80161AA8(temp_r4_2, temp_r29, temp_r4_2, temp_r8, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
    fn_80161AA8(temp_r30, temp_r29, temp_r4_2, temp_r29, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
    temp_r0_2 = temp_r8 - 1;
    fn_80161AA8(temp_r30, temp_r0_2, temp_r4_2, temp_r0_2, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
    fn_80161AA8(temp_r30, temp_r29, temp_r30, temp_r8, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
    temp_r0_3 = temp_r4_2 - 1;
    fn_80161AA8(temp_r0_3, temp_r29, temp_r0_3, temp_r8, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
}
#pragma use_lmw_stmw reset
