/* wip draft (m2c): fn_801CD940. Not built; compiles with cflags_game but does not match (88/99). */
#include "m2c_prelude.h"

M2C_UNK fn_80007124();
void fn_80007220(u32, f32);
void fn_80007858(f32, f32);
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
void fn_80009C0C(f32);
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
s32 fn_800102BC(s32, f32);
s32 fn_8001059C();
M2C_UNK fn_8005AC24();
M2C_UNK fn_801583D0();
extern u8 lbl_802F0308[0x48];
extern f32 lbl_8036B4EC;
extern f32 lbl_8036B4F0;
extern f32 lbl_8036B4F4;

#pragma use_lmw_stmw on
#pragma push
#pragma global_optimizer off
void fn_801CD940(s8 *arg0, s32 arg1) {
    s16 temp_r30;
    s16 var_r29;
    s32 temp_r27;
    u32 *var_r28;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(void *), 0x10)(arg0);
    fn_801583D0(0, 0, (s16) (M2C_FIELD(arg0, s16 *, 0xE) - M2C_FIELD(arg0, s16 *, 0xA)), (s16) (M2C_FIELD(arg0, s16 *, 0x10) - M2C_FIELD(arg0, s16 *, 0xC)), 0xFF, 0x10);
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s32), 0x14)(arg0, arg1);
    fn_8000A258();
    fn_80009C0C(lbl_8036B4EC);
    fn_8000A248();
    var_r29 = 0;
    temp_r30 = (s16) ((s32) (0x20 - fn_800102BC(-1, lbl_8036B4F0)) >> 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        fn_8005AC24(lbl_802F0308, 0, 4);
        var_r29 = 0x18;
    }
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    var_r28 = arg0 + 0x3C;
    while ((u32) *var_r28 != 0U) {
        temp_r27 = (s32) (0x16 - fn_8001059C(var_r28, -1, lbl_8036B4F0)) >> 1;
        fn_80007898(6);
        fn_80007858((f32) (var_r29 + temp_r27), (f32) temp_r30);
        fn_80007220(1, lbl_8036B4F4);
        fn_80007124(var_r28);
        fn_80007884();
        var_r28 += 1;
        var_r29 += 0x16;
    }
}
#pragma pop
