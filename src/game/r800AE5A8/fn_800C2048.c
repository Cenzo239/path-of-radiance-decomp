#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c with jump tables, compile errors fixed by repair_draft.py and by hand): fn_800C2048. Not built; compiles with cflags_game but does not match (112/116). */

s8 * fn_80013B60(void *);
u8 fn_800BDD08();
s32 strcmp();
extern u8 lbl_8026FE18[0x1e8];
extern u8 lbl_80330708[0x578];

s32 fn_800C2048(s8 arg0, s8 arg1) {
    s16 temp_r0_4;
    s16 temp_r5;
    s32 temp_r29;
    s32 temp_r3_2;
    u8 *var_r30;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r3;
    u8 var_r29;
    u8 var_r31;
    s8 *var_r28;

    var_r28 = fn_80013B60(NULL);
loop_20:
    if (var_r28 == NULL) {
        return 0;
    }
    if (((s32) M2C_FIELD(var_r28, u8 *, 0xC) == 5) && (arg0 == (s16) M2C_FIELD(var_r28, s16 *, 0x14)) && (arg1 == (s16) M2C_FIELD(var_r28, s16 *, 0x16)) && (fn_800BDD08(lbl_80330708 + 0xB4, M2C_FIELD(M2C_FIELD(var_r28, s8 **, 8), s32 *, 0x24) + (u16) M2C_FIELD(var_r28, s16 *, 0x1A)) == 0)) {
        var_r30 = M2C_FIELD(var_r28, u8 **, 4);
        var_r29 = 0;
        var_r31 = 1;
loop_17:
        if (var_r31 == 0) {
            return 0;
        }
        temp_r0 = *var_r30;
        var_r30 += 1;
        switch (temp_r0) {
        default: goto loop_17;
        case 0x0:
            var_r31 = 0;
            goto loop_17;
        case 0x1:
        case 0x3:
        case 0x5:
        case 0x7:
        case 0x9:
        case 0xB:
        case 0xD:
        case 0xF:
        case 0x11:
        case 0x13:
        case 0x15:
        case 0x17:
        case 0x19:
        case 0x37:
        case 0x41:
            var_r30 += 1;
            goto loop_17;
        case 0x2:
        case 0x4:
        case 0x6:
        case 0x8:
        case 0xA:
        case 0xC:
        case 0xE:
        case 0x10:
        case 0x12:
        case 0x14:
        case 0x16:
        case 0x18:
        case 0x1A:
        case 0x3A:
        case 0x3B:
        case 0x3C:
        case 0x3D:
        case 0x3E:
            var_r30 += 2;
            goto loop_17;
        case 0x1B:
        case 0x40:
            var_r30 += 4;
            goto loop_17;
        case 0x1C:
            var_r29 = M2C_FIELD(var_r30, u8 *, 0);
            var_r30 += 1;
            goto loop_17;
        case 0x1D:
            temp_r3 = M2C_FIELD(var_r30, u8 *, 0);
            temp_r0_2 = M2C_FIELD(var_r30, u8 *, 1);
            var_r30 += 2;
            var_r29 = (u8) (s16) (((temp_r3 << 8) & 0xFF00) + temp_r0_2);
            goto loop_17;
        case 0x1E:
            temp_r3_2 = (M2C_FIELD(var_r30, u8 *, 2) << 8) & 0xFF00;
            temp_r0_3 = M2C_FIELD(var_r30, u8 *, 3);
            temp_r29 = (M2C_FIELD(var_r30, u8 *, 0) << 0x18) + ((M2C_FIELD(var_r30, u8 *, 1) << 0x10) & 0xFF0000);
            var_r30 += 4;
            var_r29 = temp_r29 + temp_r3_2 + temp_r0_3;
            goto loop_17;
        case 0x38:
            temp_r5 = ((M2C_FIELD(var_r30, u8 *, 0) << 8) & 0xFF00) + M2C_FIELD(var_r30, u8 *, 1);
            temp_r0_4 = temp_r5;
            var_r30 += 3;
            if (strcmp(lbl_8026FE18 + 0x1D, M2C_FIELD(M2C_FIELD(var_r28, s8 **, 8), s32 *, 0x24) + temp_r0_4, temp_r5) == 0) {
                return M2C_FIELD(M2C_FIELD(var_r28, s8 **, 8), s32 *, 0x24) + var_r29;
            }
            goto loop_17;
        }
    } else {
        var_r28 = fn_80013B60(var_r28);
        goto loop_20;
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* wip draft (m2c with jump tables; compile errors fixed by repair_draft.py where needed): fn_800C221C. Not built; compiles with cflags_game but does not match (306/322). */

void ConsolePrintf(void *fmt, ...);
M2C_UNK fn_800142C0();
s16 fn_80015574();

#define sp8 (*(s16 *)&m2c_stk.b[0x0])
#define spC (*(s8 * *)&m2c_stk.b[0x4])
void fn_800C221C(void) {
    union { s32 align; u8 b[0x14]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0x1C, not the whole frame) */
    char *temp_r5;
    char *temp_r7;
    char *temp_r7_2;
    s32 var_r27;
    s32 var_r29;
    s32 var_r30;
    u8 temp_r3;
    u8 temp_r3_2;
    s8 *temp_r4;
    s8 *var_r29_2;
    s8 *var_r30_2;
    s8 *var_r3;
    s8 *var_r6;

    ConsolePrintf(lbl_8026FE18 + 0x29);
    fn_800142C0(&spC, &sp8);
    var_r30 = 0;
    while (var_r30 < sp8) {
        ConsolePrintf(lbl_8026FE18 + 0x47, M2C_FIELD(spC, s8 **, 0));
        var_r29 = 0;
        while (var_r29 < (s8) M2C_FIELD(spC, u8 *, 0xD)) {
            ConsolePrintf(lbl_8026FE18 + 0x52);
            if (var_r29 < (s32) ((s8) M2C_FIELD(spC, u8 *, 0xD) - 1)) {
                ConsolePrintf(lbl_8026FE18 + 0x56);
            }
            var_r29 += 1;
        }
        ConsolePrintf(lbl_8026FE18 + 0x58);
        var_r30 += 1;
        spC += 0x10;
    }
    var_r30_2 = NULL;
    var_r29_2 = fn_80013B60(NULL);
    while (var_r29_2 != NULL) {
        ConsolePrintf(lbl_8026FE18 + 0x5B, var_r30_2);
        temp_r4 = M2C_FIELD(var_r29_2, s8 **, 8);
        if (temp_r4 != NULL) {
            ConsolePrintf(lbl_8026FE18 + 0x62, temp_r4 + 4);
        } else {
            ConsolePrintf(lbl_8026FE18 + 0x66);
        }
        if ((u32) M2C_FIELD(var_r29_2, u32 *, 0) != 0U) {
            ConsolePrintf(lbl_8026FE18 + 0x6E);
        } else {
            temp_r3 = M2C_FIELD(var_r29_2, u8 *, 0xC);
            if ((s8) temp_r3 != 0) {
                if ((u32) (s8) temp_r3 <= 0xFU) {
                    switch ((s8) temp_r3) {         /* switch 1 */
                    case 0:                         /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0x71;
                        break;
                    case 1:                         /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0x7A;
                        break;
                    case 2:                         /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0x83;
                        break;
                    case 3:                         /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0x8C;
                        break;
                    case 6:                         /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0x91;
                        break;
                    case 4:                         /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0x9B;
                        break;
                    case 5:                         /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0xA0;
                        break;
                    case 7:                         /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0xA5;
                        break;
                    case 8:                         /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0xAB;
                        break;
                    case 9:                         /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0xB0;
                        break;
                    case 10:                        /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0xB9;
                        break;
                    case 11:                        /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0xBD;
                        break;
                    case 12:                        /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0xC6;
                        break;
                    case 14:                        /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0xCE;
                        break;
                    case 13:                        /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0xD7;
                        break;
                    case 15:                        /* switch 1 */
                        var_r3 = lbl_8026FE18 + 0xDC;
                        break;
                    }
                } else {
                    var_r3 = lbl_8026FE18 + 0xE3;
                }
                ConsolePrintf(var_r3);
            } else {
                ConsolePrintf(lbl_8026FE18 + 0xED);
            }
        }
        ConsolePrintf(lbl_8026FE18 + 0xF3);
        temp_r3_2 = M2C_FIELD(var_r29_2, u8 *, 0xC);
        if ((s8) temp_r3_2 != 0) {
            if ((u32) (s8) temp_r3_2 <= 0xEU) {
                switch ((s8) temp_r3_2) {           /* switch 2 */
                case 1:                             /* switch 2 */
                case 2:                             /* switch 2 */
                case 10:                            /* switch 2 */
                case 11:                            /* switch 2 */
                case 12:                            /* switch 2 */
                    ConsolePrintf(lbl_8026FE18 + 0xF5, M2C_FIELD(M2C_FIELD(var_r29_2, s8 **, 8), s8 **, 0x24) + M2C_FIELD(var_r29_2, s16 *, 0x14), lbl_8026FE18);
                    break;
                case 3:                             /* switch 2 */
                case 6:                             /* switch 2 */
                    ConsolePrintf(lbl_8026FE18 + 0xFA, (s8 *) M2C_FIELD(var_r29_2, s16 *, 0x14), (M2C_UNK *) M2C_FIELD(var_r29_2, s16 *, 0x16), fn_80015574(M2C_FIELD(var_r29_2, s16 *, 0x18)), lbl_8026FE18);
                    break;
                case 4:                             /* switch 2 */
                    ConsolePrintf(lbl_8026FE18 + 0x103, (s8 *) M2C_FIELD(var_r29_2, s16 *, 0x14), (M2C_UNK *) M2C_FIELD(var_r29_2, s16 *, 0x16), M2C_FIELD(var_r29_2, s16 *, 0x18), (M2C_UNK *) M2C_FIELD(var_r29_2, s16 *, 0x1A), fn_80015574(M2C_FIELD(var_r29_2, s16 *, 0x1C)), M2C_FIELD(M2C_FIELD(var_r29_2, s8 **, 8), s8 **, 0x24) + M2C_FIELD(var_r29_2, s16 *, 0x1E));
                    break;
                case 5:                             /* switch 2 */
                    ConsolePrintf(lbl_8026FE18 + 0x117, (s8 *) M2C_FIELD(var_r29_2, s16 *, 0x14), (M2C_UNK *) M2C_FIELD(var_r29_2, s16 *, 0x16), M2C_FIELD(var_r29_2, s16 *, 0x18), M2C_FIELD(M2C_FIELD(var_r29_2, s8 **, 8), s8 **, 0x24) + M2C_FIELD(var_r29_2, s16 *, 0x1A));
                    break;
                case 8:                             /* switch 2 */
                case 9:                             /* switch 2 */
                    var_r6 = lbl_8026FE18 + 0x12A;
                    if ((s16) M2C_FIELD(var_r29_2, s16 *, 0x18) != 0) {
                        var_r6 = lbl_8026FE18 + 0x125;
                    }
                    temp_r7 = M2C_FIELD(M2C_FIELD(var_r29_2, s8 **, 8), char **, 0x24);
                    ConsolePrintf(lbl_8026FE18 + 0x130, temp_r7 + M2C_FIELD(var_r29_2, s16 *, 0x14), temp_r7 + M2C_FIELD(var_r29_2, s16 *, 0x16), (s16) var_r6, temp_r7 + M2C_FIELD(var_r29_2, s16 *, 0x1A));
                    break;
                case 13:                            /* switch 2 */
                    temp_r7_2 = M2C_FIELD(M2C_FIELD(var_r29_2, s8 **, 8), char **, 0x24);
                    ConsolePrintf(lbl_8026FE18 + 0x142, temp_r7_2 + M2C_FIELD(var_r29_2, s16 *, 0x14), temp_r7_2 + M2C_FIELD(var_r29_2, s16 *, 0x16), (s16) (s8) M2C_FIELD((lbl_8026FE18 + M2C_FIELD(var_r29_2, s16 *, 0x18)), u8 *, 0x152), temp_r7_2);
                    break;
                case 14:                            /* switch 2 */
                    temp_r5 = M2C_FIELD(M2C_FIELD(var_r29_2, s8 **, 8), char **, 0x24);
                    ConsolePrintf(lbl_8026FE18 + 0x157, temp_r5 + M2C_FIELD(var_r29_2, s16 *, 0x14), temp_r5 + M2C_FIELD(var_r29_2, s16 *, 0x16), M2C_FIELD(var_r29_2, s16 *, 0x18));
                    break;
                }
            }
        } else {
            var_r27 = 0;
            while (var_r27 < (s8) M2C_FIELD(var_r29_2, u8 *, 0xD)) {
                ConsolePrintf(lbl_8026FE18 + 0x52);
                if (var_r27 < (s32) ((s8) M2C_FIELD(var_r29_2, u8 *, 0xD) - 1)) {
                    ConsolePrintf(lbl_8026FE18 + 0x56);
                }
                var_r27 += 1;
            }
        }
        ConsolePrintf(lbl_8026FE18 + 0x58);
        var_r30_2 += 1;
        var_r29_2 = fn_80013B60(var_r29_2);
    }
    ConsolePrintf(lbl_8026FE18 + 0x164);
}
#undef sp8
#undef spC
#pragma use_lmw_stmw reset
