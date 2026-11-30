/* wip draft (m2c): fn_8013E9BC. Not built; compiles with cflags_game but does not match (99/105). */
#include "m2c_prelude.h"

M2C_UNK fn_80007124();
M2C_UNK fn_80007668();
void fn_80007858(f32, f32);
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
M2C_UNK fn_80009B98();
M2C_UNK fn_80009BC0();
void fn_80009C0C(f32);
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
M2C_UNK * fn_8000E0E4();
s32 fn_800102BC(s32, f32);
s16 fn_80010B78();
M2C_UNK fn_8013F748();
extern u8 fn_8013F920[0xf0];
extern u8 lbl_802769F8[0x88];
extern f32 lbl_8036A6F0;
extern f32 lbl_8036A6F4;

#pragma use_lmw_stmw on
void fn_8013E9BC(s8 *arg0) {
    s32 sp8;
    M2C_UNK *var_r31;
    s16 temp_r29;
    s16 temp_r29_2;
    s16 temp_r30;
    s16 temp_r6;
    s16 temp_r8;
    s16 temp_r9;
    s32 temp_r7;
    u32 temp_r4;
    s8 *temp_r4_2;
    s8 *temp_r4_3;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(void *), 0x14)(arg0);
    temp_r30 = M2C_FIELD(arg0, s16 *, 0x44);
    temp_r29 = M2C_FIELD(arg0, s16 *, 0x46);
    temp_r4 = M2C_FIELD(arg0, u32 *, 0x40);
    temp_r29_2 = (s16) ((s32) (temp_r29 + (0x40 - fn_800102BC(-1, lbl_8036A6F0))) >> 1);
    if (temp_r4 != 0U) {
        var_r31 = fn_8000E0E4(temp_r4);
    } else {
        var_r31 = lbl_802769F8;
    }
    if (var_r31 != NULL) {
        temp_r9 = fn_80010B78(var_r31, -1, lbl_8036A6F0);
        temp_r4_2 = arg0 + 0x48;
        temp_r8 = M2C_FIELD(arg0, s16 *, 0x16) - M2C_FIELD(arg0, s16 *, 0x12);
        M2C_FIELD(arg0, s16 *, 0x48) = 0;
        temp_r6 = M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14);
        M2C_FIELD(arg0, s16 *, 0x4A) = 0;
        temp_r7 = (s32) (temp_r8 - temp_r9) >> 1;
        M2C_FIELD(arg0, s16 *, 0x4C) = temp_r8;
        M2C_FIELD(arg0, s16 *, 0x4E) = temp_r6;
        fn_8013F748(arg0, temp_r4_2, temp_r4_2, temp_r6, temp_r7, temp_r8, temp_r9);
        temp_r4_3 = arg0 + 0x4C;
        fn_8013F748(arg0, temp_r4_3, temp_r4_3);
        fn_8000A258();
        fn_80009BC0(fn_8013F920, arg0 + 0x48);
        fn_80009C0C(lbl_8036A6F4);
        fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 3));
        fn_8000A248();
        fn_80007898(6);
        fn_80007858((f32) (s16) (temp_r30 + temp_r7), (f32) temp_r29_2);
        sp8 = M2C_FIELD(arg0, s32 *, 0x3C);
        fn_80007668(&sp8);
        fn_80007124(var_r31);
        fn_80007884();
        fn_8000A258();
        fn_80009B98();
        fn_8000A248();
    }
}
