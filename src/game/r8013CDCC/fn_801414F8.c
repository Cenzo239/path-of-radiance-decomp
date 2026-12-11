#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_801414F8. Not built; compiles with cflags_game but does not match (73/78). */

s8 * fn_8000CAA0();
s8 * fn_8000CAF0();
M2C_UNK fn_8013FCE0();
s8 * fn_80140B04();
M2C_UNK fn_8014127C();
M2C_UNK fn_80142060();
extern u8 lbl_80292278[0x20];

s8 *fn_801414F8(s32 arg0, s8 *arg1, s8 *arg2, u8 arg3, s32 arg4) {
    s8 *sp10;
    s8 *spC;
    M2C_UNK sp8;
    s16 temp_r4;
    s16 temp_r5;
    s8 *temp_r0;
    s8 *temp_r27;
    s8 *var_r3;
    s8 *var_r4;

    if (arg3 != 0) {
        var_r4 = fn_8000CAA0(lbl_80292278, arg0, lbl_80292278);
    } else {
        var_r4 = fn_8000CAF0(lbl_80292278, arg0, lbl_80292278);
    }
    if (var_r4 != NULL) {
        M2C_FIELD(var_r4, s8 *, 0x30) = 0;
        fn_80142060(var_r4 + 0x34);
    }
    sp10 = arg1;
    if (arg1 != NULL) {
        temp_r27 = fn_80140B04(var_r4 + 0x34);
        var_r3 = M2C_FIELD(fn_80140B04(var_r4 + 0x34), s8 **, 4);
        while ((var_r3 != temp_r27) && ((s32)((u32) M2C_FIELD(var_r3, u32 *, 8)) != (s32)(sp10))) {
            var_r3 = M2C_FIELD(var_r3, s8 **, 4);
        }
        temp_r0 = var_r4 + 0x38;
        if (var_r3 == temp_r0) {
            spC = temp_r0;
            fn_8013FCE0(&sp8, var_r4 + 0x34, &spC, &sp10);
            if (sp10 != NULL) {
                M2C_FIELD(sp10, s32 *, 4) = (s32) (M2C_FIELD(sp10, s32 *, 4) + 1);
            }
        }
    }
    temp_r4 = M2C_FIELD(arg2, s16 *, 0);
    M2C_FIELD(var_r4, s16 *, 0x28) = (s16) M2C_FIELD(arg1, s16 *, 0x24);
    M2C_FIELD(var_r4, s16 *, 0x40) = (s16) M2C_FIELD(arg1, s16 *, 0xA);
    temp_r5 = M2C_FIELD(arg1, s16 *, 0xC);
    M2C_FIELD(var_r4, s16 *, 0x42) = temp_r5;
    M2C_FIELD(var_r4, s16 *, 0x44) = temp_r4;
    M2C_FIELD(var_r4, s16 *, 0x46) = (s16) M2C_FIELD(arg2, s16 *, 2);
    M2C_FIELD(var_r4, s32 *, 0x48) = arg4;
    fn_8014127C(var_r4, temp_r4, temp_r5);
    return var_r4;
}
#pragma use_lmw_stmw reset
