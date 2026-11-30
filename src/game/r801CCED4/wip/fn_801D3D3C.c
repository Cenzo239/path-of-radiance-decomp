/* wip draft (m2c with jump tables; compile errors fixed by repair_draft.py where needed): fn_801D3D3C. Not built; compiles with cflags_game but does not match (4701/4801). */
#include "m2c_prelude.h"

M2C_UNK fn_80006160();
M2C_UNK fn_80006220();
M2C_UNK fn_8000C188();
u8 *fn_8000E0E4(u8 *arg0);
M2C_UNK fn_8008A290();
s32 fn_800D3590();
M2C_UNK fn_800E99E4();
s32 fn_800EB774();
M2C_UNK fn_801475FC();
M2C_UNK fn_8014D2B0();
u8 fn_801D8840();
M2C_UNK fn_801D8854();
M2C_UNK fn_801D888C();
M2C_UNK fn_801D8894();
M2C_UNK fn_801D88B0();
M2C_UNK fn_801D88B8();
M2C_UNK fn_801D8C0C();
M2C_UNK fn_801D8C64();
M2C_UNK fn_801D8D58();
M2C_UNK fn_801D8D68();
M2C_UNK fn_801D8D78();
M2C_UNK fn_801D8E08();
M2C_UNK fn_801D8E18();
M2C_UNK fn_801DBD84();
M2C_UNK fn_801DBEA8();
s32 fn_801DBFF8();
u32 fn_801DC070();
s8 *fn_801DC0CC(void);
s8 *fn_801DC10C(s32 arg0);
M2C_UNK fn_801DC150();
M2C_UNK fn_801DDBA8();
M2C_UNK fn_801DDDE8();
M2C_UNK fn_801DE0EC();
M2C_UNK fn_801DE338();
u8 fn_801DE350(s8 *arg0);
u8 fn_801DE358();
u8 fn_801DE360();
u8 fn_801DE368(s8 *arg0);
s32 fn_801DE370();
M2C_UNK fn_801DE378();
M2C_UNK fn_801DE3BC();
M2C_UNK fn_801DE3C4();
u8 fn_801DE3D0();
M2C_UNK fn_801DF5D8();
M2C_UNK fn_801E00EC();
M2C_UNK fn_801E080C();
M2C_UNK fn_801E0B48();
M2C_UNK fn_801E1018();
M2C_UNK fn_801E1440();
M2C_UNK fn_801E1498();
M2C_UNK fn_801E2014();
M2C_UNK fn_801E21EC();
M2C_UNK fn_801E2594();
M2C_UNK fn_801E3118();
M2C_UNK fn_801E323C();
u8 fn_801E33F4();
s32 sprintf(void *buf, void *fmt, ...);
extern u8 lbl_8027E258[0x50];
extern u8 lbl_80330708[0x578];
extern u8 lbl_80331FB8[0x48];
extern s32 lbl_80367240;
extern s32 lbl_803682E0;
extern s32 lbl_803682E8;
extern u8 lbl_803682EC;
extern u8 lbl_803682F0[0x8];

static s32 saved_reg_r24;
static s32 saved_reg_r25;
#define sp8 (*(s32 *)&m2c_stk.b[0x8])
#define sp30 (*(s32 *)&m2c_stk.b[0x30])
#pragma use_lmw_stmw on
void fn_801D3D3C(s8 *arg0) {
    union { f64 align; u8 b[0x80]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py) */
    s16 temp_r0_33;
    s16 temp_r0_38;
    s16 temp_r5_10;
    s16 temp_r5_14;
    s16 temp_r5_27;
    s16 temp_r5_35;
    s16 temp_r5_5;
    s16 temp_r6;
    s16 temp_r6_6;
    s16 var_r24;
    s16 var_r25;
    s16 var_r3;
    s16 var_r3_2;
    s16 var_r3_3;
    s16 var_r3_4;
    s32 *var_r24_2;
    s32 *var_r24_3;
    s32 temp_r0;
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r3;
    s32 temp_r3_10;
    s32 temp_r3_7;
    s32 temp_r4_11;
    s32 temp_r4_14;
    s32 temp_r4_19;
    s32 temp_r4_22;
    s32 temp_r4_25;
    s32 temp_r4_28;
    s32 temp_r4_32;
    s32 temp_r4_35;
    s32 temp_r4_4;
    s32 temp_r4_7;
    s32 temp_r5_22;
    s32 temp_r5_26;
    s32 temp_r5_31;
    s32 temp_r5_9;
    s32 var_r24_20;
    s32 var_r25_10;
    s32 var_r25_12;
    s32 var_r25_15;
    s32 var_r25_17;
    s32 var_r25_18;
    s32 var_r25_19;
    s32 var_r25_20;
    s32 var_r25_21;
    s32 var_r25_4;
    s32 var_r25_5;
    s32 var_r25_6;
    s32 var_r25_8;
    s32 var_r26;
    s32 var_r26_5;
    s32 var_r28;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s8 temp_r24;
    s8 temp_r27;
    s8 temp_r27_2;
    s8 temp_r27_3;
    s8 temp_r27_4;
    u8 temp_r0_10;
    u8 temp_r0_11;
    u8 temp_r0_12;
    u8 temp_r0_13;
    u8 temp_r0_14;
    u8 temp_r0_15;
    u8 temp_r0_16;
    u8 temp_r0_17;
    u8 temp_r0_18;
    u8 temp_r0_19;
    u8 temp_r0_20;
    u8 temp_r0_21;
    u8 temp_r0_22;
    u8 temp_r0_23;
    u8 temp_r0_24;
    u8 temp_r0_25;
    u8 temp_r0_26;
    u8 temp_r0_27;
    u8 temp_r0_28;
    u8 temp_r0_29;
    u8 temp_r0_2;
    u8 temp_r0_30;
    u8 temp_r0_31;
    u8 temp_r0_32;
    u8 temp_r0_34;
    u8 temp_r0_35;
    u8 temp_r0_36;
    u8 temp_r0_37;
    u8 temp_r0_39;
    u8 temp_r0_3;
    u8 temp_r0_40;
    u8 temp_r0_41;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r0_7;
    u8 temp_r0_8;
    u8 temp_r0_9;
    u8 temp_r3_11;
    u8 temp_r3_2;
    u8 temp_r3_3;
    u8 temp_r3_6;
    u8 temp_r4_9;
    u8 temp_r5;
    u8 var_r25_11;
    u8 var_r25_13;
    u8 var_r25_14;
    u8 var_r25_16;
    u8 var_r25_22;
    u8 var_r25_2;
    u8 var_r25_3;
    u8 var_r25_7;
    u8 var_r26_2;
    u8 var_r26_3;
    u8 var_r26_4;
    u8 var_r26_6;
    u8 var_r26_7;
    u8 var_r3_5;
    s8 *temp_r24_2;
    s8 *temp_r24_3;
    s8 *temp_r24_4;
    s8 *temp_r31;
    s8 *temp_r3_12;
    s8 *temp_r3_13;
    s8 *temp_r3_14;
    s8 *temp_r3_15;
    s8 *temp_r3_16;
    s8 *temp_r3_17;
    s8 *temp_r3_4;
    s8 *temp_r3_5;
    s8 *temp_r3_8;
    s8 *temp_r3_9;
    s8 *temp_r4;
    s8 *temp_r4_10;
    s8 *temp_r4_12;
    s8 *temp_r4_13;
    s8 *temp_r4_15;
    s8 *temp_r4_16;
    s8 *temp_r4_17;
    s8 *temp_r4_18;
    s8 *temp_r4_20;
    s8 *temp_r4_21;
    s8 *temp_r4_23;
    s8 *temp_r4_24;
    s8 *temp_r4_26;
    s8 *temp_r4_27;
    s8 *temp_r4_29;
    s8 *temp_r4_2;
    s8 *temp_r4_30;
    s8 *temp_r4_31;
    s8 *temp_r4_33;
    s8 *temp_r4_34;
    s8 *temp_r4_36;
    s8 *temp_r4_37;
    s8 *temp_r4_38;
    s8 *temp_r4_39;
    s8 *temp_r4_3;
    s8 *temp_r4_40;
    s8 *temp_r4_41;
    s8 *temp_r4_42;
    s8 *temp_r4_5;
    s8 *temp_r4_6;
    s8 *temp_r4_8;
    s8 *temp_r5_11;
    s8 *temp_r5_12;
    s8 *temp_r5_13;
    s8 *temp_r5_15;
    s8 *temp_r5_16;
    s8 *temp_r5_17;
    s8 *temp_r5_18;
    s8 *temp_r5_19;
    s8 *temp_r5_20;
    s8 *temp_r5_21;
    s8 *temp_r5_23;
    s8 *temp_r5_24;
    s8 *temp_r5_25;
    s8 *temp_r5_28;
    s8 *temp_r5_29;
    s8 *temp_r5_2;
    s8 *temp_r5_30;
    s8 *temp_r5_32;
    s8 *temp_r5_33;
    s8 *temp_r5_34;
    s8 *temp_r5_36;
    s8 *temp_r5_37;
    s8 *temp_r5_38;
    s8 *temp_r5_3;
    s8 *temp_r5_4;
    s8 *temp_r5_6;
    s8 *temp_r5_7;
    s8 *temp_r5_8;
    s8 *temp_r6_2;
    s8 *temp_r6_3;
    s8 *temp_r6_4;
    s8 *temp_r6_5;
    s8 *temp_r6_7;
    s8 *temp_r7;
    s8 *temp_r7_2;
    s8 *var_r24_10;
    s8 *var_r24_11;
    s8 *var_r24_12;
    s8 *var_r24_13;
    s8 *var_r24_14;
    s8 *var_r24_15;
    s8 *var_r24_16;
    s8 *var_r24_17;
    s8 *var_r24_18;
    s8 *var_r24_19;
    s8 *var_r24_21;
    s8 *var_r24_22;
    s8 *var_r24_4;
    s8 *var_r24_5;
    s8 *var_r24_6;
    s8 *var_r24_7;
    s8 *var_r24_8;
    s8 *var_r24_9;
    s8 *var_r25_9;
    s8 *var_r4;
    s8 *var_r4_2;
    s8 *var_r4_3;
    s8 *var_r4_4;

    var_r24 = saved_reg_r24;
    var_r25 = saved_reg_r25;
    temp_r31 = M2C_FIELD(arg0, s8 **, 0x30);
    temp_r28 = fn_800D3590(lbl_80367240);
    temp_r29 = fn_801DE370(lbl_80367240);
    if ((s8) lbl_803682EC == 0) {
        lbl_803682E8 = 1;
        lbl_803682EC = 1;
    }
    temp_r0 = M2C_FIELD(temp_r31, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
    case 0x0:                                       /* switch 1 */
        temp_r24 = (s8) M2C_FIELD(temp_r31, u8 *, 0x11);
        fn_801DBD84(arg0);
        M2C_FIELD(temp_r31, u8 *, 0x11) = (u8) temp_r24;
        fn_801E2594(lbl_803682F0);
        fn_801E3118(lbl_803682F0, arg0, M2C_FIELD(temp_r31, u8 *, 0x10) == 1);
        M2C_FIELD(temp_r31, s32 *, 0) = 3;
        return;
    case 0x3:                                       /* switch 1 */
        temp_r3 = fn_800EB774();
        switch (temp_r3) {                          /* switch 2; irregular */
        case -1:                                    /* switch 2 */
            M2C_FIELD(temp_r31, s32 *, 0) = 0;
            return;
        case -3:                                    /* switch 2 */
            M2C_FIELD(temp_r31, s32 *, 0) = 5;
            return;
        case -65:                                   /* switch 2 */
            M2C_FIELD(temp_r31, s32 *, 0) = 0xD;
            return;
        case -2:                                    /* switch 2 */
            M2C_FIELD(temp_r31, s32 *, 0) = 0xE;
            return;
        case -6:                                    /* switch 2 */
        case -13:                                   /* switch 2 */
            M2C_FIELD(temp_r31, s32 *, 0) = 0xF;
            return;
        case -5:                                    /* switch 2 */
            M2C_FIELD(temp_r31, s32 *, 0) = 0x18;
            return;
        case -4:                                    /* switch 2 */
            M2C_FIELD(temp_r31, s32 *, 0) = 0x19;
            return;
        case -66:                                   /* switch 2 */
            M2C_FIELD(temp_r31, s32 *, 0) = 0x1E;
            return;
        case 0:                                     /* switch 2 */
            if ((u8) M2C_FIELD(temp_r31, u8 *, 0x10) != 1) {
                var_r24_2 = ((s32 *)&sp30);
                var_r26 = 0;
                var_r25_2 = 0;
                do {
                    if (fn_801DC10C(var_r25_2) != 0U) {
                        var_r26 += 1;
                        *var_r24_2 = (s32) fn_801DE368(fn_801DC10C(var_r25_2));
                        var_r24_2 += 1;
                    }
                    var_r25_2 += 1;
                } while ((s32) var_r25_2 < 5);
                (((s32 *)&sp30))[var_r26] = 1;
                (((s32 *)&sp30))[var_r26 + 1] = 0x20;
                (((s32 *)&sp30))[var_r26 + 2] = 0x63;
                (((s32 *)&sp30))[var_r26 + 3] = -1;
                fn_801DE0EC((s32 (*)[]) ((s32 *)&sp30), arg0, 0x63);
            } else {
                var_r28 = 0;
                var_r24_3 = ((s32 *)&sp8);
                var_r25_3 = 0;
                do {
                    if (fn_801DC10C(var_r25_3) != 0U) {
                        var_r28 += 1;
                        *var_r24_3 = (s32) fn_801DE368(fn_801DC10C(var_r25_3));
                        var_r24_3 += 1;
                    }
                    var_r25_3 += 1;
                } while ((s32) var_r25_3 < 5);
                if ((s32) (fn_801DE3D0(lbl_80330708) - 2) >= 1) {
                    (((s32 *)&sp8))[var_r28] = fn_801DE3D0(lbl_80330708) - 2;
                    var_r28 += 1;
                }
                if ((s32) (fn_801DE3D0(lbl_80330708) - 1) >= 1) {
                    (((s32 *)&sp8))[var_r28] = fn_801DE3D0(lbl_80330708) - 1;
                    var_r28 += 1;
                }
                (((s32 *)&sp8))[var_r28] = (s32) fn_801DE3D0(lbl_80330708);
                (((s32 *)&sp8))[var_r28 + 1] = 0x20;
                (((s32 *)&sp8))[var_r28 + 2] = 0x63;
                (((s32 *)&sp8))[var_r28 + 3] = -1;
                fn_801DE0EC((s32 (*)[]) ((s32 *)&sp8), arg0, 0x63);
            }
            temp_r0_2 = M2C_FIELD(temp_r31, u8 *, 0x10);
            switch ((s32) temp_r0_2) {              /* switch 3; irregular */
            case 0:                                 /* switch 3 */
                M2C_FIELD(temp_r31, s32 *, 0) = 0x32;
                return;
            case 1:                                 /* switch 3 */
                M2C_FIELD(temp_r31, s32 *, 0) = 0x258;
                return;
            case 2:                                 /* switch 3 */
                M2C_FIELD(temp_r31, u8 *, 0x10) = 0U;
                if (fn_801E33F4(lbl_80331FB8) != 0) {
                    M2C_FIELD(temp_r31, s32 *, 0) = 0x2BC;
                    return;
                }
                M2C_FIELD(temp_r31, s32 *, 0) = 0x32;
                return;
            }
            break;
        case -64:                                   /* switch 2 */
            M2C_FIELD(temp_r31, s32 *, 0) = 0x23;
            return;
        case -128:                                  /* switch 2 */
            M2C_FIELD(temp_r31, s32 *, 0) = 0x28;
            return;
        default:                                    /* switch 2 */
            M2C_FIELD(temp_r31, s32 *, 0) = 5;
            return;
        }
        break;
    case 0x5:                                       /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x2A4, 0, 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 6;
        return;
    case 0x6:                                       /* switch 1 */
        if ((u8) M2C_FIELD(temp_r31, u8 *, 0x10) == 1) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x2D;
            return;
        }
        temp_r24_2 = fn_8000E0E4(lbl_8027E258 + 0x2CD);
        sprintf(temp_r31 + 0x1A, lbl_8027E258 + 0x2B2, fn_8000E0E4(lbl_8027E258 + 0x2C3), temp_r24_2);
        M2C_FIELD(temp_r31, s32 *, 0) = 7;
    case 0x7:                                       /* switch 1 */
        if (temp_r28 & 0x100) {
            fn_801DE3C4(temp_r31 + 0x330);
            M2C_FIELD(temp_r31, s32 *, 0) = 8;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            M2C_FIELD(temp_r31, s8 *, 0x1A) = 0;
            return;
        }
        if (temp_r28 & 0x200) {
            fn_8008A290(3, 0xFA);
            if ((u8) M2C_FIELD(temp_r31, u8 *, 0x10) != 1) {
                fn_80006220(0x1B);
            }
            fn_8000C188(arg0);
            fn_801E2594(lbl_803682F0);
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        break;
    case 0x8:                                       /* switch 1 */
        fn_801DC150(lbl_8027E258 + 0x2F4, 1, 1, 0, lbl_8027E258 + 0x2D4, 0, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 9;
        return;
    case 0x9:                                       /* switch 1 */
        if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) == 0) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0xA;
            fn_801DDBA8(temp_r31 + 0x330, fn_8000E0E4(lbl_8027E258 + 0x307), 1, 0, 1);
            M2C_FIELD(temp_r31, u8 *, 0x14) = 0U;
            fn_801DE3BC(temp_r31 + 0x330, (s8) M2C_FIELD(temp_r31, u8 *, 0x14));
            fn_801D8E18(temp_r31 + 0x52E, M2C_FIELD(temp_r31, s16 *, 0x33E), M2C_FIELD(temp_r31, s16 *, 0x340), 0, 1);
            return;
        }
        fn_8008A290(3, 0xFA);
        if ((u8) M2C_FIELD(temp_r31, u8 *, 0x10) != 1) {
            fn_80006220(0x1B);
        }
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        return;
    case 0xA:                                       /* switch 1 */
        var_r26_2 = 0;
        temp_r27 = (s8) M2C_FIELD(temp_r31, u8 *, 0x14);
        if (temp_r28 & 0x100) {
            fn_801475FC(lbl_8027E258 + 0x318, 0x64);
            temp_r5 = M2C_FIELD(temp_r31, u8 *, 0x14);
            M2C_FIELD(temp_r31, u8 *, 0x18) = temp_r5;
            M2C_FIELD(temp_r31, s32 *, 0) = 0xB;
            M2C_FIELD(temp_r31, u8 *, 0x19) = 0U;
            fn_801DE3C4(temp_r31 + 0x330, 0xB, temp_r5);
            fn_801D8E08(temp_r31 + 0x52E);
            fn_801DDDE8(5, arg0);
            return;
        }
        if (temp_r28 & 0x200) {
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            fn_8008A290(3, 0xFA);
            if ((u8) M2C_FIELD(temp_r31, u8 *, 0x10) != 1) {
                fn_80006220(0x1B);
            }
            fn_8000C188(arg0);
            fn_801E2594(lbl_803682F0);
        }
        if (temp_r29 & 0x01000001) {
            M2C_FIELD(temp_r31, u8 *, 0x14) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x14) - 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) < 0) {
                M2C_FIELD(temp_r31, u8 *, 0x14) = 0U;
            }
            if (temp_r27 != (s8) M2C_FIELD(temp_r31, u8 *, 0x14)) {
                var_r26_2 = 1;
            }
        }
        if (temp_r29 & 0x02000002) {
            M2C_FIELD(temp_r31, u8 *, 0x14) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x14) + 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) > 2) {
                M2C_FIELD(temp_r31, u8 *, 0x14) = 2U;
            }
            if (temp_r27 != (s8) M2C_FIELD(temp_r31, u8 *, 0x14)) {
                var_r26_2 = 1;
            }
        }
        if (var_r26_2 == 1) {
            fn_801475FC(lbl_8027E258 + 0x328, 0x64);
            temp_r0_3 = M2C_FIELD(temp_r31, u8 *, 0x14);
            switch ((s8) temp_r0_3) {               /* switch 4; irregular */
            case 0:                                 /* switch 4 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x33E);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x340);
                break;
            case 1:                                 /* switch 4 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x342);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x344);
                break;
            case 2:                                 /* switch 4 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x346);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x348);
                break;
            }
            fn_801D8D78(temp_r31 + 0x52E, var_r25, var_r24, 0, 1);
            fn_801DE3BC(temp_r31 + 0x330, (s8) M2C_FIELD(temp_r31, u8 *, 0x14));
            return;
        }
        break;
    case 0xB:                                       /* switch 1 */
        temp_r0_4 = M2C_FIELD(temp_r31, u8 *, 0x18);
        temp_r3_2 = fn_801DE360(lbl_80331FB8) == 0;
        switch ((s8) temp_r0_4) {                   /* switch 5; irregular */
        case 0:                                     /* switch 5 */
            var_r3 = 3;
            if (temp_r3_2 != 0) {
                var_r3 = 0;
            }
            var_r24 = var_r3;
            break;
        case 1:                                     /* switch 5 */
            var_r24 = temp_r3_2 != 0;
            break;
        case 2:                                     /* switch 5 */
            var_r3_2 = 1;
            if (temp_r3_2 != 0) {
                var_r3_2 = 2;
            }
            var_r24 = var_r3_2;
            break;
        }
        fn_801E1440(lbl_803682F0, var_r24, (s8) M2C_FIELD(temp_r31, u8 *, 0x19) != 0);
        fn_8008A290(3, 0xFA);
        if ((u8) M2C_FIELD(temp_r31, u8 *, 0x10) != 1) {
            fn_80006220(0x1A);
        }
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        return;
    case 0xD:                                       /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x344, 0, 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 6;
        return;
    case 0xE:                                       /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x351, 0, 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 6;
        return;
    case 0xF:                                       /* switch 1 */
        if ((u8) M2C_FIELD(temp_r31, u8 *, 0x10) == 1) {
            fn_801475FC(lbl_8027E258 + 0x290, 0x64);
            fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x35E, 0, 1, 0);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x2D;
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x36D, 1, 1, 0, lbl_8027E258 + 0x2D4, 1, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x10;
        return;
    case 0x10:                                      /* switch 1 */
        if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) == 0) {
            fn_801DC150(lbl_8027E258 + 0x37B, 1, 1, 0, lbl_8027E258 + 0x2D4, 0, arg0);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x11;
            return;
        }
        M2C_FIELD(temp_r31, s32 *, 0) = 0x14;
        return;
    case 0x11:                                      /* switch 1 */
        if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) == 0) {
            fn_800E99E4(arg0);
            fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x38A, 0, 0, 0);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x12;
            return;
        }
        M2C_FIELD(temp_r31, s32 *, 0) = 0x14;
        return;
    case 0x12:                                      /* switch 1 */
        fn_801DE3C4(temp_r31 + 0x330);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x13;
        fn_801DDDE8(5, arg0);
        return;
    case 0x13:                                      /* switch 1 */
        if (fn_800EB774() == 0) {
            fn_801DC150(lbl_8027E258 + 0x39A, 0, 0, 0, NULL, 0, arg0);
            M2C_FIELD(temp_r31, s32 *, 0) = 0;
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x3AB, 0, 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 6;
        return;
    case 0x14:                                      /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x3BC, 0, 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 6;
        return;
    case 0x18:                                      /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x3CB, 0, 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 6;
        return;
    case 0x19:                                      /* switch 1 */
        if ((u8) M2C_FIELD(temp_r31, u8 *, 0x10) == 1) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x23;
            return;
        }
        fn_801DC150(lbl_8027E258 + 0x3D5, 1, 0, 0, lbl_8027E258 + 0x2D4, 0, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x1A;
        return;
    case 0x1A:                                      /* switch 1 */
        if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) == 0) {
            fn_801E323C(lbl_803682F0, arg0);
            fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x3E3, 0, 0, 0);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x1B;
            return;
        }
        M2C_FIELD(temp_r31, s32 *, 0) = 8;
        return;
    case 0x1B:                                      /* switch 1 */
        fn_801DE3C4(temp_r31 + 0x330);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x1C;
        fn_801DDDE8(5, arg0);
        return;
    case 0x1C:                                      /* switch 1 */
        if (fn_800EB774() == 0) {
            fn_801DC150(lbl_8027E258 + 0x3EF, 0, 0, 0, NULL, 0, arg0);
            M2C_FIELD(temp_r31, s32 *, 0) = 0;
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        if (fn_800EB774() == -5) {
            fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x3CB, 0, 1, 0);
        } else {
            fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x3FD, 0, 1, 0);
        }
        M2C_FIELD(temp_r31, s32 *, 0) = 6;
        return;
    case 0x1E:                                      /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DF5D8(lbl_803682F0, arg0);
        fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x40B, 0, 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x20;
        return;
    case 0x20:                                      /* switch 1 */
        if (temp_r28 & 0x100) {
            fn_801DE3C4(temp_r31 + 0x330);
            M2C_FIELD(temp_r31, s32 *, 0) = 0;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            M2C_FIELD(temp_r31, s8 *, 0x1A) = 0;
            return;
        }
        break;
    case 0x23:                                      /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x417, 0, 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x2D;
        return;
    case 0x28:                                      /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DE378(temp_r31 + 0x330);
        fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x428, 1, 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 6;
        return;
    case 0x2D:                                      /* switch 1 */
        if ((u8) M2C_FIELD(temp_r31, u8 *, 0x10) == 1) {
            temp_r24_3 = fn_8000E0E4(lbl_8027E258 + 0x43E);
            sprintf(temp_r31 + 0x1A, lbl_8027E258 + 0x2B2, fn_8000E0E4(lbl_8027E258 + 0x435), temp_r24_3);
        } else {
            temp_r24_4 = fn_8000E0E4(lbl_8027E258 + 0x2CD);
            sprintf(temp_r31 + 0x1A, lbl_8027E258 + 0x2B2, fn_8000E0E4(lbl_8027E258 + 0x435), temp_r24_4);
        }
        M2C_FIELD(temp_r31, s32 *, 0) = 0x2E;
        /* fallthrough */
    case 0x2E:                                      /* switch 1 */
        if (temp_r28 & 0x100) {
            fn_801DE3C4(temp_r31 + 0x330);
            M2C_FIELD(temp_r31, s32 *, 0) = 0;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            M2C_FIELD(temp_r31, s8 *, 0x1A) = 0;
            return;
        }
        if (temp_r28 & 0x200) {
            fn_8008A290(3, 0xFA);
            if ((u8) M2C_FIELD(temp_r31, u8 *, 0x10) != 1) {
                fn_80006220(0x1B);
            }
            fn_8000C188(arg0);
            fn_801E2594(lbl_803682F0);
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        break;
    case 0x32:                                      /* switch 1 */
        var_r25_4 = 0;
        var_r24_4 = temp_r31;
        do {
            fn_801D8D68(var_r24_4 + 0x7C);
            var_r25_4 += 1;
            var_r24_4 += 0x34;
        } while (var_r25_4 < 6);
        var_r25_5 = 0;
        var_r24_5 = temp_r31;
        do {
            fn_801D8D58(var_r24_5 + 0x1B4);
            var_r25_5 += 1;
            var_r24_5 += 0x4C;
        } while (var_r25_5 < 5);
        M2C_FIELD(temp_r31, u8 *, 0x15) = 0U;
        temp_r29_2 = fn_801DBFF8();
        if (fn_801DC0CC() != 0U) {
            temp_r0_5 = M2C_FIELD(temp_r31, u8 *, 0x15);
            fn_801D8C64(temp_r31 + (((s8) temp_r0_5 * 0x34) + 0x7C), (s8) temp_r0_5, 2);
            M2C_FIELD(temp_r31, u8 *, 0x15) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x15) + 1);
        }
        if (temp_r29_2 >= 1) {
            temp_r0_6 = M2C_FIELD(temp_r31, u8 *, 0x15);
            fn_801D8C64(temp_r31 + (((s8) temp_r0_6 * 0x34) + 0x7C), (s8) temp_r0_6, 1);
            M2C_FIELD(temp_r31, u8 *, 0x15) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x15) + 1);
        }
        if ((temp_r29_2 >= 1) && (temp_r29_2 < 5)) {
            temp_r0_7 = M2C_FIELD(temp_r31, u8 *, 0x15);
            fn_801D8C64(temp_r31 + (((s8) temp_r0_7 * 0x34) + 0x7C), (s8) temp_r0_7, 3);
            M2C_FIELD(temp_r31, u8 *, 0x15) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x15) + 1);
        }
        if (temp_r29_2 >= 1) {
            temp_r0_8 = M2C_FIELD(temp_r31, u8 *, 0x15);
            fn_801D8C64(temp_r31 + (((s8) temp_r0_8 * 0x34) + 0x7C), (s8) temp_r0_8, 4);
            M2C_FIELD(temp_r31, u8 *, 0x15) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x15) + 1);
        }
        if (temp_r29_2 != 5) {
            temp_r0_9 = M2C_FIELD(temp_r31, u8 *, 0x15);
            fn_801D8C64(temp_r31 + (((s8) temp_r0_9 * 0x34) + 0x7C), (s8) temp_r0_9, 0);
            M2C_FIELD(temp_r31, u8 *, 0x15) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x15) + 1);
        }
        if (fn_801E33F4(lbl_80331FB8) != 0) {
            temp_r0_10 = M2C_FIELD(temp_r31, u8 *, 0x15);
            fn_801D8C64(temp_r31 + (((s8) temp_r0_10 * 0x34) + 0x7C), (s8) temp_r0_10, 6);
            M2C_FIELD(temp_r31, u8 *, 0x15) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x15) + 1);
        }
        temp_r3_3 = M2C_FIELD(temp_r31, u8 *, 0x11);
        if (((s8) temp_r3_3 < 0) || ((s8) temp_r3_3 >= (s8) M2C_FIELD(temp_r31, u8 *, 0x15))) {
            M2C_FIELD(temp_r31, u8 *, 0x11) = 0U;
        }
        temp_r7 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x11) * 0x34);
        temp_r6 = M2C_FIELD(temp_r7, s16 *, 0x7C) | 2;
        M2C_FIELD(temp_r7, s16 *, 0x7C) = temp_r6;
        M2C_FIELD(temp_r31, s32 *, 0) = 0x37;
        M2C_FIELD(temp_r31, s32 *, 4) = 0;
        fn_801DDDE8(0xF, arg0, 0x37, (s8 *) temp_r6, temp_r7);
        return;
    case 0x37:                                      /* switch 1 */
        temp_r5_2 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x11) * 0x34);
        fn_801D8E18(temp_r31 + 0x51A, M2C_FIELD(temp_r5_2, s16 *, 0x88), M2C_FIELD(temp_r5_2, s16 *, 0x8A), 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x3C;
        /* fallthrough */
    case 0x3C:                                      /* switch 1 */
        if (temp_r28 & 0x100) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x3DE;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x384;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_11 = M2C_FIELD(temp_r31, u8 *, 0x11);
            temp_r3_4 = temp_r31 + ((s8) temp_r0_11 * 0x34);
            M2C_FIELD(temp_r3_4, s16 *, 0x7C) = (s16) (M2C_FIELD(temp_r3_4, s16 *, 0x7C) & 0xFFFFFFFD);
            M2C_FIELD(temp_r31, u8 *, 0x11) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x11) - 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x11) < 0) {
                M2C_FIELD(temp_r31, u8 *, 0x11) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x15) - 1);
            }
            temp_r4 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x11) * 0x34);
            M2C_FIELD(temp_r4, s16 *, 0x7C) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x7C) | 2);
            temp_r5_3 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x11) * 0x34);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_3, s16 *, 0x88), M2C_FIELD(temp_r5_3, s16 *, 0x8A), 1, 0);
            if ((s8) temp_r0_11 != (s8) M2C_FIELD(temp_r31, u8 *, 0x11)) {
                fn_801475FC(lbl_8027E258 + 0x446, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_12 = M2C_FIELD(temp_r31, u8 *, 0x11);
            temp_r3_5 = temp_r31 + ((s8) temp_r0_12 * 0x34);
            M2C_FIELD(temp_r3_5, s16 *, 0x7C) = (s16) (M2C_FIELD(temp_r3_5, s16 *, 0x7C) & 0xFFFFFFFD);
            M2C_FIELD(temp_r31, u8 *, 0x11) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x11) + 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x11) > (s32) ((s8) M2C_FIELD(temp_r31, u8 *, 0x15) - 1)) {
                M2C_FIELD(temp_r31, u8 *, 0x11) = 0U;
            }
            temp_r4_2 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x11) * 0x34);
            M2C_FIELD(temp_r4_2, s16 *, 0x7C) = (s16) (M2C_FIELD(temp_r4_2, s16 *, 0x7C) | 2);
            temp_r5_4 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x11) * 0x34);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_4, s16 *, 0x88), M2C_FIELD(temp_r5_4, s16 *, 0x8A), 1, 0);
            if ((s8) temp_r0_12 != (s8) M2C_FIELD(temp_r31, u8 *, 0x11)) {
                fn_801475FC(lbl_8027E258 + 0x446, 0x64);
                return;
            }
        }
        break;
    case 0x64:                                      /* switch 1 */
        fn_801DBEA8(temp_r31, 0);
        var_r24_6 = temp_r31;
        M2C_FIELD(temp_r31, u8 *, 0x12) = -1U;
        var_r25_6 = 0;
        do {
            fn_801D8D58(var_r24_6 + 0x1B4);
            fn_801D8C0C(var_r24_6 + 0x1B4, var_r25_6);
            var_r25_6 += 1;
            var_r24_6 += 0x4C;
        } while (var_r25_6 < 5);
        var_r25_7 = 0;
        var_r24_7 = temp_r31;
        do {
            fn_801D88B8(var_r24_7 + 0x1B4, temp_r31, 0);
            if (!(M2C_FIELD(var_r24_7, s16 *, 0x1B4) & 4) && ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) == -1)) {
                M2C_FIELD(temp_r31, u8 *, 0x12) = var_r25_7;
            }
            var_r25_7 += 1;
            var_r24_7 += 0x4C;
        } while ((s32) var_r25_7 < 5);
        temp_r6_2 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
        temp_r5_5 = M2C_FIELD(temp_r6_2, s16 *, 0x1B4) | 2;
        M2C_FIELD(temp_r6_2, s16 *, 0x1B4) = temp_r5_5;
        M2C_FIELD(temp_r31, s32 *, 0) = 0x69;
        fn_801DDDE8(0x14, arg0, temp_r5_5, temp_r6_2);
        return;
    case 0x69:                                      /* switch 1 */
        temp_r5_6 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
        fn_801D8E18(temp_r31 + 0x51A, M2C_FIELD(temp_r5_6, s16 *, 0x1BE), M2C_FIELD(temp_r5_6, s16 *, 0x1C0), 1, 0);
        fn_801D88B0(temp_r31 + 0x5C, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x6A;
        /* fallthrough */
    case 0x6A:                                      /* switch 1 */
        if (temp_r28 & 0x100) {
            if (fn_801DC0CC() != 0U) {
                fn_801DC150(lbl_8027E258 + 0x462, 1, 1, 1, lbl_8027E258 + 0x2D4, 0, arg0);
                M2C_FIELD(temp_r31, s32 *, 0) = 0x6E;
                fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
                return;
            }
            M2C_FIELD(temp_r31, s32 *, 0) = 0x73;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x3B6;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_13 = M2C_FIELD(temp_r31, u8 *, 0x12);
            temp_r4_3 = temp_r31 + ((s8) temp_r0_13 * 0x4C);
            M2C_FIELD(temp_r4_3, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_3, s16 *, 0x1B4) & 0xFFFFFFFD);
            do {
                M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x12) - 1);
                if ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) < 0) {
                    M2C_FIELD(temp_r31, u8 *, 0x12) = 4U;
                }
                temp_r4_4 = (s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C;
            } while (*(temp_r31 + (temp_r4_4 + 0x1B4)) & 4);
            temp_r4_5 = temp_r31 + temp_r4_4;
            M2C_FIELD(temp_r4_5, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_5, s16 *, 0x1B4) | 2);
            temp_r5_7 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_7, s16 *, 0x1BE), M2C_FIELD(temp_r5_7, s16 *, 0x1C0), 1, 0);
            if ((s8) temp_r0_13 != (s8) M2C_FIELD(temp_r31, u8 *, 0x12)) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_14 = M2C_FIELD(temp_r31, u8 *, 0x12);
            temp_r4_6 = temp_r31 + ((s8) temp_r0_14 * 0x4C);
            M2C_FIELD(temp_r4_6, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_6, s16 *, 0x1B4) & 0xFFFFFFFD);
            do {
                M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x12) + 1);
                if ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) > 4) {
                    M2C_FIELD(temp_r31, u8 *, 0x12) = 0U;
                }
                temp_r4_7 = (s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C;
            } while (*(temp_r31 + (temp_r4_7 + 0x1B4)) & 4);
            temp_r4_8 = temp_r31 + temp_r4_7;
            M2C_FIELD(temp_r4_8, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_8, s16 *, 0x1B4) | 2);
            temp_r5_8 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_8, s16 *, 0x1BE), M2C_FIELD(temp_r5_8, s16 *, 0x1C0), 1, 0);
            if ((s8) temp_r0_14 != (s8) M2C_FIELD(temp_r31, u8 *, 0x12)) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
                return;
            }
        }
        break;
    case 0x6E:                                      /* switch 1 */
        if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) == 0) {
            fn_801E00EC(lbl_803682F0, arg0);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x71;
            return;
        }
        M2C_FIELD(temp_r31, s32 *, 0) = 0x69;
        return;
    case 0x71:                                      /* switch 1 */
        if (fn_800EB774() == 0) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x73;
            fn_801D8894(temp_r31 + 0x60);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x488, 0, 0, 0, NULL, 1, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x69;
        return;
    case 0x73:                                      /* switch 1 */
        fn_801DDBA8(temp_r31 + 0x330, fn_8000E0E4(lbl_8027E258 + 0x307), 1, 0, 1);
        M2C_FIELD(temp_r31, u8 *, 0x14) = 0U;
        fn_801DE3BC(temp_r31 + 0x330, (s8) M2C_FIELD(temp_r31, u8 *, 0x14));
        fn_801D8E18(temp_r31 + 0x52E, M2C_FIELD(temp_r31, s16 *, 0x33E), M2C_FIELD(temp_r31, s16 *, 0x340), 0, 1);
        fn_801D88B0(temp_r31 + 0x5C, 0x66);
        fn_801D888C(temp_r31 + 0x5C, -9);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x74;
        /* fallthrough */
    case 0x74:                                      /* switch 1 */
        temp_r4_9 = M2C_FIELD(temp_r31, u8 *, 0x14);
        var_r26_3 = 0;
        if (temp_r28 & 0x100) {
            M2C_FIELD(temp_r31, u8 *, 0x18) = temp_r4_9;
            if (fn_801E33F4(lbl_80331FB8) != 0) {
                fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
                M2C_FIELD(temp_r31, s32 *, 0) = 0x75;
            } else {
                fn_801475FC(lbl_8027E258 + 0x318, 0x64);
                M2C_FIELD(temp_r31, s32 *, 0) = 0x77;
                M2C_FIELD(temp_r31, u8 *, 0x19) = 0U;
            }
            fn_801DE3C4(temp_r31 + 0x330);
            fn_801D8E08(temp_r31 + 0x52E);
            fn_801DDDE8(5, arg0);
            return;
        }
        if (temp_r28 & 0x200) {
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x69;
            fn_801DE3C4(temp_r31 + 0x330);
            fn_801D8E08(temp_r31 + 0x52E);
            fn_801DDDE8(5, arg0);
        }
        if (temp_r29 & 0x01000001) {
            M2C_FIELD(temp_r31, u8 *, 0x14) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x14) - 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) < 0) {
                M2C_FIELD(temp_r31, u8 *, 0x14) = 0U;
            }
            if ((s8) temp_r4_9 != (s8) M2C_FIELD(temp_r31, u8 *, 0x14)) {
                var_r26_3 = 1;
            }
        }
        if (temp_r29 & 0x02000002) {
            M2C_FIELD(temp_r31, u8 *, 0x14) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x14) + 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) > 2) {
                M2C_FIELD(temp_r31, u8 *, 0x14) = 2U;
            }
            if ((s8) temp_r4_9 != (s8) M2C_FIELD(temp_r31, u8 *, 0x14)) {
                var_r26_3 = 1;
            }
        }
        if (var_r26_3 == 1) {
            fn_801475FC(lbl_8027E258 + 0x328, 0x64);
            temp_r0_15 = M2C_FIELD(temp_r31, u8 *, 0x14);
            switch ((s8) temp_r0_15) {              /* switch 6; irregular */
            case 0:                                 /* switch 6 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x33E);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x340);
                break;
            case 1:                                 /* switch 6 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x342);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x344);
                break;
            case 2:                                 /* switch 6 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x346);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x348);
                break;
            }
            fn_801D8D78(temp_r31 + 0x52E, var_r25, var_r24, 0, 1);
            fn_801DE3BC(temp_r31 + 0x330, (s8) M2C_FIELD(temp_r31, u8 *, 0x14));
            return;
        }
        break;
    case 0x75:                                      /* switch 1 */
        fn_801DDBA8(temp_r31 + 0x330, fn_8000E0E4(lbl_8027E258 + 0x49B), 1, 0, 2);
        M2C_FIELD(temp_r31, u8 *, 0x14) = 0U;
        fn_801DE3BC(temp_r31 + 0x330, (s8) M2C_FIELD(temp_r31, u8 *, 0x14));
        fn_801D8E18(temp_r31 + 0x52E, M2C_FIELD(temp_r31, s16 *, 0x33E), M2C_FIELD(temp_r31, s16 *, 0x340), 0, 1);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x76;
        /* fallthrough */
    case 0x76:                                      /* switch 1 */
        var_r26_4 = 0;
        temp_r27_2 = (s8) M2C_FIELD(temp_r31, u8 *, 0x14);
        if (temp_r28 & 0x100) {
            fn_801475FC(lbl_8027E258 + 0x318, 0x64);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x77;
            M2C_FIELD(temp_r31, u8 *, 0x19) = (u8) M2C_FIELD(temp_r31, u8 *, 0x14);
            fn_801DE3C4(temp_r31 + 0x330);
            fn_801D8E08(temp_r31 + 0x52E);
            fn_801DDDE8(5, arg0);
            return;
        }
        if (temp_r28 & 0x200) {
            if (fn_801E33F4(lbl_80331FB8) != 0) {
                M2C_FIELD(temp_r31, s32 *, 0) = 0x73;
            } else {
                M2C_FIELD(temp_r31, s32 *, 0) = 0x69;
            }
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            fn_801DE3C4(temp_r31 + 0x330);
            fn_801D8E08(temp_r31 + 0x52E);
            fn_801DDDE8(5, arg0);
        }
        if (temp_r29 & 0x01000001) {
            M2C_FIELD(temp_r31, u8 *, 0x14) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x14) - 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) < 0) {
                M2C_FIELD(temp_r31, u8 *, 0x14) = 0U;
            }
            if (temp_r27_2 != (s8) M2C_FIELD(temp_r31, u8 *, 0x14)) {
                var_r26_4 = 1;
            }
        }
        if (temp_r29 & 0x02000002) {
            M2C_FIELD(temp_r31, u8 *, 0x14) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x14) + 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) > 1) {
                M2C_FIELD(temp_r31, u8 *, 0x14) = 1U;
            }
            if (temp_r27_2 != (s8) M2C_FIELD(temp_r31, u8 *, 0x14)) {
                var_r26_4 = 1;
            }
        }
        if (var_r26_4 == 1) {
            fn_801475FC(lbl_8027E258 + 0x328, 0x64);
            temp_r0_16 = M2C_FIELD(temp_r31, u8 *, 0x14);
            switch ((s8) temp_r0_16) {              /* switch 7; irregular */
            case 0:                                 /* switch 7 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x33E);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x340);
                break;
            case 1:                                 /* switch 7 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x342);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x344);
                break;
            case 2:                                 /* switch 7 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x346);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x348);
                break;
            }
            fn_801D8D78(temp_r31 + 0x52E, var_r25, var_r24, 0, 1);
            fn_801DE3BC(temp_r31 + 0x330, (s8) M2C_FIELD(temp_r31, u8 *, 0x14));
            return;
        }
        break;
    case 0x77:                                      /* switch 1 */
        fn_801D88B0(temp_r31 + 0x5C, 0);
        temp_r0_17 = M2C_FIELD(temp_r31, u8 *, 0x18);
        temp_r3_6 = fn_801DE360(lbl_80331FB8) == 0;
        switch ((s8) temp_r0_17) {                  /* switch 8; irregular */
        case 0:                                     /* switch 8 */
            var_r3_3 = 3;
            if (temp_r3_6 != 0) {
                var_r3_3 = 0;
            }
            var_r24 = var_r3_3;
            break;
        case 1:                                     /* switch 8 */
            var_r24 = temp_r3_6 != 0;
            break;
        case 2:                                     /* switch 8 */
            var_r3_4 = 1;
            if (temp_r3_6 != 0) {
                var_r3_4 = 2;
            }
            var_r24 = var_r3_4;
            break;
        }
        fn_801E1498(lbl_803682F0, (s8) M2C_FIELD(temp_r31, u8 *, 0x12), var_r24, (s8) M2C_FIELD(temp_r31, u8 *, 0x19) != 0, arg0);
        fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x4AB, 0, 0, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x78;
        return;
    case 0x78:                                      /* switch 1 */
        fn_801DE3C4(temp_r31 + 0x330);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x7D;
        fn_801DDDE8(5, arg0);
        /* fallthrough */
    case 0x7D:                                      /* switch 1 */
        if (fn_800EB774() == 0) {
            fn_801E21EC(lbl_803682F0, (s8) M2C_FIELD(temp_r31, u8 *, 0x12));
            M2C_FIELD(temp_r31, s32 *, 0) = 0x82;
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x4B5, 0, 0, 0, NULL, 1, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x69;
        return;
    case 0x82:                                      /* switch 1 */
        if (fn_800EB774() == 0) {
            temp_r5_9 = (s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C;
            fn_801D8854(temp_r31 + (temp_r5_9 + 0x1B4), lbl_8027E258 + 0x4C1, temp_r5_9);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x87;
            fn_801DDDE8(0x64, arg0);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x4D2, 0, 0, 0, NULL, 1, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x69;
        return;
    case 0x87:                                      /* switch 1 */
        fn_8008A290(3, 0xFA);
        fn_80006220(0x1C);
        fn_80006160((s8) M2C_FIELD(temp_r31, u8 *, 0x12));
        fn_8000C188(arg0);
        return;
    case 0xC8:                                      /* switch 1 */
        fn_801DBEA8(temp_r31, 1);
        var_r24_8 = temp_r31;
        M2C_FIELD(temp_r31, u8 *, 0x12) = -1U;
        var_r25_8 = 0;
        do {
            fn_801D8D58(var_r24_8 + 0x1B4);
            fn_801D8C0C(var_r24_8 + 0x1B4, var_r25_8);
            var_r25_8 += 1;
            var_r24_8 += 0x4C;
        } while (var_r25_8 < 5);
        var_r25_9 = temp_r31;
        var_r26_5 = 0;
        do {
            fn_801D88B8(var_r25_9 + 0x1B4, temp_r31, 0);
            if ((M2C_FIELD(var_r25_9, s16 *, 0x1B4) & 4) && (((s8) M2C_FIELD(temp_r31, u8 *, 0x12) == -1) || (var_r26_5 == (s32) fn_801DE358(lbl_80331FB8)))) {
                M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) var_r26_5;
            }
            var_r26_5 += 1;
            var_r25_9 += 0x4C;
        } while (var_r26_5 < 5);
        temp_r6_3 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
        temp_r5_10 = M2C_FIELD(temp_r6_3, s16 *, 0x1B4) | 2;
        M2C_FIELD(temp_r6_3, s16 *, 0x1B4) = temp_r5_10;
        M2C_FIELD(temp_r31, s32 *, 0) = 0xCD;
        fn_801DDDE8(0x14, arg0, temp_r5_10, temp_r6_3);
        return;
    case 0xCD:                                      /* switch 1 */
        temp_r5_11 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
        fn_801D8E18(temp_r31 + 0x51A, M2C_FIELD(temp_r5_11, s16 *, 0x1BE), M2C_FIELD(temp_r5_11, s16 *, 0x1C0), 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0xCE;
        /* fallthrough */
    case 0xCE:                                      /* switch 1 */
        if (temp_r28 & 0x100) {
            if (fn_801DC0CC() != 0U) {
                fn_801DC150(lbl_8027E258 + 0x462, 1, 1, 1, lbl_8027E258 + 0x318, 0, arg0);
                M2C_FIELD(temp_r31, s32 *, 0) = 0xD2;
                fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
                return;
            }
            M2C_FIELD(temp_r31, s32 *, 0) = 0xD7;
            fn_801475FC(lbl_8027E258 + 0x318, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x3B6;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_18 = M2C_FIELD(temp_r31, u8 *, 0x12);
            temp_r4_10 = temp_r31 + ((s8) temp_r0_18 * 0x4C);
            M2C_FIELD(temp_r4_10, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_10, s16 *, 0x1B4) & 0xFFFFFFFD);
            do {
                M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x12) - 1);
                if ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) < 0) {
                    M2C_FIELD(temp_r31, u8 *, 0x12) = 4U;
                }
                temp_r4_11 = (s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C;
            } while (!(*(temp_r31 + (temp_r4_11 + 0x1B4)) & 4));
            temp_r4_12 = temp_r31 + temp_r4_11;
            M2C_FIELD(temp_r4_12, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_12, s16 *, 0x1B4) | 2);
            temp_r5_12 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_12, s16 *, 0x1BE), M2C_FIELD(temp_r5_12, s16 *, 0x1C0), 1, 0);
            if ((s8) temp_r0_18 != (s8) M2C_FIELD(temp_r31, u8 *, 0x12)) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_19 = M2C_FIELD(temp_r31, u8 *, 0x12);
            temp_r4_13 = temp_r31 + ((s8) temp_r0_19 * 0x4C);
            M2C_FIELD(temp_r4_13, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_13, s16 *, 0x1B4) & 0xFFFFFFFD);
            do {
                M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x12) + 1);
                if ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) > 4) {
                    M2C_FIELD(temp_r31, u8 *, 0x12) = 0U;
                }
                temp_r4_14 = (s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C;
            } while (!(*(temp_r31 + (temp_r4_14 + 0x1B4)) & 4));
            temp_r4_15 = temp_r31 + temp_r4_14;
            M2C_FIELD(temp_r4_15, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_15, s16 *, 0x1B4) | 2);
            temp_r5_13 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_13, s16 *, 0x1BE), M2C_FIELD(temp_r5_13, s16 *, 0x1C0), 1, 0);
            if ((s8) temp_r0_19 != (s8) M2C_FIELD(temp_r31, u8 *, 0x12)) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
                return;
            }
        }
        break;
    case 0xD2:                                      /* switch 1 */
        if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) == 0) {
            fn_801E00EC(lbl_803682F0, arg0);
            M2C_FIELD(temp_r31, s32 *, 0) = 0xD5;
            return;
        }
        M2C_FIELD(temp_r31, s32 *, 0) = 0xCD;
        return;
    case 0xD5:                                      /* switch 1 */
        if (fn_800EB774() == 0) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0xD7;
            fn_801D8894(temp_r31 + 0x60);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x488, 0, 0, 0, NULL, 1, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0xCD;
        return;
    case 0xD7:                                      /* switch 1 */
        fn_801E21EC(lbl_803682F0, (s8) M2C_FIELD(temp_r31, u8 *, 0x12));
        M2C_FIELD(temp_r31, s32 *, 0) = 0xDC;
        fn_801DDDE8(0xA, arg0);
        return;
    case 0xDC:                                      /* switch 1 */
        if (fn_800EB774() == 0) {
            fn_8008A290(3, 0xFA);
            fn_80006220(0x1C);
            fn_80006160((s8) M2C_FIELD(temp_r31, u8 *, 0x12));
            fn_8000C188(arg0);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x4DF, 0, 0, 0, NULL, 1, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0xCD;
        return;
    case 0x12C:                                     /* switch 1 */
        fn_801DBEA8(temp_r31, 2);
        var_r24_9 = temp_r31;
        M2C_FIELD(temp_r31, u8 *, 0x12) = -1U;
        var_r25_10 = 0;
        do {
            fn_801D8D58(var_r24_9 + 0x1B4);
            fn_801D8C0C(var_r24_9 + 0x1B4, var_r25_10);
            var_r25_10 += 1;
            var_r24_9 += 0x4C;
        } while (var_r25_10 < 5);
        var_r25_11 = 0;
        var_r24_10 = temp_r31;
        do {
            fn_801D88B8(var_r24_10 + 0x1B4, temp_r31, 0);
            if ((M2C_FIELD(var_r24_10, s16 *, 0x1B4) & 8) && ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) == -1)) {
                M2C_FIELD(temp_r31, u8 *, 0x12) = var_r25_11;
            }
            var_r25_11 += 1;
            var_r24_10 += 0x4C;
        } while ((s32) var_r25_11 < 5);
        temp_r6_4 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
        temp_r5_14 = M2C_FIELD(temp_r6_4, s16 *, 0x1B4) | 2;
        M2C_FIELD(temp_r6_4, s16 *, 0x1B4) = temp_r5_14;
        M2C_FIELD(temp_r31, s32 *, 0) = 0x131;
        fn_801DDDE8(0x14, arg0, temp_r5_14, temp_r6_4);
        return;
    case 0x131:                                     /* switch 1 */
        temp_r5_15 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
        fn_801D8E18(temp_r31 + 0x51A, M2C_FIELD(temp_r5_15, s16 *, 0x1BE), M2C_FIELD(temp_r5_15, s16 *, 0x1C0), 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x132;
        /* fallthrough */
    case 0x132:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x136;
            fn_801475FC(lbl_8027E258 + 0x318, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x3B6;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        break;
    case 0x136:                                     /* switch 1 */
        fn_801E080C(lbl_803682F0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x13B;
        fn_801DDDE8(0xA, arg0);
        return;
    case 0x13B:                                     /* switch 1 */
        if (fn_800EB774() == 0) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x140;
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x4EB, 0, 0, 0, NULL, 1, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x131;
        return;
    case 0x140:                                     /* switch 1 */
        fn_801E00EC(lbl_803682F0, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x145;
        return;
    case 0x145:                                     /* switch 1 */
        if (fn_800EB774() == 0) {
            fn_801D8894(temp_r31 + 0x60);
            fn_8008A290(3, 0xFA);
            fn_80006220(0x1D);
            fn_80006160((s8) M2C_FIELD(temp_r31, u8 *, 0x12));
            fn_8000C188(arg0);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x488, 0, 0, 0, NULL, 1, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x131;
        return;
    case 0x190:                                     /* switch 1 */
        fn_801DBEA8(temp_r31, 3);
        var_r24_11 = temp_r31;
        M2C_FIELD(temp_r31, u8 *, 0x12) = -1U;
        var_r25_12 = 0;
        do {
            fn_801D8D58(var_r24_11 + 0x1B4);
            fn_801D8C0C(var_r24_11 + 0x1B4, var_r25_12);
            var_r25_12 += 1;
            var_r24_11 += 0x4C;
        } while (var_r25_12 < 5);
        fn_801DDDE8(0x14, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x193;
        /* fallthrough */
    case 0x193:                                     /* switch 1 */
        var_r25_13 = 0;
        var_r24_12 = temp_r31;
        do {
            fn_801D88B8(var_r24_12 + 0x1B4, temp_r31, 0);
            if ((M2C_FIELD(var_r24_12, s16 *, 0x1B4) & 4) && ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) == -1)) {
                M2C_FIELD(temp_r31, u8 *, 0x12) = var_r25_13;
            }
            var_r25_13 += 1;
            var_r24_12 += 0x4C;
        } while ((s32) var_r25_13 < 5);
        temp_r4_16 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
        M2C_FIELD(temp_r4_16, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_16, s16 *, 0x1B4) | 2);
        fn_801D8E08(temp_r31 + 0x52E, temp_r4_16);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x195;
        return;
    case 0x195:                                     /* switch 1 */
        temp_r5_16 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
        fn_801D8E18(temp_r31 + 0x51A, M2C_FIELD(temp_r5_16, s16 *, 0x1BE), M2C_FIELD(temp_r5_16, s16 *, 0x1C0), 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x196;
        /* fallthrough */
    case 0x196:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            var_r24_13 = temp_r31;
            M2C_FIELD(temp_r31, u8 *, 0x13) = -1U;
            var_r25_14 = 0;
            do {
                if (fn_801DC10C(var_r25_14) != 0U) {
                    M2C_FIELD(var_r24_13, s16 *, 0x1B4) = (s16) (M2C_FIELD(var_r24_13, s16 *, 0x1B4) | 4);
                } else if ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) == -1) {
                    M2C_FIELD(temp_r31, u8 *, 0x13) = var_r25_14;
                }
                var_r25_14 += 1;
                var_r24_13 += 0x4C;
            } while ((s32) var_r25_14 < 5);
            temp_r4_17 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C);
            M2C_FIELD(temp_r4_17, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_17, s16 *, 0x1B4) | 2);
            temp_r5_17 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C);
            fn_801D8E18(temp_r31 + 0x52E, M2C_FIELD(temp_r5_17, s16 *, 0x1BE), M2C_FIELD(temp_r5_17, s16 *, 0x1C0), 1, 0);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x19A;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x3B6;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_20 = M2C_FIELD(temp_r31, u8 *, 0x12);
            temp_r4_18 = temp_r31 + ((s8) temp_r0_20 * 0x4C);
            M2C_FIELD(temp_r4_18, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_18, s16 *, 0x1B4) & 0xFFFFFFFD);
            do {
                M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x12) - 1);
                if ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) < 0) {
                    M2C_FIELD(temp_r31, u8 *, 0x12) = 4U;
                }
                temp_r4_19 = (s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C;
            } while (!(*(temp_r31 + (temp_r4_19 + 0x1B4)) & 4));
            temp_r4_20 = temp_r31 + temp_r4_19;
            M2C_FIELD(temp_r4_20, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_20, s16 *, 0x1B4) | 2);
            temp_r5_18 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_18, s16 *, 0x1BE), M2C_FIELD(temp_r5_18, s16 *, 0x1C0), 1, 0);
            if ((s8) temp_r0_20 != (s8) M2C_FIELD(temp_r31, u8 *, 0x12)) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_21 = M2C_FIELD(temp_r31, u8 *, 0x12);
            temp_r4_21 = temp_r31 + ((s8) temp_r0_21 * 0x4C);
            M2C_FIELD(temp_r4_21, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_21, s16 *, 0x1B4) & 0xFFFFFFFD);
            do {
                M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x12) + 1);
                if ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) > 4) {
                    M2C_FIELD(temp_r31, u8 *, 0x12) = 0U;
                }
                temp_r4_22 = (s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C;
            } while (!(*(temp_r31 + (temp_r4_22 + 0x1B4)) & 4));
            temp_r4_23 = temp_r31 + temp_r4_22;
            M2C_FIELD(temp_r4_23, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_23, s16 *, 0x1B4) | 2);
            temp_r5_19 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_19, s16 *, 0x1BE), M2C_FIELD(temp_r5_19, s16 *, 0x1C0), 1, 0);
            if ((s8) temp_r0_21 != (s8) M2C_FIELD(temp_r31, u8 *, 0x12)) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
                return;
            }
        }
        break;
    case 0x19A:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x19F;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x193;
            fn_801D8E08(temp_r31 + 0x52E);
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_22 = M2C_FIELD(temp_r31, u8 *, 0x13);
            temp_r4_24 = temp_r31 + ((s8) temp_r0_22 * 0x4C);
            M2C_FIELD(temp_r4_24, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_24, s16 *, 0x1B4) & 0xFFFFFFFD);
            do {
                M2C_FIELD(temp_r31, u8 *, 0x13) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x13) - 1);
                if ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) < 0) {
                    M2C_FIELD(temp_r31, u8 *, 0x13) = 4U;
                }
                temp_r4_25 = (s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C;
            } while (*(temp_r31 + (temp_r4_25 + 0x1B4)) & 4);
            temp_r4_26 = temp_r31 + temp_r4_25;
            M2C_FIELD(temp_r4_26, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_26, s16 *, 0x1B4) | 2);
            temp_r5_20 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C);
            fn_801D8D78(temp_r31 + 0x52E, M2C_FIELD(temp_r5_20, s16 *, 0x1BE), M2C_FIELD(temp_r5_20, s16 *, 0x1C0), 1, 0);
            if ((s8) temp_r0_22 != (s8) M2C_FIELD(temp_r31, u8 *, 0x13)) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_23 = M2C_FIELD(temp_r31, u8 *, 0x13);
            temp_r4_27 = temp_r31 + ((s8) temp_r0_23 * 0x4C);
            M2C_FIELD(temp_r4_27, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_27, s16 *, 0x1B4) & 0xFFFFFFFD);
            do {
                M2C_FIELD(temp_r31, u8 *, 0x13) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x13) + 1);
                if ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) > 4) {
                    M2C_FIELD(temp_r31, u8 *, 0x13) = 0U;
                }
                temp_r4_28 = (s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C;
            } while (*(temp_r31 + (temp_r4_28 + 0x1B4)) & 4);
            temp_r4_29 = temp_r31 + temp_r4_28;
            M2C_FIELD(temp_r4_29, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_29, s16 *, 0x1B4) | 2);
            temp_r5_21 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C);
            fn_801D8D78(temp_r31 + 0x52E, M2C_FIELD(temp_r5_21, s16 *, 0x1BE), M2C_FIELD(temp_r5_21, s16 *, 0x1C0), 1, 0);
            if ((s8) temp_r0_23 != (s8) M2C_FIELD(temp_r31, u8 *, 0x13)) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
                return;
            }
        }
        break;
    case 0x19F:                                     /* switch 1 */
        fn_801E0B48(lbl_803682F0, (s8) M2C_FIELD(temp_r31, u8 *, 0x12), (s8) M2C_FIELD(temp_r31, u8 *, 0x13), arg0);
        fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x4FB, 0, 0, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x1A1;
        return;
    case 0x1A1:                                     /* switch 1 */
        fn_801DE3C4(temp_r31 + 0x330);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x1A4;
        if (fn_800EB774() == 0) {
            temp_r5_22 = (s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C;
            fn_801D8854(temp_r31 + (temp_r5_22 + 0x1B4), lbl_8027E258 + 0x4C1, temp_r5_22);
            fn_801DDDE8(0x64, arg0);
            return;
        }
        fn_801DDDE8(5, arg0);
        return;
    case 0x1A4:                                     /* switch 1 */
        if (fn_800EB774() == 0) {
            temp_r3_7 = fn_801DBFF8();
            if ((temp_r3_7 >= 1) && (temp_r3_7 < 5)) {
                M2C_FIELD(temp_r31, u8 *, 0x12) = -1U;
                M2C_FIELD(temp_r31, s32 *, 0) = 0x193;
                return;
            }
            M2C_FIELD(temp_r31, s32 *, 0) = 0x3B6;
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x506, 0, 0, 0, NULL, 1, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x193;
        return;
    case 0x1F4:                                     /* switch 1 */
        fn_801DBEA8(temp_r31, 4);
        var_r24_14 = temp_r31;
        M2C_FIELD(temp_r31, u8 *, 0x12) = -1U;
        var_r25_15 = 0;
        do {
            fn_801D8D58(var_r24_14 + 0x1B4);
            fn_801D8C0C(var_r24_14 + 0x1B4, var_r25_15);
            var_r25_15 += 1;
            var_r24_14 += 0x4C;
        } while (var_r25_15 < 5);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x1F7;
        fn_801DDDE8(0x14, arg0);
        /* fallthrough */
    case 0x1F7:                                     /* switch 1 */
        var_r25_16 = 0;
        var_r24_15 = temp_r31;
        do {
            fn_801D88B8(var_r24_15 + 0x1B4, temp_r31, 0);
            if ((M2C_FIELD(var_r24_15, s16 *, 0x1B4) & 4) && ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) == -1)) {
                M2C_FIELD(temp_r31, u8 *, 0x12) = var_r25_16;
            }
            var_r25_16 += 1;
            var_r24_15 += 0x4C;
        } while ((s32) var_r25_16 < 5);
        temp_r4_30 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
        M2C_FIELD(temp_r4_30, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_30, s16 *, 0x1B4) | 2);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x1F9;
        return;
    case 0x1F9:                                     /* switch 1 */
        temp_r5_23 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
        fn_801D8E18(temp_r31 + 0x51A, M2C_FIELD(temp_r5_23, s16 *, 0x1BE), M2C_FIELD(temp_r5_23, s16 *, 0x1C0), 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x1FA;
        /* fallthrough */
    case 0x1FA:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            fn_801DC150(lbl_8027E258 + 0x512, 1, 1, 1, lbl_8027E258 + 0x2D4, 0, arg0);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x1FE;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x3B6;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_24 = M2C_FIELD(temp_r31, u8 *, 0x12);
            temp_r4_31 = temp_r31 + ((s8) temp_r0_24 * 0x4C);
            M2C_FIELD(temp_r4_31, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_31, s16 *, 0x1B4) & 0xFFFFFFFD);
            do {
                M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x12) - 1);
                if ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) < 0) {
                    M2C_FIELD(temp_r31, u8 *, 0x12) = 4U;
                }
                temp_r4_32 = (s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C;
            } while (!(*(temp_r31 + (temp_r4_32 + 0x1B4)) & 4));
            temp_r4_33 = temp_r31 + temp_r4_32;
            M2C_FIELD(temp_r4_33, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_33, s16 *, 0x1B4) | 2);
            temp_r5_24 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_24, s16 *, 0x1BE), M2C_FIELD(temp_r5_24, s16 *, 0x1C0), 1, 0);
            if ((s8) temp_r0_24 != (s8) M2C_FIELD(temp_r31, u8 *, 0x12)) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_25 = M2C_FIELD(temp_r31, u8 *, 0x12);
            temp_r4_34 = temp_r31 + ((s8) temp_r0_25 * 0x4C);
            M2C_FIELD(temp_r4_34, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_34, s16 *, 0x1B4) & 0xFFFFFFFD);
            do {
                M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x12) + 1);
                if ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) > 4) {
                    M2C_FIELD(temp_r31, u8 *, 0x12) = 0U;
                }
                temp_r4_35 = (s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C;
            } while (!(*(temp_r31 + (temp_r4_35 + 0x1B4)) & 4));
            temp_r4_36 = temp_r31 + temp_r4_35;
            M2C_FIELD(temp_r4_36, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_36, s16 *, 0x1B4) | 2);
            temp_r5_25 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_25, s16 *, 0x1BE), M2C_FIELD(temp_r5_25, s16 *, 0x1C0), 1, 0);
            if ((s8) temp_r0_25 != (s8) M2C_FIELD(temp_r31, u8 *, 0x12)) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
                return;
            }
        }
        break;
    case 0x1FE:                                     /* switch 1 */
        if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) == 0) {
            if (fn_801DC0CC() != 0U) {
                var_r3_5 = fn_801DE350(fn_801DC0CC());
            } else {
                var_r3_5 = 0xFF;
            }
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) == (s32) var_r3_5) {
                M2C_FIELD(temp_r31, s32 *, 0) = 0x200;
                return;
            }
            M2C_FIELD(temp_r31, s32 *, 0) = 0x203;
            return;
        }
        M2C_FIELD(temp_r31, s32 *, 0) = 0x1F7;
        return;
    case 0x200:                                     /* switch 1 */
        fn_801E00EC(lbl_803682F0, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x201;
        return;
    case 0x201:                                     /* switch 1 */
        if (fn_800EB774() == 0) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x203;
            fn_801D8894(temp_r31 + 0x60);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x488, 0, 0, 0, NULL, 1, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x1F7;
        return;
    case 0x203:                                     /* switch 1 */
        fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x523, 0, 0, 0);
        fn_801E1018(lbl_803682F0, (s8) M2C_FIELD(temp_r31, u8 *, 0x12), arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x208;
        return;
    case 0x208:                                     /* switch 1 */
        fn_801DE3C4(temp_r31 + 0x330);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x20A;
        fn_801DDDE8(5, arg0);
        return;
    case 0x20A:                                     /* switch 1 */
        fn_801D8E08(temp_r31 + 0x51A);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x20D;
        if (fn_800EB774() == 0) {
            temp_r5_26 = (s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C;
            fn_801D8854(temp_r31 + (temp_r5_26 + 0x1B4), lbl_8027E258 + 0x52F, temp_r5_26);
            fn_801DDDE8(0x64, arg0);
            return;
        }
        fn_801DDDE8(5, arg0);
        return;
    case 0x20D:                                     /* switch 1 */
        if (fn_800EB774() == 0) {
            if (fn_801DBFF8() >= 1) {
                M2C_FIELD(temp_r31, u8 *, 0x12) = -1U;
                M2C_FIELD(temp_r31, s32 *, 0) = 0x1F7;
                return;
            }
            M2C_FIELD(temp_r31, s32 *, 0) = 0x3B6;
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x544, 0, 0, 0, NULL, 1, arg0);
        if (fn_801DBFF8() >= 1) {
            M2C_FIELD(temp_r31, u8 *, 0x12) = -1U;
            M2C_FIELD(temp_r31, s32 *, 0) = 0x1F7;
            return;
        }
        M2C_FIELD(temp_r31, s32 *, 0) = 0x3B6;
        return;
    case 0x212:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            fn_801DE3C4(temp_r31 + 0x330);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x1F7;
            return;
        }
        break;
    case 0x258:                                     /* switch 1 */
        fn_801DBEA8(temp_r31, 5);
        M2C_FIELD(temp_r31, u8 *, 0x12) = fn_801DE358(lbl_80331FB8);
        var_r24_16 = temp_r31;
        var_r25_17 = 0;
        do {
            fn_801D8D58(var_r24_16 + 0x1B4);
            fn_801D8C0C(var_r24_16 + 0x1B4, var_r25_17);
            var_r25_17 += 1;
            var_r24_16 += 0x4C;
        } while (var_r25_17 < 5);
        var_r25_18 = 0;
        var_r24_17 = temp_r31;
        do {
            fn_801D88B8(var_r24_17 + 0x1B4, temp_r31, 0);
            var_r25_18 += 1;
            var_r24_17 += 0x4C;
        } while (var_r25_18 < 5);
        temp_r6_5 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
        temp_r5_27 = M2C_FIELD(temp_r6_5, s16 *, 0x1B4) | 2;
        M2C_FIELD(temp_r6_5, s16 *, 0x1B4) = temp_r5_27;
        M2C_FIELD(temp_r31, s32 *, 0) = 0x25D;
        fn_801DDDE8(0x14, arg0, temp_r5_27, temp_r6_5);
        return;
    case 0x25D:                                     /* switch 1 */
        temp_r5_28 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
        fn_801D8E18(temp_r31 + 0x51A, M2C_FIELD(temp_r5_28, s16 *, 0x1BE), M2C_FIELD(temp_r5_28, s16 *, 0x1C0), 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x25E;
        /* fallthrough */
    case 0x25E:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            fn_801DC150(lbl_8027E258 + 0x552, 1, 1, 1, lbl_8027E258 + 0x318, 0, arg0);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x262;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x28A;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_26 = M2C_FIELD(temp_r31, u8 *, 0x12);
            temp_r3_8 = temp_r31 + ((s8) temp_r0_26 * 0x4C);
            M2C_FIELD(temp_r3_8, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r3_8, s16 *, 0x1B4) & 0xFFFFFFFD);
            M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x12) - 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) < 0) {
                M2C_FIELD(temp_r31, u8 *, 0x12) = 4U;
            }
            temp_r4_37 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
            M2C_FIELD(temp_r4_37, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_37, s16 *, 0x1B4) | 2);
            temp_r5_29 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_29, s16 *, 0x1BE), M2C_FIELD(temp_r5_29, s16 *, 0x1C0), 1, 0);
            if ((s8) temp_r0_26 != (s8) M2C_FIELD(temp_r31, u8 *, 0x12)) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_27 = M2C_FIELD(temp_r31, u8 *, 0x12);
            temp_r3_9 = temp_r31 + ((s8) temp_r0_27 * 0x4C);
            M2C_FIELD(temp_r3_9, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r3_9, s16 *, 0x1B4) & 0xFFFFFFFD);
            M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x12) + 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) > 4) {
                M2C_FIELD(temp_r31, u8 *, 0x12) = 0U;
            }
            temp_r4_38 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
            M2C_FIELD(temp_r4_38, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_38, s16 *, 0x1B4) | 2);
            temp_r5_30 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_30, s16 *, 0x1BE), M2C_FIELD(temp_r5_30, s16 *, 0x1C0), 1, 0);
            if ((s8) temp_r0_27 != (s8) M2C_FIELD(temp_r31, u8 *, 0x12)) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
                return;
            }
        }
        break;
    case 0x262:                                     /* switch 1 */
        if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) == 0) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x267;
            return;
        }
        M2C_FIELD(temp_r31, s32 *, 0) = 0x25D;
        return;
    case 0x267:                                     /* switch 1 */
        fn_801E2014(lbl_803682F0, (s8) M2C_FIELD(temp_r31, u8 *, 0x12), arg0);
        fn_801DDBA8(temp_r31 + 0x330, lbl_8027E258 + 0x4AB, 0, 0, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x268;
        return;
    case 0x268:                                     /* switch 1 */
        temp_r3_10 = fn_800EB774();
        switch (temp_r3_10) {                       /* switch 9; irregular */
        case 0:                                     /* switch 9 */
            M2C_FIELD(temp_r31, s32 *, 0) = 0x269;
            return;
        case -64:                                   /* switch 9 */
            fn_801475FC(lbl_8027E258 + 0x290, 0x64);
            fn_801DC150(lbl_8027E258 + 0x417, 0, 0, 0, NULL, 1, arg0);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x25D;
            return;
        default:                                    /* switch 9 */
            fn_801475FC(lbl_8027E258 + 0x290, 0x64);
            fn_801DC150(lbl_8027E258 + 0x4B5, 0, 0, 0, NULL, 1, arg0);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x25D;
            return;
        }
        break;
    case 0x269:                                     /* switch 1 */
        M2C_FIELD(temp_r31, s32 *, 0) = 0x26A;
        return;
    case 0x26A:                                     /* switch 1 */
        fn_801DE3C4(temp_r31 + 0x330);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x26C;
        fn_801DDDE8(5, arg0);
        return;
    case 0x26C:                                     /* switch 1 */
        temp_r5_31 = (s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x4C;
        fn_801D8854(temp_r31 + (temp_r5_31 + 0x1B4), lbl_8027E258 + 0x4C1, temp_r5_31);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x28A;
        fn_801DDDE8(0x64, arg0);
        return;
    case 0x28A:                                     /* switch 1 */
        fn_8008A290(3, 0xFA);
        fn_801E2594(lbl_803682F0);
        fn_8000C188(arg0);
        return;
    case 0x2BC:                                     /* switch 1 */
        var_r25_19 = 0;
        var_r24_18 = temp_r31;
        do {
            fn_801D8D68(var_r24_18 + 0x7C);
            var_r25_19 += 1;
            var_r24_18 += 0x34;
        } while (var_r25_19 < 6);
        var_r25_20 = 0;
        var_r24_19 = temp_r31;
        do {
            fn_801D8D58(var_r24_19 + 0x1B4);
            var_r25_20 += 1;
            var_r24_19 += 0x4C;
        } while (var_r25_20 < 5);
        var_r24_20 = 0;
        M2C_FIELD(temp_r31, u8 *, 0x15) = 0U;
loop_766:
        if (fn_801DC070(var_r24_20) != 0U) {
            temp_r0_28 = M2C_FIELD(temp_r31, u8 *, 0x15);
            fn_801D8C64(temp_r31 + (((s8) temp_r0_28 * 0x34) + 0x7C), (s8) temp_r0_28, 8);
            M2C_FIELD(temp_r31, u8 *, 0x15) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x15) + 1);
        } else {
            var_r24_20 += 1;
            if (var_r24_20 < 5) {
                goto loop_766;
            }
        }
        if (fn_801E33F4(lbl_80331FB8) != 0) {
            temp_r0_29 = M2C_FIELD(temp_r31, u8 *, 0x15);
            fn_801D8C64(temp_r31 + (((s8) temp_r0_29 * 0x34) + 0x7C), (s8) temp_r0_29, 9);
            M2C_FIELD(temp_r31, u8 *, 0x15) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x15) + 1);
            temp_r0_30 = M2C_FIELD(temp_r31, u8 *, 0x15);
            fn_801D8C64(temp_r31 + (((s8) temp_r0_30 * 0x34) + 0x7C), (s8) temp_r0_30, 7);
            M2C_FIELD(temp_r31, u8 *, 0x15) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x15) + 1);
            temp_r0_31 = M2C_FIELD(temp_r31, u8 *, 0x15);
            fn_801D8C64(temp_r31 + (((s8) temp_r0_31 * 0x34) + 0x7C), (s8) temp_r0_31, 0xA);
            M2C_FIELD(temp_r31, u8 *, 0x15) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x15) + 1);
            temp_r0_32 = M2C_FIELD(temp_r31, u8 *, 0x15);
            fn_801D8C64(temp_r31 + (((s8) temp_r0_32 * 0x34) + 0x7C), (s8) temp_r0_32, 0xB);
            M2C_FIELD(temp_r31, u8 *, 0x15) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x15) + 1);
        }
        if ((s32) lbl_803682E0 < 0) {
            lbl_803682E0 = 0;
        }
        temp_r3_11 = M2C_FIELD(temp_r31, u8 *, 0x15);
        if ((s32) lbl_803682E0 > (s8) temp_r3_11) {
            lbl_803682E0 = (s8) temp_r3_11 - 1;
        }
        M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) lbl_803682E0;
        temp_r7_2 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x34);
        temp_r6_6 = M2C_FIELD(temp_r7_2, s16 *, 0x7C) | 2;
        M2C_FIELD(temp_r7_2, s16 *, 0x7C) = temp_r6_6;
        M2C_FIELD(temp_r31, s32 *, 0) = 0x2C1;
        M2C_FIELD(temp_r31, s32 *, 4) = 0;
        fn_801DDDE8(0xF, arg0, 0x2C1, (s8 *) temp_r6_6, temp_r7_2);
        return;
    case 0x2C1:                                     /* switch 1 */
        temp_r5_32 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x34);
        fn_801D8E18(temp_r31 + 0x51A, M2C_FIELD(temp_r5_32, s16 *, 0x88), M2C_FIELD(temp_r5_32, s16 *, 0x8A), 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x2C6;
        /* fallthrough */
    case 0x2C6:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            temp_r0_33 = M2C_FIELD((temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x34)), s16 *, 0x84);
            switch (temp_r0_33) {                   /* switch 10; irregular */
            case 8:                                 /* switch 10 */
                M2C_FIELD(temp_r31, s32 *, 0) = 0x320;
                break;
            case 9:                                 /* switch 10 */
                M2C_FIELD(temp_r31, s32 *, 0) = 0x2E4;
                break;
            case 7:                                 /* switch 10 */
                M2C_FIELD(temp_r31, s32 *, 0) = 0x2D0;
                break;
            case 10:                                /* switch 10 */
                M2C_FIELD(temp_r31, s32 *, 0) = 0x2EE;
                break;
            case 11:                                /* switch 10 */
                M2C_FIELD(temp_r31, s32 *, 0) = 0x2F8;
                break;
            }
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x3A2;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_34 = M2C_FIELD(temp_r31, u8 *, 0x12);
            temp_r3_12 = temp_r31 + ((s8) temp_r0_34 * 0x34);
            M2C_FIELD(temp_r3_12, s16 *, 0x7C) = (s16) (M2C_FIELD(temp_r3_12, s16 *, 0x7C) & 0xFFFFFFFD);
            M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x12) - 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) < 0) {
                M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x15) - 1);
            }
            temp_r4_39 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x34);
            M2C_FIELD(temp_r4_39, s16 *, 0x7C) = (s16) (M2C_FIELD(temp_r4_39, s16 *, 0x7C) | 2);
            temp_r5_33 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x34);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_33, s16 *, 0x88), M2C_FIELD(temp_r5_33, s16 *, 0x8A), 1, 0);
            if ((s8) temp_r0_34 != (s8) M2C_FIELD(temp_r31, u8 *, 0x12)) {
                fn_801475FC(lbl_8027E258 + 0x446, 0x64);
            }
            lbl_803682E0 = (s32) (s8) M2C_FIELD(temp_r31, u8 *, 0x12);
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_35 = M2C_FIELD(temp_r31, u8 *, 0x12);
            temp_r3_13 = temp_r31 + ((s8) temp_r0_35 * 0x34);
            M2C_FIELD(temp_r3_13, s16 *, 0x7C) = (s16) (M2C_FIELD(temp_r3_13, s16 *, 0x7C) & 0xFFFFFFFD);
            M2C_FIELD(temp_r31, u8 *, 0x12) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x12) + 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) > (s32) ((s8) M2C_FIELD(temp_r31, u8 *, 0x15) - 1)) {
                M2C_FIELD(temp_r31, u8 *, 0x12) = 0U;
            }
            temp_r4_40 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x34);
            M2C_FIELD(temp_r4_40, s16 *, 0x7C) = (s16) (M2C_FIELD(temp_r4_40, s16 *, 0x7C) | 2);
            temp_r5_34 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x12) * 0x34);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_34, s16 *, 0x88), M2C_FIELD(temp_r5_34, s16 *, 0x8A), 1, 0);
            if ((s8) temp_r0_35 != (s8) M2C_FIELD(temp_r31, u8 *, 0x12)) {
                fn_801475FC(lbl_8027E258 + 0x446, 0x64);
            }
            lbl_803682E0 = (s32) (s8) M2C_FIELD(temp_r31, u8 *, 0x12);
            return;
        }
        break;
    case 0x2D0:                                     /* switch 1 */
        fn_8008A290(3, 0xFA);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x2D5;
        /* fallthrough */
    case 0x2D5:                                     /* switch 1 */
        fn_80006220(0x21);
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        return;
    case 0x2E4:                                     /* switch 1 */
        fn_8008A290(3, 0xFA);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x2E9;
        /* fallthrough */
    case 0x2E9:                                     /* switch 1 */
        fn_80006220(0x23);
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        return;
    case 0x2EE:                                     /* switch 1 */
        fn_8008A290(3, 0xFA);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x2F3;
        /* fallthrough */
    case 0x2F3:                                     /* switch 1 */
        fn_80006220(0x22);
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        return;
    case 0x2F8:                                     /* switch 1 */
        fn_8008A290(3, 0xFA);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x2FD;
        /* fallthrough */
    case 0x2FD:                                     /* switch 1 */
        fn_80006220(0x25);
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        return;
    case 0x320:                                     /* switch 1 */
        var_r4 = temp_r31;
        var_r5 = 0;
        while (var_r5 < (s8) M2C_FIELD(temp_r31, u8 *, 0x15)) {
            M2C_FIELD(var_r4, s16 *, 0x7E) = 0xC8;
            var_r4 += 0x34;
            var_r5 += 1;
        }
        fn_801D8E08(temp_r31 + 0x51A);
        fn_801D8E08(temp_r31 + 0x52E);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x321;
        fn_801DDDE8(0xF, arg0);
        return;
    case 0x321:                                     /* switch 1 */
        fn_801DBEA8(temp_r31, 8);
        var_r24_21 = temp_r31;
        M2C_FIELD(temp_r31, u8 *, 0x13) = -1U;
        var_r25_21 = 0;
        do {
            fn_801D8D58(var_r24_21 + 0x1B4);
            fn_801D8C0C(var_r24_21 + 0x1B4, var_r25_21);
            var_r25_21 += 1;
            var_r24_21 += 0x4C;
        } while (var_r25_21 < 5);
        var_r25_22 = 0;
        var_r24_22 = temp_r31;
        do {
            fn_801D88B8(var_r24_22 + 0x1B4, temp_r31, 0);
            if ((M2C_FIELD(var_r24_22, s16 *, 0x1B4) & 4) && (fn_801D8840(var_r24_22 + 0x1B4) != 0) && ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) == -1)) {
                M2C_FIELD(temp_r31, u8 *, 0x13) = var_r25_22;
            }
            var_r25_22 += 1;
            var_r24_22 += 0x4C;
        } while ((s32) var_r25_22 < 5);
        temp_r6_7 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C);
        temp_r5_35 = M2C_FIELD(temp_r6_7, s16 *, 0x1B4) | 2;
        M2C_FIELD(temp_r6_7, s16 *, 0x1B4) = temp_r5_35;
        M2C_FIELD(temp_r31, s32 *, 0) = 0x325;
        fn_801DDDE8(0x14, arg0, temp_r5_35, temp_r6_7);
        return;
    case 0x325:                                     /* switch 1 */
        temp_r5_36 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C);
        fn_801D8E18(temp_r31 + 0x51A, M2C_FIELD(temp_r5_36, s16 *, 0x1BE), M2C_FIELD(temp_r5_36, s16 *, 0x1C0), 1, 0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x326;
        /* fallthrough */
    case 0x326:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            if (fn_801DC0CC() != 0U) {
                fn_801DC150(lbl_8027E258 + 0x462, 1, 1, 1, lbl_8027E258 + 0x318, 0, arg0);
                M2C_FIELD(temp_r31, s32 *, 0) = 0x32A;
                fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
                return;
            }
            M2C_FIELD(temp_r31, s32 *, 0) = 0x32F;
            fn_801475FC(lbl_8027E258 + 0x318, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x352;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_36 = M2C_FIELD(temp_r31, u8 *, 0x13);
            temp_r3_14 = temp_r31 + ((s8) temp_r0_36 * 0x4C);
            M2C_FIELD(temp_r3_14, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r3_14, s16 *, 0x1B4) & 0xFFFFFFFD);
            do {
loop_836:
                M2C_FIELD(temp_r31, u8 *, 0x13) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x13) - 1);
                if ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) < 0) {
                    M2C_FIELD(temp_r31, u8 *, 0x13) = 4U;
                }
                temp_r3_15 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C);
                if (!(M2C_FIELD(temp_r3_15, s16 *, 0x1B4) & 4)) {
                    goto loop_836;
                }
            } while (fn_801D8840(temp_r3_15 + 0x1B4) == 0);
            temp_r4_41 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C);
            M2C_FIELD(temp_r4_41, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_41, s16 *, 0x1B4) | 2);
            temp_r5_37 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_37, s16 *, 0x1BE), M2C_FIELD(temp_r5_37, s16 *, 0x1C0), 1, 0);
            if ((s8) temp_r0_36 != (s8) M2C_FIELD(temp_r31, u8 *, 0x13)) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_37 = M2C_FIELD(temp_r31, u8 *, 0x13);
            temp_r3_16 = temp_r31 + ((s8) temp_r0_37 * 0x4C);
            M2C_FIELD(temp_r3_16, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r3_16, s16 *, 0x1B4) & 0xFFFFFFFD);
            do {
loop_844:
                M2C_FIELD(temp_r31, u8 *, 0x13) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x13) + 1);
                if ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) > 4) {
                    M2C_FIELD(temp_r31, u8 *, 0x13) = 0U;
                }
                temp_r3_17 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C);
                if (!(M2C_FIELD(temp_r3_17, s16 *, 0x1B4) & 4)) {
                    goto loop_844;
                }
            } while (fn_801D8840(temp_r3_17 + 0x1B4) == 0);
            temp_r4_42 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C);
            M2C_FIELD(temp_r4_42, s16 *, 0x1B4) = (s16) (M2C_FIELD(temp_r4_42, s16 *, 0x1B4) | 2);
            temp_r5_38 = temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x13) * 0x4C);
            fn_801D8D78(temp_r31 + 0x51A, M2C_FIELD(temp_r5_38, s16 *, 0x1BE), M2C_FIELD(temp_r5_38, s16 *, 0x1C0), 1, 0);
            if ((s8) temp_r0_37 != (s8) M2C_FIELD(temp_r31, u8 *, 0x13)) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
                return;
            }
        }
        break;
    case 0x32A:                                     /* switch 1 */
        if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) == 0) {
            fn_801E00EC(lbl_803682F0, arg0);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x32D;
            return;
        }
        M2C_FIELD(temp_r31, s32 *, 0) = 0x325;
        return;
    case 0x32D:                                     /* switch 1 */
        if (fn_800EB774() == 0) {
            M2C_FIELD(temp_r31, s32 *, 0) = 0x32F;
            fn_801D8894(temp_r31 + 0x60);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x488, 0, 0, 0, NULL, 1, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x325;
        return;
    case 0x32F:                                     /* switch 1 */
        fn_801E21EC(lbl_803682F0, (s8) M2C_FIELD(temp_r31, u8 *, 0x13));
        M2C_FIELD(temp_r31, s32 *, 0) = 0x334;
        fn_801DDDE8(0xA, arg0);
        return;
    case 0x334:                                     /* switch 1 */
        if (fn_800EB774() == 0) {
            fn_8008A290(3, 0xFA);
            fn_80006220(0x1E);
            fn_8000C188(arg0);
            fn_801E2594(lbl_803682F0);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x4DF, 0, 0, 0, NULL, 1, arg0);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x325;
        return;
    case 0x352:                                     /* switch 1 */
        M2C_FIELD(temp_r31, s16 *, 0x7E) = 0x190;
        M2C_FIELD(temp_r31, s16 *, 0x1B6) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x202) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x24E) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x29A) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x2E6) = 0xC8;
        fn_801D8E08(temp_r31 + 0x51A);
        fn_801D8E08(temp_r31 + 0x52E);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x357;
        fn_801DDDE8(0x14, arg0);
        /* fallthrough */
    case 0x357:                                     /* switch 1 */
        M2C_FIELD(temp_r31, s32 *, 0) = 0x2BC;
        return;
    case 0x384:                                     /* switch 1 */
        var_r4_2 = temp_r31;
        var_r5_2 = 0;
        while (var_r5_2 < (s8) M2C_FIELD(temp_r31, u8 *, 0x15)) {
            M2C_FIELD(var_r4_2, s16 *, 0x7E) = 0xC8;
            var_r4_2 += 0x34;
            var_r5_2 += 1;
        }
        fn_801D8E08(temp_r31 + 0x51A);
        fn_801D8E08(temp_r31 + 0x52E);
        fn_8008A290(3, 0xFA);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x389;
        /* fallthrough */
    case 0x389:                                     /* switch 1 */
        fn_80006220(0x1B);
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        return;
    case 0x3A2:                                     /* switch 1 */
        var_r4_3 = temp_r31;
        var_r5_3 = 0;
        while (var_r5_3 < (s8) M2C_FIELD(temp_r31, u8 *, 0x15)) {
            M2C_FIELD(var_r4_3, s16 *, 0x7E) = 0xC8;
            var_r4_3 += 0x34;
            var_r5_3 += 1;
        }
        fn_801D8E08(temp_r31 + 0x51A);
        fn_801D8E08(temp_r31 + 0x52E);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x3A7;
        fn_801DDDE8(0x1E, arg0);
        /* fallthrough */
    case 0x3A7:                                     /* switch 1 */
        M2C_FIELD(temp_r31, s32 *, 0) = 0;
        return;
    case 0x3B6:                                     /* switch 1 */
        M2C_FIELD(temp_r31, s16 *, 0x7E) = 0x190;
        M2C_FIELD(temp_r31, s16 *, 0x1B6) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x202) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x24E) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x29A) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x2E6) = 0xC8;
        fn_801D8E08(temp_r31 + 0x51A);
        fn_801D8E08(temp_r31 + 0x52E);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x3BB;
        fn_801DDDE8(0x14, arg0);
        /* fallthrough */
    case 0x3BB:                                     /* switch 1 */
        M2C_FIELD(temp_r31, s32 *, 0) = 0;
        return;
    case 0x3DE:                                     /* switch 1 */
        var_r4_4 = temp_r31;
        var_r5_4 = 0;
        while (var_r5_4 < (s8) M2C_FIELD(temp_r31, u8 *, 0x15)) {
            M2C_FIELD(var_r4_4, s16 *, 0x7E) = 0xC8;
            var_r4_4 += 0x34;
            var_r5_4 += 1;
        }
        fn_801D8E08(temp_r31 + 0x51A);
        fn_801D8E08(temp_r31 + 0x52E);
        M2C_FIELD(temp_r31, s32 *, 0) = 0x3E3;
        fn_801DDDE8(0xF, arg0);
        return;
    case 0x3E3:                                     /* switch 1 */
        temp_r0_38 = M2C_FIELD((temp_r31 + ((s8) M2C_FIELD(temp_r31, u8 *, 0x11) * 0x34)), s16 *, 0x84);
        if ((u32) temp_r0_38 <= 6U) {
            switch (temp_r0_38) {                   /* switch 11 */
            case 0:                                 /* switch 11 */
                M2C_FIELD(temp_r31, s32 *, 0) = 0x64;
                return;
            case 1:                                 /* switch 11 */
                M2C_FIELD(temp_r31, s32 *, 0) = 0xC8;
                return;
            case 2:                                 /* switch 11 */
                M2C_FIELD(temp_r31, s32 *, 0) = 0x12C;
                return;
            case 3:                                 /* switch 11 */
                M2C_FIELD(temp_r31, s32 *, 0) = 0x190;
                return;
            case 4:                                 /* switch 11 */
                M2C_FIELD(temp_r31, s32 *, 0) = 0x1F4;
                return;
            case 6:                                 /* switch 11 */
                M2C_FIELD(temp_r31, s32 *, 0) = 0x2BC;
                return;
            }
        }
        break;
    case 0x3E8:                                     /* switch 1 */
        M2C_FIELD(temp_r31, s32 *, 0) = 0x3ED;
        fn_801DDBA8(temp_r31 + 0x330, fn_8000E0E4(lbl_8027E258 + 0x561), 1, 0, 3);
        M2C_FIELD(temp_r31, u8 *, 0x14) = 0U;
        fn_801DE3BC(temp_r31 + 0x330, (s8) M2C_FIELD(temp_r31, u8 *, 0x14));
        fn_801D8E18(temp_r31 + 0x52E, M2C_FIELD(temp_r31, s16 *, 0x33E), M2C_FIELD(temp_r31, s16 *, 0x340), 0, 1);
        return;
    case 0x3ED:                                     /* switch 1 */
        var_r26_6 = 0;
        temp_r27_3 = (s8) M2C_FIELD(temp_r31, u8 *, 0x14);
        if (temp_r28 & 0x100) {
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            temp_r0_39 = M2C_FIELD(temp_r31, u8 *, 0x14);
            switch ((s8) temp_r0_39) {              /* switch 12; irregular */
            case 0:                                 /* switch 12 */
                lbl_803682E8 = 1;
                break;
            case 1:                                 /* switch 12 */
                lbl_803682E8 = 0xA;
                break;
            case 2:                                 /* switch 12 */
                lbl_803682E8 = 0xE;
                break;
            case 3:                                 /* switch 12 */
                lbl_803682E8 = 0x11;
                break;
            }
            M2C_FIELD(temp_r31, s32 *, 0) = 0x3F2;
            fn_801DDBA8(temp_r31 + 0x330, fn_8000E0E4(lbl_8027E258 + 0x307), 1, 0, 1);
            M2C_FIELD(temp_r31, u8 *, 0x14) = 0U;
            fn_801DE3BC(temp_r31 + 0x330, (s8) M2C_FIELD(temp_r31, u8 *, 0x14));
            fn_801D8E18(temp_r31 + 0x52E, M2C_FIELD(temp_r31, s16 *, 0x33E), M2C_FIELD(temp_r31, s16 *, 0x340), 0, 1);
            return;
        }
        if (temp_r28 & 0x200) {
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            fn_8008A290(3, 0xFA);
            if ((u8) M2C_FIELD(temp_r31, u8 *, 0x10) != 1) {
                fn_80006220(0x1B);
            }
            fn_8000C188(arg0);
            fn_801E2594(lbl_803682F0);
        }
        if (temp_r29 & 0x01000001) {
            M2C_FIELD(temp_r31, u8 *, 0x14) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x14) - 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) < 0) {
                M2C_FIELD(temp_r31, u8 *, 0x14) = 0U;
            }
            if (temp_r27_3 != (s8) M2C_FIELD(temp_r31, u8 *, 0x14)) {
                var_r26_6 = 1;
            }
        }
        if (temp_r29 & 0x02000002) {
            M2C_FIELD(temp_r31, u8 *, 0x14) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x14) + 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) > 3) {
                M2C_FIELD(temp_r31, u8 *, 0x14) = 3U;
            }
            if (temp_r27_3 != (s8) M2C_FIELD(temp_r31, u8 *, 0x14)) {
                var_r26_6 = 1;
            }
        }
        if (var_r26_6 == 1) {
            fn_801475FC(lbl_8027E258 + 0x328, 0x64);
            temp_r0_40 = M2C_FIELD(temp_r31, u8 *, 0x14);
            switch ((s8) temp_r0_40) {              /* switch 13; irregular */
            case 0:                                 /* switch 13 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x33E);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x340);
                break;
            case 1:                                 /* switch 13 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x342);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x344);
                break;
            case 2:                                 /* switch 13 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x346);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x348);
                break;
            case 3:                                 /* switch 13 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x34A);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x34C);
                break;
            }
            fn_801D8D78(temp_r31 + 0x52E, var_r25, var_r24, 0, 1);
            fn_801DE3BC(temp_r31 + 0x330, (s8) M2C_FIELD(temp_r31, u8 *, 0x14));
            return;
        }
        break;
    case 0x3F2:                                     /* switch 1 */
        var_r26_7 = 0;
        temp_r27_4 = (s8) M2C_FIELD(temp_r31, u8 *, 0x14);
        if (temp_r28 & 0x100) {
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x518) == 0) {
                fn_801475FC(lbl_8027E258 + 0x318, 0x64);
                M2C_FIELD(temp_r31, s32 *, 0) = 0x3F7;
                fn_801DE3C4(temp_r31 + 0x330);
                fn_801D8E08(temp_r31 + 0x52E);
                fn_801DDDE8(5, arg0);
                return;
            }
            fn_801475FC(lbl_8027E258 + 0x577, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            M2C_FIELD(temp_r31, s32 *, 0) = 0x3E8;
        }
        if (temp_r29 & 0x01000001) {
            M2C_FIELD(temp_r31, u8 *, 0x14) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x14) - 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) < 0) {
                M2C_FIELD(temp_r31, u8 *, 0x14) = 0U;
            }
            if (temp_r27_4 != (s8) M2C_FIELD(temp_r31, u8 *, 0x14)) {
                var_r26_7 = 1;
            }
        }
        if (temp_r29 & 0x02000002) {
            M2C_FIELD(temp_r31, u8 *, 0x14) = (u8) (M2C_FIELD(temp_r31, u8 *, 0x14) + 1);
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) > 2) {
                M2C_FIELD(temp_r31, u8 *, 0x14) = 2U;
            }
            if (temp_r27_4 != (s8) M2C_FIELD(temp_r31, u8 *, 0x14)) {
                var_r26_7 = 1;
            }
        }
        if (var_r26_7 == 1) {
            fn_801475FC(lbl_8027E258 + 0x328, 0x64);
            temp_r0_41 = M2C_FIELD(temp_r31, u8 *, 0x14);
            switch ((s8) temp_r0_41) {              /* switch 14; irregular */
            case 0:                                 /* switch 14 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x33E);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x340);
                break;
            case 1:                                 /* switch 14 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x342);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x344);
                break;
            case 2:                                 /* switch 14 */
                var_r25 = M2C_FIELD(temp_r31, s16 *, 0x346);
                var_r24 = M2C_FIELD(temp_r31, s16 *, 0x348);
                break;
            }
            fn_801D8D78(temp_r31 + 0x52E, var_r25, var_r24, 0, 1);
            fn_801DE3BC(temp_r31 + 0x330, (s8) M2C_FIELD(temp_r31, u8 *, 0x14));
            return;
        }
        break;
    case 0x3F7:                                     /* switch 1 */
        fn_801DE338(lbl_80331FB8);
        fn_801E1440(lbl_803682F0, 0, 0);
        fn_8014D2B0(lbl_80330708, (u8) lbl_803682E8);
        fn_80006220(0xA);
        fn_8008A290(3, 0xFA);
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        break;
    }
}
#undef sp8
#undef sp30
