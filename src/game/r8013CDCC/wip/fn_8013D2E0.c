/* wip draft (m2c): fn_8013D2E0. Not built; compiles with cflags_game but does not match (227/256). */
#include "m2c_prelude.h"

s8 * fn_8000B908();
M2C_UNK fn_801475FC();
u8 fn_80166D8C(void *);
void fn_80166DD0(void *, void *, f32, f32);
void fn_80167190(void *, void *, f32, f32);
extern u8 lbl_80276908[0xf0];
extern u8 lbl_80330D68[0x128];
extern s32 lbl_80367110;
extern s8 *lbl_80367240;

void fn_8013D2E0(s8 *arg0, s8 *arg1) {
    s32 found;
    f32 temp_f30;
    f32 temp_f31;
    s16 temp_r31;
    s16 temp_r3;
    s16 temp_r5;
    s16 temp_r5_2;
    s16 temp_r5_3;
    s16 temp_r6;
    s16 temp_r7;
    s16 var_r10;
    s16 var_r6;
    s32 temp_r10;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 var_r8;
    s8 temp_r30;
    u32 temp_r0;
    u32 temp_r4;
    u8 temp_r4_4;
    u8 var_r4;
    s8 **temp_r3_3;
    s8 **temp_r3_5;
    s8 **temp_r3_6;
    s8 **temp_r3_8;
    s8 *temp_r3_2;
    s8 *temp_r3_4;
    s8 *temp_r3_7;

    temp_r30 = (s8) M2C_FIELD(arg1, u8 *, 0x60);
    temp_r31 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(void *), 0x8C)(arg0);
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0x90)(arg0);
    temp_r5 = temp_r3;
    var_r4 = 0;
    temp_r7 = (s16) ((s8) M2C_FIELD(arg1, u8 *, 0x62) / temp_r5);
    temp_r6 = M2C_FIELD(arg1, u8 *, 0x62) % temp_r5;
    if ((lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20)) {
        var_r4 = 1;
    }
    if (var_r4 == 0) {
        temp_r0 = M2C_FIELD(lbl_80367240, u32 *, 0xC);
        temp_r10 = M2C_FIELD(lbl_80367240, s32 *, 4);
        var_r8 = M2C_FIELD(lbl_80367240, s32 *, 8) ^ temp_r10;
        M2C_FIELD(arg1, u8 *, 0x63) = (u8) M2C_FIELD(arg1, u8 *, 0x62);
        temp_r4 = temp_r10 & var_r8;
        if (temp_r3 > 1) {
            var_r10 = temp_r30 - (temp_r7 * temp_r5);
            if (var_r10 > temp_r3) {
                var_r10 = temp_r3;
            }
            var_r8 = temp_r0 & 0x01000001;
            if (var_r8 != 0) {
                if (temp_r6 > 0) {
                    M2C_FIELD(arg1, u8 *, 0x62) = (u8) (M2C_FIELD(arg1, u8 *, 0x62) - 1);
                } else if (temp_r0 == temp_r4) {
                    M2C_FIELD(arg1, u8 *, 0x62) = (u8) ((var_r10 + M2C_FIELD(arg1, u8 *, 0x62)) - 1);
                }
            } else {
                var_r8 = temp_r0 & 0x02000002;
                if (var_r8 != 0) {
                    var_r8 = var_r10 - 1;
                    if (temp_r6 < var_r8) {
                        M2C_FIELD(arg1, u8 *, 0x62) = (u8) (M2C_FIELD(arg1, u8 *, 0x62) + 1);
                    } else if (temp_r0 == temp_r4) {
                        M2C_FIELD(arg1, u8 *, 0x62) = (u8) (M2C_FIELD(arg1, u8 *, 0x62) - var_r8);
                    }
                }
            }
        }
        if (temp_r0 & 0x08000008) {
            var_r6 = temp_r7;
            if (var_r6 == 0) {
                if (temp_r0 == temp_r4) {
                    temp_r4_2 = temp_r30 - 1;
                    M2C_FIELD(arg1, u8 *, 0x62) = (u8) (M2C_FIELD(arg1, u8 *, 0x62) + ((temp_r31 - 1) * temp_r5));
                    if ((s8) M2C_FIELD(arg1, u8 *, 0x62) > temp_r4_2) {
                        M2C_FIELD(arg1, u8 *, 0x62) = (u8) temp_r4_2;
                    }
                }
            } else {
                M2C_FIELD(arg1, u8 *, 0x62) = (u8) (M2C_FIELD(arg1, u8 *, 0x62) - temp_r3);
            }
        } else {
            var_r6 = temp_r0 & 0x04000004;
            if (var_r6 != 0) {
                var_r6 = temp_r31 - 1;
                if (temp_r7 == var_r6) {
                    if (temp_r0 == temp_r4) {
                        M2C_FIELD(arg1, u8 *, 0x62) = (u8) (M2C_FIELD(arg1, u8 *, 0x62) - (var_r6 * temp_r5));
                    }
                } else {
                    temp_r4_3 = temp_r30 - 1;
                    M2C_FIELD(arg1, u8 *, 0x62) = (u8) (M2C_FIELD(arg1, u8 *, 0x62) + temp_r3);
                    if ((s8) M2C_FIELD(arg1, u8 *, 0x62) > temp_r4_3) {
                        M2C_FIELD(arg1, u8 *, 0x62) = (u8) temp_r4_3;
                    }
                }
            }
        }
        temp_r4_4 = M2C_FIELD(arg1, u8 *, 0x63);
        if ((s8) M2C_FIELD(arg1, u8 *, 0x62) != (s8) temp_r4_4) {
            temp_r3_2 = fn_8000B908(M2C_FIELD((arg1 + (s8) temp_r4_4), u8 *, 0x40), var_r6, var_r8);
            temp_r3_3 = M2C_FIELD(temp_r3_2, s8 ***, 0x34);
            M2C_FIELD(*temp_r3_3, M2C_UNK (**)(s8 **, s8 *, s8 *), 0x44)(temp_r3_3, arg1, temp_r3_2);
            temp_r3_4 = fn_8000B908(M2C_FIELD((arg1 + (s8) M2C_FIELD(arg1, u8 *, 0x62)), u8 *, 0x40));
            temp_r3_5 = M2C_FIELD(temp_r3_4, s8 ***, 0x34);
            M2C_FIELD(*temp_r3_5, M2C_UNK (**)(s8 **, s8 *, s8 *), 0x40)(temp_r3_5, arg1, temp_r3_4);
            if (fn_80166D8C(lbl_80330D68) != 0) {
                temp_r5_2 = M2C_FIELD(arg1, s16 *, 0x30);
                temp_f31 = (f32) (temp_r5_2 + M2C_FIELD(fn_8000B908(M2C_FIELD((arg1 + (s8) M2C_FIELD(arg1, u8 *, 0x62)), u8 *, 0x40)), s16 *, 0x30));
                temp_r5_3 = M2C_FIELD(arg1, s16 *, 0x32);
                temp_f30 = (f32) (temp_r5_3 + M2C_FIELD(fn_8000B908(M2C_FIELD((arg1 + (s8) M2C_FIELD(arg1, u8 *, 0x62)), u8 *, 0x40), temp_r5_2), s16 *, 0x32));
                temp_r3_6 = M2C_FIELD(fn_8000B908(M2C_FIELD((arg1 + (s8) M2C_FIELD(arg1, u8 *, 0x62)), u8 *, 0x40), temp_r5_3), s8 ***, 0x34);
                found = M2C_FIELD(*temp_r3_6, s32 (**)(s8 **), 0x10)(temp_r3_6);
                if (found != 0) {
                    fn_80167190(lbl_80330D68, (void *)found, temp_f31, temp_f30);
                } else {
                    temp_r3_7 = fn_8000B908(M2C_FIELD((arg1 + (s8) M2C_FIELD(arg1, u8 *, 0x62)), u8 *, 0x40));
                    temp_r3_8 = M2C_FIELD(temp_r3_7, s8 ***, 0x34);
                    fn_80166DD0(lbl_80330D68, M2C_FIELD(*temp_r3_8, void *(**)(s8 **, s8 *), 0x48)(temp_r3_8, temp_r3_7), temp_f31, temp_f30);
                }
            }
            fn_801475FC(lbl_80276908 + 0x83, 0x64);
        }
    }
}
