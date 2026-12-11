#include "m2c_prelude.h"

/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_800180F4. Not built; compiles with cflags_game but does not match (167/180). */

M2C_UNK fn_8000C070();
M2C_UNK fn_80017C1C();
M2C_UNK fn_80018594();
extern u8 lbl_802CA434[0x7c];
extern M2C_UNK *lbl_803671C4;
extern s8 lbl_803671C8;
extern f32 lbl_80368C88;
extern f32 lbl_80368C8C;
extern f64 lbl_80368C98;
extern f32 lbl_80368CA0;

void fn_800180F4(s8 *arg0, u8 arg1) {
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    M2C_UNK *temp_r31;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 var_f1;
    f32 var_f2;
    u8 temp_r3_2;
    u8 temp_r6;
    u8 var_ctr;
    u8 var_ctr_2;
    u8 var_r0;
    u8 var_r3;
    s8 *temp_r3;
    s8 *temp_r3_3;
    s8 *var_r4;
    s8 *var_r4_2;

    temp_r31 = lbl_803671C4;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) arg1;
    fn_80018594(arg0);
    var_f1 = lbl_80368CA0;
    var_f2 = lbl_80368C88;
    var_r3 = 0;
    M2C_FIELD(lbl_802CA434, f32 *, 0x28) = var_f1;
    M2C_FIELD(lbl_802CA434, f32 *, 0x34) = var_f1;
    M2C_FIELD(lbl_802CA434, f32 *, 0x58) = var_f2;
    M2C_FIELD(lbl_802CA434, f32 *, 0x5C) = var_f2;
    M2C_FIELD(lbl_802CA434, f32 *, 0x60) = var_f2;
    M2C_FIELD(lbl_802CA434, f32 *, 0x64) = var_f2;
    M2C_FIELD(lbl_802CA434, f32 *, 0x68) = var_f2;
    M2C_FIELD(lbl_802CA434, f32 *, 0x6C) = var_f2;
    M2C_FIELD(lbl_802CA434, s32 *, 0x1C) = 0;
    M2C_FIELD(lbl_802CA434, f32 *, 0x70) = (f32) lbl_80368C8C;
    temp_r6 = M2C_FIELD(arg0, u8 *, 0x45);
    if (((u32) (-(s32) temp_r6 | temp_r6) >> 0x1FU) == 0) {
        sp20 = M2C_FIELD(temp_r31, f32 *, 0x40);
        var_f2 = sp20;
        sp24 = M2C_FIELD(temp_r31, f32 *, 0x44);
        var_f1 = sp24;
        sp28 = M2C_FIELD(temp_r31, f32 *, 0x48);
        M2C_FIELD(lbl_802CA434, f32 *, 0x4C) = var_f2;
        M2C_FIELD(lbl_802CA434, f32 *, 0x50) = var_f1;
        M2C_FIELD(lbl_802CA434, f32 *, 0x54) = sp28;
        M2C_FIELD(lbl_802CA434, f32 *, 0x40) = var_f2;
        M2C_FIELD(lbl_802CA434, f32 *, 0x44) = var_f1;
        M2C_FIELD(lbl_802CA434, f32 *, 0x48) = sp28;
    } else {
        if ((s32) temp_r6 == 0) {

        } else {
            var_r4 = M2C_FIELD(arg0, s8 **, 0x48);
            var_f1 = (f32) lbl_80368C98;
            var_ctr = temp_r6;
            if ((s32) temp_r6 > 0) {
loop_5:
                if ((f32) M2C_FIELD(var_r4, s32 *, 4) == var_f2) {
                    var_r3 = 1;
                } else {
                    var_r4 += 0x14;
                    var_ctr -= 1;
                    if (var_ctr == 0) {
                        goto block_8;
                    }
                    goto loop_5;
                }
            } else {
block_8:
                var_r3 = 0;
            }
        }
        if (var_r3 == 0) {
            sp14 = M2C_FIELD(temp_r31, f32 *, 0x40);
            *(u8 *)(M2C_FIELD(arg0, s32 *, 0x40) + (M2C_FIELD(arg0, u8 *, 0x44) * 0x14)) = 0;
            var_f2 = sp14;
            sp18 = M2C_FIELD(temp_r31, f32 *, 0x44);
            sp1C = M2C_FIELD(temp_r31, f32 *, 0x48);
            var_f1 = sp18;
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x40) + (M2C_FIELD(arg0, u8 *, 0x44) * 0x14)), s32 *, 4) = 0;
            temp_r3 = (signed char *)(M2C_FIELD(arg0, s32 *, 0x40) + ((M2C_FIELD(arg0, u8 *, 0x44) * 0x14) + 8));
            M2C_FIELD(temp_r3, f32 *, 0) = var_f2;
            M2C_FIELD(temp_r3, f32 *, 4) = var_f1;
            M2C_FIELD(temp_r3, f32 *, 8) = sp1C;
            M2C_FIELD(arg0, u8 *, 0x44) = (u8) (M2C_FIELD(arg0, u8 *, 0x44) + 1);
        }
    }
    temp_r3_2 = M2C_FIELD(arg0, u8 *, 0x46);
    if (((u32) (-(s32) temp_r3_2 | temp_r3_2) >> 0x1FU) == 0) {
        temp_f0 = M2C_FIELD(temp_r31, f32 *, 4);
        M2C_FIELD(lbl_802CA434, f32 *, 4) = temp_f0;
        M2C_FIELD(lbl_802CA434, f32 *, 0x10) = temp_f0;
        temp_f0_2 = M2C_FIELD(temp_r31, f32 *, 8);
        M2C_FIELD(lbl_802CA434, f32 *, 8) = temp_f0_2;
        M2C_FIELD(lbl_802CA434, f32 *, 0x14) = temp_f0_2;
        temp_f0_3 = M2C_FIELD(temp_r31, f32 *, 0xC);
        M2C_FIELD(lbl_802CA434, f32 *, 0xC) = temp_f0_3;
        M2C_FIELD(lbl_802CA434, f32 *, 0x18) = temp_f0_3;
    } else {
        if ((s32) temp_r3_2 == 0) {
            var_r0 = 0;
        } else {
            var_r4_2 = M2C_FIELD(arg0, s8 **, 0x4C);
            var_f2 = (f32) lbl_80368C98;
            var_ctr_2 = temp_r3_2;
            if ((s32) temp_r3_2 > 0) {
loop_16:
                var_f1 = (f32) M2C_FIELD(var_r4_2, s32 *, 4);
                if (var_f1 == lbl_80368C88) {
                    var_r0 = 1;
                } else {
                    var_r4_2 += 0x14;
                    var_ctr_2 -= 1;
                    if (var_ctr_2 == 0) {
                        goto block_19;
                    }
                    goto loop_16;
                }
            } else {
block_19:
                var_r0 = 0;
            }
        }
        if (var_r0 == 0) {
            var_f2 = M2C_FIELD(temp_r31, f32 *, 4);
            sp2C = var_f2;
            *(u8 *)(M2C_FIELD(arg0, s32 *, 0x40) + (M2C_FIELD(arg0, u8 *, 0x44) * 0x14)) = 1;
            sp30 = M2C_FIELD(temp_r31, f32 *, 8);
            sp34 = M2C_FIELD(temp_r31, f32 *, 0xC);
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x40) + (M2C_FIELD(arg0, u8 *, 0x44) * 0x14)), s32 *, 4) = 0;
            sp8 = sp2C;
            spC = sp30;
            sp10 = sp34;
            temp_r3_3 = (signed char *)(M2C_FIELD(arg0, s32 *, 0x40) + ((M2C_FIELD(arg0, u8 *, 0x44) * 0x14) + 8));
            var_f1 = spC;
            M2C_FIELD(temp_r3_3, f32 *, 0) = sp8;
            M2C_FIELD(temp_r3_3, f32 *, 4) = var_f1;
            M2C_FIELD(temp_r3_3, f32 *, 8) = sp10;
            M2C_FIELD(arg0, u8 *, 0x44) = (u8) (M2C_FIELD(arg0, u8 *, 0x44) + 1);
        }
    }
    fn_80018594(arg0, var_f1, var_f2);
    lbl_803671C8 = 3;
    lbl_803671C4 = lbl_802CA434;
    fn_80017C1C(arg0, 3, lbl_80368C88);
    fn_8000C070(arg0, 0);
}
