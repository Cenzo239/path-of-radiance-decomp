#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c): fn_80070798. Not built; compiles with cflags_game but does not match (67/70). */

s8 * fn_8000B908();
s16 fn_80010B78();
extern f32 lbl_803692E0;

void fn_80070798(s8 *arg0, s8 *arg1) {
    s16 temp_r31_2;
    s16 temp_r3_2;
    s16 temp_r3_3;
    s16 var_r27;
    s32 temp_r0;
    s32 temp_r29;
    s32 temp_r31;
    s32 var_r26;
    s32 var_r29;
    u8 temp_r30;
    s8 **temp_r3;
    s8 *temp_r30_2;

    var_r29 = 0;
    M2C_FIELD(arg0, s16 *, 8) = 0;
loop_4:
    temp_r30 = M2C_FIELD(arg1, u8 *, 0x60);
    if (var_r29 < (s8) temp_r30) {
        temp_r31 = var_r29 + 0x40;
        temp_r30_2 = fn_8000B908(*(arg1 + temp_r31));
        temp_r3 = M2C_FIELD(fn_8000B908(*(arg1 + temp_r31)), s8 ***, 0x34);
        temp_r3_2 = fn_80010B78((s32)M2C_FIELD(*temp_r3, s32 (**)(s8 **, s8 *), 0x18)(temp_r3, temp_r30_2), -1, lbl_803692E0);
        if (temp_r3_2 >= (s16) M2C_FIELD(arg0, s16 *, 8)) {
            M2C_FIELD(arg0, s16 *, 8) = temp_r3_2;
        }
        var_r29 += 1;
        goto loop_4;
    }
    temp_r3_3 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0x50)(arg0);
    temp_r0 = temp_r3_3 / (s32) ((s8) temp_r30 + 1);
    var_r27 = (s16) temp_r0;
    temp_r31_2 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *, s16), 0x4C)(arg0, temp_r3_3);
    var_r26 = 0;
    while (var_r26 < (s8) temp_r30) {
        temp_r29 = var_r26 + 0x40;
        M2C_FIELD(fn_8000B908(*(arg1 + temp_r29)), s16 *, 0x30) = var_r27;
        M2C_FIELD(fn_8000B908(*(arg1 + temp_r29)), s16 *, 0x32) = temp_r31_2;
        var_r27 += (s16) temp_r0;
        var_r26 += 1;
    }
}
#pragma use_lmw_stmw reset
