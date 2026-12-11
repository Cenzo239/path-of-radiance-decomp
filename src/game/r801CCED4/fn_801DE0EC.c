#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c): fn_801DE0EC. Not built; compiles with cflags_game but does not match (97/98). */

M2C_UNK fn_8000BF00();
M2C_UNK fn_8000CAA0();
M2C_UNK fn_8005C8B4();
M2C_UNK fn_8006EDA0();
s32 sprintf(void *buf, void *fmt, ...);
extern u8 lbl_8027E258[0x50];
extern u8 lbl_80299A78[0x1e0];
extern u8 lbl_80299C58[0x1c];

void fn_801DE0EC(s32 *arg0, s32 arg1) {
    M2C_UNK sp8;
    M2C_UNK *var_r27;
    M2C_UNK *var_r4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r5;
    s32 var_ctr;
    s32 var_r28;

    fn_8000BF00(lbl_80299C58, lbl_80299C58);
    var_r28 = 0;
    var_r27 = lbl_80299A78;
    do {
        if ((u32) M2C_FIELD(var_r27, u32 *, 8) != 0U) {
            fn_8006EDA0(var_r27 + 8);
        }
        var_r28 += 1;
        M2C_FIELD(var_r27, u32 *, 8) = 0U;
        var_r27 += 0x3;
    } while (var_r28 < 0x28);
loop_31:
    temp_r5 = *arg0;
    if (temp_r5 != -1) {
        var_r4 = lbl_80299A78;
        var_ctr = 4;
loop_6:
        if (temp_r5 == (s32) M2C_FIELD(var_r4, s32 *, 0)) {

        } else {
            temp_r0 = M2C_FIELD(var_r4, s32 *, 0xC);
            var_r4 += 0x3;
            if (temp_r5 == temp_r0) {

            } else {
                temp_r0_2 = M2C_FIELD(var_r4, s32 *, 0xC);
                var_r4 += 0x3;
                if (temp_r5 == temp_r0_2) {

                } else {
                    temp_r0_3 = M2C_FIELD(var_r4, s32 *, 0xC);
                    var_r4 += 0x3;
                    if (temp_r5 == temp_r0_3) {

                    } else {
                        temp_r0_4 = M2C_FIELD(var_r4, s32 *, 0xC);
                        var_r4 += 0x3;
                        if (temp_r5 == temp_r0_4) {

                        } else {
                            temp_r0_5 = M2C_FIELD(var_r4, s32 *, 0xC);
                            var_r4 += 0x3;
                            if (temp_r5 == temp_r0_5) {

                            } else {
                                temp_r0_6 = M2C_FIELD(var_r4, s32 *, 0xC);
                                var_r4 += 0x3;
                                if (temp_r5 == temp_r0_6) {

                                } else {
                                    temp_r0_7 = M2C_FIELD(var_r4, s32 *, 0xC);
                                    var_r4 += 0x3;
                                    if (temp_r5 == temp_r0_7) {

                                    } else {
                                        temp_r0_8 = M2C_FIELD(var_r4, s32 *, 0xC);
                                        var_r4 += 0x3;
                                        if (temp_r5 == temp_r0_8) {

                                        } else {
                                            temp_r0_9 = M2C_FIELD(var_r4, s32 *, 0xC);
                                            var_r4 += 0x3;
                                            if (temp_r5 == temp_r0_9) {

                                            } else {
                                                var_r4 += 0x3;
                                                var_ctr -= 1;
                                                if (var_ctr == 0) {
                                                    var_r4 = NULL;
                                                } else {
                                                    goto loop_6;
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
        if (var_r4 != NULL) {
            sprintf(&sp8, lbl_8027E258 + 0x661, M2C_FIELD(var_r4, s32 *, 4));
            fn_8005C8B4(&sp8);
        }
        arg0 += 1;
        goto loop_31;
    }
    fn_8000CAA0(lbl_80299C58, arg1);
}
#pragma use_lmw_stmw reset
