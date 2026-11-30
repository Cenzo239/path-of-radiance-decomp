/* wip draft (m2c with jump tables, compile errors fixed by repair_draft.py and by hand): fn_80065AF8. Not built; compiles with cflags_game but does not match (217/220). */
#include "m2c_prelude.h"

M2C_UNK PSMTXConcat();

#pragma use_lmw_stmw on
void fn_80065AF8(s32 arg0, s8 *arg1, s8 *arg2, s8 *arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s8 *temp_r26;
    s8 *temp_r26_2;
    s8 *temp_r26_3;
    s8 *temp_r26_4;
    s8 *temp_r27;
    s8 *temp_r28;
    s8 *temp_r4;
    s8 *temp_r4_10;
    s8 *temp_r4_11;
    s8 *temp_r4_12;
    s8 *temp_r4_13;
    s8 *temp_r4_14;
    s8 *temp_r4_2;
    s8 *temp_r4_3;
    s8 *temp_r4_4;
    s8 *temp_r4_5;
    s8 *temp_r4_6;
    s8 *temp_r4_7;
    s8 *temp_r4_8;
    s8 *temp_r4_9;

    temp_r4 = M2C_FIELD(arg1, s8 **, 0);
    if (temp_r4 != NULL) {
        temp_r4_2 = arg2 + (M2C_FIELD(arg1, u16 *, 0xEC) * 0x30);
        PSMTXConcat(arg2 + (M2C_FIELD(temp_r4, u16 *, 0xEC) * 0x30), temp_r4_2, temp_r4_2);
    }
    if (arg3 != NULL) {
        temp_r0 = M2C_FIELD(arg1, u16 *, 0xEC) * 0x30;
        PSMTXConcat(arg2 + temp_r0, arg1 + 0x10, arg3 + temp_r0);
    }
    temp_r28 = M2C_FIELD(arg1, s8 **, 8);
    if (temp_r28 != NULL) {
        temp_r4_3 = M2C_FIELD(temp_r28, s8 **, 0);
        if (temp_r4_3 != NULL) {
            temp_r4_4 = arg2 + (M2C_FIELD(temp_r28, u16 *, 0xEC) * 0x30);
            PSMTXConcat(arg2 + (M2C_FIELD(temp_r4_3, u16 *, 0xEC) * 0x30), temp_r4_4, temp_r4_4);
        }
        if (arg3 != NULL) {
            temp_r0_2 = M2C_FIELD(temp_r28, u16 *, 0xEC) * 0x30;
            PSMTXConcat(arg2 + temp_r0_2, temp_r28 + 0x10, arg3 + temp_r0_2);
        }
        temp_r26 = M2C_FIELD(temp_r28, s8 **, 8);
        if (temp_r26 != NULL) {
            temp_r4_5 = M2C_FIELD(temp_r26, s8 **, 0);
            if (temp_r4_5 != NULL) {
                temp_r4_6 = arg2 + (M2C_FIELD(temp_r26, u16 *, 0xEC) * 0x30);
                PSMTXConcat(arg2 + (M2C_FIELD(temp_r4_5, u16 *, 0xEC) * 0x30), temp_r4_6, temp_r4_6);
            }
            if (arg3 != NULL) {
                temp_r0_3 = M2C_FIELD(temp_r26, u16 *, 0xEC) * 0x30;
                PSMTXConcat(arg2 + temp_r0_3, temp_r26 + 0x10, arg3 + temp_r0_3);
            }
            if ((u32) M2C_FIELD(temp_r26, u32 *, 8) != 0U) {
                fn_80065AF8(arg0, M2C_FIELD(temp_r26, s8 **, 8), arg2, arg3);
            }
            if ((u32) M2C_FIELD(temp_r26, u32 *, 4) != 0U) {
                fn_80065AF8(arg0, M2C_FIELD(temp_r26, s8 **, 4), arg2, arg3);
            }
        }
        temp_r26_2 = M2C_FIELD(temp_r28, s8 **, 4);
        if (temp_r26_2 != NULL) {
            temp_r4_7 = M2C_FIELD(temp_r26_2, s8 **, 0);
            if (temp_r4_7 != NULL) {
                temp_r4_8 = arg2 + (M2C_FIELD(temp_r26_2, u16 *, 0xEC) * 0x30);
                PSMTXConcat(arg2 + (M2C_FIELD(temp_r4_7, u16 *, 0xEC) * 0x30), temp_r4_8, temp_r4_8);
            }
            if (arg3 != NULL) {
                temp_r0_4 = M2C_FIELD(temp_r26_2, u16 *, 0xEC) * 0x30;
                PSMTXConcat(arg2 + temp_r0_4, temp_r26_2 + 0x10, arg3 + temp_r0_4);
            }
            if ((u32) M2C_FIELD(temp_r26_2, u32 *, 8) != 0U) {
                fn_80065AF8(arg0, M2C_FIELD(temp_r26_2, s8 **, 8), arg2, arg3);
            }
            if ((u32) M2C_FIELD(temp_r26_2, u32 *, 4) != 0U) {
                fn_80065AF8(arg0, M2C_FIELD(temp_r26_2, s8 **, 4), arg2, arg3);
            }
        }
    }
    temp_r26_3 = M2C_FIELD(arg1, s8 **, 4);
    if (temp_r26_3 != NULL) {
        temp_r4_9 = M2C_FIELD(temp_r26_3, s8 **, 0);
        if (temp_r4_9 != NULL) {
            temp_r4_10 = arg2 + (M2C_FIELD(temp_r26_3, u16 *, 0xEC) * 0x30);
            PSMTXConcat(arg2 + (M2C_FIELD(temp_r4_9, u16 *, 0xEC) * 0x30), temp_r4_10, temp_r4_10);
        }
        if (arg3 != NULL) {
            temp_r0_5 = M2C_FIELD(temp_r26_3, u16 *, 0xEC) * 0x30;
            PSMTXConcat(arg2 + temp_r0_5, temp_r26_3 + 0x10, arg3 + temp_r0_5);
        }
        temp_r27 = M2C_FIELD(temp_r26_3, s8 **, 8);
        if (temp_r27 != NULL) {
            temp_r4_11 = M2C_FIELD(temp_r27, s8 **, 0);
            if (temp_r4_11 != NULL) {
                temp_r4_12 = arg2 + (M2C_FIELD(temp_r27, u16 *, 0xEC) * 0x30);
                PSMTXConcat(arg2 + (M2C_FIELD(temp_r4_11, u16 *, 0xEC) * 0x30), temp_r4_12, temp_r4_12);
            }
            if (arg3 != NULL) {
                temp_r0_6 = M2C_FIELD(temp_r27, u16 *, 0xEC) * 0x30;
                PSMTXConcat(arg2 + temp_r0_6, temp_r27 + 0x10, arg3 + temp_r0_6);
            }
            if ((u32) M2C_FIELD(temp_r27, u32 *, 8) != 0U) {
                fn_80065AF8(arg0, M2C_FIELD(temp_r27, s8 **, 8), arg2, arg3);
            }
            if ((u32) M2C_FIELD(temp_r27, u32 *, 4) != 0U) {
                fn_80065AF8(arg0, M2C_FIELD(temp_r27, s8 **, 4), arg2, arg3);
            }
        }
        temp_r26_4 = M2C_FIELD(temp_r26_3, s8 **, 4);
        if (temp_r26_4 != NULL) {
            temp_r4_13 = M2C_FIELD(temp_r26_4, s8 **, 0);
            if (temp_r4_13 != NULL) {
                temp_r4_14 = arg2 + (M2C_FIELD(temp_r26_4, u16 *, 0xEC) * 0x30);
                PSMTXConcat(arg2 + (M2C_FIELD(temp_r4_13, u16 *, 0xEC) * 0x30), temp_r4_14, temp_r4_14);
            }
            if (arg3 != NULL) {
                temp_r0_7 = M2C_FIELD(temp_r26_4, u16 *, 0xEC) * 0x30;
                PSMTXConcat(arg2 + temp_r0_7, temp_r26_4 + 0x10, arg3 + temp_r0_7);
            }
            if ((u32) M2C_FIELD(temp_r26_4, u32 *, 8) != 0U) {
                fn_80065AF8(arg0, M2C_FIELD(temp_r26_4, s8 **, 8), arg2, arg3);
            }
            if ((u32) M2C_FIELD(temp_r26_4, u32 *, 4) != 0U) {
                fn_80065AF8(arg0, M2C_FIELD(temp_r26_4, s8 **, 4), arg2, arg3);
            }
        }
    }
}
