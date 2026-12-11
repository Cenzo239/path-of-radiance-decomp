#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c): fn_80017C1C. Not built; compiles with cflags_game but does not match (227/228). */

f32 fn_80059500();
extern u8 lbl_80268318[0xc];
extern s8 *lbl_803671C4;
extern f32 lbl_80368C88;
extern f32 lbl_80368C8C;

void fn_80017C1C(s8 *arg0, f32 farg0) {
    f32 sp7C;
    f32 sp78;
    f32 sp74;
    f32 sp70;
    f32 sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp54;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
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
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f30;
    f32 var_f30_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r5;
    s32 var_r5_2;
    u8 temp_r6;
    u8 temp_r6_2;
    u8 var_ctr;
    u8 var_ctr_2;
    s8 *temp_r31;
    s8 *temp_r3;
    s8 *temp_r3_2;
    s8 *var_r27;
    s8 *var_r27_2;
    s8 *var_r28;
    s8 *var_r28_2;
    s8 *var_r29;
    s8 *var_r29_2;

    temp_r6 = M2C_FIELD(arg0, u8 *, 0x45);
    temp_r31 = lbl_803671C4;
    if (((u32) (-(s32) temp_r6 | temp_r6) >> 0x1FU) != 0) {
        sp14 = M2C_FIELD(lbl_80268318, f32 *, 0);
        sp18 = M2C_FIELD(lbl_80268318, f32 *, 4);
        sp1C = M2C_FIELD(lbl_80268318, f32 *, 8);
        sp44 = M2C_FIELD(lbl_80268318, f32 *, 0);
        sp48 = M2C_FIELD(lbl_80268318, f32 *, 4);
        sp4C = M2C_FIELD(lbl_80268318, f32 *, 8);
        sp38 = M2C_FIELD(lbl_80268318, f32 *, 0);
        sp3C = M2C_FIELD(lbl_80268318, f32 *, 4);
        sp40 = M2C_FIELD(lbl_80268318, f32 *, 8);
        if ((s32) temp_r6 == 0) {
            sp68 = M2C_FIELD(lbl_80268318, f32 *, 0);
            sp6C = M2C_FIELD(lbl_80268318, f32 *, 4);
            sp70 = M2C_FIELD(lbl_80268318, f32 *, 8);
        } else {
            var_r29 = M2C_FIELD(arg0, s8 **, 0x48);
            var_r5 = 0;
            var_ctr = temp_r6;
            if ((s32) temp_r6 > 0) {
loop_4:
                temp_r4 = M2C_FIELD(var_r29, s32 *, 4);
                if ((f32) temp_r4 >= farg0) {
                    if (var_r5 == 0) {
                        sp38 = M2C_FIELD(var_r29, f32 *, 8);
                        sp3C = M2C_FIELD(var_r29, f32 *, 0xC);
                        sp40 = M2C_FIELD(var_r29, f32 *, 0x10);
                    } else {
                        temp_r0 = M2C_FIELD(var_r29, s32 *, -0x10);
                        temp_f2 = (f32) (temp_r4 - temp_r0);
                        if (lbl_80368C88 == temp_f2) {
                            var_f30 = lbl_80368C8C;
                        } else {
                            var_f30 = (farg0 - (f32) temp_r0) / temp_f2;
                        }
                        if (var_r5 >= 2) {
                            var_r28 = var_r29 - 0x28;
                        } else {
                            var_r28 = var_r29 - 0x14;
                        }
                        if (var_r5 < (s32) (temp_r6 - 1)) {
                            var_r27 = var_r29 + 0x14;
                        } else {
                            var_r27 = var_r29;
                        }
                        sp38 = fn_80059500(M2C_FIELD(var_r28, f32 *, 8), M2C_FIELD(var_r29, f32 *, -0xC), M2C_FIELD(var_r29, f32 *, 8), M2C_FIELD(var_r27, f32 *, 8), var_f30);
                        sp3C = fn_80059500(M2C_FIELD(var_r28, f32 *, 0xC), M2C_FIELD(var_r29, f32 *, -8), M2C_FIELD(var_r29, f32 *, 0xC), M2C_FIELD(var_r27, f32 *, 0xC), var_f30);
                        sp40 = fn_80059500(M2C_FIELD(var_r28, f32 *, 0x10), M2C_FIELD(var_r29, f32 *, -4), M2C_FIELD(var_r29, f32 *, 0x10), M2C_FIELD(var_r27, f32 *, 0x10), var_f30);
                    }
                    sp68 = sp38;
                    sp6C = sp3C;
                    sp70 = sp40;
                } else {
                    var_r5 += 1;
                    var_r29 += 0x14;
                    var_ctr -= 1;
                    if (var_ctr == 0) {
                        goto block_19;
                    }
                    goto loop_4;
                }
            } else {
block_19:
                temp_r3 = var_r29 + (((temp_r6 - 1) * 0x14) + 8);
                sp38 = M2C_FIELD(temp_r3, f32 *, 0);
                sp3C = M2C_FIELD(temp_r3, f32 *, 4);
                sp40 = M2C_FIELD(temp_r3, f32 *, 8);
                sp68 = sp38;
                sp6C = sp3C;
                sp70 = sp40;
            }
        }
        sp5C = sp68;
        sp60 = M2C_FIELD(&sp68, f32 *, 4);
        sp64 = M2C_FIELD(&sp68, f32 *, 8);
        M2C_FIELD(temp_r31, f32 *, 0x4C) = sp5C;
        M2C_FIELD(temp_r31, f32 *, 0x50) = sp60;
        M2C_FIELD(temp_r31, f32 *, 0x54) = sp64;
        M2C_FIELD(temp_r31, f32 *, 0x40) = (f32) M2C_FIELD(temp_r31, f32 *, 0x4C);
        M2C_FIELD(temp_r31, f32 *, 0x44) = (f32) M2C_FIELD(temp_r31, f32 *, 0x50);
        M2C_FIELD(temp_r31, f32 *, 0x48) = (f32) M2C_FIELD(temp_r31, f32 *, 0x54);
    }
    temp_r6_2 = M2C_FIELD(arg0, u8 *, 0x46);
    if (((u32) (-(s32) temp_r6_2 | temp_r6_2) >> 0x1FU) != 0) {
        sp8 = M2C_FIELD(lbl_80268318, f32 *, 0);
        spC = M2C_FIELD(lbl_80268318, f32 *, 4);
        sp10 = M2C_FIELD(lbl_80268318, f32 *, 8);
        sp2C = M2C_FIELD(lbl_80268318, f32 *, 0);
        sp30 = M2C_FIELD(lbl_80268318, f32 *, 4);
        sp34 = M2C_FIELD(lbl_80268318, f32 *, 8);
        sp20 = M2C_FIELD(lbl_80268318, f32 *, 0);
        sp24 = M2C_FIELD(lbl_80268318, f32 *, 4);
        sp28 = M2C_FIELD(lbl_80268318, f32 *, 8);
        if ((s32) temp_r6_2 == 0) {
            sp50 = M2C_FIELD(lbl_80268318, f32 *, 0);
            sp54 = M2C_FIELD(lbl_80268318, f32 *, 4);
            sp58 = M2C_FIELD(lbl_80268318, f32 *, 8);
        } else {
            var_r29_2 = M2C_FIELD(arg0, s8 **, 0x4C);
            var_r5_2 = 0;
            var_ctr_2 = temp_r6_2;
            if ((s32) temp_r6_2 > 0) {
loop_25:
                temp_r4_2 = M2C_FIELD(var_r29_2, s32 *, 4);
                if ((f32) temp_r4_2 >= farg0) {
                    if (var_r5_2 == 0) {
                        sp20 = M2C_FIELD(var_r29_2, f32 *, 8);
                        sp24 = M2C_FIELD(var_r29_2, f32 *, 0xC);
                        sp28 = M2C_FIELD(var_r29_2, f32 *, 0x10);
                    } else {
                        temp_r0_2 = M2C_FIELD(var_r29_2, s32 *, -0x10);
                        temp_f2_2 = (f32) (temp_r4_2 - temp_r0_2);
                        if (lbl_80368C88 == temp_f2_2) {
                            var_f30_2 = lbl_80368C8C;
                        } else {
                            var_f30_2 = (farg0 - (f32) temp_r0_2) / temp_f2_2;
                        }
                        if (var_r5_2 >= 2) {
                            var_r27_2 = var_r29_2 - 0x28;
                        } else {
                            var_r27_2 = var_r29_2 - 0x14;
                        }
                        if (var_r5_2 < (s32) (temp_r6_2 - 1)) {
                            var_r28_2 = var_r29_2 + 0x14;
                        } else {
                            var_r28_2 = var_r29_2;
                        }
                        sp20 = fn_80059500(M2C_FIELD(var_r27_2, f32 *, 8), M2C_FIELD(var_r29_2, f32 *, -0xC), M2C_FIELD(var_r29_2, f32 *, 8), M2C_FIELD(var_r28_2, f32 *, 8), var_f30_2);
                        sp24 = fn_80059500(M2C_FIELD(var_r27_2, f32 *, 0xC), M2C_FIELD(var_r29_2, f32 *, -8), M2C_FIELD(var_r29_2, f32 *, 0xC), M2C_FIELD(var_r28_2, f32 *, 0xC), var_f30_2);
                        sp28 = fn_80059500(M2C_FIELD(var_r27_2, f32 *, 0x10), M2C_FIELD(var_r29_2, f32 *, -4), M2C_FIELD(var_r29_2, f32 *, 0x10), M2C_FIELD(var_r28_2, f32 *, 0x10), var_f30_2);
                    }
                    sp50 = sp20;
                    sp54 = sp24;
                    sp58 = sp28;
                } else {
                    var_r5_2 += 1;
                    var_r29_2 += 0x14;
                    var_ctr_2 -= 1;
                    if (var_ctr_2 == 0) {
                        goto block_40;
                    }
                    goto loop_25;
                }
            } else {
block_40:
                temp_r3_2 = var_r29_2 + (((temp_r6_2 - 1) * 0x14) + 8);
                sp20 = M2C_FIELD(temp_r3_2, f32 *, 0);
                sp24 = M2C_FIELD(temp_r3_2, f32 *, 4);
                sp28 = M2C_FIELD(temp_r3_2, f32 *, 8);
                sp50 = sp20;
                sp54 = sp24;
                sp58 = sp28;
            }
        }
        sp74 = sp50;
        sp78 = M2C_FIELD(&sp50, f32 *, 4);
        sp7C = M2C_FIELD(&sp50, f32 *, 8);
        M2C_FIELD(temp_r31, f32 *, 4) = sp74;
        M2C_FIELD(temp_r31, f32 *, 8) = sp78;
        M2C_FIELD(temp_r31, f32 *, 0xC) = sp7C;
    }
}
#pragma use_lmw_stmw reset
