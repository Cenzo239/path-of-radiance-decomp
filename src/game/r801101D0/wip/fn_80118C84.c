/* wip draft (m2c): fn_80118C84. Not built; compiles with cflags_game but does not match (525/649). */
#include "m2c_prelude.h"

M2C_UNK fn_8000C070();
M2C_UNK fn_8000C188();
s8 * fn_8000CAA0();
s8 * fn_8000CAF0();
u8 fn_80015648();
M2C_UNK fn_8002297C();
M2C_UNK fn_8002833C();
s8 * fn_8002F658();
M2C_UNK fn_8004A1F0();
M2C_UNK fn_8004A224();
M2C_UNK fn_800A6AAC();
M2C_UNK fn_800A8400();
s8 * fn_800AA794();
M2C_UNK fn_800AACDC();
u32 fn_8013FF94();
M2C_UNK fn_801475FC();
void fn_8014CBD8(void *, f32, f32);
M2C_UNK fn_801658DC();
extern u8 lbl_80274508[0x101];
extern u8 lbl_8028F7B8[0x20];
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
void fn_80118C84(s8 *arg0) {
    u32 m2c_ret;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_r0;
    s32 temp_r23;
    s32 temp_r3_14;
    s32 temp_r3_15;
    s32 temp_r3_5;
    s32 temp_r3_8;
    s32 temp_r5;
    s32 var_r18_3;
    s32 var_r19_2;
    s32 var_r19_3;
    s32 var_r20;
    s8 temp_r25;
    s8 temp_r26;
    s8 temp_r28;
    s8 temp_r29;
    u8 temp_r3;
    u8 temp_r3_11;
    u8 temp_r3_12;
    u8 temp_r3_6;
    u8 temp_r3_9;
    u8 temp_r4;
    u8 var_r19;
    u8 var_r19_4;
    u8 var_r20_2;
    u8 var_r20_3;
    u8 var_r3_3;
    u8 var_r3_4;
    u8 var_r4;
    u8 var_r5;
    s8 *temp_r24;
    s8 *temp_r31;
    s8 *temp_r3_10;
    s8 *temp_r3_13;
    s8 *temp_r3_2;
    s8 *temp_r3_3;
    s8 *temp_r3_4;
    s8 *temp_r3_7;
    s8 *var_r18;
    s8 *var_r18_2;
    s8 *var_r3;
    s8 *var_r3_2;
    s8 *var_r3_5;
    s8 *var_r3_6;
    s8 *var_r3_7;
    s8 *var_r3_8;
    s8 *var_r3_9;
    s8 *var_r6;

    temp_r31 = fn_800AA794();
    temp_r29 = (s8) M2C_FIELD(lbl_802EF4C8, u8 *, 0xE);
    temp_r28 = (s8) M2C_FIELD(lbl_802EF4C8, u8 *, 0xD);
    temp_r24 = lbl_802CA518 + 0xD;
    temp_r23 = temp_r28 + (temp_r29 << 6);
    temp_r4 = *(temp_r24 + temp_r23);
    temp_r26 = (s8) M2C_FIELD(lbl_80330708, f32 *, 0x524);
    temp_r25 = (s8) M2C_FIELD(lbl_80330708, f32 *, 0x528);
    if (temp_r4 != 0) {
        var_r18 = lbl_802B14E4 + ((temp_r4 - 1) * 0x280);
    } else {
        var_r18 = NULL;
    }
    if (temp_r31 != NULL) {
        if (fn_80015648(0, M2C_FIELD(M2C_FIELD(temp_r31, s8 **, 0x190), u8 *, 8)) == 1) {
            if (!(M2C_FIELD(temp_r31, s32 *, 0x1A0) & 0x800)) {
                if ((m2c_ret = fn_8013FF94(arg0, -0x1000, 0)) != 0) {
                    fn_801658DC(m2c_ret, lbl_80274508 + 0x1A7);
                }
            } else if ((m2c_ret = fn_8013FF94(arg0, -0x1000, 0)) != 0) {
                fn_801658DC(m2c_ret, lbl_80274508 + 0x1B9);
            }
        } else if (var_r18 != temp_r31) {
            var_r19 = 0;
            temp_r3 = *(temp_r24 + (temp_r26 + (temp_r25 << 6)));
            temp_cr0_eq = temp_r3 == 0;
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq == 0) {
                    var_r3 = lbl_802B14E4 + ((temp_r3 - 1) * 0x280);
                } else {
                    var_r3 = NULL;
                }
                if (M2C_FIELD(var_r3, s32 *, 0x1A0) & 0x20000) {
                    var_r19 = 0;
                } else {
                    goto block_17;
                }
            } else {
block_17:
                var_r20 = 0;
loop_22:
                if (var_r20 < (s32) lbl_802EF4E0) {
                    temp_r3_2 = fn_8002F658(&lbl_802EF4E0, var_r20);
                    if ((temp_r26 == (s8) M2C_FIELD(temp_r3_2, u8 *, 0)) && (temp_r25 == (s8) M2C_FIELD(temp_r3_2, u8 *, 1))) {
                        var_r19 = 1;
                    } else {
                        var_r20 += 1;
                        goto loop_22;
                    }
                }
            }
            if (var_r19 != 0) {
                if ((m2c_ret = fn_8013FF94(arg0, -0x1000, 0)) != 0) {
                    fn_801658DC(m2c_ret, lbl_80274508 + 0x257);
                }
            } else if ((m2c_ret = fn_8013FF94(arg0, -0x1000, 0)) != 0) {
                fn_801658DC(m2c_ret, lbl_80274508 + 0x269);
            }
        } else if ((m2c_ret = fn_8013FF94(arg0, -0x1000, 0)) != 0) {
            fn_801658DC(m2c_ret, lbl_80274508 + 0x27B);
        }
    } else {
        var_r4 = 0;
        var_r3_2 = M2C_FIELD(lbl_802CA264, s8 **, 0xC);
loop_33:
        if (var_r3_2 != NULL) {
            temp_r0 = M2C_FIELD(var_r3_2, s32 *, 0x1A0);
            var_r3_2 = M2C_FIELD(var_r3_2, s8 **, 0x184);
            if (temp_r0 & 0x800) {
                var_r4 = 1;
            } else {
                goto loop_33;
            }
        }
        if (var_r4 == 0) {
            if ((m2c_ret = fn_8013FF94(arg0, -0x1000, 0)) != 0) {
                fn_801658DC(m2c_ret, lbl_80274508 + 0x28D);
            }
        } else if ((m2c_ret = fn_8013FF94(arg0, -0x1000, 0)) != 0) {
            fn_801658DC(m2c_ret, lbl_80274508 + 0x1EF);
        }
    }
    if ((s8) lbl_803679F4 == 0) {
        lbl_803679F0 = NULL;
        lbl_803679F4 = 1;
    }
    temp_r3_3 = fn_800AA794();
    if ((temp_r3_3 == NULL) && (lbl_80367110 & 0x400)) {
        fn_8004A1F0();
    }
    var_r3_3 = 0;
    if ((lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20)) {
        var_r3_3 = 1;
    }
    if (((var_r3_3 != 0) || (!(M2C_FIELD(lbl_80367240, s32 *, 4) & 0xF) && (temp_r3_4 = M2C_FIELD(lbl_80367240, s8 **, 0), (((s8) M2C_FIELD(temp_r3_4, u8 *, 2) == 0) != 0)) && ((s8) M2C_FIELD(temp_r3_4, u8 *, 3) == 0))) && (((s8 *) lbl_803679F0 != temp_r3_3) || !(lbl_80367110 & 0x400))) {
        lbl_803679F0 = temp_r3_3;
        if ((temp_r3_3 == NULL) || ((u8) M2C_FIELD(M2C_FIELD(temp_r3_3, s8 **, 0x190), u8 *, 8) == 0)) {
            if (lbl_80367110 & 0x400) {
                fn_8004A1F0();
            }
        } else {
            fn_800AACDC(temp_r3_3);
            fn_8004A224();
        }
    }
    var_r3_4 = 0;
    if ((lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20)) {
        var_r3_4 = 1;
    }
    if (var_r3_4 == 0) {
        temp_r5 = M2C_FIELD(lbl_80367240, s32 *, 4);
        temp_r3_5 = temp_r5 & (M2C_FIELD(lbl_80367240, s32 *, 8) ^ temp_r5);
        if ((temp_r31 != NULL) && (temp_r3_5 & 0x800)) {
            fn_800A8400();
            if (lbl_80367110 & 0x400) {
                fn_8004A1F0();
            }
            fn_8002833C(lbl_802EF4C8, temp_r31);
            M2C_FIELD(lbl_802EF4C8, u8 *, 0xD) = (u8) temp_r28;
            M2C_FIELD(lbl_802EF4C8, u8 *, 0xE) = (u8) temp_r29;
            fn_801475FC(lbl_80274508 + 0x201, 0x64);
            M2C_FIELD(arg0, s8 *, 0x48) = 6;
            fn_8000C070(arg0, 0x11);
            return;
        }
        if (temp_r3_5 & 0x100) {
            if (temp_r31 != NULL) {
                var_r20_2 = 0;
                temp_r3_6 = *(temp_r24 + (temp_r26 + (temp_r25 << 6)));
                temp_cr0_eq_2 = temp_r3_6 == 0;
                if (temp_cr0_eq_2 == 0) {
                    if (temp_cr0_eq_2 == 0) {
                        var_r3_5 = lbl_802B14E4 + ((temp_r3_6 - 1) * 0x280);
                    } else {
                        var_r3_5 = NULL;
                    }
                    if (M2C_FIELD(var_r3_5, s32 *, 0x1A0) & 0x20000) {
                        var_r20_2 = 0;
                    } else {
                        goto block_75;
                    }
                } else {
block_75:
                    var_r19_2 = 0;
loop_80:
                    if (var_r19_2 < (s32) lbl_802EF4E0) {
                        temp_r3_7 = fn_8002F658(&lbl_802EF4E0, var_r19_2);
                        if ((temp_r26 == (s8) M2C_FIELD(temp_r3_7, u8 *, 0)) && (temp_r25 == (s8) M2C_FIELD(temp_r3_7, u8 *, 1))) {
                            var_r20_2 = 1;
                        } else {
                            var_r19_2 += 1;
                            goto loop_80;
                        }
                    }
                }
                if (var_r20_2 == 0) {
                    if (fn_80015648(0, M2C_FIELD(M2C_FIELD(temp_r31, s8 **, 0x190), u8 *, 8)) == 1) {
                        temp_r3_8 = M2C_FIELD(temp_r31, s32 *, 0x1A0);
                        if (!(temp_r3_8 & 0x800)) {
                            M2C_FIELD(temp_r31, s32 *, 0x1A0) = (s32) (temp_r3_8 | 0x800);
                            fn_8002297C(lbl_802CA518);
                            fn_800AACDC(temp_r31);
                            fn_801475FC(lbl_80274508 + 0x211, 0x64);
                        }
                    } else {
                        fn_801475FC(lbl_80274508 + 0x29F, 0x64);
                    }
                } else {
                    goto block_86;
                }
            } else {
block_86:
                if ((temp_r26 != temp_r28) || (temp_r25 != temp_r29)) {
                    var_r20_3 = 0;
                    temp_r3_9 = *(temp_r24 + (temp_r26 + (temp_r25 << 6)));
                    temp_cr0_eq_3 = temp_r3_9 == 0;
                    if (temp_cr0_eq_3 == 0) {
                        if (temp_cr0_eq_3 == 0) {
                            var_r3_6 = lbl_802B14E4 + ((temp_r3_9 - 1) * 0x280);
                        } else {
                            var_r3_6 = NULL;
                        }
                        if (M2C_FIELD(var_r3_6, s32 *, 0x1A0) & 0x20000) {
                            var_r20_3 = 0;
                        } else {
                            goto block_94;
                        }
                    } else {
block_94:
                        var_r19_3 = 0;
loop_99:
                        if (var_r19_3 < (s32) lbl_802EF4E0) {
                            temp_r3_10 = fn_8002F658(&lbl_802EF4E0, var_r19_3);
                            if ((temp_r26 == (s8) M2C_FIELD(temp_r3_10, u8 *, 0)) && (temp_r25 == (s8) M2C_FIELD(temp_r3_10, u8 *, 1))) {
                                var_r20_3 = 1;
                            } else {
                                var_r19_3 += 1;
                                goto loop_99;
                            }
                        }
                    }
                    if (var_r20_3 != 0) {
                        fn_800A6AAC();
                        if (lbl_80367110 & 0x400) {
                            fn_8004A1F0();
                        }
                        temp_r3_11 = *(temp_r24 + temp_r23);
                        if (temp_r3_11 != 0) {
                            var_r18_2 = lbl_802B14E4 + ((temp_r3_11 - 1) * 0x280);
                        } else {
                            var_r18_2 = NULL;
                        }
                        if (var_r18_2 != NULL) {
                            if (arg0 != NULL) {
                                var_r3_7 = fn_8000CAA0(lbl_8028F7B8, arg0);
                            } else {
                                var_r3_7 = fn_8000CAF0(lbl_8028F7B8, 4);
                            }
                            M2C_FIELD(var_r3_7, s8 **, 0x30) = var_r18_2;
                            M2C_FIELD(var_r3_7, s8 *, 0x58) = temp_r26;
                            M2C_FIELD(var_r3_7, s8 *, 0x59) = temp_r25;
                        }
                        if (temp_r31 != NULL) {
                            if (arg0 != NULL) {
                                var_r3_8 = fn_8000CAA0(lbl_8028F7B8, arg0);
                            } else {
                                var_r3_8 = fn_8000CAF0(lbl_8028F7B8, 4);
                            }
                            M2C_FIELD(var_r3_8, s8 **, 0x30) = temp_r31;
                            M2C_FIELD(var_r3_8, s8 *, 0x58) = temp_r28;
                            M2C_FIELD(var_r3_8, s8 *, 0x59) = temp_r29;
                        }
                        fn_801475FC(lbl_80274508 + 0x2AD, 0x64);
                        fn_8000C188(arg0);
                        return;
                    }
                    goto block_147;
                }
                goto block_147;
            }
        } else if (temp_r3_5 & 0x200) {
            if (temp_r31 != NULL) {
                var_r19_4 = 0;
                temp_r3_12 = *(temp_r24 + (temp_r26 + (temp_r25 << 6)));
                temp_cr0_eq_4 = temp_r3_12 == 0;
                if (temp_cr0_eq_4 == 0) {
                    if (temp_cr0_eq_4 == 0) {
                        var_r3_9 = lbl_802B14E4 + ((temp_r3_12 - 1) * 0x280);
                    } else {
                        var_r3_9 = NULL;
                    }
                    if (M2C_FIELD(var_r3_9, s32 *, 0x1A0) & 0x20000) {
                        var_r19_4 = 0;
                    } else {
                        goto block_125;
                    }
                } else {
block_125:
                    var_r18_3 = 0;
loop_130:
                    if (var_r18_3 < (s32) lbl_802EF4E0) {
                        temp_r3_13 = fn_8002F658(&lbl_802EF4E0, var_r18_3);
                        if ((temp_r26 == (s8) M2C_FIELD(temp_r3_13, u8 *, 0)) && (temp_r25 == (s8) M2C_FIELD(temp_r3_13, u8 *, 1))) {
                            var_r19_4 = 1;
                        } else {
                            var_r18_3 += 1;
                            goto loop_130;
                        }
                    }
                }
                if ((var_r19_4 == 0) && (fn_80015648(0, M2C_FIELD(M2C_FIELD(temp_r31, s8 **, 0x190), u8 *, 8)) == 1)) {
                    temp_r3_14 = M2C_FIELD(temp_r31, s32 *, 0x1A0);
                    if (temp_r3_14 & 0x800) {
                        M2C_FIELD(temp_r31, s32 *, 0x1A0) = (s32) (temp_r3_14 & 0xFFFFF7FF);
                        fn_8002297C(lbl_802CA518);
                        fn_800AACDC(temp_r31);
                        fn_801475FC(lbl_80274508 + 0x22C, 0x64);
                    }
                } else {
                    goto block_135;
                }
            } else {
block_135:
                if (temp_r31 == NULL) {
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
                        return;
                    }
                    goto block_143;
                }
block_143:
                if (lbl_80367110 & 0x400) {
                    fn_8004A1F0();
                }
                fn_801475FC(lbl_80274508 + 0x247, 0x64);
                fn_8014CBD8(lbl_80330708, (f32) (s8) M2C_FIELD(lbl_802EF4C8, u8 *, 0xD), (f32) (s8) M2C_FIELD(lbl_802EF4C8, u8 *, 0xE));
                fn_8000C070(arg0, 2);
            }
        } else {
            if (temp_r3_5 & 0x10) {
block_147:
                if (lbl_80367110 & 0x400) {
                    fn_8004A1F0();
                }
                fn_801475FC(lbl_80274508 + 0x247, 0x64);
                fn_8014CBD8(lbl_80330708, (f32) (s8) M2C_FIELD(lbl_802EF4C8, u8 *, 0xD), (f32) (s8) M2C_FIELD(lbl_802EF4C8, u8 *, 0xE));
                fn_8000C070(arg0, 1);
                return;
            }
            if (temp_r3_5 & 0x1000) {
                if (lbl_80367110 & 0x400) {
                    fn_8004A1F0();
                }
                M2C_FIELD(arg0, s8 *, 0x48) = 6;
                fn_8000C070(arg0, 9);
            }
        }
    }
}
