#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c with jump tables, compile errors fixed by repair_draft.py and by hand): fn_80144B60. Not built; compiles with cflags_game but does not match (131/133). */

M2C_UNK fn_800C428C(void *);
M2C_UNK fn_80144F78();
M2C_UNK fn_8014510C();

#define sp8 (*(u8 *)&m2c_stk.b[0x8])
#define spC (*(u8 *)&m2c_stk.b[0xC])
#define sp10 (*(u8 *)&m2c_stk.b[0x10])
#define sp14 (*(s32 *)&m2c_stk.b[0x14])
#define sp18 (*(M2C_UNK * *)&m2c_stk.b[0x18])
#define sp1C (*(s32 *)&m2c_stk.b[0x1C])
void fn_80144B60(s32 *arg0, u8 *arg1) {
    union { f64 align; u8 b[0x5C]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py) */
    M2C_UNK **temp_r3;
    M2C_UNK **var_r28_2;
    M2C_UNK *temp_r3_3;
    M2C_UNK *temp_r3_4;
    M2C_UNK *temp_r3_5;
    M2C_UNK *temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    M2C_UNK *temp_r8;
    M2C_UNK *var_r28;
    s32 temp_r0;
    s32 temp_r5;
    u16 temp_r0_3;
    u16 temp_r5_2;
    u32 temp_r0_2;
    u32 temp_r27;
    u32 var_ctr;
    u32 var_ctr_2;
    u32 var_r0;
    u32 var_r3;
    u8 temp_r0_4;
    u8 temp_r3_2;
    s8 *temp_r6_2;
    s8 *temp_r7_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 2) {
        if (temp_r0 < 2) {
            if (temp_r0 < 0) {
                goto block_11;
            }
        } else {
block_11:
            temp_r27 = (u32) temp_r0 >> 1U;
            var_r28 = M2C_FIELD(arg0, M2C_UNK **, 8);
            var_r3 = temp_r27;
            if (temp_r27 != 0) {
                temp_r0_2 = temp_r27 >> 3U;
                var_ctr = temp_r0_2;
                if (temp_r0_2 != 0) {
                    do {
                        var_r28 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r28, s8 **, 4), s8 **, 4), s8 **, 4), s8 **, 4), s8 **, 4), s8 **, 4), s8 **, 4), M2C_UNK **, 4);
                        var_ctr -= 1;
                    } while (var_ctr != 0);
                    var_r3 &= 7;
                    if (var_r3 != 0) {
                        goto block_15;
                    }
                } else {
block_15:
                    var_ctr_2 = var_r3;
                    do {
                        var_r28 = M2C_FIELD(var_r28, M2C_UNK **, 4);
                        var_ctr_2 -= 1;
                    } while (var_ctr_2 != 0);
                }
            }
            fn_8014510C(&sp14);
            temp_r7 = (int)(M2C_FIELD(arg0, M2C_UNK **, 4));
            M2C_FIELD(*var_r28, M2C_UNK ***, 4) = (M2C_UNK **) M2C_FIELD(temp_r7, M2C_UNK ***, 4);
            temp_r6 = (int)((int *)(*var_r28));
            *M2C_FIELD(temp_r7, M2C_UNK ***, 4) = (int *)(temp_r6);
            M2C_FIELD(sp18, M2C_UNK **, 4) = var_r28;
            *var_r28 = (int)(sp18);
            sp18 = (int *)(temp_r7);
            M2C_FIELD(temp_r7, M2C_UNK ***, 4) = &sp18;
            temp_r5 = M2C_FIELD(arg0, s32 *, 0) - temp_r27;
            sp14 = temp_r5;
            M2C_FIELD(arg0, s32 *, 0) = (s32) temp_r27;
            sp10 = *arg1;
            fn_80144B60(arg0, &sp10);
            spC = *arg1;
            fn_80144B60(&sp14, &spC);
            sp8 = *arg1;
            fn_80144F78(arg0, &sp14, &sp8);
            var_r28_2 = (int **)(sp1C);
            if (var_r28_2 != &sp18) {
                M2C_FIELD(*var_r28_2, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(sp18, M2C_UNK **, 4);
                *M2C_FIELD(sp18, M2C_UNK **, 4) = (int)(*var_r28_2);
                while (var_r28_2 != &sp18) {
                    temp_r3 = var_r28_2;
                    var_r28_2 = M2C_FIELD(var_r28_2, M2C_UNK ***, 4);
                    fn_800C428C(temp_r3);
                    sp14 -= 1;
                }
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 8);
        temp_r8 = M2C_FIELD(temp_r4, s8 **, 4);
        temp_r6_2 = M2C_FIELD(temp_r4, s8 **, 8);
        temp_r7_2 = M2C_FIELD(temp_r8, s8 **, 8);
        temp_r5_2 = M2C_FIELD(M2C_FIELD(temp_r6_2, s8 **, 0), u16 *, 0xE);
        temp_r0_3 = M2C_FIELD(M2C_FIELD(temp_r7_2, s8 **, 0), u16 *, 0xE);
        if (temp_r0_3 == temp_r5_2) {
            temp_r0_4 = M2C_FIELD(temp_r6_2, u8 *, 4);
            temp_r3_2 = M2C_FIELD(temp_r7_2, u8 *, 4);
            if (temp_r3_2 != temp_r0_4) {
                var_r0 = (u32) (temp_r3_2 - temp_r0_4) >> 0x1FU;
            } else {
                var_r0 = (u32) temp_r7_2 < (u32) temp_r6_2;
            }
        } else {
            var_r0 = (u32) (temp_r0_3 - temp_r5_2) >> 0x1FU;
        }
        if ((u8) var_r0 != 0) {
            temp_r3_3 = M2C_FIELD(temp_r4, M2C_UNK **, 0);
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = M2C_FIELD(temp_r4, M2C_UNK **, 4);
            M2C_FIELD(temp_r4, M2C_UNK **, 4) = temp_r3_3;
            temp_r3_4 = M2C_FIELD(temp_r8, M2C_UNK **, 0);
            M2C_FIELD(temp_r8, M2C_UNK **, 0) = M2C_FIELD(temp_r8, M2C_UNK **, 4);
            M2C_FIELD(temp_r8, M2C_UNK **, 4) = temp_r3_4;
            temp_r3_5 = M2C_FIELD(arg0, M2C_UNK **, 4);
            M2C_FIELD(arg0, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(arg0, M2C_UNK **, 8);
            M2C_FIELD(arg0, M2C_UNK **, 8) = temp_r3_5;
        }
    }
}
#undef sp8
#undef spC
#undef sp10
#undef sp14
#undef sp18
#undef sp1C
#pragma use_lmw_stmw reset
