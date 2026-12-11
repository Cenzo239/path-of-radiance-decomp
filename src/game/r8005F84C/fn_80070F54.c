#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c with jump tables; compile errors fixed by repair_draft.py where needed); the three id/offset tables are arrays, the draft indexed past single locals and scaled the id row by 4: fn_80070F54. Not built; compiles with cflags_game but does not match (278/281). */

M2C_UNK fn_8005AC24();
M2C_UNK fn_800717EC();
extern u8 lbl_8026BB08[0x7c];
extern u8 lbl_802F0308[0x48];
extern s32 lbl_80367348;
extern u8 lbl_8036734C;
extern f32 lbl_803692E0;
extern f32 lbl_8036933C;
extern f32 lbl_80369340;
extern f32 lbl_80369344;
extern f32 lbl_80369348;
extern f32 lbl_8036934C;

void fn_80070F54(s8 *arg0, s8 *arg1, f32 farg0, f32 farg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r21;
    s32 temp_r5;
    s32 var_r29;
    s8 var_r30;
    u32 temp_r4;
    u8 var_r0;
    s32 ids[6];  /* 2 x 3 sprite ids, copied from lbl_8026BB08 + 0x1C */
    s32 ox[9];   /* 3 x 3 x offsets (+0x34) */
    s32 oy[9];   /* 3 x 3 y offsets (+0x58) */
    s32 *temp_r31;
    s8 *temp_r3;

    var_r30 = -1;
    var_r29 = 0;
    ids[0] = M2C_FIELD(lbl_8026BB08, s32 *, 0x1C);
    ids[1] = M2C_FIELD(lbl_8026BB08, s32 *, 0x20);
    ids[2] = M2C_FIELD(lbl_8026BB08, s32 *, 0x24);
    ids[3] = M2C_FIELD(lbl_8026BB08, s32 *, 0x28);
    ids[4] = M2C_FIELD(lbl_8026BB08, s32 *, 0x2C);
    ids[5] = M2C_FIELD(lbl_8026BB08, s32 *, 0x30);
    if ((arg1 != NULL) && ((arg1 + 0x28C) != 0)) {
        temp_r3 = M2C_FIELD(arg1, s8 **, 0x28C);
        if (temp_r3 != NULL) {
            var_r0 = M2C_FIELD(temp_r3, u8 *, 0x13);
        } else {
            var_r0 = 0xC;
        }
        if ((u32) (s8) var_r0 <= 6U) {
            switch ((s8) var_r0) {
            case 0:
                var_r30 = 0;
                var_r29 = 0;
                break;
            case 2:
                var_r30 = 0;
                var_r29 = 1;
                break;
            case 1:
                var_r30 = 0;
                var_r29 = 2;
                break;
            case 4:
                var_r30 = 1;
                var_r29 = 0;
                break;
            case 6:
                var_r30 = 1;
                var_r29 = 1;
                break;
            case 5:
                var_r30 = 1;
                var_r29 = 2;
                break;
            }
        }
        if (var_r30 != -1) {
            fn_800717EC(arg0, 1, 0xFF, 0x39, 0, farg0, farg1, M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), f32 (**)(), 0x6C)(arg0));
            ox[0] = M2C_FIELD(lbl_8026BB08, s32 *, 0x34);
            ox[1] = M2C_FIELD(lbl_8026BB08, s32 *, 0x38);
            ox[2] = M2C_FIELD(lbl_8026BB08, s32 *, 0x3C);
            ox[3] = M2C_FIELD(lbl_8026BB08, s32 *, 0x40);
            ox[4] = M2C_FIELD(lbl_8026BB08, s32 *, 0x44);
            ox[5] = M2C_FIELD(lbl_8026BB08, s32 *, 0x48);
            ox[6] = M2C_FIELD(lbl_8026BB08, s32 *, 0x4C);
            ox[7] = M2C_FIELD(lbl_8026BB08, s32 *, 0x50);
            ox[8] = M2C_FIELD(lbl_8026BB08, s32 *, 0x54);
            oy[0] = M2C_FIELD(lbl_8026BB08, s32 *, 0x58);
            oy[1] = M2C_FIELD(lbl_8026BB08, s32 *, 0x5C);
            oy[2] = M2C_FIELD(lbl_8026BB08, s32 *, 0x60);
            oy[3] = M2C_FIELD(lbl_8026BB08, s32 *, 0x64);
            oy[4] = M2C_FIELD(lbl_8026BB08, s32 *, 0x68);
            oy[5] = M2C_FIELD(lbl_8026BB08, s32 *, 0x6C);
            oy[6] = M2C_FIELD(lbl_8026BB08, s32 *, 0x70);
            oy[7] = M2C_FIELD(lbl_8026BB08, s32 *, 0x74);
            oy[8] = M2C_FIELD(lbl_8026BB08, s32 *, 0x78);
            if ((s8) lbl_8036734C == 0) {
                lbl_80367348 = 0;
                lbl_8036734C = 1;
            }
            temp_r5 = lbl_80367348 + 1;
            temp_r0 = (lbl_80367348 + 1) / 6;
            lbl_80367348 = temp_r5;
            temp_r0_2 = temp_r0 >> 2;
            temp_r4 = (u32) temp_r0_2 >> 0x1FU;
            temp_r0_3 = temp_r5 - ((temp_r0_2 + temp_r4) * 0x18);
            lbl_80367348 = temp_r0_3;
            temp_r0_4 = temp_r0_3 / 8;
            fn_800717EC(arg0, 1, 0xFF, 0x3A, 0, farg0 + (f32) ox[temp_r0_4], farg1 + (f32) oy[temp_r0_4], M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), f32 (**)(), 0x6C)(arg0, temp_r4, temp_r5) - lbl_803692E0);
            fn_800717EC(arg0, 1, 0xFF, 0x3B, 0, farg0 + (f32) ox[3 + temp_r0_4], farg1 + (f32) oy[3 + temp_r0_4], M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), f32 (**)(), 0x6C)(arg0) - lbl_803692E0);
            fn_800717EC(arg0, 1, 0xFF, 0x3C, 0, farg0 + (f32) ox[6 + temp_r0_4], farg1 + (f32) oy[6 + temp_r0_4], M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), f32 (**)(), 0x6C)(arg0) - lbl_803692E0);
            temp_r31 = &ids[var_r30 * 3];
            fn_8005AC24(lbl_802F0308, (s32) (lbl_8036933C + farg0), (s32) (farg1 - lbl_80369340), temp_r31[var_r29]);
            temp_r21 = (s32) (lbl_80369348 + farg1);
            fn_8005AC24(lbl_802F0308, (s32) (lbl_80369344 + farg0), temp_r21, temp_r31[(var_r29 + 1) % 3]);
            fn_8005AC24(lbl_802F0308, (s32) (farg0 - lbl_8036934C), temp_r21, temp_r31[(var_r29 + 2) % 3]);
        }
    }
}
#pragma use_lmw_stmw reset
