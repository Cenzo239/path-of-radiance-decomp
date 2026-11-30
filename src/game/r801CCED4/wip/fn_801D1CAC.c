/* wip draft (m2c): fn_801D1CAC. Not built; compiles with cflags_game but does not match (146/159). */
#include "m2c_prelude.h"

M2C_UNK fn_8013ED84();
M2C_UNK fn_801475FC();
extern u8 lbl_8027E0F8[0x50];
extern s32 lbl_80367110;
extern s8 *lbl_80367240;

void fn_801D1CAC(s8 *arg0) {
    s16 temp_r0_2;
    s16 temp_r3;
    s16 temp_r4_2;
    s16 temp_r4_3;
    s16 temp_r4_4;
    s16 temp_r5;
    s16 temp_r6;
    s16 temp_r7;
    s16 var_r3;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r8;
    s32 temp_r9;
    s32 temp_r9_2;
    u8 var_r5;

    var_r3 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s16 (**)(void *), 0x38)(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C);
    if (var_r3 > (s16) temp_r0) {
        var_r3 = (s16) temp_r0;
    }
    var_r5 = 0;
    temp_r7 = M2C_FIELD(arg0, s16 *, 0x4E);
    if ((lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20)) {
        var_r5 = 1;
    }
    if (var_r5 == 0) {
        temp_r5 = M2C_FIELD(arg0, s16 *, 0x4E);
        temp_r9 = M2C_FIELD(lbl_80367240, s32 *, 4);
        temp_r8 = M2C_FIELD(lbl_80367240, s32 *, 0xC);
        temp_r9_2 = temp_r9 & (M2C_FIELD(lbl_80367240, s32 *, 8) ^ temp_r9);
        if ((s16) M2C_FIELD(arg0, f32 *, 0x5C) == 0) {
            if (temp_r8 & 0x08000008) {
                if (temp_r7 == 0) {
                    if (temp_r8 == temp_r9_2) {
                        temp_r6 = (s16) temp_r0 - 1;
                        temp_r4 = (s16) temp_r0 - var_r3;
                        M2C_FIELD(arg0, s16 *, 0x4E) = (s16) (temp_r5 + temp_r6);
                        M2C_FIELD(arg0, s16 *, 0x54) = (s16) (temp_r4 & ((s32) (-temp_r4 & ~temp_r4) >> 0x1F));
                        if ((s16) M2C_FIELD(arg0, s16 *, 0x4E) > temp_r6) {
                            M2C_FIELD(arg0, s16 *, 0x4E) = temp_r6;
                        }
                    }
                } else {
                    M2C_FIELD(arg0, s16 *, 0x4E) = (s16) (temp_r5 - 1);
                    temp_r4_2 = M2C_FIELD(arg0, s16 *, 0x4E);
                    if (temp_r4_2 > 0) {
                        temp_r3 = M2C_FIELD(arg0, s16 *, 0x54);
                        if ((temp_r4_2 - temp_r3) == 0) {
                            M2C_FIELD(arg0, s16 *, 0x54) = (s16) (temp_r3 - 1);
                            M2C_FIELD(arg0, f32 *, 0x5C) = (f32) -M2C_FIELD(arg0, s16 *, 0x56);
                        }
                    }
                }
                if (temp_r5 != (s16) M2C_FIELD(arg0, s16 *, 0x4E)) {
                    M2C_FIELD(arg0, s16 *, 0x8E) = 1;
                    M2C_FIELD(arg0, s8 *, 0x85) = 1;
                }
            } else if (temp_r8 & 0x04000004) {
                temp_r4_3 = (s16) temp_r0 - 1;
                if (temp_r7 == temp_r4_3) {
                    if (temp_r8 == temp_r9_2) {
                        M2C_FIELD(arg0, s16 *, 0x4E) = (s16) (temp_r5 - temp_r4_3);
                        M2C_FIELD(arg0, s16 *, 0x54) = 0;
                    }
                } else {
                    M2C_FIELD(arg0, s16 *, 0x4E) = (s16) (temp_r5 + 1);
                    if ((s16) M2C_FIELD(arg0, s16 *, 0x4E) > temp_r4_3) {
                        M2C_FIELD(arg0, s16 *, 0x4E) = temp_r4_3;
                    }
                    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x4E);
                    if (temp_r0_2 < temp_r4_3) {
                        temp_r4_4 = M2C_FIELD(arg0, s16 *, 0x54);
                        if ((s32) (var_r3 - 1) == (s32) (temp_r0_2 - temp_r4_4)) {
                            M2C_FIELD(arg0, s16 *, 0x54) = (s16) (temp_r4_4 + 1);
                            M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(arg0, s16 *, 0x56);
                        }
                    }
                }
                if (temp_r5 != (s16) M2C_FIELD(arg0, s16 *, 0x4E)) {
                    M2C_FIELD(arg0, s16 *, 0xB6) = 1;
                    M2C_FIELD(arg0, s8 *, 0xAD) = 1;
                }
            }
        }
        if (temp_r5 != (s16) M2C_FIELD(arg0, s16 *, 0x4E)) {
            fn_801475FC(lbl_8027E0F8 + 8, 0x64);
        }
    }
    fn_8013ED84(M2C_FIELD(arg0, s32 *, 0x48), (s16) ((M2C_FIELD(arg0, s16 *, 0x56) * M2C_FIELD(arg0, s16 *, 0x54)) - (s32) M2C_FIELD(arg0, f32 *, 0x5C)));
}
