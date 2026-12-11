#include "m2c_prelude.h"

/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_800C19E8. Not built; compiles with cflags_game but does not match (112/117). */

M2C_UNK DCFlushRange();
M2C_UNK fn_800062B0();
extern u8 lbl_80320030[0x10];
extern s32 lbl_80367854;
extern s32 lbl_80367858;
extern s32 lbl_8036785C;

void fn_800C19E8(u32 arg0) {
    s32 temp_r12;
    s32 temp_r7;
    s32 temp_r9;
    s32 var_ctr;
    s32 var_r10;
    s32 var_r11;
    s32 var_r12;
    s32 var_r9;
    u8 *temp_r5_2;
    u8 temp_r4;
    s8 *temp_r5;
    s8 *var_r8;

    if (arg0 == 0U) {
        fn_800062B0(*(void **)(lbl_80320030 + (lbl_8036785C * 4)), 0, 0x2000);
    } else {
        var_r9 = 0;
        var_r10 = 0;
        var_r8 = (signed char *)(*(void **)(lbl_80320030 + (lbl_8036785C * 4)));
        while (var_r10 < (s32) lbl_80367854) {
            var_r11 = 0;
            while (var_r11 < (s32) lbl_80367858) {
                temp_r7 = arg0 + var_r11;
                var_r12 = 0;
                var_ctr = 4;
                do {
                    temp_r12 = var_r12 + 1;
                    temp_r5 = (signed char *)(temp_r7 + (lbl_80367858 * (var_r10 + var_r12)));
                    temp_r9 = (((((((((((((((var_r9 * 0x10) | (((u8) M2C_FIELD(temp_r5, u8 *, 0) >> 4U) & 0xF)) * 0x10) | (((u8) M2C_FIELD(temp_r5, u8 *, 1) >> 4U) & 0xF)) * 0x10) | (((u8) M2C_FIELD(temp_r5, u8 *, 2) >> 4U) & 0xF)) * 0x10) | (((u8) M2C_FIELD(temp_r5, u8 *, 3) >> 4U) & 0xF)) * 0x10) | (((u8) M2C_FIELD(temp_r5, u8 *, 4) >> 4U) & 0xF)) * 0x10) | (((u8) M2C_FIELD(temp_r5, u8 *, 5) >> 4U) & 0xF)) * 0x10) | (((u8) M2C_FIELD(temp_r5, u8 *, 6) >> 4U) & 0xF)) * 0x10) | (((u8) M2C_FIELD(temp_r5, u8 *, 7) >> 4U) & 0xF);
                    M2C_FIELD(var_r8, s32 *, 0) = temp_r9;
                    temp_r5_2 = (unsigned char *)(temp_r7 + (lbl_80367858 * (var_r10 + temp_r12)));
                    temp_r4 = M2C_FIELD(temp_r5_2, u8 *, 0);
                    var_r12 = temp_r12 + 1;
                    var_r9 = (((((((((((((((temp_r9 * 0x10) | ((temp_r4 >> 4U) & 0xF)) * 0x10) | (((u8) M2C_FIELD(temp_r5_2, u8 *, 1) >> 4U) & 0xF)) * 0x10) | (((u8) M2C_FIELD(temp_r5_2, u8 *, 2) >> 4U) & 0xF)) * 0x10) | (((u8) M2C_FIELD(temp_r5_2, u8 *, 3) >> 4U) & 0xF)) * 0x10) | (((u8) M2C_FIELD(temp_r5_2, u8 *, 4) >> 4U) & 0xF)) * 0x10) | (((u8) M2C_FIELD(temp_r5_2, u8 *, 5) >> 4U) & 0xF)) * 0x10) | (((u8) M2C_FIELD(temp_r5_2, u8 *, 6) >> 4U) & 0xF)) * 0x10) | (((u8) M2C_FIELD(temp_r5_2, u8 *, 7) >> 4U) & 0xF);
                    M2C_FIELD(var_r8, s32 *, 4) = var_r9;
                    var_r8 += 8;
                    var_ctr -= 1;
                } while (var_ctr != 0);
                var_r11 += 8;
            }
            var_r10 += 8;
        }
    }
    DCFlushRange(*(void **)(lbl_80320030 + (lbl_8036785C * 4)), 0x2000);
}
