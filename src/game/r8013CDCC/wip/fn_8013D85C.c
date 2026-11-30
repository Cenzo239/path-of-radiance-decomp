/* wip draft (m2c): fn_8013D85C. Not built; compiles with cflags_game but does not match (148/159). */
#include "m2c_prelude.h"

M2C_UNK fn_80007124();
void fn_80007220(u32, f32);
M2C_UNK fn_80007668();
void fn_80007858(f32, f32);
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
M2C_UNK fn_80009B80();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
s32 fn_800102BC(s32, f32);
s16 fn_80010B78();
M2C_UNK fn_8005AC24();
s32 * fn_8018D900();
extern u8 lbl_802F0308[0x48];
extern f32 lbl_8036A6C0;
extern f32 lbl_8036A6C4;

#pragma use_lmw_stmw on
void fn_8013D85C(s8 **arg0, s8 *arg1, s8 *arg2) {
    s32 sp8;
    f32 temp_f30;
    f32 temp_f31;
    s16 temp_r27;
    s16 temp_r29;
    s32 temp_r29_2;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3_2;
    s32 temp_r4;
    s8 **temp_r3;
    s8 **temp_r3_4;
    s8 **temp_r3_6;
    s8 **temp_r3_7;
    s8 **temp_r3_8;
    s8 *temp_r3_3;
    s8 *temp_r3_5;
    s8 *temp_r5;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x4C)();
    temp_r3 = M2C_FIELD(arg2, s8 ***, 0x34);
    temp_r3_2 = M2C_FIELD(*temp_r3, s32 (**)(s8 **), 0x1C)(temp_r3);
    temp_r5 = M2C_FIELD(arg1, s8 **, 0x3C);
    temp_r4 = (s32) (-temp_r3_2 | temp_r3_2) >> 0x1F;
    temp_r31 = 0x18 & temp_r4;
    temp_r29 = M2C_FIELD(M2C_FIELD(temp_r5, s8 **, 4), s16 (**)(s8 *, s32, s8 *), 0x58)(temp_r5, temp_r4, temp_r5);
    temp_r3_3 = M2C_FIELD(arg1, s8 **, 0x3C);
    temp_r30 = (s32) (temp_r29 - fn_800102BC(-1, lbl_8036A6C0)) >> 1;
    temp_r3_4 = M2C_FIELD(arg2, s8 ***, 0x34);
    temp_r29_2 = (s32) (M2C_FIELD(M2C_FIELD(temp_r3_3, s8 **, 4), s16 (**)(s8 *), 0x58)(temp_r3_3) - 0x18) >> 1;
    temp_r27 = fn_80010B78((s32)M2C_FIELD(*temp_r3_4, s32 (**)(s8 **, s8 *), 0x18)(temp_r3_4, arg2), -1, lbl_8036A6C0);
    temp_r3_5 = M2C_FIELD(arg1, s8 **, 0x3C);
    temp_f31 = (f32) (M2C_FIELD(arg2, s16 *, 0x30) + ((s32) (M2C_FIELD(M2C_FIELD(temp_r3_5, s8 **, 4), s16 (**)(s8 *), 0x94)(temp_r3_5) - (temp_r27 + temp_r31)) >> 1));
    temp_f30 = (f32) M2C_FIELD(arg2, s16 *, 0x32);
    fn_80007898(6);
    fn_80007858(temp_f31 + (f32) temp_r31, temp_f30 + (f32) temp_r30);
    if ((u8) M2C_FIELD(arg2, u8 *, 0x39) == 2) {
        sp8 = *fn_8018D900(0);
        fn_80007668(&sp8);
    } else {
        fn_80007220(1, lbl_8036A6C4);
    }
    temp_r3_6 = M2C_FIELD(arg2, s8 ***, 0x34);
    fn_80007124(M2C_FIELD(*temp_r3_6, M2C_UNK (**)(s8 **, s8 *), 0x18)(temp_r3_6, arg2));
    fn_80007884();
    temp_r3_7 = M2C_FIELD(arg2, s8 ***, 0x34);
    if (M2C_FIELD(*temp_r3_7, s32 (**)(s8 **), 0x1C)(temp_r3_7) != 0) {
        temp_r3_8 = M2C_FIELD(arg2, s8 ***, 0x34);
        fn_8005AC24(lbl_802F0308, (s32) temp_f31, (s32) (temp_f30 + (f32) temp_r29_2), M2C_FIELD(*temp_r3_8, s32 (**)(s8 **), 0x1C)(temp_r3_8));
    }
    fn_8000A258();
    fn_80009B80(0x80);
    fn_8000A248();
}
