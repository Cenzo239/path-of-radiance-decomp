/* wip draft (m2c with jump tables; compile errors fixed by repair_draft.py where needed): fn_8011E4B8. Not built; compiles with cflags_game but does not match (700/819). */
#include "m2c_prelude.h"

M2C_UNK fn_8000C070();
M2C_UNK fn_8000C5B8();
s32 fn_80010710();
s32 fn_80049DA4();
M2C_UNK fn_800790D4();
M2C_UNK fn_80079198();
M2C_UNK fn_800791F0();
M2C_UNK fn_8007AD6C();
M2C_UNK fn_8008A290();
s32 fn_801090C0(s8 *arg0);
u32 fn_80109180();
u8 fn_80109B24();
M2C_UNK fn_80109C1C();
M2C_UNK fn_80109C80();
s32 fn_8011F184(void *, u8 **);
M2C_UNK fn_8011FB58();
u8 fn_8011FFE0();
M2C_UNK fn_80120DD4();
M2C_UNK fn_80120F94();
M2C_UNK fn_80120FE8();
M2C_UNK fn_80121D60();
M2C_UNK fn_801220B8();
M2C_UNK fn_80122114();
M2C_UNK fn_80122170();
M2C_UNK fn_80122238();
M2C_UNK fn_801222A4();
M2C_UNK fn_80122450();
M2C_UNK fn_801225D4();
M2C_UNK fn_801229F8();
M2C_UNK fn_80122A2C();
s8 * fn_8014D8FC();
s32 strcmp();
extern u8 lbl_80274BB0[0x1d];
extern u8 lbl_8032BDE8[0x401c];
extern u8 lbl_8032FE24;
extern u8 lbl_80330708[0x578];
extern s32 lbl_80367110;
extern u16 lbl_80367A58;
extern u32 lbl_80367A5C;

#pragma use_lmw_stmw on
s32 fn_8011E4B8(s8 *arg0, u8 **arg1) {
    s32 temp_r29;
    s32 temp_r3;
    s32 var_r27;
    s32 var_r27_2;
    s32 var_r27_3;
    s32 var_r27_4;
    s32 var_r27_5;
    s32 var_r29;
    s8 var_r28_3;
    s8 var_r3;
    u8 *temp_r3_10;
    u8 *temp_r3_11;
    u8 *temp_r3_12;
    u8 *temp_r3_14;
    u8 *temp_r3_15;
    u8 *temp_r3_16;
    u8 *temp_r3_17;
    u8 *temp_r3_18;
    u8 *temp_r3_19;
    u8 *temp_r3_20;
    u8 *temp_r3_5;
    u8 *temp_r3_8;
    u8 *temp_r4;
    u8 *temp_r4_15;
    u8 *temp_r4_16;
    u8 *temp_r4_7;
    u8 *temp_r4_8;
    u8 *temp_r4_9;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r5_7;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *var_r27_6;
    u8 *var_r4_2;
    u8 *var_r5;
    u8 *var_r5_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r3_2;
    u8 temp_r3_4;
    u8 temp_r3_6;
    u8 temp_r3_7;
    u8 temp_r4_14;
    u8 temp_r4_6;
    u8 temp_r5_3;
    u8 temp_r5_4;
    u8 temp_r6;
    u8 var_r0;
    u8 var_r3_2;
    u8 var_r4;
    s8 *temp_r3_13;
    s8 *temp_r3_3;
    s8 *temp_r3_9;
    s8 *temp_r4_10;
    s8 *temp_r4_11;
    s8 *temp_r4_12;
    s8 *temp_r4_13;
    s8 *temp_r4_2;
    s8 *temp_r4_3;
    s8 *temp_r4_4;
    s8 *temp_r4_5;
    s8 *var_r28;
    s8 *var_r28_2;
    s8 *var_r28_4;
    s8 *var_r28_5;
    s8 *var_r28_6;
    s8 *var_r28_7;

    temp_r5 = *arg1;
    temp_r6 = *temp_r5;
    switch ((s8) temp_r6) {                         /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        lbl_80367A58 |= 0x20;
        return 0;
    case 10:                                        /* switch 1 */
        fn_801220B8(lbl_8032BDE8);
        fn_801229F8(M2C_FIELD(arg0, s8 **, 0x44));
        *arg1 += 1;
        return 1;
    case 35:                                        /* switch 1 */
        temp_r3_2 = M2C_FIELD(arg0, u8 *, 0x5E);
        if ((s8) temp_r3_2 < 0) {
            var_r3 = -1;
        } else {
            temp_r4_2 = M2C_FIELD(arg0, s8 **, 0x48);
            if ((temp_r4_2 != NULL) && ((s8) M2C_FIELD(temp_r4_2, u8 *, 0x43) == (s8) temp_r3_2)) {
                var_r3 = 0;
            } else {
                temp_r4_3 = M2C_FIELD(arg0, s8 **, 0x4C);
                if ((temp_r4_3 != NULL) && ((s8) M2C_FIELD(temp_r4_3, u8 *, 0x43) == (s8) temp_r3_2)) {
                    var_r3 = 1;
                } else {
                    temp_r4_4 = M2C_FIELD(arg0, s8 **, 0x50);
                    if ((temp_r4_4 != NULL) && ((s8) M2C_FIELD(temp_r4_4, u8 *, 0x43) == (s8) temp_r3_2)) {
                        var_r3 = 2;
                    } else {
                        temp_r4_5 = M2C_FIELD(arg0, s8 **, 0x54);
                        if ((temp_r4_5 != NULL) && ((s8) M2C_FIELD(temp_r4_5, u8 *, 0x43) == (s8) temp_r3_2)) {
                            var_r3 = 3;
                        } else {
                            var_r3 = -1;
                        }
                    }
                }
            }
        }
        if (var_r3 < 0) {
            var_r28 = NULL;
        } else {
            var_r28 = M2C_FIELD((arg0 + (var_r3 * 4)), s8 **, 0x48);
        }
        if (var_r28 != NULL) {
            fn_80121D60(lbl_8032BDE8, *M2C_FIELD(var_r28, s8 ***, 0x34));
            if ((u8) M2C_FIELD(arg0, u8 *, 0x67) == 0) {
                M2C_FIELD(arg0, u8 *, 0x67) = 1U;
                fn_80120FE8(*M2C_FIELD(var_r28, s8 ***, 0x34), (s32) M2C_FIELD(var_r28, f32 *, 0x38), (s32) M2C_FIELD(var_r28, f32 *, 0x3C), arg0);
                temp_r4_6 = M2C_FIELD(arg0, u8 *, 0x5E);
                if ((s8) M2C_FIELD(arg0, u8 *, 0x65) != (s8) temp_r4_6) {
                    M2C_FIELD(arg0, u8 *, 0x65) = temp_r4_6;
                    var_r28_2 = arg0;
                    var_r29 = 0;
                    do {
                        temp_r3_3 = M2C_FIELD(var_r28_2, s8 **, 0x48);
                        if (temp_r3_3 != NULL) {
                            if ((s8) M2C_FIELD(temp_r3_3, u8 *, 0x43) == (s8) M2C_FIELD(arg0, u8 *, 0x5E)) {
                                if (((u32) M2C_FIELD(arg0, u32 *, 0x58) != 0U) && (fn_80109B24(M2C_FIELD(arg0, u32 *, 0x58)) != 0) && (fn_80109B24(M2C_FIELD(arg0, u32 *, 0x58)) != 0xFF)) {
                                    var_r4 = fn_80109B24(M2C_FIELD(arg0, u32 *, 0x58));
                                } else {
                                    var_r4 = 0xFF;
                                }
                                fn_80120DD4(M2C_FIELD(var_r28_2, s8 **, 0x48), var_r4);
                            } else {
                                if (((u32) M2C_FIELD(arg0, u32 *, 0x58) != 0U) && (fn_80109B24(M2C_FIELD(arg0, u32 *, 0x58)) != 0) && (fn_80109B24(M2C_FIELD(arg0, u32 *, 0x58)) != 0xFF)) {
                                    var_r3_2 = fn_80109B24(M2C_FIELD(arg0, u32 *, 0x58));
                                } else {
                                    var_r3_2 = 0xFF;
                                }
                                fn_80120DD4(M2C_FIELD(var_r28_2, s8 **, 0x48), (u8) (var_r3_2 - 0x4D));
                            }
                        }
                        var_r29 += 1;
                        var_r28_2 += 4;
                    } while (var_r29 < 4);
                }
            }
        }
        temp_r29 = fn_80010710(*arg1);
        var_r27 = 0;
        while (var_r27 < temp_r29) {
            fn_80122114(lbl_8032BDE8, M2C_FIELD(*arg1, u8 *, 0));
            temp_r4_7 = *arg1;
            *arg1 = temp_r4_7 + 1;
            fn_80122A2C(M2C_FIELD(arg0, s8 **, 0x44), M2C_FIELD(temp_r4_7, u8 *, 0));
            var_r27 += 1;
        }
        return 1;
    case 36:                                        /* switch 1 */
        *arg1 = temp_r5 + 1;
        temp_r5_2 = *arg1;
        *arg1 = temp_r5_2 + 1;
        temp_r0 = M2C_FIELD(temp_r5_2, u8 *, 0);
        switch ((s8) temp_r0) {                     /* switch 2 */
        case 0x4B:                                  /* switch 2 */
            M2C_FIELD(arg0, s8 *, 0x60) = 0;
            fn_80122450(M2C_FIELD(arg0, s8 **, 0x44), arg0, (u8) ((s8) M2C_FIELD(*arg1, u8 *, 1) == 0x50));
            return 2;
        case 0x50:                                  /* switch 2 */
block_51:
            fn_801220B8(lbl_8032BDE8);
            if ((s8 *) M2C_FIELD(arg0, s8 **, 0x44) != NULL) {
                fn_801225D4(M2C_FIELD(arg0, s8 **, 0x44), arg0);
            }
            return 2;
        case 0x63:                                  /* switch 2 */
            temp_r4_8 = *arg1;
            *arg1 = temp_r4_8 + 1;
            temp_r5_3 = M2C_FIELD(temp_r4_8, u8 *, 0) - 0x30;
            *arg1 -= 3;
            fn_8011FFE0(temp_r5_3, temp_r5_3);
            *arg1 += 3;
            temp_r3_4 = M2C_FIELD(arg0, u8 *, 0x5E);
            if ((s8) temp_r3_4 != (s32) temp_r5_3) {
                M2C_FIELD(arg0, u8 *, 0x65) = temp_r3_4;
                M2C_FIELD(arg0, u8 *, 0x5E) = temp_r5_3;
                fn_80120F94();
            }
            var_r5 = &lbl_8032FE24;
            while ((s32) M2C_FIELD(*arg1, u8 *, 0) != 0x7C) {
                temp_r3_5 = *arg1;
                *arg1 = temp_r3_5 + 1;
                *var_r5 = M2C_FIELD(temp_r3_5, u8 *, 0);
                var_r5 += 1;
            }
            *var_r5 = 0;
            temp_r7 = *arg1;
            *arg1 = temp_r7 + 1;
            fn_8011FB58(arg0, fn_80049DA4(lbl_80274BB0 + 0x6F, &lbl_8032FE24, 0, lbl_80274BB0, temp_r7));
            return 2;
        case 0x64:                                  /* switch 2 */
            temp_r4_9 = *arg1;
            *arg1 = temp_r4_9 + 1;
            temp_r5_4 = M2C_FIELD(temp_r4_9, u8 *, 0) - 0x30;
            *arg1 -= 3;
            fn_8011FFE0(temp_r5_4, temp_r5_4);
            *arg1 += 3;
            temp_r3_6 = M2C_FIELD(arg0, u8 *, 0x5E);
            if ((s8) temp_r3_6 == (s32) temp_r5_4) {
                var_r0 = 0;
            } else {
                M2C_FIELD(arg0, u8 *, 0x65) = temp_r3_6;
                M2C_FIELD(arg0, u8 *, 0x5E) = temp_r5_4;
                fn_80120F94();
                var_r0 = 1;
            }
            if (var_r0 == 0) {
                fn_80120F94();
            }
            if (!(lbl_80367110 & 3)) {
                fn_80122238(M2C_FIELD(arg0, s8 **, 0x44), arg0);
            }
            temp_r3_7 = M2C_FIELD(arg0, u8 *, 0x5E);
            if ((s8) temp_r3_7 < 0) {
                var_r28_3 = -1;
            } else {
                temp_r4_10 = M2C_FIELD(arg0, s8 **, 0x48);
                if ((temp_r4_10 != NULL) && ((s8) M2C_FIELD(temp_r4_10, u8 *, 0x43) == (s8) temp_r3_7)) {
                    var_r28_3 = 0;
                } else {
                    temp_r4_11 = M2C_FIELD(arg0, s8 **, 0x4C);
                    if ((temp_r4_11 != NULL) && ((s8) M2C_FIELD(temp_r4_11, u8 *, 0x43) == (s8) temp_r3_7)) {
                        var_r28_3 = 1;
                    } else {
                        temp_r4_12 = M2C_FIELD(arg0, s8 **, 0x50);
                        if ((temp_r4_12 != NULL) && ((s8) M2C_FIELD(temp_r4_12, u8 *, 0x43) == (s8) temp_r3_7)) {
                            var_r28_3 = 2;
                        } else {
                            temp_r4_13 = M2C_FIELD(arg0, s8 **, 0x54);
                            if ((temp_r4_13 != NULL) && ((s8) M2C_FIELD(temp_r4_13, u8 *, 0x43) == (s8) temp_r3_7)) {
                                var_r28_3 = 3;
                            } else {
                                var_r28_3 = -1;
                            }
                        }
                    }
                }
            }
            if (lbl_80367110 & 3) {
                fn_8007AD6C(M2C_FIELD((arg0 + (var_r28_3 * 4)), s32 *, 0x48));
            } else {
                fn_800790D4(M2C_FIELD((arg0 + (var_r28_3 * 4)), s32 *, 0x48), arg0);
            }
            M2C_FIELD((arg0 + (var_r28_3 * 4)), s32 *, 0x48) = 0;
            M2C_FIELD(arg0, u8 *, 0x5E) = -1U;
            return 2;
        case 0x73:                                  /* switch 2 */
            temp_r3_8 = *arg1;
            *arg1 = temp_r3_8 + 1;
            temp_r4_14 = M2C_FIELD(arg0, u8 *, 0x5E);
            temp_r0_2 = M2C_FIELD(temp_r3_8, u8 *, 0) - 0x30;
            if ((s8) temp_r4_14 != (s32) temp_r0_2) {
                M2C_FIELD(arg0, u8 *, 0x65) = temp_r4_14;
                M2C_FIELD(arg0, u8 *, 0x5E) = temp_r0_2;
                fn_80120F94();
            }
            temp_r3_9 = M2C_FIELD((arg0 + (temp_r0_2 * 4)), s8 **, 0x34);
            if ((temp_r3_9 != NULL) && ((u8) M2C_FIELD(temp_r3_9, u8 *, 0x68) != 0)) {
                temp_r5_5 = *arg1;
                *arg1 = temp_r5_5 - 3;
                fn_8011FFE0((u8) arg0, temp_r0_2, temp_r5_5);
                *arg1 += 3;
                goto block_51;
            }
            return 1;
        case 0x57:                                  /* switch 2 */
            temp_r3_10 = *arg1;
            temp_r0_3 = M2C_FIELD(temp_r3_10, u8 *, 0);
            switch ((s8) temp_r0_3) {               /* switch 3; irregular */
            case 0x44:                              /* switch 3 */
                *arg1 = temp_r3_10 + 1;
                if (!(lbl_80367110 & 3)) {
                    fn_80122238(M2C_FIELD(arg0, s8 **, 0x44), arg0);
                    fn_80120F94();
                }
                return 2;
            case 0x2D:                              /* switch 3 */
                *arg1 = temp_r3_10 + 1;
                if (!(lbl_80367110 & 3)) {
                    if ((u32) lbl_80367A5C != 0U) {
                        fn_80109C1C(fn_801090C0((s8 *)lbl_80367A5C), 8);
                    }
                    var_r27_2 = 0;
                    var_r28_4 = arg0;
                    do {
                        if ((u32) M2C_FIELD(var_r28_4, u32 *, 0x34) != 0U) {
                            fn_80122238(M2C_FIELD(var_r28_4, u32 *, 0x34), arg0);
                        }
                        var_r27_2 += 1;
                        var_r28_4 += 4;
                    } while (var_r27_2 < 4);
                    var_r27_3 = 0;
                    var_r28_5 = arg0;
                    do {
                        if ((u32) M2C_FIELD(var_r28_5, u32 *, 0x48) != 0U) {
                            fn_80079198(M2C_FIELD(var_r28_5, u32 *, 0x48), arg0);
                        }
                        var_r27_3 += 1;
                        var_r28_5 += 4;
                    } while (var_r27_3 < 4);
                }
                return 2;
            case 0x2B:                              /* switch 3 */
                *arg1 = temp_r3_10 + 1;
                if (!(lbl_80367110 & 3)) {
                    if ((u32) lbl_80367A5C != 0U) {
                        fn_80109C80(fn_801090C0((s8 *)lbl_80367A5C), 8);
                    }
                    var_r27_4 = 0;
                    var_r28_6 = arg0;
                    do {
                        if ((u32) M2C_FIELD(var_r28_6, u32 *, 0x34) != 0U) {
                            fn_801222A4(M2C_FIELD(var_r28_6, u32 *, 0x34), arg0);
                        }
                        var_r27_4 += 1;
                        var_r28_6 += 4;
                    } while (var_r27_4 < 4);
                    var_r27_5 = 0;
                    var_r28_7 = arg0;
                    do {
                        if ((u32) M2C_FIELD(var_r28_7, u32 *, 0x48) != 0U) {
                            fn_800791F0(M2C_FIELD(var_r28_7, u32 *, 0x48), arg0);
                        }
                        var_r27_5 += 1;
                        var_r28_7 += 4;
                    } while (var_r27_5 < 4);
                }
                return 2;
            default:                                /* switch 3 */
                temp_r4 = *arg1;
                *arg1 = temp_r4 + 1;
                return (fn_8011FFE0((u8) arg0, (u8) (M2C_FIELD(temp_r4, u8 *, 0) - 0x30)) != 0) + 1;
            }
            break;
        case 0x77:                                  /* switch 2 */
            M2C_FIELD(arg0, s8 *, 0x60) = 0;
            temp_r5_6 = *arg1;
            *arg1 = temp_r5_6 + 1;
            fn_80122170(M2C_FIELD(arg0, s8 **, 0x44), arg0, 1 << ((s8) M2C_FIELD(temp_r5_6, u8 *, 0) - 0x30), 1);
            temp_r3 = lbl_80367A58 & 0x200;
            return ((s32) (-temp_r3 | temp_r3) >> 0x1F) + 2;
        case 0x59:                                  /* switch 2 */
            return 2;
        case 0x46:                                  /* switch 2 */
            return fn_8011F184(arg0, arg1);
        case 0x52:                                  /* switch 2 */
            var_r5_2 = &lbl_8032FE24;
            while ((s32) M2C_FIELD(*arg1, u8 *, 0) != 0x7C) {
                temp_r3_11 = *arg1;
                *arg1 = temp_r3_11 + 1;
                *var_r5_2 = M2C_FIELD(temp_r3_11, u8 *, 0);
                var_r5_2 += 1;
            }
            *var_r5_2 = 0;
            temp_r7_2 = *arg1;
            *arg1 = temp_r7_2 + 1;
            fn_80109180(fn_80049DA4(lbl_80274BB0 + 0x74, &lbl_8032FE24, 0, lbl_80274BB0, temp_r7_2), arg0);
            if (((u8) M2C_FIELD(arg0, u8 *, 0x63) != 0) && !(lbl_80367110 & 3)) {
                fn_8000C070(arg0, 0);
                return 2;
            }
            return 1;
        case 0x3C:                                  /* switch 2 */
            fn_8008A290(M2C_FIELD(arg0, u8 *, 0x64), M2C_FIELD(arg0, s16 *, 0x68));
            return 1;
        case 0x3E:                                  /* switch 2 */
            fn_8008A290(3U, M2C_FIELD(arg0, s16 *, 0x68));
            return 1;
        case 0x42:                                  /* switch 2 */
            var_r4_2 = &lbl_8032FE24;
            while ((s32) M2C_FIELD(*arg1, u8 *, 0) != 0x7C) {
                temp_r3_12 = *arg1;
                *arg1 = temp_r3_12 + 1;
                *var_r4_2 = M2C_FIELD(temp_r3_12, u8 *, 0);
                var_r4_2 += 1;
            }
            *var_r4_2 = 0;
            temp_r5_7 = *arg1;
            var_r27_6 = &lbl_8032FE24;
            *arg1 = temp_r5_7 + 1;
            if (strcmp(&lbl_8032FE24, lbl_80274BB0 + 0x79, temp_r5_7) == 0) {
                var_r27_6 = lbl_80274BB0 + 0x82;
                temp_r3_13 = fn_8014D8FC(lbl_80330708, lbl_80274BB0);
                if (temp_r3_13 != NULL) {
                    var_r27_6 = (unsigned char *)(M2C_FIELD(temp_r3_13, s32 *, 0x50) + 4);
                }
            }
            if (!(lbl_80367110 & 3)) {
                M2C_FIELD(arg0, u32 *, 0x58) = fn_80109180(fn_80049DA4(lbl_80274BB0 + 0x74, var_r27_6, 0), arg0);
            }
            return 1;
        case 0x55:                                  /* switch 2 */
            if ((u32) M2C_FIELD(arg0, u32 *, 0x18) == 0U) {
                *arg1 += 1;
                return 1;
            }
            temp_r0_4 = M2C_FIELD(*arg1, u8 *, 0);
            switch ((s8) temp_r0_4) {               /* switch 4; irregular */
            case 0x62:                              /* switch 4 */
                lbl_80367A58 |= 0x100;
                /* fallthrough */
            case 0x42:                              /* switch 4 */
                temp_r4_15 = *arg1;
                *arg1 = temp_r4_15 + 1;
                fn_8000C5B8(arg0, temp_r4_15);
                return 1;
            }
            break;
        case 0x48:                                  /* switch 2 */
            M2C_FIELD(arg0, s8 *, 0x60) = 0;
            *arg1 -= 2;
            lbl_80367A58 |= 0x30;
            return 2;
        case 0x44:                                  /* switch 2 */
            temp_r3_14 = *arg1;
            if ((s32) M2C_FIELD(temp_r3_14, u8 *, 0) == 0x43) {
                *arg1 = temp_r3_14 + 1;
                lbl_80367A58 |= 8;
                return 1;
            }
        default:                                    /* switch 2 */
            return 3;
        case 0x53:                                  /* switch 2 */
            temp_r3_15 = *arg1;
            temp_r0_5 = M2C_FIELD(temp_r3_15, u8 *, 0);
            if ((s8) temp_r0_5 == 0x44) {
                *arg1 = temp_r3_15 + 1;
                lbl_80367A58 |= 8;
                return 1;
            }
            if ((s8) temp_r0_5 == 0x45) {
                *arg1 = temp_r3_15 + 1;
                lbl_80367A58 &= 0xFFFFFFF7;
                return 1;
            }
        case 0x4E:                                  /* switch 2 */
            temp_r3_16 = *arg1;
            if ((s32) M2C_FIELD(temp_r3_16, u8 *, 0) == 0x44) {
                *arg1 = temp_r3_16 + 1;
                lbl_80367A58 ^= 0x40;
                return 1;
            }
            fn_801220B8(lbl_8032BDE8);
            fn_801229F8(M2C_FIELD(arg0, s8 **, 0x44));
            return 1;
        case 0x4D:                                  /* switch 2 */
            temp_r0_6 = M2C_FIELD(*arg1, u8 *, 0);
            switch ((s8) temp_r0_6) {               /* switch 5; irregular */
            case 0x43:                              /* switch 5 */
                M2C_FIELD(arg0, s8 *, 0x62) = 0;
                *arg1 += 1;
                break;
            case 0x44:                              /* switch 5 */
                M2C_FIELD(arg0, s8 *, 0x62) = 1;
                *arg1 += 1;
                break;
            }
            return 1;
        case 0x4F:                                  /* switch 2 */
            temp_r4_16 = *arg1;
            *arg1 = temp_r4_16 + 1;
            M2C_FIELD(arg0, s8 *, 0x66) = (s8) (M2C_FIELD(temp_r4_16, u8 *, 0) - 0x30);
            return 1;
        case 0x3D:                                  /* switch 2 */
            temp_r3_17 = *arg1;
            *arg1 = temp_r3_17 + 1;
            M2C_FIELD(arg0, s16 *, 0x68) = (s16) (((s8) M2C_FIELD(temp_r3_17, u8 *, 0) - 0x30) * 0x3E8);
            temp_r3_18 = *arg1;
            *arg1 = temp_r3_18 + 1;
            M2C_FIELD(arg0, s16 *, 0x68) = (s16) (M2C_FIELD(arg0, s16 *, 0x68) + (((s8) M2C_FIELD(temp_r3_18, u8 *, 0) - 0x30) * 0x64));
            temp_r3_19 = *arg1;
            *arg1 = temp_r3_19 + 1;
            M2C_FIELD(arg0, s16 *, 0x68) = (s16) (M2C_FIELD(arg0, s16 *, 0x68) + (((s8) M2C_FIELD(temp_r3_19, u8 *, 0) - 0x30) * 0xA));
            temp_r3_20 = *arg1;
            *arg1 = temp_r3_20 + 1;
            M2C_FIELD(arg0, s16 *, 0x68) = (s16) (((s8) M2C_FIELD(temp_r3_20, u8 *, 0) + M2C_FIELD(arg0, s16 *, 0x68)) - 0x30);
            if ((s16) M2C_FIELD(arg0, s16 *, 0x68) == 0x270F) {
                M2C_FIELD(arg0, s16 *, 0x68) = 0x10B;
            }
            return 1;
        case 0x47:                                  /* switch 2 */
            fn_80121D60(lbl_8032BDE8, lbl_80274BB0 + 0x8E);
            return 1;
        }
        break;
    default:                                        /* switch 1 */
        return 3;
    }
}
