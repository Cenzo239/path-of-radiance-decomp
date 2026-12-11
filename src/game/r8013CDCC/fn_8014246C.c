#include "m2c_prelude.h"

/* wip draft (m2c): fn_8014246C. Not built; compiles with cflags_game but does not match (79/146). */

f32 fn_800067BC(s32, f32, f32, f32, f32);
M2C_UNK fn_8000C188();
extern f32 lbl_8036A75C;

void fn_8014246C(s8 *arg0) {
    f32 temp_f1;
    s16 temp_r28;
    s16 temp_r31;
    s16 temp_r4_2;
    s16 var_r29;
    s32 temp_r0;
    u32 temp_r4;
    s8 *var_r30;
    s8 *var_r3;
    s8 *var_r4;
    s8 *var_r4_2;
    s8 *var_r6;

    temp_r4 = M2C_FIELD(arg0, u32 *, 0x34);
    if (temp_r4 != 0U) {
        var_r30 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x38), s8 **, 8);
    } else {
        var_r30 = NULL;
    }
    if (temp_r4 != 0U) {
        var_r3 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x38), s8 **, 8);
    } else {
        var_r3 = NULL;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    var_r6 = NULL;
    temp_r31 = M2C_FIELD(var_r3, s16 *, 0x24);
    var_r29 = 0;
    switch (temp_r0) {                              /* irregular */
    case 0:
        if (temp_r4 != 0U) {
            var_r6 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x38), s8 **, 8);
        }
        var_r6 = (s8 *) -(s16) (M2C_FIELD(var_r6, s16 *, 0x16) - M2C_FIELD(var_r6, s16 *, 0x12));
        break;
    case 1:
        if (temp_r4 != 0U) {
            var_r6 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x38), s8 **, 8);
        }
        var_r6 = (s8 *) (s16) (M2C_FIELD(var_r6, s16 *, 0x16) - M2C_FIELD(var_r6, s16 *, 0x12));
        break;
    case 2:
        if (temp_r4 != 0U) {
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x38), s8 **, 8);
        } else {
            var_r4 = NULL;
        }
        var_r29 = -(s16) (M2C_FIELD(var_r4, s16 *, 0x18) - M2C_FIELD(var_r4, s16 *, 0x14));
        break;
    case 3:
        if (temp_r4 != 0U) {
            var_r4_2 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x38), s8 **, 8);
        } else {
            var_r4_2 = NULL;
        }
        var_r29 = M2C_FIELD(var_r4_2, s16 *, 0x18) - M2C_FIELD(var_r4_2, s16 *, 0x14);
        break;
    }
    temp_r4_2 = M2C_FIELD(arg0, s16 *, 0x40);
    if (temp_r4_2 >= temp_r31) {
        fn_8000C188(arg0);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x40) = (s16) (temp_r4_2 + 1);
    temp_r28 = (s16) fn_800067BC(2, lbl_8036A75C, (f32) (s16) var_r6, (f32) M2C_FIELD(arg0, s16 *, 0x40), (f32) temp_r31);
    temp_f1 = fn_800067BC(2, lbl_8036A75C, (f32) var_r29, (f32) M2C_FIELD(arg0, s16 *, 0x40), (f32) temp_r31);
    M2C_FIELD(var_r30, s16 *, 0x8C) = temp_r28;
    M2C_FIELD(var_r30, s16 *, 0x8E) = (s16) temp_f1;
}
