#include "m2c_prelude.h"

/* wip draft (m2c): fn_801451BC. Not built; compiles with cflags_game but does not match (49/56). */

M2C_UNK fn_800B3194();
extern u8 lbl_80276BC8[0x1d];
extern u8 lbl_803301A8[0x540];

void fn_801451BC(void) {
    M2C_UNK *var_r31;
    s8 var_r29;
    u8 *var_r4;
    u8 *var_r5;
    u8 temp_r0;
    u8 temp_r3;
    s8 *temp_r3_2;

    var_r31 = lbl_803301A8;
    var_r29 = 0;
    do {
        if (M2C_FIELD(var_r31, u8 *, 0xC) & 1) {
            var_r5 = lbl_80276BC8 + 0x8A;
            var_r4 = *M2C_FIELD(var_r31, u8 ***, 0);
loop_8:
            if ((s8) *var_r4 != 0) {
                temp_r3 = *var_r5;
                if ((s8) temp_r3 == 0) {
                    if (var_r29 >= 0) {
                        temp_r3_2 = lbl_803301A8 + (var_r29 * 0x30);
                        if (M2C_FIELD(temp_r3_2, u8 *, 0xC) & 1) {
                            M2C_FIELD(M2C_FIELD(temp_r3_2, s8 **, 8), M2C_UNK (**)(void *), 0x10)(temp_r3_2);
                        }
                    }
                } else {
                    temp_r0 = *var_r4;
                    var_r5 += 1;
                    var_r4 += 1;
                    if ((s8) temp_r3 == (s8) temp_r0) {
                        goto loop_8;
                    }
                }
            }
        }
        var_r29 += 1;
        var_r31 += 0xc;
    } while (var_r29 < 0x1C);
    fn_800B3194();
}
