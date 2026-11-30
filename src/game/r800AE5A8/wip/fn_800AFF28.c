/* wip draft (m2c): fn_800AFF28. Not built; compiles with cflags_game but does not match (529/531). */
#include "m2c_prelude.h"

M2C_UNK ARQPostRequest();
M2C_UNK DCInvalidateRange();
M2C_UNK fn_800062EC();
u32 fn_800B49C8();
M2C_UNK fn_800B49E0();
u32 fn_8024C97C(s8 a, s32 b, s32 c, s32 d, s8 e, s8 f, s8 g, s8 h, u8 p, u8 q, u32 flags, s32 data, s32 extra, s16 *coef);
u32 fn_8024CE1C();
M2C_UNK fn_8024CE60();
extern u8 fn_800B0AEC[0x770];
extern u8 fn_800B125C[0x10c];
extern u8 fn_800B16EC[0x34];
extern u8 fn_800B1720[0x404];
extern u8 lbl_80317338[0x26e0];
extern f32 lbl_80369CB4;

#pragma use_lmw_stmw on
void fn_800AFF28(s32 arg0, u32 arg1) {
    s8 *sp1C;
    s32 sp18;
    M2C_UNK *sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    f32 var_f31;
    f32 var_f3;
    s32 temp_r0;
    s32 temp_r25;
    s32 temp_r26_2;
    s32 temp_r26_3;
    s32 temp_r27;
    s32 temp_r27_2;
    s32 temp_r3;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r6;
    s32 temp_r6_3;
    s32 temp_r7_3;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r26;
    s32 var_r26_2;
    s32 var_r27;
    s32 var_r30;
    s32 var_r4;
    s32 var_r5_2;
    u16 temp_r4_2;
    u16 temp_r6_2;
    u16 temp_r8;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r3_2;
    u32 temp_r7;
    u32 temp_r7_2;
    u32 var_ctr_3;
    u32 var_ctr_4;
    u32 var_ctr_5;
    u32 var_ctr_6;
    u32 var_r3;
    u32 var_r4_2;
    u32 var_r5;
    u32 var_r6;
    u8 *temp_r26;
    u8 *var_r5_3;
    u8 *var_r6_2;
    u8 temp_r4;
    s8 *temp_r25_2;
    s8 *temp_r28;
    s8 *temp_r28_2;
    s8 *temp_r5;
    s8 *temp_r5_2;
    s8 *var_r31;

    if (arg0 >= 0) {
        var_r30 = 0;
        var_r31 = M2C_FIELD(lbl_80317338, s8 **, 0xF8);
        if ((((u16) M2C_FIELD(M2C_FIELD(lbl_80317338, s8 **, 0xF8), u16 *, 0) == 0) || ((u32) (M2C_FIELD(M2C_FIELD(lbl_80317338, s8 **, 0xF8), s32 *, 0x2C) + 0x40) != arg1)) && ((temp_r5 = M2C_FIELD(lbl_80317338, s8 **, 0xF8) + 0x13C, var_r30 = 1, var_r31 = temp_r5, (((u16) M2C_FIELD(M2C_FIELD(lbl_80317338, s8 **, 0xF8), u16 *, 0x13C) == 0) != 0)) || ((u32) (M2C_FIELD(temp_r5, s32 *, 0x2C) + 0x40) != arg1)) && ((temp_r5_2 = temp_r5 + 0x13C, var_r30 = 2, var_r31 = temp_r5_2, (((u16) M2C_FIELD(temp_r5, u16 *, 0x13C) == 0) != 0)) || ((u32) (M2C_FIELD(temp_r5_2, s32 *, 0x2C) + 0x40) != arg1))) {
            var_r30 = 3;
        }
        temp_r26 = M2C_FIELD(var_r31, u8 **, 0x54);
        temp_r4 = M2C_FIELD(temp_r26, u8 *, 0);
        M2C_FIELD(var_r31, u16 *, 0x1C) = (u16) M2C_FIELD(temp_r26, u16 *, 2);
        M2C_FIELD(var_r31, u16 *, 0x1E) = (u16) M2C_FIELD(temp_r26, s32 *, 4);
        M2C_FIELD(var_r31, u32 *, 0x20) = (u32) M2C_FIELD(temp_r26, u32 *, 8);
        M2C_FIELD(var_r31, s32 *, 0x24) = (s32) M2C_FIELD(temp_r26, s32 *, 0xC);
        M2C_FIELD(var_r31, u32 *, 0x8C) = (u32) M2C_FIELD(temp_r26, u32 *, 0x10);
        M2C_FIELD(var_r31, u32 *, 0x114) = (u32) M2C_FIELD(temp_r26, u32 *, 0x14);
        M2C_FIELD(var_r31, s32 *, 0x90) = (s32) M2C_FIELD(temp_r26, s32 *, 0x18);
        M2C_FIELD(var_r31, s32 *, 0x118) = (s32) M2C_FIELD(temp_r26, s32 *, 0x1C);
        if ((u32) (M2C_FIELD(var_r31, s32 *, 0x24) + 0x10000) != -1U) {
            M2C_FIELD(var_r31, u16 *, 0) = (u16) (M2C_FIELD(var_r31, u16 *, 0) | 0x200);
        } else {
            M2C_FIELD(var_r31, s32 *, 0x24) = 0;
        }
        switch ((s32) temp_r4) {                    /* irregular */
        case 1:
            break;
        case 0:
            M2C_FIELD(var_r31, u32 *, 0x8C) = (u32) M2C_FIELD(var_r31, u32 *, 0x20);
            M2C_FIELD(var_r31, u32 *, 0x114) = (u32) M2C_FIELD(var_r31, u32 *, 0x20);
            M2C_FIELD(var_r31, s32 *, 0x90) = (s32) M2C_FIELD(var_r31, s32 *, 0x24);
            M2C_FIELD(var_r31, s32 *, 0x118) = (s32) M2C_FIELD(var_r31, s32 *, 0x24);
            M2C_FIELD(var_r31, u16 *, 4) = 0x40U;
            break;
        case 2:
            M2C_FIELD(var_r31, u16 *, 0) = (u16) (M2C_FIELD(var_r31, u16 *, 0) | 0x100);
            fn_800062EC(var_r31 + 0x94, temp_r26 + 0x5C, 0x20);
            if ((u16) M2C_FIELD(var_r31, u16 *, 0x1E) == 2) {
                fn_800062EC(var_r31 + 0x11C, temp_r26 + 0xBC, 0x20);
            }
            M2C_FIELD(var_r31, u16 *, 4) = 0x100U;
            break;
        }
        M2C_FIELD(var_r31, s16 *, 0x78) = 0;
        M2C_FIELD(var_r31, s32 *, 0x70) = 0;
        M2C_FIELD(var_r31, s32 *, 0x60) = 0;
        M2C_FIELD(var_r31, s32 *, 0x64) = 0;
        M2C_FIELD(var_r31, s16 *, 0x80) = 0;
        M2C_FIELD(var_r31, s16 *, 0x82) = 0;
        M2C_FIELD(var_r31, s16 *, 0x84) = 0;
        M2C_FIELD(var_r31, s16 *, 0x86) = 0;
        M2C_FIELD(var_r31, s16 *, 0x88) = 0;
        M2C_FIELD(var_r31, s16 *, 0x100) = 0;
        M2C_FIELD(var_r31, s32 *, 0xF8) = 0;
        M2C_FIELD(var_r31, s32 *, 0xE8) = 0;
        M2C_FIELD(var_r31, s32 *, 0xEC) = 0;
        M2C_FIELD(var_r31, s16 *, 0x108) = 0;
        M2C_FIELD(var_r31, s16 *, 0x10A) = 0;
        M2C_FIELD(var_r31, s16 *, 0x10C) = 0;
        M2C_FIELD(var_r31, s16 *, 0x10E) = 0;
        M2C_FIELD(var_r31, s16 *, 0x110) = 0;
        if (!(M2C_FIELD(var_r31, u16 *, 0) & 0x400)) {
            var_r4 = 0x10000;
            M2C_FIELD(var_r31, s16 *, 0x78) = 1;
            temp_r28 = var_r31 + 0x2C;
            var_r26 = 0x8000;
            temp_r6 = M2C_FIELD(var_r31, s32 *, 0x60);
            temp_r7 = M2C_FIELD(var_r31, u32 *, 0x8C);
            if ((u32) (temp_r6 + 0x8000) > temp_r7) {
                var_r26 = temp_r7 - temp_r6;
            } else {
                var_r5 = 2;
                var_ctr = 4;
loop_25:
                if ((u32) (temp_r6 + var_r4) > temp_r7) {
                    temp_r26_2 = 0x8000 - ((u32) (0x8000 - (temp_r7 - (temp_r6 + ((var_r5 - 1) << 0xF)))) / var_r5);
                    var_r26 = temp_r26_2 + (0x20 - (temp_r26_2 & 0x1F));
                } else {
                    var_r5 += 1;
                    var_r4 += 0x8000;
                    var_ctr -= 1;
                    if (var_ctr != 0) {
                        goto loop_25;
                    }
                }
            }
            temp_r27 = (var_r26 + 0x1F) & 0xFFFFFFE0;
            if (!(M2C_FIELD(var_r31, u16 *, 0) & 0x400)) {
                fn_800B49E0(M2C_FIELD(var_r31, s32 *, 0x2C), M2C_FIELD((temp_r28 + ((1 - M2C_FIELD(temp_r28, u16 *, 0x4C)) * 4)), s32 *, 0x2C), temp_r27, M2C_FIELD(var_r31, u16 *, 4) + temp_r6, fn_800B1720);
            } else {
                temp_r5_3 = M2C_FIELD((lbl_80317338 + (M2C_FIELD(var_r31, u16 *, 2) * 4)), s32 *, 0x134);
                temp_r25 = M2C_FIELD(var_r31, u16 *, 4) + (temp_r6 + temp_r5_3);
                DCInvalidateRange(M2C_FIELD((temp_r28 + ((1 - M2C_FIELD(temp_r28, u16 *, 0x4C)) * 4)), s32 *, 0x2C), 0x8000, temp_r5_3);
                ARQPostRequest(temp_r28 + 4, temp_r28, 1, 0, temp_r25, M2C_FIELD((temp_r28 + ((1 - M2C_FIELD(temp_r28, u16 *, 0x4C)) * 4)), s32 *, 0x2C), temp_r27, fn_800B16EC);
            }
            M2C_FIELD(temp_r28, s32 *, 0x48) = var_r26;
            M2C_FIELD(var_r31, u16 *, 0) = (u16) (M2C_FIELD(var_r31, u16 *, 0) | 0x1000);
            if ((u16) M2C_FIELD(var_r31, u16 *, 0x1E) == 2) {
                var_r5_2 = 0x10000;
                M2C_FIELD(var_r31, s16 *, 0x100) = 1;
                temp_r28_2 = var_r31 + 0xB4;
                var_r27 = 0x8000;
                temp_r3 = M2C_FIELD(var_r31, s32 *, 0xE8);
                temp_r7_2 = M2C_FIELD(var_r31, u32 *, 0x114);
                temp_r0 = temp_r7_2 + (0x20 - (temp_r7_2 & 0x1F));
                if ((u32) (temp_r3 + 0x8000) > temp_r7_2) {
                    var_r27 = temp_r7_2 - temp_r3;
                } else {
                    var_r6 = 2;
                    var_ctr_2 = 4;
loop_35:
                    if ((u32) (temp_r3 + var_r5_2) > temp_r7_2) {
                        temp_r27_2 = 0x8000 - ((u32) (0x8000 - (temp_r7_2 - (temp_r3 + ((var_r6 - 1) << 0xF)))) / var_r6);
                        var_r27 = temp_r27_2 + (0x20 - (temp_r27_2 & 0x1F));
                    } else {
                        var_r6 += 1;
                        var_r5_2 += 0x8000;
                        var_ctr_2 -= 1;
                        if (var_ctr_2 != 0) {
                            goto loop_35;
                        }
                    }
                }
                temp_r26_3 = (var_r27 + 0x1F) & 0xFFFFFFE0;
                if (!(M2C_FIELD(var_r31, u16 *, 0) & 0x400)) {
                    temp_r8 = M2C_FIELD(var_r31, u16 *, 4);
                    fn_800B49E0(M2C_FIELD(var_r31, s32 *, 0xB4), M2C_FIELD((temp_r28_2 + ((1 - M2C_FIELD(temp_r28_2, u16 *, 0x4C)) * 4)), s32 *, 0x2C), temp_r26_3, temp_r8 + (temp_r3 + temp_r0), fn_800B1720, temp_r8);
                } else {
                    temp_r5_4 = (1 - M2C_FIELD(temp_r28_2, u16 *, 0x4C)) * 4;
                    temp_r7_3 = M2C_FIELD((lbl_80317338 + (M2C_FIELD(var_r31, u16 *, 2) * 4)), s32 *, 0x134);
                    temp_r6_2 = M2C_FIELD(var_r31, u16 *, 4);
                    DCInvalidateRange(M2C_FIELD((temp_r28_2 + temp_r5_4), s32 *, 0x2C), 0x8000, temp_r5_4, temp_r6_2, temp_r7_3);
                    ARQPostRequest(temp_r28_2 + 4, temp_r28_2, 1, 0, temp_r6_2 + (temp_r3 + temp_r0 + temp_r7_3), M2C_FIELD((temp_r28_2 + ((1 - M2C_FIELD(temp_r28_2, u16 *, 0x4C)) * 4)), s32 *, 0x2C), temp_r26_3, fn_800B16EC);
                }
                M2C_FIELD(temp_r28_2, s32 *, 0x48) = var_r27;
                M2C_FIELD(var_r31, u16 *, 0) = (u16) (M2C_FIELD(var_r31, u16 *, 0) | 0x2000);
            }
        }
        var_r3 = fn_8024CE1C(0xE00, 0);
        var_r6_2 = M2C_FIELD(var_r31, u8 **, 0x54);
        var_r4_2 = var_r3;
        if (var_r3 != 0) {
            temp_r0_2 = var_r4_2 >> 3U;
            var_ctr_3 = temp_r0_2;
            if (temp_r0_2 != 0) {
                do {
                    M2C_FIELD(var_r6_2, u8 *, 0) = 0;
                    M2C_FIELD(var_r6_2, s8 *, 1) = 0;
                    M2C_FIELD(var_r6_2, s8 *, 2) = 0;
                    M2C_FIELD(var_r6_2, s8 *, 3) = 0;
                    M2C_FIELD(var_r6_2, s8 *, 4) = 0;
                    M2C_FIELD(var_r6_2, s8 *, 5) = 0;
                    M2C_FIELD(var_r6_2, s8 *, 6) = 0;
                    M2C_FIELD(var_r6_2, s8 *, 7) = 0;
                    var_r6_2 += 8;
                    var_ctr_3 -= 1;
                } while (var_ctr_3 != 0);
                var_r4_2 &= 7;
                if (var_r4_2 != 0) {
                    goto block_46;
                }
            } else {
block_46:
                var_ctr_4 = var_r4_2;
                do {
                    *var_r6_2 = 0;
                    var_r6_2 += 1;
                    var_ctr_4 -= 1;
                } while (var_ctr_4 != 0);
            }
        }
        if ((u16) M2C_FIELD(var_r31, u16 *, 0x1E) == 2) {
            var_r5_3 = M2C_FIELD(var_r31, u8 **, 0xDC);
            if (var_r3 != 0) {
                temp_r0_3 = var_r3 >> 3U;
                var_ctr_5 = temp_r0_3;
                if (temp_r0_3 != 0) {
                    do {
                        M2C_FIELD(var_r5_3, u8 *, 0) = 0;
                        M2C_FIELD(var_r5_3, s8 *, 1) = 0;
                        M2C_FIELD(var_r5_3, s8 *, 2) = 0;
                        M2C_FIELD(var_r5_3, s8 *, 3) = 0;
                        M2C_FIELD(var_r5_3, s8 *, 4) = 0;
                        M2C_FIELD(var_r5_3, s8 *, 5) = 0;
                        M2C_FIELD(var_r5_3, s8 *, 6) = 0;
                        M2C_FIELD(var_r5_3, s8 *, 7) = 0;
                        var_r5_3 += 8;
                        var_ctr_5 -= 1;
                    } while (var_ctr_5 != 0);
                    var_r3 &= 7;
                    if (var_r3 != 0) {
                        goto block_53;
                    }
                } else {
block_53:
                    var_ctr_6 = var_r3;
                    do {
                        *var_r5_3 = 0;
                        var_r5_3 += 1;
                        var_ctr_6 -= 1;
                    } while (var_ctr_6 != 0);
                }
            }
        }
        {
            s8 pan = 0;
            if ((u16) M2C_FIELD(var_r31, u16 *, 0x1E) == 1) {
                pan = 0x40;
            }
            if (!(M2C_FIELD(var_r31, u16 *, 0) & 0x100)) {
                M2C_FIELD(var_r31, s32 *, 0x50) = fn_8024C97C(0xFF, M2C_FIELD(var_r31, s32 *, 0x54), 0xE00, M2C_FIELD(var_r31, u16 *, 0x1C), 0, pan, 0, 0, 0, 0, 0x10000, (s32) fn_800B0AEC, var_r30, NULL);
                if ((u16) M2C_FIELD(var_r31, u16 *, 0x1E) == 2) {
                    M2C_FIELD(var_r31, s32 *, 0xD8) = fn_8024C97C(0xFF, M2C_FIELD(var_r31, s32 *, 0xDC), 0xE00, M2C_FIELD(var_r31, u16 *, 0x1C), 0, 0x7F, 0, 0, 0, 0, 0x10000, (s32) fn_800B0AEC, var_r30 | 0x100, NULL);
                }
                M2C_FIELD(var_r31, u16 *, 0) = (u16) (M2C_FIELD(var_r31, u16 *, 0) | 8);
            } else {
                M2C_FIELD(var_r31, s32 *, 0x50) = fn_8024C97C(0xFF, M2C_FIELD(var_r31, s32 *, 0x54), 0xE00, M2C_FIELD(var_r31, u16 *, 0x1C), 0, pan, 0, 0, 0, 0, 0x10001, (s32) fn_800B0AEC, var_r30, (s16 *) (var_r31 + 0x94));
                if ((u16) M2C_FIELD(var_r31, u16 *, 0x1E) == 2) {
                    M2C_FIELD(var_r31, s32 *, 0xD8) = fn_8024C97C(0xFF, M2C_FIELD(var_r31, s32 *, 0xDC), 0xE00, M2C_FIELD(var_r31, u16 *, 0x1C), 0, 0x7F, 0, 0, 0, 0, 0x10001, (s32) fn_800B0AEC, var_r30 | 0x100, (s16 *) (var_r31 + 0x11C));
                }
            }
        }
        temp_r4_2 = M2C_FIELD(var_r31, u16 *, 6);
        temp_r25_2 = M2C_FIELD(lbl_80317338, s8 **, 0xF8) + (var_r30 * 0x13C);
        if ((u16) M2C_FIELD(temp_r25_2, u16 *, 0) != 0) {
            M2C_FIELD(temp_r25_2, s16 *, 6) = (s16) (u8) temp_r4_2;
            if (M2C_FIELD(temp_r25_2, u16 *, 0) & 8) {
                if ((u16) M2C_FIELD(temp_r25_2, u16 *, 0x1E) == 1) {
                    fn_8024CE60(M2C_FIELD(temp_r25_2, s32 *, 0x50), (s32) M2C_FIELD(temp_r25_2, f32 *, 0x10), (u8) temp_r4_2, (u8) M2C_FIELD(temp_r25_2, u16 *, 8), 0U);
                } else {
                    var_f3 = M2C_FIELD(temp_r25_2, f32 *, 0x10);
                    var_f31 = var_f3;
                    if ((u8) temp_r4_2 < 0x40U) {
                        var_f31 = ((f32) (u8) temp_r4_2 * var_f3) / lbl_80369CB4;
                    }
                    if (((u32) ((u8) temp_r4_2 - 0x40) >> 0x1FU) == 0) {
                        var_f3 = ((f32) (0x7F - (u8) temp_r4_2) * var_f3) / lbl_80369CB4;
                    }
                    fn_8024CE60(M2C_FIELD(temp_r25_2, s32 *, 0x50), (s32) var_f3, 0U, (u8) M2C_FIELD(temp_r25_2, u16 *, 8), 0);
                    fn_8024CE60(M2C_FIELD(temp_r25_2, s32 *, 0xD8), (s32) var_f31, 0x7FU, (u8) M2C_FIELD(temp_r25_2, u16 *, 8), 0);
                }
            }
        }
        M2C_FIELD(var_r31, f32 *, 0x18) = (f32) M2C_FIELD(var_r31, f32 *, 0xC);
        M2C_FIELD(var_r31, u16 *, 0) = (u16) (M2C_FIELD(var_r31, u16 *, 0) | 0x10);
        if (M2C_FIELD(var_r31, u16 *, 0) & 0x400) {
            temp_r3_2 = fn_800B49C8(M2C_FIELD(var_r31, s32 *, 0x2C));
            temp_r6_3 = M2C_FIELD(var_r31, s32 *, 0x60);
            var_r26_2 = 0x8000;
            if ((u32) (temp_r6_3 + 0x8000) >= temp_r3_2) {
                var_r26_2 = temp_r3_2 - temp_r6_3;
            }
            fn_800B49E0(M2C_FIELD(var_r31, s32 *, 0x2C), M2C_FIELD(var_r31, s32 *, 0x58), (var_r26_2 + 0x1F) & 0xFFFFFFE0, temp_r6_3, fn_800B125C);
            M2C_FIELD(var_r31, s32 *, 0x74) = var_r26_2;
        }
    }
}
