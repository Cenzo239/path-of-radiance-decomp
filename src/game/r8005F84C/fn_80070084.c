#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c): fn_80070084. Not built; compiles with cflags_game but does not match (76/79). */

M2C_UNK fn_80007124();
M2C_UNK fn_800076AC();
void fn_80007858(f32, f32);
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
void fn_80009C0C(f32);
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
s32 fn_800102BC(s32, f32);
s32 fn_80010B78();
extern f32 lbl_803692E0;

void fn_80070084(s8 **arg0, s8 *arg1, s8 *arg2) {
    s16 temp_r31;
    s16 temp_r31_2;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s8 *temp_r3;

    temp_r5 = fn_80010B78((s32)M2C_FIELD(*arg0, s32 (**)(s8 **, s8 *, s8 *), 0xC)(arg0, arg1, arg2), -1, lbl_803692E0) >> 1;
    temp_r3 = M2C_FIELD(arg1, s8 **, 0x3C);
    temp_r4 = M2C_FIELD(arg2, s16 *, 0x30) - temp_r5;
    temp_r31 = M2C_FIELD(M2C_FIELD(temp_r3, s8 **, 4), s16 (**)(s8 *, s32, s32), 0x58)(temp_r3, temp_r4, temp_r5);
    temp_r5_2 = (s32) (temp_r31 - fn_800102BC(-1, lbl_803692E0)) >> 1;
    temp_r31_2 = M2C_FIELD(arg2, s16 *, 0x32) + temp_r5_2;
    M2C_FIELD(*arg0, M2C_UNK (**)(s8 **, s8 *, s32), 0x4C)(arg0, arg1, temp_r5_2);
    fn_80007898(6);
    fn_80007858((f32) temp_r4, (f32) temp_r31_2);
    fn_800076AC(0, 0, 0, 0xFF);
    fn_80007124(M2C_FIELD(*arg0, M2C_UNK (**)(s8 **, s8 *), 0x18)(arg0, arg2));
    fn_80007884();
    fn_8000A258();
    fn_80009C0C(lbl_803692E0);
    fn_8000A248();
}
#pragma use_lmw_stmw reset
