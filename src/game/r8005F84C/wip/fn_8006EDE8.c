/* wip draft (m2c with jump tables; fixed by hand: u32 table entries and pointers instead of bytes, the 0x20AF31 relocated-marker constant): fn_8006EDE8. Not built; check_regs class regs. */
#include "m2c_prelude.h"

s8 * fn_8005C82C(char *, u16);

void fn_8006EDE8(s8 **arg0, char *arg1, u16 arg2) {
    s32 temp_r3;
    s32 temp_r6;
    s32 temp_r6_2;
    u16 var_r4;
    u32 temp_r0;
    u32 temp_r0_2;
    s8 *temp_r3_2;
    s8 *temp_r3_3;
    s32 temp_r5;
    s32 temp_r7;
    s8 *temp_r7_2;

    *arg0 = fn_8005C82C(arg1, arg2);
    temp_r5 = (int)(*arg0);
    temp_r3 = M2C_FIELD(temp_r5, s32 *, 0);
    if ((u32) temp_r3 != 0x20AF31) { /* not relocated yet (0x20AF30 + 1 marks it done) */
        var_r4 = 0;
        M2C_FIELD(temp_r5, s32 *, 0) = (s32) (temp_r3 + 1);
        M2C_FIELD(temp_r5, s8 **, 8) = (s8 *) ((s32)(M2C_FIELD(temp_r5, s8 **, 8)) + (s32)(temp_r5));
        while (var_r4 < (u32) M2C_FIELD(temp_r5, u32 *, 4)) {
            temp_r3_2 = M2C_FIELD(temp_r5, s8 **, 8);
            temp_r6 = (var_r4 * 8) & 0x7FFF8;
            temp_r0 = *(u32 *)(temp_r3_2 + temp_r6);
            if (temp_r0 != 0U) {
                *(s32 *)(temp_r3_2 + temp_r6) = (s32)(temp_r5 + temp_r0);
                temp_r7 = *(s32 *)(M2C_FIELD(temp_r5, s8 **, 8) + temp_r6);
                if ((u8) M2C_FIELD(temp_r7, u8 *, 0x23) == 0) {
                    M2C_FIELD(temp_r7, s8 **, 8) = (s8 *) (temp_r5 + M2C_FIELD(temp_r7, s8 **, 8));
                    M2C_FIELD(*(s8 **)(M2C_FIELD(temp_r5, s8 **, 8) + temp_r6), s8 *, 0x23) = 1;
                }
            }
            temp_r3_3 = M2C_FIELD(temp_r5, s8 **, 8);
            temp_r6_2 = temp_r6 + 4;
            temp_r0_2 = *(u32 *)(temp_r3_3 + temp_r6_2);
            if (temp_r0_2 != 0U) {
                *(s32 *)(temp_r3_3 + temp_r6_2) = (s32)(temp_r5 + temp_r0_2);
                temp_r7_2 = *(s8 **)(M2C_FIELD(temp_r5, s8 **, 8) + temp_r6_2);
                if ((u8) M2C_FIELD(temp_r7_2, u8 *, 2) == 0) {
                    M2C_FIELD(temp_r7_2, s8 **, 8) = (s8 *) (temp_r5 + M2C_FIELD(temp_r7_2, s8 **, 8));
                    M2C_FIELD(*(s8 **)(M2C_FIELD(temp_r5, s8 **, 8) + temp_r6_2), s8 *, 2) = 1;
                }
            }
            var_r4 += 1;
        }
    }
}
