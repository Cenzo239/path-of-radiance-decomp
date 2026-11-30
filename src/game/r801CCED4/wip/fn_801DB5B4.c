/* wip draft (m2c with jump tables; compile errors fixed by repair_draft.py where needed): fn_801DB5B4. Not built; compiles with cflags_game but does not match (476/488). */
#include "m2c_prelude.h"

f32 fn_800067BC(s32, f32, f32, f32, f32);
s8 * fn_8000E0E4(u8 *);
s8 * fn_801E09B4();
s8 * fn_801E2324();
M2C_UNK fn_801E3A60();
M2C_UNK strcpy();
extern u8 lbl_8027E258[0x50];
extern u8 lbl_803682F0[0x8];
extern f32 lbl_8036B634;
extern f32 lbl_8036B694;

void fn_801DB5B4(s8 *arg0, s8 *arg1) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r3_3;
    s16 temp_r3_4;
    s16 temp_r3_5;
    s16 temp_r3_6;
    s16 temp_r3_8;
    s16 temp_r6;
    s32 temp_r5;
    u32 temp_r3;
    u32 temp_r3_2;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 var_r29;
    s8 *temp_r3_7;
    s8 *var_r28;
    s8 *var_r3;
    s8 *var_r3_2;
    s8 *var_r3_3;

    temp_r0 = M2C_FIELD(arg0, s16 *, 2);
    switch (temp_r0) {                              /* switch 1; irregular */
    case 0x0:                                       /* switch 1 */
        M2C_FIELD(arg0, s16 *, 0) = 0;
        break;
    case 0x64:                                      /* switch 1 */
        M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) | 1);
        M2C_FIELD(arg0, s16 *, 2) = 0x69;
        M2C_FIELD(arg0, s16 *, 0x3C) = 0xFF;
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) ((M2C_FIELD(arg0, s16 *, 8) << 6) + 0x5E);
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 8);
        temp_r3 = (u32) temp_r0_2 >> 0x1FU;
        if ((((temp_r0_2 & 1) ^ temp_r3) - temp_r3) == 0) {
            M2C_FIELD(arg0, s16 *, 0xE) = -0x2F2;
            M2C_FIELD(arg0, s16 *, 0xA) = -0x2F2;
            M2C_FIELD(arg0, s16 *, 0x12) = 0x2E;
        } else {
            M2C_FIELD(arg0, s16 *, 0xE) = 0x34E;
            M2C_FIELD(arg0, s16 *, 0xA) = 0x34E;
            M2C_FIELD(arg0, s16 *, 0x12) = 0x2E;
        }
        M2C_FIELD(arg0, s16 *, 4) = 0;
        M2C_FIELD(arg0, s16 *, 6) = 0x14;
        /* fallthrough */
    case 0x69:                                      /* switch 1 */
        M2C_FIELD(arg0, s16 *, 4) = (s16) (M2C_FIELD(arg0, s16 *, 4) + 1);
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) fn_800067BC(4, (f32) M2C_FIELD(arg0, s16 *, 0xE), (f32) M2C_FIELD(arg0, s16 *, 0x12), (f32) M2C_FIELD(arg0, s16 *, 4), (f32) M2C_FIELD(arg0, s16 *, 6));
        if ((s16) M2C_FIELD(arg0, s16 *, 4) >= (s16) M2C_FIELD(arg0, s16 *, 6)) {
            M2C_FIELD(arg0, s16 *, 2) = 0x6E;
        }
        break;
    case 0x6E:
        break;
    case 0xC8:                                      /* switch 1 */
        M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) | 1);
        M2C_FIELD(arg0, s16 *, 2) = 0xCD;
        M2C_FIELD(arg0, s16 *, 0x3C) = 0xFF;
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) ((M2C_FIELD(arg0, s16 *, 8) << 6) + 0x5E);
        temp_r0_3 = M2C_FIELD(arg0, s16 *, 8);
        temp_r3_2 = (u32) temp_r0_3 >> 0x1FU;
        if ((((temp_r0_3 & 1) ^ temp_r3_2) - temp_r3_2) == 0) {
            M2C_FIELD(arg0, s16 *, 0xE) = 0x2E;
            M2C_FIELD(arg0, s16 *, 0xA) = 0x2E;
            M2C_FIELD(arg0, s16 *, 0x12) = 0x34E;
        } else {
            M2C_FIELD(arg0, s16 *, 0xE) = 0x2E;
            M2C_FIELD(arg0, s16 *, 0xA) = 0x2E;
            M2C_FIELD(arg0, s16 *, 0x12) = -0x2F2;
        }
        M2C_FIELD(arg0, s16 *, 4) = 0;
        M2C_FIELD(arg0, s16 *, 6) = 0x14;
        /* fallthrough */
    case 0xCD:                                      /* switch 1 */
        M2C_FIELD(arg0, s16 *, 4) = (s16) (M2C_FIELD(arg0, s16 *, 4) + 1);
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) fn_800067BC(4, (f32) M2C_FIELD(arg0, s16 *, 0xE), (f32) M2C_FIELD(arg0, s16 *, 0x12), (f32) M2C_FIELD(arg0, s16 *, 4), (f32) M2C_FIELD(arg0, s16 *, 6));
        if ((s16) M2C_FIELD(arg0, s16 *, 4) >= (s16) M2C_FIELD(arg0, s16 *, 6)) {
            M2C_FIELD(arg0, s16 *, 2) = 0xD2;
        }
        break;
    case 0xD2:
        break;
    case 0x12C:                                     /* switch 1 */
        M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) | 0x10);
        M2C_FIELD(arg0, s16 *, 2) = 0x131;
        M2C_FIELD(arg0, s16 *, 0x3C) = 0xFF;
        M2C_FIELD(arg0, s16 *, 4) = 0;
        M2C_FIELD(arg0, s16 *, 6) = 0x46;
        /* fallthrough */
    case 0x131:                                     /* switch 1 */
        M2C_FIELD(arg0, s16 *, 4) = (s16) (M2C_FIELD(arg0, s16 *, 4) + 1);
        temp_r3_3 = M2C_FIELD(arg0, s16 *, 6);
        temp_r6 = M2C_FIELD(arg0, s16 *, 4);
        temp_r5 = (s32) (((u32) temp_r3_3 >> 0x1FU) + temp_r3_3) >> 1;
        if (temp_r6 < temp_r5) {
            M2C_FIELD(arg0, s16 *, 0x3E) = (s16) (u8) (s32) fn_800067BC(0, lbl_8036B634, lbl_8036B694, (f32) temp_r6, (f32) temp_r5);
        } else {
            M2C_FIELD(arg0, s16 *, 0x3E) = (s16) (u8) (s32) fn_800067BC(0, lbl_8036B694, lbl_8036B634, (f32) (temp_r6 - temp_r5), (f32) temp_r5);
        }
        temp_r3_4 = M2C_FIELD(arg0, s16 *, 6);
        if ((s16) M2C_FIELD(arg0, s16 *, 4) == (s32) ((s32) (((u32) temp_r3_4 >> 0x1FU) + temp_r3_4) >> 1)) {
            temp_r3_5 = M2C_FIELD(arg0, s16 *, 0);
            if (temp_r3_5 & 0x20) {
                M2C_FIELD(arg0, u16 *, 0x3A) = (u16) M2C_FIELD(arg0, u16 *, 0x38);
                M2C_FIELD(arg0, u8 *, 0x17) = (u8) M2C_FIELD(arg0, u8 *, 0x16);
                strcpy(arg0 + 0x28, arg0 + 0x18);
                M2C_FIELD(arg0, s16 *, 0x3C) = 0;
                temp_r3_6 = M2C_FIELD(arg0, s16 *, 0);
                if (temp_r3_6 & 4) {
                    M2C_FIELD(arg0, s16 *, 0) = (s16) (temp_r3_6 | 0x40);
                } else {
                    M2C_FIELD(arg0, s16 *, 0) = (s16) (temp_r3_6 & 0xFFFFFFBF);
                }
            } else {
                M2C_FIELD(arg0, s16 *, 0) = (s16) (temp_r3_5 | 0x20);
            }
            var_r3 = fn_801E09B4(lbl_803682F0);
            if ((var_r3 != NULL) && ((u8) M2C_FIELD(var_r3, u8 *, 0x60) == 3)) {

            } else {
                var_r3 = NULL;
            }
            if (var_r3 != NULL) {
                var_r3_2 = fn_801E09B4(lbl_803682F0);
                if ((var_r3_2 != NULL) && ((u8) M2C_FIELD(var_r3_2, u8 *, 0x60) == 3)) {

                } else {
                    var_r3_2 = NULL;
                }
                var_r29 = M2C_FIELD(var_r3_2, u8 *, 0x63);
            } else {
                var_r29 = 0xFF;
            }
            M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) | 1);
            M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) & 0xFFFFFFFB);
            M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) & 0xFFFFFFF7);
            M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) & 0xFFFFFFFD);
            var_r3_3 = fn_801E2324(lbl_803682F0, M2C_FIELD(arg0, s16 *, 8));
            if ((var_r3_3 != NULL) && ((u8) M2C_FIELD(var_r3_3, u8 *, 0x60) == 2)) {

            } else {
                var_r3_3 = NULL;
            }
            if (var_r3_3 != NULL) {
                temp_r3_7 = fn_801E2324(lbl_803682F0, M2C_FIELD(arg0, s16 *, 8));
                if ((temp_r3_7 != NULL) && ((u8) M2C_FIELD(temp_r3_7, u8 *, 0x60) == 2)) {
                    var_r28 = temp_r3_7;
                } else {
                    var_r28 = NULL;
                }
                M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) | 4);
                M2C_FIELD(arg0, u8 *, 0x16) = (u8) M2C_FIELD(var_r28, u8 *, 0x64);
                if ((s16) M2C_FIELD(arg0, s16 *, 8) == (s32) var_r29) {
                    M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) | 8);
                    M2C_FIELD(arg1, s16 *, 0x60) = (s16) (M2C_FIELD(arg1, s16 *, 0x60) | 1);
                    M2C_FIELD(arg1, s16 *, 0x62) = 0x64;
                    M2C_FIELD(arg1, u8 *, 0x78) = 0x80;
                }
                fn_801E3A60(var_r28, arg0 + 0x40, arg0 + 0x44, arg0 + 0x48);
                if ((s32) M2C_FIELD(arg0, s32 *, 0x40) >= 0x63) {
                    M2C_FIELD(arg0, s32 *, 0x40) = 0x63;
                    M2C_FIELD(arg0, s32 *, 0x44) = 0x3B;
                    M2C_FIELD(arg0, s32 *, 0x48) = 0x3B;
                }
                temp_r0_4 = M2C_FIELD(var_r28, u8 *, 0x66);
                switch ((s32) temp_r0_4) {          /* switch 2; irregular */
                case 0:                             /* switch 2 */
                    M2C_FIELD(arg0, u16 *, 0x38) = 2U;
                    break;
                case 1:                             /* switch 2 */
                    M2C_FIELD(arg0, u16 *, 0x38) = 3U;
                    break;
                case 2:
                case 3:
                    M2C_FIELD(arg0, u16 *, 0x38) = 4U;
                    break;
                }
                temp_r0_5 = M2C_FIELD(var_r28, u8 *, 0x65);
                switch (temp_r0_5) {                /* switch 3 */
                case 1:                             /* switch 3 */
                    strcpy(arg0 + 0x18, fn_8000E0E4(lbl_8027E258 + 0x585));
                    break;
                case 2:                             /* switch 3 */
                    strcpy(arg0 + 0x18, fn_8000E0E4(lbl_8027E258 + 0x58E));
                    break;
                case 5:                             /* switch 3 */
                    strcpy(arg0 + 0x18, fn_8000E0E4(lbl_8027E258 + 0x597));
                    break;
                case 6:                             /* switch 3 */
                    strcpy(arg0 + 0x18, fn_8000E0E4(lbl_8027E258 + 0x5A0));
                    break;
                case 7:                             /* switch 3 */
                    strcpy(arg0 + 0x18, fn_8000E0E4(lbl_8027E258 + 0x5A9));
                    break;
                case 9:                             /* switch 3 */
                    strcpy(arg0 + 0x18, fn_8000E0E4(lbl_8027E258 + 0x5B2));
                    break;
                default:                            /* switch 3 */
                    M2C_FIELD(arg0, s8 *, 0x18) = 0;
                    break;
                }
            } else {
                M2C_FIELD(arg0, u16 *, 0x38) = 2U;
            }
        }
        if ((s16) M2C_FIELD(arg0, s16 *, 4) >= (s16) M2C_FIELD(arg0, s16 *, 6)) {
            M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) & 0xFFFFFFEF);
            M2C_FIELD(arg0, s16 *, 2) = 0x6E;
        }
        M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) | 2);
        break;
    }
    M2C_FIELD(arg0, s16 *, 0x3C) = (s16) (M2C_FIELD(arg0, s16 *, 0x3C) + 0xA);
    if ((s16) M2C_FIELD(arg0, s16 *, 0x3C) > 0xFF) {
        M2C_FIELD(arg0, s16 *, 0x3C) = 0xFF;
    }
    temp_r3_8 = M2C_FIELD(arg0, s16 *, 0);
    if ((temp_r3_8 & 8) && (temp_r3_8 & 1)) {
        M2C_FIELD(arg1, s16 *, 0x68) = (s16) (M2C_FIELD(arg0, s16 *, 0xA) + 0x16);
        M2C_FIELD(arg1, s16 *, 0x6A) = (s16) (M2C_FIELD(arg0, s16 *, 0xC) + 2);
        if (M2C_FIELD(arg0, s16 *, 0) & 2) {
            M2C_FIELD(arg1, u8 *, 0x78) = 0x80;
            return;
        }
        M2C_FIELD(arg1, s8 *, 0x78) = 0x40;
    }
}
