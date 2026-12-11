#include "m2c_prelude.h"

/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_80018594. Not built; compiles with cflags_game but does not match (135/136). */

void fn_80018594(s8 *arg0) {
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_4;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 var_r11;
    s32 var_r11_2;
    s32 var_r29;
    s32 var_r29_2;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r7;
    s32 var_r8;
    u8 *temp_r5_3;
    u8 temp_r6_3;
    s8 *temp_r10;
    s8 *temp_r10_2;
    s8 *temp_r12;
    s8 *temp_r12_2;
    s8 *temp_r4;
    s8 *temp_r4_2;

    var_r29 = 0;
    M2C_FIELD(arg0, s8 *, 0x45) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s8 *, 0x46) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x47) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    while (var_r29 < (s32) M2C_FIELD(arg0, u8 *, 0x44)) {
        var_r30 = 0;
        var_r11 = 0;
        while (var_r30 < (s32) ((M2C_FIELD(arg0, u8 *, 0x44) - 1) - var_r29)) {
            temp_r5 = M2C_FIELD(arg0, s32 *, 0x40);
            temp_r12 = (signed char *)(temp_r5 + var_r11);
            temp_r9 = M2C_FIELD(temp_r12, s32 *, 4);
            if (temp_r9 > (s32) M2C_FIELD(temp_r12, s32 *, 0x18)) {
                temp_r31 = (var_r30 + 1) * 0x14;
                temp_r8 = M2C_FIELD(temp_r12, s32 *, 8);
                temp_r7 = M2C_FIELD(temp_r12, s32 *, 0xC);
                temp_r6 = M2C_FIELD(temp_r12, s32 *, 0x10);
                temp_r10 = (signed char *)(temp_r5 + temp_r31);
                sp1C = M2C_FIELD(temp_r12, s32 *, 0);
                M2C_FIELD(temp_r12, s32 *, 0) = (u8) M2C_FIELD(temp_r10, u8 *, 0);
                sp20 = temp_r9;
                M2C_FIELD(temp_r12, s32 *, 4) = (s32) M2C_FIELD(temp_r10, s32 *, 4);
                sp24 = temp_r8;
                M2C_FIELD(temp_r12, s32 *, 8) = (s32) M2C_FIELD(temp_r10, s32 *, 8);
                M2C_FIELD(temp_r12, s32 *, 0xC) = (s32) M2C_FIELD(temp_r10, s32 *, 0xC);
                sp28 = temp_r7;
                M2C_FIELD(temp_r12, s32 *, 0x10) = (s32) M2C_FIELD(temp_r10, s32 *, 0x10);
                sp2C = temp_r6;
                temp_r4 = (signed char *)(M2C_FIELD(arg0, s32 *, 0x40) + temp_r31);
                M2C_FIELD(temp_r4, u8 *, 0) = (u8) sp1C;
                M2C_FIELD(temp_r4, s32 *, 4) = temp_r9;
                M2C_FIELD(temp_r4, s32 *, 8) = temp_r8;
                M2C_FIELD(temp_r4, s32 *, 0xC) = temp_r7;
                M2C_FIELD(temp_r4, s32 *, 0x10) = temp_r6;
            }
            var_r11 += 0x14;
            var_r30 += 1;
        }
        var_r29 += 1;
    }
    var_r30_2 = 0;
    while (var_r30_2 < (s32) M2C_FIELD(arg0, u8 *, 0x44)) {
        var_r29_2 = 0;
        var_r11_2 = 0;
        while (var_r29_2 < (s32) ((M2C_FIELD(arg0, u8 *, 0x44) - 1) - var_r30_2)) {
            temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x40);
            temp_r12_2 = (signed char *)(temp_r5_2 + var_r11_2);
            if ((u8) M2C_FIELD(temp_r12_2, u8 *, 0) > (u8) M2C_FIELD(temp_r12_2, u8 *, 0x14)) {
                temp_r31_2 = (var_r29_2 + 1) * 0x14;
                temp_r9_2 = M2C_FIELD(temp_r12_2, s32 *, 4);
                temp_r8_2 = M2C_FIELD(temp_r12_2, s32 *, 8);
                temp_r7_2 = M2C_FIELD(temp_r12_2, s32 *, 0xC);
                temp_r10_2 = (signed char *)(temp_r5_2 + temp_r31_2);
                temp_r6_2 = M2C_FIELD(temp_r12_2, s32 *, 0x10);
                sp8 = (s32) M2C_FIELD(temp_r12_2, u8 *, 0);
                M2C_FIELD(temp_r12_2, u8 *, 0) = (u8) M2C_FIELD(temp_r10_2, u8 *, 0);
                spC = temp_r9_2;
                M2C_FIELD(temp_r12_2, s32 *, 4) = (s32) M2C_FIELD(temp_r10_2, s32 *, 4);
                sp10 = temp_r8_2;
                M2C_FIELD(temp_r12_2, s32 *, 8) = (s32) M2C_FIELD(temp_r10_2, s32 *, 8);
                M2C_FIELD(temp_r12_2, s32 *, 0xC) = (s32) M2C_FIELD(temp_r10_2, s32 *, 0xC);
                sp14 = temp_r7_2;
                M2C_FIELD(temp_r12_2, s32 *, 0x10) = (s32) M2C_FIELD(temp_r10_2, s32 *, 0x10);
                sp18 = temp_r6_2;
                temp_r4_2 = (signed char *)(M2C_FIELD(arg0, s32 *, 0x40) + temp_r31_2);
                M2C_FIELD(temp_r4_2, u8 *, 0) = (u8) sp8;
                M2C_FIELD(temp_r4_2, s32 *, 4) = temp_r9_2;
                M2C_FIELD(temp_r4_2, s32 *, 8) = temp_r8_2;
                M2C_FIELD(temp_r4_2, s32 *, 0xC) = temp_r7_2;
                M2C_FIELD(temp_r4_2, s32 *, 0x10) = temp_r6_2;
            }
            var_r11_2 += 0x14;
            var_r29_2 += 1;
        }
        var_r30_2 += 1;
    }
    var_r8 = 0;
    var_r7 = 0;
    while (var_r8 < (s32) M2C_FIELD(arg0, u8 *, 0x44)) {
        temp_r5_3 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 0x40) + var_r7);
        temp_r6_3 = *temp_r5_3;
        temp_r4_3 = (temp_r6_3 * 4) + 0x48;
        if (*(u32 *)(arg0 + temp_r4_3) == 0U) {
            *(s32 *)(arg0 + temp_r4_3) = (s32)(temp_r5_3);
        }
        temp_r6_4 = temp_r6_3 + 0x45;
        *(arg0 + temp_r6_4) = *(arg0 + temp_r6_4) + 1;
        temp_r4_4 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x40) + (var_r7 + 4));
        if (temp_r4_4 > (s32) M2C_FIELD(arg0, s32 *, 0x38)) {
            M2C_FIELD(arg0, s32 *, 0x38) = temp_r4_4;
        }
        var_r7 += 0x14;
        var_r8 += 1;
    }
}
