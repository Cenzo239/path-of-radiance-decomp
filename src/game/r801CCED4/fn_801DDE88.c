#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c): fn_801DDE88. Not built; compiles with cflags_game but does not match (106/123). */

void fn_80007818(f32, f32, f32, f32);
void fn_80007838(f32, f32, f32, f32);
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
M2C_UNK fn_80009F90();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
s8 ** fn_8006EDD8();
extern u8 lbl_80299A78[0x1e0];
extern f32 lbl_8036B634;

void fn_801DDE88(s16 arg0, s16 arg1, s32 arg2) {
    M2C_UNK *var_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 var_ctr;
    u16 temp_r28;
    u16 temp_r29;
    u32 var_r31;
    s8 *temp_r3;

    var_r6 = lbl_80299A78;
    var_ctr = 4;
loop_1:
    if (arg2 == (s32) M2C_FIELD(var_r6, s32 *, 0)) {

    } else {
        temp_r0 = M2C_FIELD(var_r6, s32 *, 0xC);
        var_r6 += 0x3;
        if (arg2 == temp_r0) {

        } else {
            temp_r0_2 = M2C_FIELD(var_r6, s32 *, 0xC);
            var_r6 += 0x3;
            if (arg2 == temp_r0_2) {

            } else {
                temp_r0_3 = M2C_FIELD(var_r6, s32 *, 0xC);
                var_r6 += 0x3;
                if (arg2 == temp_r0_3) {

                } else {
                    temp_r0_4 = M2C_FIELD(var_r6, s32 *, 0xC);
                    var_r6 += 0x3;
                    if (arg2 == temp_r0_4) {

                    } else {
                        temp_r0_5 = M2C_FIELD(var_r6, s32 *, 0xC);
                        var_r6 += 0x3;
                        if (arg2 == temp_r0_5) {

                        } else {
                            temp_r0_6 = M2C_FIELD(var_r6, s32 *, 0xC);
                            var_r6 += 0x3;
                            if (arg2 == temp_r0_6) {

                            } else {
                                temp_r0_7 = M2C_FIELD(var_r6, s32 *, 0xC);
                                var_r6 += 0x3;
                                if (arg2 == temp_r0_7) {

                                } else {
                                    temp_r0_8 = M2C_FIELD(var_r6, s32 *, 0xC);
                                    var_r6 += 0x3;
                                    if (arg2 == temp_r0_8) {

                                    } else {
                                        temp_r0_9 = M2C_FIELD(var_r6, s32 *, 0xC);
                                        var_r6 += 0x3;
                                        if (arg2 == temp_r0_9) {

                                        } else {
                                            var_r6 += 0x3;
                                            var_ctr -= 1;
                                            if (var_ctr == 0) {
                                                var_r6 = NULL;
                                            } else {
                                                goto loop_1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (var_r6 != NULL) {
        var_r31 = M2C_FIELD(var_r6, u32 *, 8);
    } else {
        var_r31 = 0U;
    }
    if (var_r31 != 0U) {
        temp_r3 = *fn_8006EDD8(var_r31, 0);
        temp_r29 = M2C_FIELD(temp_r3, u16 *, 2);
        temp_r28 = M2C_FIELD(temp_r3, u16 *, 0);
        fn_8000A258(temp_r3);
        fn_80009F90(var_r31, 0, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007838((f32) arg0, (f32) arg1, lbl_8036B634, lbl_8036B634);
        fn_80007818((f32) (arg0 + temp_r29), (f32) (arg1 + temp_r28), (f32) temp_r29, (f32) temp_r28);
        fn_80007884();
    }
}
#pragma use_lmw_stmw reset
