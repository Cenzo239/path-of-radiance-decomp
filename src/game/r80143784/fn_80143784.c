#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c, compile errors fixed by repair_draft.py) (byte offsets from arg0 taken through (s8 *): the draft added them to an s8 ** and scaled them by 4): fn_80143784. Not built; compiles with cflags_game but does not match (144/147). */

u32 * fn_80037BBC();
M2C_UNK fn_80144E34();
M2C_UNK fn_80144EAC();
M2C_UNK memcpy();
extern u32 *lbl_8036C4E8;
extern s8 *lbl_8036C4EC;

#define spC (*(M2C_UNK *)&m2c_stk.b[0x4])
#define sp10 (*(s8 * *)&m2c_stk.b[0x8])
#define sp14 (*(M2C_UNK *)&m2c_stk.b[0xC])
#define sp18 (*(s8 * *)&m2c_stk.b[0x10])
#define sp1C (*(M2C_UNK *)&m2c_stk.b[0x14])
#define sp20 (*(s8 * *)&m2c_stk.b[0x18])
#define sp24 (*(u32 * *)&m2c_stk.b[0x1C])
#define sp28 (*(s8 * *)&m2c_stk.b[0x20])
#define sp2C (*(u32 * *)&m2c_stk.b[0x24])
#define sp30 (*(s8 * *)&m2c_stk.b[0x28])
#define sp34 (*(s32 *)&m2c_stk.b[0x2C])
#define sp38 (*(u32 *)&m2c_stk.b[0x30])
#define sp3C (*(u8 *)&m2c_stk.b[0x34])
#define sp40 (*(u32 *)&m2c_stk.b[0x38])
#define sp44 (*(M2C_UNK *)&m2c_stk.b[0x3C])
#define sp8 (*(u8 *)&m2c_stk.b[0x0])
void fn_80143784(s8 **arg0, s8 *arg1) {
    union { s32 align; u8 b[0x58]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0x60, not the whole frame) */
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r24;
    s32 var_r26;
    s32 var_r26_2;
    s32 var_r29_2;
    u32 *temp_r24;
    u32 *temp_r3_2;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r5;
    s8 **var_r29;
    s8 **var_r3;
    s8 *var_r4;
    s8 **var_r7;
    s8 *temp_r25;
    s8 *temp_r4_3;
    s8 *temp_r4_4;
    s8 *var_r25;
    s8 *var_r31;
    s8 *var_r6;

    memcpy(&sp44, (s8 *)arg0 + 0x64, 0x16);
    var_r26 = 0;
    var_r29 = arg0;
    do {
        var_r31 = M2C_FIELD(var_r29, s8 **, 0x98);
        while (var_r31 != (s8 *) (var_r29 + 0x94)) {
            if ((s32)((u32) M2C_FIELD(var_r31, u32 *, 0xC)) == (s32)(arg1)) {
                var_r7 = arg0;
                temp_r4 = M2C_FIELD(var_r31, u32 *, 8);
                var_r24 = 0;
                var_ctr = 0xB;
loop_4:
                sp3C = sp8;
                temp_r25 = (s8 *)var_r7 + 0x90;
                var_r6 = M2C_FIELD(var_r7, s8 **, 0x98);
                sp40 = temp_r4;
                sp34 = (s32) sp3C;
                sp38 = temp_r4;
                while ((var_r6 != (s8 *) (temp_r25 + 4)) && ((u32) M2C_FIELD(var_r6, u32 *, 8) != temp_r4)) {
                    var_r6 = M2C_FIELD(var_r6, s8 **, 4);
                }
                if (var_r6 != (s8 *) (temp_r25 + 4)) {
                    sp20 = var_r6;
                    fn_80144E34(&sp1C, temp_r25, &sp20);
                    temp_r4_2 = M2C_FIELD(var_r7, u32 *, 0x90);
                    temp_r3 = (var_r24 * 2) + 0x64;
                    if ((u32) *(s16 *)((s8 *)arg0 + temp_r3) >= temp_r4_2) {
                        *(s16 *)((s8 *)arg0 + temp_r3) = (s16)(temp_r4_2 - 1);
                    }
                } else {
                    var_r7 += 0x3;
                    var_r24 += 1;
                    var_ctr -= 1;
                    if (var_ctr != 0) {
                        goto loop_4;
                    }
                }
            }
            var_r31 = M2C_FIELD(var_r31, s8 **, 4);
        }
        var_r26 += 1;
        var_r29 += 0x3;
    } while (var_r26 < 0xB);
    var_r29_2 = 0;
loop_16:
    temp_r3_2 = fn_80037BBC(arg1, var_r29_2);
    if ((u32) *temp_r3_2 != 0U) {
        temp_r3_3 = M2C_FIELD(*arg0, s32 (**)(s8 **, u32 *), 0x38)(arg0, temp_r3_2);
        if (temp_r3_3 != 0xC) {
            sp2C = lbl_8036C4E8;
            sp30 = lbl_8036C4EC;
            temp_r4_3 = (s8 *)arg0 + ((temp_r3_3 * 0xC) + 0x90);
            sp2C = temp_r3_2;
            sp30 = arg1;
            sp18 = temp_r4_3 + 4;
            fn_80144EAC(&sp14, temp_r4_3, &sp18, &sp2C);
        }
        var_r29_2 += 1;
        if (var_r29_2 < 4) {
            goto loop_16;
        }
    }
    var_r26_2 = 0;
    var_r25 = arg1;
loop_21:
    temp_r24 = var_r25 + 0x1EC;
    if ((u32) M2C_FIELD(var_r25, u32 *, 0x1EC) != 0U) {
        temp_r3_4 = M2C_FIELD(*arg0, s32 (**)(s8 **, u32 *), 0x38)(arg0, temp_r24);
        if (temp_r3_4 != 0xC) {
            sp24 = lbl_8036C4E8;
            sp28 = lbl_8036C4EC;
            temp_r4_4 = (s8 *)arg0 + ((temp_r3_4 * 0xC) + 0x90);
            sp24 = temp_r24;
            sp28 = arg1;
            sp10 = temp_r4_4 + 4;
            fn_80144EAC(&spC, temp_r4_4, &sp10, &sp24);
        }
        var_r26_2 += 1;
        var_r25 += 8;
        if (var_r26_2 < 4) {
            goto loop_21;
        }
    }
    memcpy((s8 *)arg0 + 0x64, &sp44, 0x16);
    var_r3 = arg0;
    var_r4 = arg0;
    var_ctr_2 = 0xB;
    do {
        temp_r5 = M2C_FIELD(var_r3, u32 *, 0x90);
        if ((u32) M2C_FIELD(var_r4, s16 *, 0x64) >= temp_r5) {
            M2C_FIELD(var_r4, s16 *, 0x64) = (s16) (temp_r5 - 1);
        }
        var_r3 += 0x3;
        var_r4 += 2;
        var_ctr_2 -= 1;
    } while (var_ctr_2 != 0);
}
#undef spC
#undef sp10
#undef sp14
#undef sp18
#undef sp1C
#undef sp20
#undef sp24
#undef sp28
#undef sp2C
#undef sp30
#undef sp34
#undef sp38
#undef sp3C
#undef sp40
#undef sp44
#undef sp8
#pragma use_lmw_stmw reset
