#include "m2c_prelude.h"

/* wip draft (m2c): fn_80144F78. Not built; compiles with cflags_game but does not match (92/101). */

M2C_UNK fn_80145124();

void fn_80144F78(s8 *arg0, s8 *arg1, u8 arg5) {
    s8 **sp8;
    s32 var_r10;
    u16 temp_r10;
    u16 temp_r11_2;
    u16 temp_r12;
    u16 temp_r8;
    u32 var_r11;
    u32 var_r8_2;
    u8 temp_r10_2;
    u8 temp_r11_3;
    u8 temp_r12_2;
    u8 temp_r8_2;
    s8 **var_r5;
    s8 *temp_r11;
    s8 *temp_r12_3;
    s8 *temp_r31;
    s8 *temp_r7;
    s8 *temp_r9;
    s8 *var_r6;
    s8 *var_r8_3;

    if (arg0 != arg1) {
        var_r5 = M2C_FIELD(arg0, s8 ***, 8);
        var_r6 = M2C_FIELD(arg1, s8 **, 8);
        temp_r7 = arg1 + 4;
        while ((var_r5 != (s8 *) (arg0 + 4)) && (var_r6 != temp_r7)) {
            temp_r11 = M2C_FIELD(var_r6, s8 **, 8);
            temp_r9 = M2C_FIELD(var_r5, s8 **, 8);
            temp_r8 = M2C_FIELD(M2C_FIELD(temp_r11, s8 **, 0), u16 *, 0xE);
            temp_r10 = M2C_FIELD(M2C_FIELD(temp_r9, s8 **, 0), u16 *, 0xE);
            if (temp_r8 == temp_r10) {
                temp_r8_2 = M2C_FIELD(temp_r9, u8 *, 4);
                temp_r10_2 = M2C_FIELD(temp_r11, u8 *, 4);
                if (temp_r10_2 != temp_r8_2) {
                    var_r8_2 = (u32) (temp_r10_2 - temp_r8_2) >> 0x1FU;
                } else {
                    var_r8_2 = (u32) temp_r11 < (u32) temp_r9;
                }
            } else {
                var_r8_2 = (u32) (temp_r8 - temp_r10) >> 0x1FU;
            }
            arg5 = (u8) var_r8_2;
            if (arg5 != 0) {
                var_r8_3 = M2C_FIELD(var_r6, s8 **, 4);
                var_r10 = 1;
loop_16:
                if (var_r8_3 != temp_r7) {
                    temp_r31 = M2C_FIELD(var_r8_3, s8 **, 8);
                    temp_r12 = M2C_FIELD(M2C_FIELD(temp_r9, s8 **, 0), u16 *, 0xE);
                    temp_r11_2 = M2C_FIELD(M2C_FIELD(temp_r31, s8 **, 0), u16 *, 0xE);
                    if (temp_r11_2 == temp_r12) {
                        temp_r11_3 = M2C_FIELD(temp_r9, u8 *, 4);
                        temp_r12_2 = M2C_FIELD(temp_r31, u8 *, 4);
                        if (temp_r12_2 != temp_r11_3) {
                            var_r11 = (u32) (temp_r12_2 - temp_r11_3) >> 0x1FU;
                        } else {
                            var_r11 = (u32) temp_r31 < (u32) temp_r9;
                        }
                    } else {
                        var_r11 = (u32) (temp_r11_2 - temp_r12) >> 0x1FU;
                    }
                    if ((u8) var_r11 != 0) {
                        var_r8_3 = M2C_FIELD(var_r8_3, s8 **, 4);
                        var_r10 += 1;
                        goto loop_16;
                    }
                }
                temp_r12_3 = M2C_FIELD(var_r8_3, s8 **, 0);
                M2C_FIELD(M2C_FIELD(var_r6, s8 **, 0), s8 ***, 4) = (s8 **) M2C_FIELD(temp_r12_3, s8 ***, 4);
                *M2C_FIELD(temp_r12_3, s8 ***, 4) = M2C_FIELD(var_r6, s8 **, 0);
                M2C_FIELD(M2C_FIELD(var_r5, s8 **, 0), s8 **, 4) = var_r6;
                M2C_FIELD(var_r6, s8 **, 0) = (s8 *) M2C_FIELD(var_r5, s8 **, 0);
                var_r6 = var_r8_3;
                M2C_FIELD(var_r5, s8 **, 0) = temp_r12_3;
                M2C_FIELD(temp_r12_3, s8 ***, 4) = var_r5;
                M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) - var_r10);
                arg5 = M2C_FIELD(arg0, s32 *, 0) + var_r10;
                M2C_FIELD(arg0, s32 *, 0) = (s32) arg5;
            }
            var_r5 = M2C_FIELD(var_r5, s8 ***, 4);
        }
        if (var_r6 != temp_r7) {
            sp8 = var_r5;
            fn_80145124(&sp8, arg1, (s32) arg5);
        }
    }
}
