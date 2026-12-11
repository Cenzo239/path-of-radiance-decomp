#include "m2c_prelude.h"

/* wip draft (m2c): fn_8014BC10. Not built; compiles with cflags_game but does not match (163/180). */

M2C_UNK fn_80015320();
void *fn_80019F04(int arg0);
extern u8 lbl_802B14E4[0x18d80];
extern u8 lbl_802CA264[0x64];

u8 fn_8014BC10(s8 *arg0) {
    u8 sp8[4]; /* per-team flags filled by fn_80015320 */
    s16 temp_r4;
    s32 temp_cr0_lt;
    s32 temp_r0;
    s32 var_ctr;
    s32 var_r29;
    s32 var_r29_2;
    u8 temp_r6;
    u8 temp_r6_2;
    u8 var_r4;
    u8 var_r4_2;
    u8 var_r5;
    u8 var_r6;
    s8 *temp_r3;
    s8 *temp_r3_2;
    s8 *temp_r3_3;
    s8 *var_r4_3;
    s8 *var_r7;
    s8 *var_r7_2;
    s8 *var_r7_3;

    temp_cr0_lt = (u8) M2C_FIELD(arg0, u8 *, 0x10) < 0x5AU;
    if (temp_cr0_lt != 0) {
        return 0x2DU;
    }
    if (temp_cr0_lt != 0) {
        var_r5 = 0x2D;
    } else {
        temp_r3 = fn_80019F04(M2C_FIELD(arg0, u8 *, 0x10));
        temp_r4 = M2C_FIELD(arg0, s16 *, 0x12);
        var_r5 = 0x45;
        if (temp_r4 <= (s32) M2C_FIELD(temp_r3, u8 *, 0x57)) {
            var_r5 = 0x44;
            if (temp_r4 <= (s32) M2C_FIELD(temp_r3, u8 *, 0x56)) {
                var_r5 = 0x43;
                if (temp_r4 <= (s32) M2C_FIELD(temp_r3, u8 *, 0x55)) {
                    var_r5 = 0x42;
                    if (temp_r4 <= (s32) M2C_FIELD(temp_r3, u8 *, 0x54)) {
                        var_r5 = 0x41;
                    }
                }
            }
        }
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x10) < 0x5AU) {
        var_r4 = 0x2D;
    } else {
        var_r29 = 0;
        var_r4_3 = M2C_FIELD(lbl_802CA264, s8 **, 0x48);
        while (var_r4_3 != NULL) {
            temp_r0 = M2C_FIELD(var_r4_3, s32 *, 0x1A0);
            var_r4_3 = M2C_FIELD(var_r4_3, s8 **, 0x184);
            if (temp_r0 & 0x8000) {
                var_r29 += 1;
            }
        }
        temp_r3_2 = fn_80019F04(M2C_FIELD(arg0, u8 *, 0x10));
        var_r4 = 0x45;
        if (var_r29 <= (s32) M2C_FIELD(temp_r3_2, u8 *, 0x5B)) {
            var_r4 = 0x44;
            if (var_r29 <= (s32) M2C_FIELD(temp_r3_2, u8 *, 0x5A)) {
                var_r4 = 0x43;
                if (var_r29 <= (s32) M2C_FIELD(temp_r3_2, u8 *, 0x59)) {
                    var_r4 = 0x42;
                    if (var_r29 <= (s32) M2C_FIELD(temp_r3_2, u8 *, 0x58)) {
                        var_r4 = 0x41;
                    }
                }
            }
        }
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x10) < 0x5AU) {
        var_r4_2 = 0x2D;
    } else {
        var_r29_2 = 0;
        fn_80015320(4, sp8);
        var_r6 = 1;
        var_ctr = 0x35;
        do {
            if (var_r6 != 0) {
                var_r7 = lbl_802B14E4 + ((var_r6 - 1) * 0x280);
            } else {
                var_r7 = NULL;
            }
            if (((u32) M2C_FIELD(var_r7, u32 *, 0x188) != 0U) && (sp8[M2C_FIELD(M2C_FIELD(var_r7, s8 **, 0x190), u8 *, 8)] != 0)) {
                var_r29_2 += M2C_FIELD(var_r7, u16 *, 0x22C);
            }
            temp_r6 = var_r6 + 1;
            if (temp_r6 != 0) {
                var_r7_2 = lbl_802B14E4 + ((temp_r6 - 1) * 0x280);
            } else {
                var_r7_2 = NULL;
            }
            if (((u32) M2C_FIELD(var_r7_2, u32 *, 0x188) != 0U) && (sp8[M2C_FIELD(M2C_FIELD(var_r7_2, s8 **, 0x190), u8 *, 8)] != 0)) {
                var_r29_2 += M2C_FIELD(var_r7_2, u16 *, 0x22C);
            }
            temp_r6_2 = temp_r6 + 1;
            if (temp_r6_2 != 0) {
                var_r7_3 = lbl_802B14E4 + ((temp_r6_2 - 1) * 0x280);
            } else {
                var_r7_3 = NULL;
            }
            if (((u32) M2C_FIELD(var_r7_3, u32 *, 0x188) != 0U) && (sp8[M2C_FIELD(M2C_FIELD(var_r7_3, s8 **, 0x190), u8 *, 8)] != 0)) {
                var_r29_2 += M2C_FIELD(var_r7_3, u16 *, 0x22C);
            }
            var_r6 = temp_r6_2 + 1;
            var_ctr -= 1;
        } while (var_ctr != 0);
        temp_r3_3 = fn_80019F04(M2C_FIELD(arg0, u8 *, 0x10));
        var_r4_2 = 0x45;
        if (var_r29_2 >= (s32) M2C_FIELD(temp_r3_3, u8 *, 0x5F)) {
            var_r4_2 = 0x44;
            if (var_r29_2 >= (s32) M2C_FIELD(temp_r3_3, u8 *, 0x5E)) {
                var_r4_2 = 0x43;
                if (var_r29_2 >= (s32) M2C_FIELD(temp_r3_3, u8 *, 0x5D)) {
                    var_r4_2 = 0x42;
                    if (var_r29_2 >= (s32) M2C_FIELD(temp_r3_3, u8 *, 0x5C)) {
                        var_r4_2 = 0x41;
                    }
                }
            }
        }
    }
    return (u8) (0x45 - (((0x45 - var_r5) + (0x45 - var_r4) + (0x45 - var_r4_2)) / 3));
}
