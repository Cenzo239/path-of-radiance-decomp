/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_801CF134. Not built; compiles with cflags_game but does not match (116/120). */
#include "m2c_prelude.h"

void fn_80009C0C(f32);
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
M2C_UNK fn_80161AA8();
extern f32 lbl_8036B510;

#pragma use_lmw_stmw on
void fn_801CF134(s8 *arg0, s8 *arg1) {
    s8 spB;
    s8 spA;
    s8 sp9;
    s8 sp8;
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r0_4;
    s16 temp_r28;
    s16 temp_r29;
    s16 temp_r4;
    s16 temp_r4_2;
    s16 temp_r6;
    s16 temp_r8;
    u32 var_r0;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(void *), 0x14)(arg0);
    temp_r4 = M2C_FIELD(arg0, s16 *, 0x3E);
    temp_r0 = (M2C_FIELD(arg0, s16 *, 0x3C) * 0x22) + 0xD;
    if ((temp_r4 == -1) && ((s16) M2C_FIELD(arg0, s16 *, 0x40) == -1)) {
        M2C_FIELD(arg0, s16 *, 0x3E) = 5;
        M2C_FIELD(arg0, s16 *, 0x40) = temp_r0;
    } else {
        M2C_FIELD(arg0, s16 *, 0x3E) = (s16) ((s32) (temp_r4 + 6) >> 1);
        M2C_FIELD(arg0, s16 *, 0x40) = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0x40) + (temp_r0 + 1)) >> 1);
    }
    temp_r28 = M2C_FIELD(arg0, s16 *, 0x3E);
    temp_r29 = M2C_FIELD(arg0, s16 *, 0x40);
    if ((u32) M2C_FIELD(arg1, u32 *, 0x34) != 0U) {
        var_r0 = M2C_FIELD(M2C_FIELD(arg1, s8 **, 0x38), u32 *, 8);
    } else {
        var_r0 = 0U;
    }
    if ((s32)(var_r0) == (s32)(arg0)) {
        fn_8000A258();
        fn_80009C0C(lbl_8036B510);
        fn_8000A248();
        sp8 = 0x9C;
        temp_r4_2 = temp_r28 + 0x5C;
        temp_r8 = temp_r29 + 0x1D;
        temp_r6 = temp_r29 - 1;
        sp9 = 0x2F;
        spA = 0x12;
        spB = 0xFF;
        fn_80161AA8(temp_r28, temp_r6, temp_r4_2, temp_r6, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
        fn_80161AA8(temp_r28, temp_r8, temp_r4_2, temp_r8, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
        temp_r0_2 = temp_r28 - 1;
        fn_80161AA8(temp_r0_2, temp_r29, temp_r0_2, temp_r8, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
        fn_80161AA8(temp_r4_2, temp_r29, temp_r4_2, temp_r8, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
        fn_80161AA8(temp_r28, temp_r29, temp_r4_2, temp_r29, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
        temp_r0_3 = temp_r8 - 1;
        fn_80161AA8(temp_r28, temp_r0_3, temp_r4_2, temp_r0_3, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
        fn_80161AA8(temp_r28, temp_r29, temp_r28, temp_r8, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
        temp_r0_4 = temp_r4_2 - 1;
        fn_80161AA8(temp_r0_4, temp_r29, temp_r0_4, temp_r8, M2C_FIELD(arg0, s32 *, 0x34), &sp8);
    }
}
