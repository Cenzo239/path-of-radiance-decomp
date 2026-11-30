/* wip draft (m2c): fn_801429E0. Not built; compiles with cflags_game but does not match (110/132). */
#include "m2c_prelude.h"

M2C_UNK fn_8013ED84();
M2C_UNK fn_801475FC();
extern u8 lbl_80276B3C[0x8];
extern s32 lbl_80367110;
extern s8 *lbl_80367240;
extern f32 lbl_8036A764;
extern f32 lbl_8036A768;

void fn_801429E0(s8 *arg0) {
    s16 temp_r0_2;
    s16 temp_r3_2;
    s16 temp_r4;
    s16 temp_r4_3;
    s16 temp_r5;
    s16 temp_r6;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4_2;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_2;
    u8 var_r3;
    s8 *temp_r31;

    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s32 (**)(void *), 0x30)(arg0);
    temp_r31 = arg0 + (temp_r3 * 2);
    temp_r0 = *(arg0 + ((temp_r3 * 0xC) + 0x90));
    if ((s16) temp_r0 == 0) {
        M2C_FIELD(temp_r31, s16 *, 0x4E) = 0;
        M2C_FIELD(temp_r31, s16 *, 0x64) = 0;
        return;
    }
    var_r3 = 0;
    temp_r6 = M2C_FIELD(arg0, s16 *, 0x80);
    if ((lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20)) {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        temp_r3_2 = M2C_FIELD(temp_r31, s16 *, 0x64);
        temp_r8 = M2C_FIELD(lbl_80367240, s32 *, 4);
        temp_r7 = M2C_FIELD(lbl_80367240, s32 *, 0xC);
        temp_r8_2 = temp_r8 & (M2C_FIELD(lbl_80367240, s32 *, 8) ^ temp_r8);
        if ((s16) M2C_FIELD(arg0, f32 *, 0x84) == 0) {
            if (temp_r7 & 0x08000008) {
                if (temp_r3_2 == 0) {
                    if (temp_r7 == temp_r8_2) {
                        M2C_FIELD(temp_r31, s16 *, 0x64) = (s16) ((s16) temp_r0 - 1);
                        M2C_FIELD(temp_r31, s16 *, 0x4E) = (s16) (((s16) temp_r0 > (s16) temp_r6) ? ((s16) temp_r0 - (s16) temp_r6) : 0); /* subfc/subfe sign idiom: max(a - b, 0) */
                    }
                } else {
                    M2C_FIELD(temp_r31, s16 *, 0x64) = (s16) (temp_r3_2 - 1);
                    temp_r5 = M2C_FIELD(temp_r31, s16 *, 0x64);
                    if (temp_r5 > 0) {
                        temp_r4 = M2C_FIELD(temp_r31, s16 *, 0x4E);
                        if ((temp_r5 - temp_r4) == 0) {
                            M2C_FIELD(temp_r31, s16 *, 0x4E) = (s16) (temp_r4 - 1);
                            M2C_FIELD(arg0, f32 *, 0x84) = (f32) lbl_8036A764;
                        }
                    }
                }
                if (temp_r3_2 != (s16) M2C_FIELD(temp_r31, s16 *, 0x64)) {
                    fn_801475FC(lbl_80276B3C + 0x1D, 0x64);
                }
            } else if (temp_r7 & 0x04000004) {
                temp_r4_2 = (s16) temp_r0 - 1;
                if (temp_r3_2 == temp_r4_2) {
                    if (temp_r7 == temp_r8_2) {
                        M2C_FIELD(temp_r31, s16 *, 0x64) = 0;
                        M2C_FIELD(temp_r31, s16 *, 0x4E) = 0;
                    }
                } else {
                    M2C_FIELD(temp_r31, s16 *, 0x64) = (s16) (temp_r3_2 + 1);
                    temp_r0_2 = M2C_FIELD(temp_r31, s16 *, 0x64);
                    if (temp_r0_2 < temp_r4_2) {
                        temp_r4_3 = M2C_FIELD(temp_r31, s16 *, 0x4E);
                        if ((s32) (temp_r6 - 1) == (s32) (temp_r0_2 - temp_r4_3)) {
                            M2C_FIELD(temp_r31, s16 *, 0x4E) = (s16) (temp_r4_3 + 1);
                            M2C_FIELD(arg0, f32 *, 0x84) = (f32) lbl_8036A768;
                        }
                    }
                }
                if (temp_r3_2 != (s16) M2C_FIELD(temp_r31, s16 *, 0x64)) {
                    fn_801475FC(lbl_80276B3C + 0x1D, 0x64);
                }
            }
        }
    }
    fn_8013ED84(M2C_FIELD(arg0, s32 *, 0x48), (s16) ((M2C_FIELD(temp_r31, s16 *, 0x4E) << 5) - (s32) M2C_FIELD(arg0, f32 *, 0x84)));
}
