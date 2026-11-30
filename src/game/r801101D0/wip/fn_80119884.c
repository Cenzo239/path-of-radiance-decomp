/* wip draft (m2c): fn_80119884. Not built; compiles with cflags_game but does not match (502/525). */
#include "m2c_prelude.h"

M2C_UNK fn_8000C070();
u8 fn_80015648();
M2C_UNK fn_8002297C();
M2C_UNK fn_8002833C();
s8 * fn_8002F658();
M2C_UNK fn_8004A1F0();
M2C_UNK fn_8004A224();
M2C_UNK fn_800A8400();
s8 * fn_800AA794();
M2C_UNK fn_800AACDC();
u32 fn_8013FF94();
M2C_UNK fn_801475FC();
M2C_UNK fn_801658DC();
extern u8 lbl_80274508[0x101];
extern u8 lbl_802B14E4[0x18d80];
extern u8 lbl_802CA264[0x64];
extern u8 lbl_802CA518[0x24ef0];
extern u8 lbl_802EF4C8[0x18];
extern s32 lbl_802EF4E0;
extern u8 lbl_80330708[0x578];
extern s32 lbl_80367110;
extern s8 *lbl_80367240;
extern s8 *lbl_803679F0;
extern u8 lbl_803679F4;

#pragma use_lmw_stmw on
void fn_80119884(s8 *arg0) {
    u32 m2c_ret;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_r0;
    s32 temp_r3_14;
    s32 temp_r3_15;
    s32 temp_r3_6;
    s32 temp_r3_9;
    s32 temp_r5;
    s32 var_r23;
    s32 var_r23_2;
    s32 var_r23_3;
    s32 var_r23_4;
    s8 temp_r29;
    s8 temp_r30;
    u8 temp_r3_10;
    u8 temp_r3_12;
    u8 temp_r3_2;
    u8 temp_r3_7;
    u8 var_r31;
    u8 var_r31_2;
    u8 var_r31_3;
    u8 var_r31_4;
    u8 var_r3_3;
    u8 var_r3_4;
    u8 var_r4;
    u8 var_r5;
    s8 *temp_r3;
    s8 *temp_r3_11;
    s8 *temp_r3_13;
    s8 *temp_r3_3;
    s8 *temp_r3_4;
    s8 *temp_r3_5;
    s8 *temp_r3_8;
    s8 *var_r3;
    s8 *var_r3_2;
    s8 *var_r3_5;
    s8 *var_r3_6;
    s8 *var_r3_7;
    s8 *var_r6;

    temp_r3 = fn_800AA794();
    temp_r30 = (s8) M2C_FIELD(lbl_80330708, f32 *, 0x524);
    temp_r29 = (s8) M2C_FIELD(lbl_80330708, f32 *, 0x528);
    if (temp_r3 != NULL) {
        if (fn_80015648(0, M2C_FIELD(M2C_FIELD(temp_r3, s8 **, 0x190), u8 *, 8)) == 1) {
            if (!(M2C_FIELD(temp_r3, s32 *, 0x1A0) & 0x800)) {
                if ((m2c_ret = fn_8013FF94(arg0, -0x1000, 0)) != 0) {
                    fn_801658DC(m2c_ret, lbl_80274508 + 0x1A7);
                }
            } else if ((m2c_ret = fn_8013FF94(arg0, -0x1000, 0)) != 0) {
                fn_801658DC(m2c_ret, lbl_80274508 + 0x1B9);
            }
        } else {
            var_r31 = 0;
            temp_r3_2 = M2C_FIELD((lbl_802CA518 + temp_r30 + (temp_r29 << 6)), u8 *, 0xD);
            temp_cr0_eq = temp_r3_2 == 0;
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq == 0) {
                    var_r3 = lbl_802B14E4 + ((temp_r3_2 - 1) * 0x280);
                } else {
                    var_r3 = NULL;
                }
                if (M2C_FIELD(var_r3, s32 *, 0x1A0) & 0x20000) {
                    var_r31 = 0;
                } else {
                    goto block_13;
                }
            } else {
block_13:
                var_r23 = 0;
loop_18:
                if (var_r23 < (s32) lbl_802EF4E0) {
                    temp_r3_3 = fn_8002F658(&lbl_802EF4E0, var_r23);
                    if ((temp_r30 == (s8) M2C_FIELD(temp_r3_3, u8 *, 0)) && (temp_r29 == (s8) M2C_FIELD(temp_r3_3, u8 *, 1))) {
                        var_r31 = 1;
                    } else {
                        var_r23 += 1;
                        goto loop_18;
                    }
                }
            }
            if (var_r31 != 0) {
                if ((m2c_ret = fn_8013FF94(arg0, -0x1000, 0)) != 0) {
                    fn_801658DC(m2c_ret, lbl_80274508 + 0x1A7);
                }
            } else if ((m2c_ret = fn_8013FF94(arg0, -0x1000, 0)) != 0) {
                fn_801658DC(m2c_ret, lbl_80274508 + 0x2C2);
            }
        }
    } else {
        var_r4 = 0;
        var_r3_2 = M2C_FIELD(lbl_802CA264, s8 **, 0xC);
loop_27:
        if (var_r3_2 != NULL) {
            temp_r0 = M2C_FIELD(var_r3_2, s32 *, 0x1A0);
            var_r3_2 = M2C_FIELD(var_r3_2, s8 **, 0x184);
            if (temp_r0 & 0x800) {
                var_r4 = 1;
            } else {
                goto loop_27;
            }
        }
        if (var_r4 == 0) {
            if ((m2c_ret = fn_8013FF94(arg0, -0x1000, 0)) != 0) {
                fn_801658DC(m2c_ret, lbl_80274508 + 0x1DD);
            }
        } else if ((m2c_ret = fn_8013FF94(arg0, -0x1000, 0)) != 0) {
            fn_801658DC(m2c_ret, lbl_80274508 + 0x1EF);
        }
    }
    if ((s8) lbl_803679F4 == 0) {
        lbl_803679F0 = NULL;
        lbl_803679F4 = 1;
    }
    temp_r3_4 = fn_800AA794();
    if ((temp_r3_4 == NULL) && (lbl_80367110 & 0x400)) {
        fn_8004A1F0();
    }
    var_r3_3 = 0;
    if ((lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20)) {
        var_r3_3 = 1;
    }
    if (((var_r3_3 != 0) || (!(M2C_FIELD(lbl_80367240, s32 *, 4) & 0xF) && (temp_r3_5 = M2C_FIELD(lbl_80367240, s8 **, 0), (((s8) M2C_FIELD(temp_r3_5, u8 *, 2) == 0) != 0)) && ((s8) M2C_FIELD(temp_r3_5, u8 *, 3) == 0))) && (((s8 *) lbl_803679F0 != temp_r3_4) || !(lbl_80367110 & 0x400))) {
        lbl_803679F0 = temp_r3_4;
        if ((temp_r3_4 == NULL) || ((u8) M2C_FIELD(M2C_FIELD(temp_r3_4, s8 **, 0x190), u8 *, 8) == 0)) {
            if (lbl_80367110 & 0x400) {
                fn_8004A1F0();
            }
        } else {
            fn_800AACDC(temp_r3_4);
            fn_8004A224();
        }
    }
    var_r3_4 = 0;
    if ((lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20)) {
        var_r3_4 = 1;
    }
    if (var_r3_4 == 0) {
        temp_r5 = M2C_FIELD(lbl_80367240, s32 *, 4);
        temp_r3_6 = temp_r5 & (M2C_FIELD(lbl_80367240, s32 *, 8) ^ temp_r5);
        if ((temp_r3 != NULL) && (temp_r3_6 & 0x800)) {
            fn_800A8400();
            if (lbl_80367110 & 0x400) {
                fn_8004A1F0();
            }
            fn_8002833C(lbl_802EF4C8, temp_r3);
            fn_801475FC(lbl_80274508 + 0x201, 0x64);
            M2C_FIELD(arg0, s8 *, 0x48) = 2;
            fn_8000C070(arg0, 0x11);
            return;
        }
        if (temp_r3_6 & 0x100) {
            if (temp_r3 != NULL) {
                var_r31_2 = 0;
                temp_r3_7 = M2C_FIELD((lbl_802CA518 + temp_r30 + (temp_r29 << 6)), u8 *, 0xD);
                temp_cr0_eq_2 = temp_r3_7 == 0;
                if (temp_cr0_eq_2 == 0) {
                    if (temp_cr0_eq_2 == 0) {
                        var_r3_5 = lbl_802B14E4 + ((temp_r3_7 - 1) * 0x280);
                    } else {
                        var_r3_5 = NULL;
                    }
                    if (M2C_FIELD(var_r3_5, s32 *, 0x1A0) & 0x20000) {
                        var_r31_2 = 0;
                    } else {
                        goto block_69;
                    }
                } else {
block_69:
                    var_r23_2 = 0;
loop_74:
                    if (var_r23_2 < (s32) lbl_802EF4E0) {
                        temp_r3_8 = fn_8002F658(&lbl_802EF4E0, var_r23_2);
                        if ((temp_r30 == (s8) M2C_FIELD(temp_r3_8, u8 *, 0)) && (temp_r29 == (s8) M2C_FIELD(temp_r3_8, u8 *, 1))) {
                            var_r31_2 = 1;
                        } else {
                            var_r23_2 += 1;
                            goto loop_74;
                        }
                    }
                }
                if (var_r31_2 == 0) {
                    if (fn_80015648(0, M2C_FIELD(M2C_FIELD(temp_r3, s8 **, 0x190), u8 *, 8)) == 1) {
                        temp_r3_9 = M2C_FIELD(temp_r3, s32 *, 0x1A0);
                        if (!(temp_r3_9 & 0x800)) {
                            M2C_FIELD(temp_r3, s32 *, 0x1A0) = (s32) (temp_r3_9 | 0x800);
                            fn_8002297C(lbl_802CA518);
                            fn_800AACDC(temp_r3);
                            fn_801475FC(lbl_80274508 + 0x211, 0x64);
                        }
                    } else {
                        fn_801475FC(lbl_80274508 + 0x29F, 0x64);
                    }
                } else {
                    goto block_80;
                }
            } else {
block_80:
                var_r31_3 = 0;
                temp_r3_10 = M2C_FIELD((lbl_802CA518 + temp_r30 + (temp_r29 << 6)), u8 *, 0xD);
                temp_cr0_eq_3 = temp_r3_10 == 0;
                if (temp_cr0_eq_3 == 0) {
                    if (temp_cr0_eq_3 == 0) {
                        var_r3_6 = lbl_802B14E4 + ((temp_r3_10 - 1) * 0x280);
                    } else {
                        var_r3_6 = NULL;
                    }
                    if (M2C_FIELD(var_r3_6, s32 *, 0x1A0) & 0x20000) {
                        var_r31_3 = 0;
                    } else {
                        goto block_86;
                    }
                } else {
block_86:
                    var_r23_3 = 0;
loop_91:
                    if (var_r23_3 < (s32) lbl_802EF4E0) {
                        temp_r3_11 = fn_8002F658(&lbl_802EF4E0, var_r23_3);
                        if ((temp_r30 == (s8) M2C_FIELD(temp_r3_11, u8 *, 0)) && (temp_r29 == (s8) M2C_FIELD(temp_r3_11, u8 *, 1))) {
                            var_r31_3 = 1;
                        } else {
                            var_r23_3 += 1;
                            goto loop_91;
                        }
                    }
                }
                if (var_r31_3 != 0) {
                    if (lbl_80367110 & 0x400) {
                        fn_8004A1F0();
                    }
                    M2C_FIELD(lbl_802EF4C8, s8 *, 0xD) = temp_r30;
                    M2C_FIELD(lbl_802EF4C8, s8 *, 0xE) = temp_r29;
                    fn_8000C070(arg0, 6, lbl_802EF4C8);
                    fn_801475FC(lbl_80274508 + 0x2D4, 0x64);
                    return;
                }
                goto block_123;
            }
        } else if (temp_r3_6 & 0x200) {
            if (temp_r3 != NULL) {
                var_r31_4 = 0;
                temp_r3_12 = M2C_FIELD((lbl_802CA518 + temp_r30 + (temp_r29 << 6)), u8 *, 0xD);
                temp_cr0_eq_4 = temp_r3_12 == 0;
                if (temp_cr0_eq_4 == 0) {
                    if (temp_cr0_eq_4 == 0) {
                        var_r3_7 = lbl_802B14E4 + ((temp_r3_12 - 1) * 0x280);
                    } else {
                        var_r3_7 = NULL;
                    }
                    if (M2C_FIELD(var_r3_7, s32 *, 0x1A0) & 0x20000) {
                        var_r31_4 = 0;
                    } else {
                        goto block_104;
                    }
                } else {
block_104:
                    var_r23_4 = 0;
loop_109:
                    if (var_r23_4 < (s32) lbl_802EF4E0) {
                        temp_r3_13 = fn_8002F658(&lbl_802EF4E0, var_r23_4);
                        if ((temp_r30 == (s8) M2C_FIELD(temp_r3_13, u8 *, 0)) && (temp_r29 == (s8) M2C_FIELD(temp_r3_13, u8 *, 1))) {
                            var_r31_4 = 1;
                        } else {
                            var_r23_4 += 1;
                            goto loop_109;
                        }
                    }
                }
                if ((var_r31_4 == 0) && (fn_80015648(0, M2C_FIELD(M2C_FIELD(temp_r3, s8 **, 0x190), u8 *, 8)) == 1)) {
                    temp_r3_14 = M2C_FIELD(temp_r3, s32 *, 0x1A0);
                    if (temp_r3_14 & 0x800) {
                        M2C_FIELD(temp_r3, s32 *, 0x1A0) = (s32) (temp_r3_14 & 0xFFFFF7FF);
                        fn_8002297C(lbl_802CA518);
                        fn_800AACDC(temp_r3);
                        fn_801475FC(lbl_80274508 + 0x22C, 0x64);
                    }
                } else {
                    goto block_114;
                }
            } else {
block_114:
                if (temp_r3 == NULL) {
                    var_r5 = 0;
                    var_r6 = M2C_FIELD(lbl_802CA264, s8 **, 0xC);
                    while (var_r6 != NULL) {
                        temp_r3_15 = M2C_FIELD(var_r6, s32 *, 0x1A0);
                        if (temp_r3_15 & 0x800) {
                            var_r5 = 1;
                            M2C_FIELD(var_r6, s32 *, 0x1A0) = (s32) (temp_r3_15 & 0xFFFFF7FF);
                        }
                        var_r6 = M2C_FIELD(var_r6, s8 **, 0x184);
                    }
                    if (var_r5 != 0) {
                        fn_801475FC(lbl_80274508 + 0x22C, 0x64);
                        fn_8002297C(lbl_802CA518);
                    }
                }
            }
        } else {
            if (temp_r3_6 & 0x10) {
block_123:
                if (lbl_80367110 & 0x400) {
                    fn_8004A1F0();
                }
                fn_801475FC(lbl_80274508 + 0x247, 0x64);
                fn_8000C070(arg0, 1);
                return;
            }
            if (temp_r3_6 & 0x1000) {
                if (lbl_80367110 & 0x400) {
                    fn_8004A1F0();
                }
                M2C_FIELD(arg0, s8 *, 0x48) = 2;
                fn_8000C070(arg0, 9);
            }
        }
    }
}
