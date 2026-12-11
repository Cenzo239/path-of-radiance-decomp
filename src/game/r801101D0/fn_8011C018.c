#include "m2c_prelude.h"

/* wip draft (m2c): fn_8011C018. Not built; compiles with cflags_game but does not match (80/83). */

s8 * fn_8002F658();
extern s32 lbl_802EF4E0;

s32 fn_8011C018(s8 *arg0) {
    s16 temp_r4_2;
    s16 var_r30;
    s32 var_r0;
    s32 var_r28;
    s32 var_r8;
    u8 temp_r0;
    u8 temp_r4;
    u8 temp_r4_3;
    u8 temp_r6;
    u8 temp_r7;
    u8 var_r0_2;
    s8 *temp_r3;
    s8 *var_r29;
    s8 *var_r3;

    var_r30 = 0x7FFF;
    var_r29 = NULL;
    var_r28 = 0;
    while (var_r28 < (s32) lbl_802EF4E0) {
        temp_r3 = fn_8002F658(&lbl_802EF4E0, var_r28);
        if (arg0 != temp_r3) {
            temp_r6 = M2C_FIELD(temp_r3, u8 *, 1);
            temp_r4 = M2C_FIELD(arg0, u8 *, 1);
            if ((s8) temp_r4 < (s8) temp_r6) {
                var_r8 = (s8) temp_r4 - (s8) temp_r6;
                if (var_r8 < 0) {
                    var_r8 = -var_r8;
                }
                temp_r7 = M2C_FIELD(temp_r3, u8 *, 0);
                temp_r0 = M2C_FIELD(arg0, u8 *, 0);
                var_r0 = (s8) temp_r0 - (s8) temp_r7;
                if (((s8) temp_r0 - (s8) temp_r7) < 0) {
                    var_r0 = -var_r0;
                }
                temp_r4_2 = var_r0 + var_r8;
                if (var_r30 >= temp_r4_2) {
                    if ((var_r29 != NULL) && (var_r30 == temp_r4_2)) {
                        temp_r4_3 = M2C_FIELD(var_r29, u8 *, 1);
                        if ((s8) temp_r4_3 == (s8) temp_r6) {
                            var_r0_2 = (s8) temp_r7 < (s8) M2C_FIELD(var_r29, u8 *, 0);
                        } else {
                            var_r0_2 = (s8) temp_r6 < (s8) temp_r4_3;
                        }
                        if (var_r0_2 != 0) {
                            goto block_14;
                        }
                    } else {
block_14:
                        var_r30 = temp_r4_2;
                        var_r29 = temp_r3;
                    }
                }
            }
        }
        var_r28 += 1;
    }
    if (var_r29 != NULL) {
        var_r3 = var_r29;
    } else {
        var_r3 = arg0;
    }
    M2C_FIELD(arg0, s8 **, 0x10) = var_r3;
    return var_r29 != NULL;
}
