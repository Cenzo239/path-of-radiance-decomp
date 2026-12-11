#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c with jump tables, hand-fixed in round 32: real prototypes, state struct view, no uninitialised saved-register reads, loops/gotos restructured): fn_801D3D3C. Not built; compiles with cflags_game but does not match (3584/4798 words differ, 3 words short; check_func diff ~220 ops, mostly register colouring and string-address CSE).
   Round 32 B35: right size (1655/4801 positional words). The two "FM_Q_*_DELETE" dialogs use string literals (the
   original recomputes the SFX_SYS_SELECT1 address after the call instead of keeping lbl_8027E258 + 0x2D4 in a register;
   StringPool_8027E258 only keeps them off pool offset 0 -- not the real pool layout), and the x11 range check reads
   the field twice (extsb. r0 / extsb r3). Left besides colouring: case 0xC8 keeps the lbl_80331FB8 address in r24
   across the slot loop in the original (a local `card` hoists it but adds an mr), and case 0x2BC shares the zero of
   `x15 = 0` with the loop counter (`for (x15 = i = 0; ...)` does it) -- these two cancel in size. */

void fn_80006160(s32 arg0);
void fn_80006220(s32 arg0);
void fn_8000C188(void *arg0);
u8 *fn_8000E0E4(u8 *arg0);
void fn_8008A290(s32 arg0, s32 arg1);
s32 fn_800D3590(void *arg0);
void fn_800E99E4(void *arg0);
s32 fn_800EB774(void);
void fn_801475FC(void *cue, s32 volume);
void fn_8014D2B0(void *arg0, u8 arg1);
u8 fn_801D8840(void *arg0);
void fn_801D8854(void *arg0, void *cue);
void fn_801D888C(void *arg0, s16 arg1);
void fn_801D8894(void *arg0);
void fn_801D88B0(void *arg0, s8 arg1);
void fn_801D88B8(void *arg0, void *arg1, u8 arg2);
void fn_801D8C0C(void *arg0, s16 arg1);
void fn_801D8C64(void *entry, s16 slot, s16 type);
void fn_801D8D58(void *arg0);
void fn_801D8D68(void *arg0);
void fn_801D8D78(void *arg0, s16 arg1, s16 arg2, u8 arg3, u8 arg4);
void fn_801D8E08(void *arg0);
void fn_801D8E18(void *arg0, s16 arg1, s16 arg2, u8 arg3, u8 arg4);
void fn_801DBD84(void *arg0);
void fn_801DBEA8(void *arg0, s32 type);
s32 fn_801DBFF8(void);
void *fn_801DC070(s32 arg0);
void *fn_801DC0CC(void);
void *fn_801DC10C(s32 arg0);
void fn_801DC150(void *arg0, s8 arg1, s8 arg2, s32 arg3, void *arg4, s8 arg5, void *arg6);
void fn_801DDBA8(void *w, void *msg, u8 withTitle, u8 withButtons, s16 type);
void fn_801DDDE8(s32 arg0, void *arg1);
void fn_801DE0EC(s32 *list, void *parent);
void fn_801DE338(void *arg0);
u8 fn_801DE350(void *arg0);
u8 fn_801DE358(void *arg0);
u8 fn_801DE360(void *arg0);
u8 fn_801DE368(void *arg0);
s32 fn_801DE370(void *arg0);
void fn_801DE378(void *arg0);
void fn_801DE3BC(void *arg0, s32 arg1);
void fn_801DE3C4(void *arg0);
u8 fn_801DE3D0(void *arg0);
void fn_801DF5D8(void *arg0, void *arg1);
void fn_801E00EC(void *arg0, void *arg1);
void fn_801E080C(void *arg0);
void fn_801E0B48(void *arg0, s32 arg1, s32 arg2, void *arg3);
void fn_801E1018(void *arg0, s32 arg1, void *arg2);
void fn_801E1440(void *arg0, s32 arg1, s32 arg2);
void fn_801E1498(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
void fn_801E2014(void *arg0, s32 arg1, void *arg2);
void fn_801E21EC(void *arg0, s32 arg1);
void fn_801E2594(void *arg0);
void fn_801E3118(void *arg0, void *arg1, s32 arg2);
void fn_801E323C(void *arg0, void *arg1);
u8 fn_801E33F4(void *arg0);
s32 sprintf(void *buf, void *fmt, ...);
extern u8 lbl_8027E258[0x50];
extern u8 lbl_80330708[0x578];
extern u8 lbl_80331FB8[0x48];
extern void *lbl_80367240;
extern s32 lbl_803682E0;
extern s32 lbl_803682E8;
extern u8 lbl_803682EC;
extern u8 lbl_803682F0[0x8];

typedef struct E34 { s16 flags; u8 pad2[0x6]; s16 x8; u8 padA[0x2]; s16 x; s16 y; u8 pad10[0x24]; } E34;
typedef struct E4C { s16 flags; u8 pad2[0x8]; s16 x; s16 y; u8 padE[0x3E]; } E4C;
typedef struct State801D3D3C {
    s32 state; s32 x4; u8 pad8[8];
    u8 x10; s8 x11; s8 x12; s8 x13; s8 x14; s8 x15; u8 pad16[2]; s8 x18; s8 x19; char x1A[0x42]; u8 x5C[4]; u8 x60[0x1C];
    E34 e34[6]; E4C e4c[5];
    u8 x330[0x1EA]; u8 x51A[0x14]; u8 x52E[0x14];
} State801D3D3C;
static void StringPool_8027E258(const char **p) {
    *p = "FM_END";
    *p = "SFX_SYS_SELECT1";
    *p = "FM_Q_INTR_DELETE";
    *p = "FM_Q_SURE_DELETE";
}

void fn_801D3D3C(s8 *arg0) {
    s32 sp30[12];
    s32 sp8[10];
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
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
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
    s32 temp_r24;
    s32 temp_r27;
    s32 temp_r27_2;
    s32 temp_r27_3;
    s32 temp_r27_4;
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
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_6;
    s32 temp_r4_9;
    u8 temp_r5;
    s32 var_r25_11;
    s32 var_r25_13;
    s32 var_r25_14;
    s32 var_r25_16;
    s32 var_r25_22;
    s32 var_r25_2;
    s32 var_r25_3;
    s32 var_r25_7;
    u8 var_r26_2;
    u8 var_r26_3;
    u8 var_r26_4;
    u8 var_r26_6;
    u8 var_r26_7;
    u8 var_r3_5;
    s8 *temp_r24_2;
    s8 *temp_r24_3;
    s8 *temp_r24_4;
    State801D3D3C *temp_r31;
    s8 *temp_r4_12;
    s8 *temp_r4_15;
    s8 *temp_r4_20;
    s8 *temp_r4_23;
    s8 *temp_r4_26;
    s8 *temp_r4_29;
    s8 *temp_r4_33;
    s8 *temp_r4_36;
    s8 *temp_r4_5;
    s8 *temp_r4_8;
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

    temp_r31 = M2C_FIELD(arg0, State801D3D3C **, 0x30);
    temp_r28 = fn_800D3590(lbl_80367240);
    temp_r29 = fn_801DE370(lbl_80367240);
    if ((s8) lbl_803682EC == 0) {
        lbl_803682E8 = 1;
        lbl_803682EC = 1;
    }
    temp_r0 = temp_r31->state;
    switch (temp_r0) {                              /* switch 1; irregular */
    case 0x0:                                       /* switch 1 */
        temp_r24 = temp_r31->x11;
        fn_801DBD84(arg0);
        temp_r31->x11 = (u8) temp_r24;
        fn_801E2594(lbl_803682F0);
        fn_801E3118(lbl_803682F0, arg0, temp_r31->x10 == 1);
        temp_r31->state = 3;
        return;
    case 0x3:                                       /* switch 1 */
        temp_r3 = fn_800EB774();
        switch (temp_r3) {                          /* switch 2; irregular */
        case -1:                                    /* switch 2 */
            temp_r31->state = 0;
            return;
        case -3:                                    /* switch 2 */
            temp_r31->state = 5;
            return;
        case -65:                                   /* switch 2 */
            temp_r31->state = 0xD;
            return;
        case -2:                                    /* switch 2 */
            temp_r31->state = 0xE;
            return;
        case -6:                                    /* switch 2 */
        case -13:                                   /* switch 2 */
            temp_r31->state = 0xF;
            return;
        case -5:                                    /* switch 2 */
            temp_r31->state = 0x18;
            return;
        case -4:                                    /* switch 2 */
            temp_r31->state = 0x19;
            return;
        case -66:                                   /* switch 2 */
            temp_r31->state = 0x1E;
            return;
        case 0:                                     /* switch 2 */
            if ((u8) temp_r31->x10 != 1) {
                s32 *p;
                s32 i;
                s32 n;
                p = sp30;
                n = 0;
                for (i = 0; i < 5; i++) {
                    if (fn_801DC10C(i) != 0U) {
                        *p = fn_801DE368(fn_801DC10C(i));
                        n++;
                        p++;
                    }
                }
                sp30[n] = 1;
                n++;
                sp30[n] = 0x20;
                n++;
                sp30[n] = 0x63;
                n++;
                sp30[n] = -1;
                fn_801DE0EC(sp30, arg0);
            } else {
                s32 n;
                s32 i;
                s32 *p;
                n = 0;
                p = sp8;
                for (i = 0; i < 5; i++) {
                    if (fn_801DC10C(i) != 0U) {
                        *p = fn_801DE368(fn_801DC10C(i));
                        n++;
                        p++;
                    }
                }
                if ((s32) (fn_801DE3D0(lbl_80330708) - 2) >= 1) {
                    sp8[n] = fn_801DE3D0(lbl_80330708) - 2;
                    n++;
                }
                if ((s32) (fn_801DE3D0(lbl_80330708) - 1) >= 1) {
                    sp8[n] = fn_801DE3D0(lbl_80330708) - 1;
                    n++;
                }
                sp8[n] = fn_801DE3D0(lbl_80330708);
                n++;
                sp8[n] = 0x20;
                n++;
                sp8[n] = 0x63;
                n++;
                sp8[n] = -1;
                fn_801DE0EC(sp8, arg0);
            }
            temp_r0_2 = temp_r31->x10;
            switch ((s32) temp_r0_2) {              /* switch 3; irregular */
            case 0:                                 /* switch 3 */
                temp_r31->state = 0x32;
                return;
            case 1:                                 /* switch 3 */
                temp_r31->state = 0x258;
                return;
            case 2:                                 /* switch 3 */
                temp_r31->x10 = 0U;
                if (fn_801E33F4(lbl_80331FB8) != 0) {
                    temp_r31->state = 0x2BC;
                    return;
                }
                temp_r31->state = 0x32;
                return;
            }
            break;
        case -64:                                   /* switch 2 */
            temp_r31->state = 0x23;
            return;
        case -128:                                  /* switch 2 */
            temp_r31->state = 0x28;
            return;
        default:                                    /* switch 2 */
            temp_r31->state = 5;
            return;
        }
        break;
    case 0x5:                                       /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x2A4, 0, 1, 0);
        temp_r31->state = 6;
        return;
    case 0x6:                                       /* switch 1 */
        if ((u8) temp_r31->x10 == 1) {
            temp_r31->state = 0x2D;
            return;
        }
        temp_r24_2 = fn_8000E0E4(lbl_8027E258 + 0x2CD);
        sprintf(temp_r31->x1A, lbl_8027E258 + 0x2B2, fn_8000E0E4(lbl_8027E258 + 0x2C3), temp_r24_2);
        temp_r31->state = 7;
    case 0x7:                                       /* switch 1 */
        if (temp_r28 & 0x100) {
            fn_801DE3C4(temp_r31->x330);
            temp_r31->state = 8;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            M2C_FIELD(temp_r31, s8 *, 0x1A) = 0;
            return;
        }
        if (temp_r28 & 0x200) {
            fn_8008A290(3, 0xFA);
            if ((u8) temp_r31->x10 != 1) {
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
        temp_r31->state = 9;
        return;
    case 0x9:                                       /* switch 1 */
        if (temp_r31->x14 == 0) {
            temp_r31->state = 0xA;
            fn_801DDBA8(temp_r31->x330, fn_8000E0E4(lbl_8027E258 + 0x307), 1, 0, 1);
            temp_r31->x14 = 0U;
            fn_801DE3BC(temp_r31->x330, temp_r31->x14);
            fn_801D8E18(temp_r31->x52E, M2C_FIELD(temp_r31, s16 *, 0x33E), M2C_FIELD(temp_r31, s16 *, 0x340), 0, 1);
            return;
        }
        fn_8008A290(3, 0xFA);
        if ((u8) temp_r31->x10 != 1) {
            fn_80006220(0x1B);
        }
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        return;
    case 0xA:                                       /* switch 1 */
        var_r26_2 = 0;
        temp_r27 = temp_r31->x14;
        if (temp_r28 & 0x100) {
            fn_801475FC(lbl_8027E258 + 0x318, 0x64);
            temp_r5 = temp_r31->x14;
            temp_r31->x18 = temp_r5;
            temp_r31->state = 0xB;
            temp_r31->x19 = 0U;
            fn_801DE3C4(temp_r31->x330);
            fn_801D8E08(temp_r31->x52E);
            fn_801DDDE8(5, arg0);
            return;
        }
        if (temp_r28 & 0x200) {
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            fn_8008A290(3, 0xFA);
            if ((u8) temp_r31->x10 != 1) {
                fn_80006220(0x1B);
            }
            fn_8000C188(arg0);
            fn_801E2594(lbl_803682F0);
        }
        if (temp_r29 & 0x01000001) {
            temp_r31->x14 = (u8) (temp_r31->x14 - 1);
            if (temp_r31->x14 < 0) {
                temp_r31->x14 = 0U;
            }
            if (temp_r27 != temp_r31->x14) {
                var_r26_2 = 1;
            }
        }
        if (temp_r29 & 0x02000002) {
            temp_r31->x14 = (u8) (temp_r31->x14 + 1);
            if (temp_r31->x14 > 2) {
                temp_r31->x14 = 2U;
            }
            if (temp_r27 != temp_r31->x14) {
                var_r26_2 = 1;
            }
        }
        if (var_r26_2 == 1) {
            s16 x;
            s16 y;

            fn_801475FC(lbl_8027E258 + 0x328, 0x64);
            temp_r0_3 = temp_r31->x14;
            switch ((s8) temp_r0_3) {               /* switch 4; irregular */
            case 0:                                 /* switch 4 */
                x = M2C_FIELD(temp_r31, s16 *, 0x33E);
                y = M2C_FIELD(temp_r31, s16 *, 0x340);
                break;
            case 1:                                 /* switch 4 */
                x = M2C_FIELD(temp_r31, s16 *, 0x342);
                y = M2C_FIELD(temp_r31, s16 *, 0x344);
                break;
            case 2:                                 /* switch 4 */
                x = M2C_FIELD(temp_r31, s16 *, 0x346);
                y = M2C_FIELD(temp_r31, s16 *, 0x348);
                break;
            }
            fn_801D8D78(temp_r31->x52E, x, y, 0, 1);
            fn_801DE3BC(temp_r31->x330, temp_r31->x14);
            return;
        }
        break;
    case 0xB:                                       /* switch 1 */
        {
        s32 v;
        temp_r3_2 = fn_801DE360(lbl_80331FB8) == 0;
        switch (temp_r31->x18) {                   /* switch 5; irregular */
        case 0:                                     /* switch 5 */
            var_r3 = 3;
            if ((u8) temp_r3_2 != 0) {
                var_r3 = 0;
            }
            v = var_r3;
            break;
        case 1:                                     /* switch 5 */
            v = (u8) temp_r3_2 != 0;
            break;
        case 2:                                     /* switch 5 */
            var_r3_2 = 1;
            if ((u8) temp_r3_2 != 0) {
                var_r3_2 = 2;
            }
            v = var_r3_2;
            break;
        }
        fn_801E1440(lbl_803682F0, v, temp_r31->x19 != 0);
        }
        fn_8008A290(3, 0xFA);
        if ((u8) temp_r31->x10 != 1) {
            fn_80006220(0x1A);
        }
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        return;
    case 0xD:                                       /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x344, 0, 1, 0);
        temp_r31->state = 6;
        return;
    case 0xE:                                       /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x351, 0, 1, 0);
        temp_r31->state = 6;
        return;
    case 0xF:                                       /* switch 1 */
        if ((u8) temp_r31->x10 == 1) {
            fn_801475FC(lbl_8027E258 + 0x290, 0x64);
            fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x35E, 0, 1, 0);
            temp_r31->state = 0x2D;
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x36D, 1, 1, 0, lbl_8027E258 + 0x2D4, 1, arg0);
        temp_r31->state = 0x10;
        return;
    case 0x10:                                      /* switch 1 */
        if (temp_r31->x14 == 0) {
            fn_801DC150(lbl_8027E258 + 0x37B, 1, 1, 0, lbl_8027E258 + 0x2D4, 0, arg0);
            temp_r31->state = 0x11;
            return;
        }
        temp_r31->state = 0x14;
        return;
    case 0x11:                                      /* switch 1 */
        if (temp_r31->x14 == 0) {
            fn_800E99E4(arg0);
            fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x38A, 0, 0, 0);
            temp_r31->state = 0x12;
            return;
        }
        temp_r31->state = 0x14;
        return;
    case 0x12:                                      /* switch 1 */
        fn_801DE3C4(temp_r31->x330);
        temp_r31->state = 0x13;
        fn_801DDDE8(5, arg0);
        return;
    case 0x13:                                      /* switch 1 */
        if (fn_800EB774() == 0) {
            fn_801DC150(lbl_8027E258 + 0x39A, 0, 0, 0, NULL, 0, arg0);
            temp_r31->state = 0;
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x3AB, 0, 1, 0);
        temp_r31->state = 6;
        return;
    case 0x14:                                      /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x3BC, 0, 1, 0);
        temp_r31->state = 6;
        return;
    case 0x18:                                      /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x3CB, 0, 1, 0);
        temp_r31->state = 6;
        return;
    case 0x19:                                      /* switch 1 */
        if ((u8) temp_r31->x10 == 1) {
            temp_r31->state = 0x23;
            return;
        }
        fn_801DC150(lbl_8027E258 + 0x3D5, 1, 0, 0, lbl_8027E258 + 0x2D4, 0, arg0);
        temp_r31->state = 0x1A;
        return;
    case 0x1A:                                      /* switch 1 */
        if (temp_r31->x14 == 0) {
            fn_801E323C(lbl_803682F0, arg0);
            fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x3E3, 0, 0, 0);
            temp_r31->state = 0x1B;
            return;
        }
        temp_r31->state = 8;
        return;
    case 0x1B:                                      /* switch 1 */
        fn_801DE3C4(temp_r31->x330);
        temp_r31->state = 0x1C;
        fn_801DDDE8(5, arg0);
        return;
    case 0x1C:                                      /* switch 1 */
        if (fn_800EB774() == 0) {
            fn_801DC150(lbl_8027E258 + 0x3EF, 0, 0, 0, NULL, 0, arg0);
            temp_r31->state = 0;
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        if (fn_800EB774() == -5) {
            fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x3CB, 0, 1, 0);
        } else {
            fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x3FD, 0, 1, 0);
        }
        temp_r31->state = 6;
        return;
    case 0x1E:                                      /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DF5D8(lbl_803682F0, arg0);
        fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x40B, 0, 1, 0);
        temp_r31->state = 0x20;
        return;
    case 0x20:                                      /* switch 1 */
        if (temp_r28 & 0x100) {
            fn_801DE3C4(temp_r31->x330);
            temp_r31->state = 0;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            M2C_FIELD(temp_r31, s8 *, 0x1A) = 0;
            return;
        }
        break;
    case 0x23:                                      /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x417, 0, 1, 0);
        temp_r31->state = 0x2D;
        return;
    case 0x28:                                      /* switch 1 */
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DE378(temp_r31->x330);
        fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x428, 1, 1, 0);
        temp_r31->state = 6;
        return;
    case 0x2D:                                      /* switch 1 */
        if ((u8) temp_r31->x10 == 1) {
            temp_r24_3 = fn_8000E0E4(lbl_8027E258 + 0x43E);
            sprintf(temp_r31->x1A, lbl_8027E258 + 0x2B2, fn_8000E0E4(lbl_8027E258 + 0x435), temp_r24_3);
        } else {
            temp_r24_4 = fn_8000E0E4(lbl_8027E258 + 0x2CD);
            sprintf(temp_r31->x1A, lbl_8027E258 + 0x2B2, fn_8000E0E4(lbl_8027E258 + 0x435), temp_r24_4);
        }
        temp_r31->state = 0x2E;
        /* fallthrough */
    case 0x2E:                                      /* switch 1 */
        if (temp_r28 & 0x100) {
            fn_801DE3C4(temp_r31->x330);
            temp_r31->state = 0;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            M2C_FIELD(temp_r31, s8 *, 0x1A) = 0;
            return;
        }
        if (temp_r28 & 0x200) {
            fn_8008A290(3, 0xFA);
            if ((u8) temp_r31->x10 != 1) {
                fn_80006220(0x1B);
            }
            fn_8000C188(arg0);
            fn_801E2594(lbl_803682F0);
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        break;
    case 0x32:                                      /* switch 1 */
        for (var_r25_4 = 0; var_r25_4 < 6; var_r25_4++) {
            fn_801D8D68(&temp_r31->e34[var_r25_4]);
        }
        for (var_r25_5 = 0; var_r25_5 < 5; var_r25_5++) {
            fn_801D8D58(&temp_r31->e4c[var_r25_5]);
        }
        temp_r31->x15 = 0U;
        temp_r29_2 = fn_801DBFF8();
        if (fn_801DC0CC() != 0U) {
            temp_r0_5 = temp_r31->x15;
            fn_801D8C64(&temp_r31->e34[(s8) temp_r0_5], (s8) temp_r0_5, 2);
            temp_r31->x15 = (u8) (temp_r31->x15 + 1);
        }
        if (temp_r29_2 >= 1) {
            temp_r0_6 = temp_r31->x15;
            fn_801D8C64(&temp_r31->e34[(s8) temp_r0_6], (s8) temp_r0_6, 1);
            temp_r31->x15 = (u8) (temp_r31->x15 + 1);
        }
        if ((temp_r29_2 >= 1) && (temp_r29_2 < 5)) {
            temp_r0_7 = temp_r31->x15;
            fn_801D8C64(&temp_r31->e34[(s8) temp_r0_7], (s8) temp_r0_7, 3);
            temp_r31->x15 = (u8) (temp_r31->x15 + 1);
        }
        if (temp_r29_2 >= 1) {
            temp_r0_8 = temp_r31->x15;
            fn_801D8C64(&temp_r31->e34[(s8) temp_r0_8], (s8) temp_r0_8, 4);
            temp_r31->x15 = (u8) (temp_r31->x15 + 1);
        }
        if (temp_r29_2 != 5) {
            temp_r0_9 = temp_r31->x15;
            fn_801D8C64(&temp_r31->e34[(s8) temp_r0_9], (s8) temp_r0_9, 0);
            temp_r31->x15 = (u8) (temp_r31->x15 + 1);
        }
        if (fn_801E33F4(lbl_80331FB8) != 0) {
            temp_r0_10 = temp_r31->x15;
            fn_801D8C64(&temp_r31->e34[(s8) temp_r0_10], (s8) temp_r0_10, 6);
            temp_r31->x15 = (u8) (temp_r31->x15 + 1);
        }
        if ((temp_r31->x11 < 0) || (temp_r31->x11 >= temp_r31->x15)) {
            temp_r31->x11 = 0U;
        }
        temp_r6 = temp_r31->e34[temp_r31->x11].flags | 2;
        temp_r31->e34[temp_r31->x11].flags = temp_r6;
        temp_r31->state = 0x37;
        temp_r31->x4 = 0;
        fn_801DDDE8(0xF, arg0);
        return;
    case 0x37:                                      /* switch 1 */
        fn_801D8E18(temp_r31->x51A, temp_r31->e34[temp_r31->x11].x, temp_r31->e34[temp_r31->x11].y, 1, 0);
        temp_r31->state = 0x3C;
        /* fallthrough */
    case 0x3C:                                      /* switch 1 */
        if (temp_r28 & 0x100) {
            temp_r31->state = 0x3DE;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            temp_r31->state = 0x384;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_11 = temp_r31->x11;
            temp_r31->e34[(s8) temp_r0_11].flags = (s16) (temp_r31->e34[(s8) temp_r0_11].flags & 0xFFFFFFFD);
            temp_r31->x11 = (u8) (temp_r31->x11 - 1);
            if (temp_r31->x11 < 0) {
                temp_r31->x11 = (u8) (temp_r31->x15 - 1);
            }
            temp_r31->e34[temp_r31->x11].flags = (s16) (temp_r31->e34[temp_r31->x11].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e34[temp_r31->x11].x, temp_r31->e34[temp_r31->x11].y, 1, 0);
            if ((s8) temp_r0_11 != temp_r31->x11) {
                fn_801475FC(lbl_8027E258 + 0x446, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_12 = temp_r31->x11;
            temp_r31->e34[(s8) temp_r0_12].flags = (s16) (temp_r31->e34[(s8) temp_r0_12].flags & 0xFFFFFFFD);
            temp_r31->x11 = (u8) (temp_r31->x11 + 1);
            if (temp_r31->x11 > (s32) (temp_r31->x15 - 1)) {
                temp_r31->x11 = 0U;
            }
            temp_r31->e34[temp_r31->x11].flags = (s16) (temp_r31->e34[temp_r31->x11].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e34[temp_r31->x11].x, temp_r31->e34[temp_r31->x11].y, 1, 0);
            if ((s8) temp_r0_12 != temp_r31->x11) {
                fn_801475FC(lbl_8027E258 + 0x446, 0x64);
                return;
            }
        }
        break;
    case 0x64:                                      /* switch 1 */
        fn_801DBEA8(temp_r31, 0);        temp_r31->x12 = -1U;
        for (var_r25_6 = 0; var_r25_6 < 5; var_r25_6++) {
            fn_801D8D58(&temp_r31->e4c[var_r25_6]);
            fn_801D8C0C(&temp_r31->e4c[var_r25_6], var_r25_6);
        }
        for (var_r25_7 = 0; var_r25_7 < 5; var_r25_7++) {
            fn_801D88B8(&temp_r31->e4c[var_r25_7], temp_r31, 0);
            if (!(temp_r31->e4c[var_r25_7].flags & 4) && (temp_r31->x12 == -1)) {
                temp_r31->x12 = var_r25_7;
            }
        }
        temp_r5_5 = temp_r31->e4c[temp_r31->x12].flags | 2;
        temp_r31->e4c[temp_r31->x12].flags = temp_r5_5;
        temp_r31->state = 0x69;
        fn_801DDDE8(0x14, arg0);
        return;
    case 0x69:                                      /* switch 1 */
        fn_801D8E18(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
        fn_801D88B0(temp_r31->x5C, 0);
        temp_r31->state = 0x6A;
        /* fallthrough */
    case 0x6A:                                      /* switch 1 */
        if (temp_r28 & 0x100) {
            if (fn_801DC0CC() != 0U) {
                fn_801DC150("FM_Q_INTR_DELETE", 1, 1, 1, "SFX_SYS_SELECT1", 0, arg0);
                temp_r31->state = 0x6E;
                fn_801475FC("SFX_SYS_SELECT1", 0x64);
                return;
            }
            temp_r31->state = 0x73;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            temp_r31->state = 0x3B6;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_13 = temp_r31->x12;
            temp_r31->e4c[(s8) temp_r0_13].flags = (s16) (temp_r31->e4c[(s8) temp_r0_13].flags & 0xFFFFFFFD);
            do {
                temp_r31->x12 = (u8) (temp_r31->x12 - 1);
                if (temp_r31->x12 < 0) {
                    temp_r31->x12 = 4U;
                }
            } while ((*(u8 *)&temp_r31->e4c[temp_r31->x12] & 4));
            temp_r31->e4c[temp_r31->x12].flags = (s16) (temp_r31->e4c[temp_r31->x12].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
            if ((s8) temp_r0_13 != temp_r31->x12) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_14 = temp_r31->x12;
            temp_r31->e4c[(s8) temp_r0_14].flags = (s16) (temp_r31->e4c[(s8) temp_r0_14].flags & 0xFFFFFFFD);
            do {
                temp_r31->x12 = (u8) (temp_r31->x12 + 1);
                if (temp_r31->x12 > 4) {
                    temp_r31->x12 = 0U;
                }
            } while ((*(u8 *)&temp_r31->e4c[temp_r31->x12] & 4));
            temp_r31->e4c[temp_r31->x12].flags = (s16) (temp_r31->e4c[temp_r31->x12].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
            if ((s8) temp_r0_14 != temp_r31->x12) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
                return;
            }
        }
        break;
    case 0x6E:                                      /* switch 1 */
        if (temp_r31->x14 == 0) {
            fn_801E00EC(lbl_803682F0, arg0);
            temp_r31->state = 0x71;
            return;
        }
        temp_r31->state = 0x69;
        return;
    case 0x71:                                      /* switch 1 */
        if (fn_800EB774() == 0) {
            temp_r31->state = 0x73;
            fn_801D8894(temp_r31->x60);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x488, 0, 0, 0, NULL, 1, arg0);
        temp_r31->state = 0x69;
        return;
    case 0x73:                                      /* switch 1 */
        fn_801DDBA8(temp_r31->x330, fn_8000E0E4(lbl_8027E258 + 0x307), 1, 0, 1);
        temp_r31->x14 = 0U;
        fn_801DE3BC(temp_r31->x330, temp_r31->x14);
        fn_801D8E18(temp_r31->x52E, M2C_FIELD(temp_r31, s16 *, 0x33E), M2C_FIELD(temp_r31, s16 *, 0x340), 0, 1);
        fn_801D88B0(temp_r31->x5C, 0x66);
        fn_801D888C(temp_r31->x5C, -9);
        temp_r31->state = 0x74;
        /* fallthrough */
    case 0x74:                                      /* switch 1 */
        temp_r4_9 = temp_r31->x14;
        var_r26_3 = 0;
        if (temp_r28 & 0x100) {
            temp_r31->x18 = temp_r4_9;
            if (fn_801E33F4(lbl_80331FB8) != 0) {
                fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
                temp_r31->state = 0x75;
            } else {
                fn_801475FC(lbl_8027E258 + 0x318, 0x64);
                temp_r31->state = 0x77;
                temp_r31->x19 = 0U;
            }
            fn_801DE3C4(temp_r31->x330);
            fn_801D8E08(temp_r31->x52E);
            fn_801DDDE8(5, arg0);
            return;
        }
        if (temp_r28 & 0x200) {
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            temp_r31->state = 0x69;
            fn_801DE3C4(temp_r31->x330);
            fn_801D8E08(temp_r31->x52E);
            fn_801DDDE8(5, arg0);
        }
        if (temp_r29 & 0x01000001) {
            temp_r31->x14 = (u8) (temp_r31->x14 - 1);
            if (temp_r31->x14 < 0) {
                temp_r31->x14 = 0U;
            }
            if (temp_r4_9 != temp_r31->x14) {
                var_r26_3 = 1;
            }
        }
        if (temp_r29 & 0x02000002) {
            temp_r31->x14 = (u8) (temp_r31->x14 + 1);
            if (temp_r31->x14 > 2) {
                temp_r31->x14 = 2U;
            }
            if (temp_r4_9 != temp_r31->x14) {
                var_r26_3 = 1;
            }
        }
        if (var_r26_3 == 1) {
            s16 x;
            s16 y;

            fn_801475FC(lbl_8027E258 + 0x328, 0x64);
            temp_r0_15 = temp_r31->x14;
            switch ((s8) temp_r0_15) {              /* switch 6; irregular */
            case 0:                                 /* switch 6 */
                x = M2C_FIELD(temp_r31, s16 *, 0x33E);
                y = M2C_FIELD(temp_r31, s16 *, 0x340);
                break;
            case 1:                                 /* switch 6 */
                x = M2C_FIELD(temp_r31, s16 *, 0x342);
                y = M2C_FIELD(temp_r31, s16 *, 0x344);
                break;
            case 2:                                 /* switch 6 */
                x = M2C_FIELD(temp_r31, s16 *, 0x346);
                y = M2C_FIELD(temp_r31, s16 *, 0x348);
                break;
            }
            fn_801D8D78(temp_r31->x52E, x, y, 0, 1);
            fn_801DE3BC(temp_r31->x330, temp_r31->x14);
            return;
        }
        break;
    case 0x75:                                      /* switch 1 */
        fn_801DDBA8(temp_r31->x330, fn_8000E0E4(lbl_8027E258 + 0x49B), 1, 0, 2);
        temp_r31->x14 = 0U;
        fn_801DE3BC(temp_r31->x330, temp_r31->x14);
        fn_801D8E18(temp_r31->x52E, M2C_FIELD(temp_r31, s16 *, 0x33E), M2C_FIELD(temp_r31, s16 *, 0x340), 0, 1);
        temp_r31->state = 0x76;
        /* fallthrough */
    case 0x76:                                      /* switch 1 */
        var_r26_4 = 0;
        temp_r27_2 = temp_r31->x14;
        if (temp_r28 & 0x100) {
            fn_801475FC(lbl_8027E258 + 0x318, 0x64);
            temp_r31->state = 0x77;
            temp_r31->x19 = (u8) temp_r31->x14;
            fn_801DE3C4(temp_r31->x330);
            fn_801D8E08(temp_r31->x52E);
            fn_801DDDE8(5, arg0);
            return;
        }
        if (temp_r28 & 0x200) {
            if (fn_801E33F4(lbl_80331FB8) != 0) {
                temp_r31->state = 0x73;
            } else {
                temp_r31->state = 0x69;
            }
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            fn_801DE3C4(temp_r31->x330);
            fn_801D8E08(temp_r31->x52E);
            fn_801DDDE8(5, arg0);
        }
        if (temp_r29 & 0x01000001) {
            temp_r31->x14 = (u8) (temp_r31->x14 - 1);
            if (temp_r31->x14 < 0) {
                temp_r31->x14 = 0U;
            }
            if (temp_r27_2 != temp_r31->x14) {
                var_r26_4 = 1;
            }
        }
        if (temp_r29 & 0x02000002) {
            temp_r31->x14 = (u8) (temp_r31->x14 + 1);
            if (temp_r31->x14 > 1) {
                temp_r31->x14 = 1U;
            }
            if (temp_r27_2 != temp_r31->x14) {
                var_r26_4 = 1;
            }
        }
        if (var_r26_4 == 1) {
            s16 x;
            s16 y;

            fn_801475FC(lbl_8027E258 + 0x328, 0x64);
            temp_r0_16 = temp_r31->x14;
            switch ((s8) temp_r0_16) {              /* switch 7; irregular */
            case 0:                                 /* switch 7 */
                x = M2C_FIELD(temp_r31, s16 *, 0x33E);
                y = M2C_FIELD(temp_r31, s16 *, 0x340);
                break;
            case 1:                                 /* switch 7 */
                x = M2C_FIELD(temp_r31, s16 *, 0x342);
                y = M2C_FIELD(temp_r31, s16 *, 0x344);
                break;
            case 2:                                 /* switch 7 */
                x = M2C_FIELD(temp_r31, s16 *, 0x346);
                y = M2C_FIELD(temp_r31, s16 *, 0x348);
                break;
            }
            fn_801D8D78(temp_r31->x52E, x, y, 0, 1);
            fn_801DE3BC(temp_r31->x330, temp_r31->x14);
            return;
        }
        break;
    case 0x77:                                      /* switch 1 */
        fn_801D88B0(temp_r31->x5C, 0);
        {
        s32 v;
        temp_r3_6 = fn_801DE360(lbl_80331FB8) == 0;
        switch (temp_r31->x18) {                  /* switch 8; irregular */
        case 0:                                     /* switch 8 */
            var_r3_3 = 3;
            if ((u8) temp_r3_6 != 0) {
                var_r3_3 = 0;
            }
            v = var_r3_3;
            break;
        case 1:                                     /* switch 8 */
            v = (u8) temp_r3_6 != 0;
            break;
        case 2:                                     /* switch 8 */
            var_r3_4 = 1;
            if ((u8) temp_r3_6 != 0) {
                var_r3_4 = 2;
            }
            v = var_r3_4;
            break;
        }
        fn_801E1498(lbl_803682F0, temp_r31->x12, v, temp_r31->x19 != 0, arg0);
        }
        fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x4AB, 0, 0, 0);
        temp_r31->state = 0x78;
        return;
    case 0x78:                                      /* switch 1 */
        fn_801DE3C4(temp_r31->x330);
        temp_r31->state = 0x7D;
        fn_801DDDE8(5, arg0);
        /* fallthrough */
    case 0x7D:                                      /* switch 1 */
        if (fn_800EB774() == 0) {
            fn_801E21EC(lbl_803682F0, temp_r31->x12);
            temp_r31->state = 0x82;
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x4B5, 0, 0, 0, NULL, 1, arg0);
        temp_r31->state = 0x69;
        return;
    case 0x82:                                      /* switch 1 */
        if (fn_800EB774() == 0) {
            temp_r5_9 = temp_r31->x12 * 0x4C;
            fn_801D8854((s8 *)temp_r31 + (temp_r5_9 + 0x1B4), lbl_8027E258 + 0x4C1);
            temp_r31->state = 0x87;
            fn_801DDDE8(0x64, arg0);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x4D2, 0, 0, 0, NULL, 1, arg0);
        temp_r31->state = 0x69;
        return;
    case 0x87:                                      /* switch 1 */
        fn_8008A290(3, 0xFA);
        fn_80006220(0x1C);
        fn_80006160(temp_r31->x12);
        fn_8000C188(arg0);
        return;
    case 0xC8:                                      /* switch 1 */
        fn_801DBEA8(temp_r31, 1);        temp_r31->x12 = -1U;
        for (var_r25_8 = 0; var_r25_8 < 5; var_r25_8++) {
            fn_801D8D58(&temp_r31->e4c[var_r25_8]);
            fn_801D8C0C(&temp_r31->e4c[var_r25_8], var_r25_8);
        }
        var_r25_9 = temp_r31;
        var_r26_5 = 0;
        do {
            fn_801D88B8(var_r25_9 + 0x1B4, temp_r31, 0);
            if ((M2C_FIELD(var_r25_9, s16 *, 0x1B4) & 4) && ((temp_r31->x12 == -1) || (var_r26_5 == (s32) fn_801DE358(lbl_80331FB8)))) {
                temp_r31->x12 = (u8) var_r26_5;
            }
            var_r26_5 += 1;
            var_r25_9 += 0x4C;
        } while (var_r26_5 < 5);
        temp_r5_10 = temp_r31->e4c[temp_r31->x12].flags | 2;
        temp_r31->e4c[temp_r31->x12].flags = temp_r5_10;
        temp_r31->state = 0xCD;
        fn_801DDDE8(0x14, arg0);
        return;
    case 0xCD:                                      /* switch 1 */
        fn_801D8E18(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
        temp_r31->state = 0xCE;
        /* fallthrough */
    case 0xCE:                                      /* switch 1 */
        if (temp_r28 & 0x100) {
            if (fn_801DC0CC() != 0U) {
                fn_801DC150(lbl_8027E258 + 0x462, 1, 1, 1, lbl_8027E258 + 0x318, 0, arg0);
                temp_r31->state = 0xD2;
                fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
                return;
            }
            temp_r31->state = 0xD7;
            fn_801475FC(lbl_8027E258 + 0x318, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            temp_r31->state = 0x3B6;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_18 = temp_r31->x12;
            temp_r31->e4c[(s8) temp_r0_18].flags = (s16) (temp_r31->e4c[(s8) temp_r0_18].flags & 0xFFFFFFFD);
            do {
                temp_r31->x12 = (u8) (temp_r31->x12 - 1);
                if (temp_r31->x12 < 0) {
                    temp_r31->x12 = 4U;
                }
            } while (!(*(u8 *)&temp_r31->e4c[temp_r31->x12] & 4));
            temp_r31->e4c[temp_r31->x12].flags = (s16) (temp_r31->e4c[temp_r31->x12].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
            if ((s8) temp_r0_18 != temp_r31->x12) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_19 = temp_r31->x12;
            temp_r31->e4c[(s8) temp_r0_19].flags = (s16) (temp_r31->e4c[(s8) temp_r0_19].flags & 0xFFFFFFFD);
            do {
                temp_r31->x12 = (u8) (temp_r31->x12 + 1);
                if (temp_r31->x12 > 4) {
                    temp_r31->x12 = 0U;
                }
            } while (!(*(u8 *)&temp_r31->e4c[temp_r31->x12] & 4));
            temp_r31->e4c[temp_r31->x12].flags = (s16) (temp_r31->e4c[temp_r31->x12].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
            if ((s8) temp_r0_19 != temp_r31->x12) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
                return;
            }
        }
        break;
    case 0xD2:                                      /* switch 1 */
        if (temp_r31->x14 == 0) {
            fn_801E00EC(lbl_803682F0, arg0);
            temp_r31->state = 0xD5;
            return;
        }
        temp_r31->state = 0xCD;
        return;
    case 0xD5:                                      /* switch 1 */
        if (fn_800EB774() == 0) {
            temp_r31->state = 0xD7;
            fn_801D8894(temp_r31->x60);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x488, 0, 0, 0, NULL, 1, arg0);
        temp_r31->state = 0xCD;
        return;
    case 0xD7:                                      /* switch 1 */
        fn_801E21EC(lbl_803682F0, temp_r31->x12);
        temp_r31->state = 0xDC;
        fn_801DDDE8(0xA, arg0);
        return;
    case 0xDC:                                      /* switch 1 */
        if (fn_800EB774() == 0) {
            fn_8008A290(3, 0xFA);
            fn_80006220(0x1C);
            fn_80006160(temp_r31->x12);
            fn_8000C188(arg0);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x4DF, 0, 0, 0, NULL, 1, arg0);
        temp_r31->state = 0xCD;
        return;
    case 0x12C:                                     /* switch 1 */
        fn_801DBEA8(temp_r31, 2);        temp_r31->x12 = -1U;
        for (var_r25_10 = 0; var_r25_10 < 5; var_r25_10++) {
            fn_801D8D58(&temp_r31->e4c[var_r25_10]);
            fn_801D8C0C(&temp_r31->e4c[var_r25_10], var_r25_10);
        }
        for (var_r25_11 = 0; var_r25_11 < 5; var_r25_11++) {
            fn_801D88B8(&temp_r31->e4c[var_r25_11], temp_r31, 0);
            if ((temp_r31->e4c[var_r25_11].flags & 8) && (temp_r31->x12 == -1)) {
                temp_r31->x12 = var_r25_11;
            }
        }
        temp_r5_14 = temp_r31->e4c[temp_r31->x12].flags | 2;
        temp_r31->e4c[temp_r31->x12].flags = temp_r5_14;
        temp_r31->state = 0x131;
        fn_801DDDE8(0x14, arg0);
        return;
    case 0x131:                                     /* switch 1 */
        fn_801D8E18(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
        temp_r31->state = 0x132;
        /* fallthrough */
    case 0x132:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            temp_r31->state = 0x136;
            fn_801475FC(lbl_8027E258 + 0x318, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            temp_r31->state = 0x3B6;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        break;
    case 0x136:                                     /* switch 1 */
        fn_801E080C(lbl_803682F0);
        temp_r31->state = 0x13B;
        fn_801DDDE8(0xA, arg0);
        return;
    case 0x13B:                                     /* switch 1 */
        if (fn_800EB774() == 0) {
            temp_r31->state = 0x140;
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x4EB, 0, 0, 0, NULL, 1, arg0);
        temp_r31->state = 0x131;
        return;
    case 0x140:                                     /* switch 1 */
        fn_801E00EC(lbl_803682F0, arg0);
        temp_r31->state = 0x145;
        return;
    case 0x145:                                     /* switch 1 */
        if (fn_800EB774() == 0) {
            fn_801D8894(temp_r31->x60);
            fn_8008A290(3, 0xFA);
            fn_80006220(0x1D);
            fn_80006160(temp_r31->x12);
            fn_8000C188(arg0);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x488, 0, 0, 0, NULL, 1, arg0);
        temp_r31->state = 0x131;
        return;
    case 0x190:                                     /* switch 1 */
        fn_801DBEA8(temp_r31, 3);        temp_r31->x12 = -1U;
        for (var_r25_12 = 0; var_r25_12 < 5; var_r25_12++) {
            fn_801D8D58(&temp_r31->e4c[var_r25_12]);
            fn_801D8C0C(&temp_r31->e4c[var_r25_12], var_r25_12);
        }
        fn_801DDDE8(0x14, arg0);
        temp_r31->state = 0x193;
        /* fallthrough */
    case 0x193:                                     /* switch 1 */
        for (var_r25_13 = 0; var_r25_13 < 5; var_r25_13++) {
            fn_801D88B8(&temp_r31->e4c[var_r25_13], temp_r31, 0);
            if ((temp_r31->e4c[var_r25_13].flags & 4) && (temp_r31->x12 == -1)) {
                temp_r31->x12 = var_r25_13;
            }
        }
        temp_r31->e4c[temp_r31->x12].flags = (s16) (temp_r31->e4c[temp_r31->x12].flags | 2);
        fn_801D8E08(temp_r31->x52E);
        temp_r31->state = 0x195;
        return;
    case 0x195:                                     /* switch 1 */
        fn_801D8E18(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
        temp_r31->state = 0x196;
        /* fallthrough */
    case 0x196:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            temp_r31->x13 = -1U;
            for (var_r25_14 = 0; var_r25_14 < 5; var_r25_14++) {
                if (fn_801DC10C(var_r25_14) != 0U) {
                    temp_r31->e4c[var_r25_14].flags = (s16) (temp_r31->e4c[var_r25_14].flags | 4);
                } else if (temp_r31->x13 == -1) {
                    temp_r31->x13 = var_r25_14;
                }
            }
            temp_r31->e4c[temp_r31->x13].flags = (s16) (temp_r31->e4c[temp_r31->x13].flags | 2);
            fn_801D8E18(temp_r31->x52E, temp_r31->e4c[temp_r31->x13].x, temp_r31->e4c[temp_r31->x13].y, 1, 0);
            temp_r31->state = 0x19A;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            temp_r31->state = 0x3B6;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_20 = temp_r31->x12;
            temp_r31->e4c[(s8) temp_r0_20].flags = (s16) (temp_r31->e4c[(s8) temp_r0_20].flags & 0xFFFFFFFD);
            do {
                temp_r31->x12 = (u8) (temp_r31->x12 - 1);
                if (temp_r31->x12 < 0) {
                    temp_r31->x12 = 4U;
                }
            } while (!(*(u8 *)&temp_r31->e4c[temp_r31->x12] & 4));
            temp_r31->e4c[temp_r31->x12].flags = (s16) (temp_r31->e4c[temp_r31->x12].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
            if ((s8) temp_r0_20 != temp_r31->x12) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_21 = temp_r31->x12;
            temp_r31->e4c[(s8) temp_r0_21].flags = (s16) (temp_r31->e4c[(s8) temp_r0_21].flags & 0xFFFFFFFD);
            do {
                temp_r31->x12 = (u8) (temp_r31->x12 + 1);
                if (temp_r31->x12 > 4) {
                    temp_r31->x12 = 0U;
                }
            } while (!(*(u8 *)&temp_r31->e4c[temp_r31->x12] & 4));
            temp_r31->e4c[temp_r31->x12].flags = (s16) (temp_r31->e4c[temp_r31->x12].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
            if ((s8) temp_r0_21 != temp_r31->x12) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
                return;
            }
        }
        break;
    case 0x19A:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            temp_r31->state = 0x19F;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            temp_r31->state = 0x193;
            fn_801D8E08(temp_r31->x52E);
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_22 = temp_r31->x13;
            temp_r31->e4c[(s8) temp_r0_22].flags = (s16) (temp_r31->e4c[(s8) temp_r0_22].flags & 0xFFFFFFFD);
            do {
                temp_r31->x13 = (u8) (temp_r31->x13 - 1);
                if (temp_r31->x13 < 0) {
                    temp_r31->x13 = 4U;
                }
            } while ((*(u8 *)&temp_r31->e4c[temp_r31->x13] & 4));
            temp_r31->e4c[temp_r31->x13].flags = (s16) (temp_r31->e4c[temp_r31->x13].flags | 2);
            fn_801D8D78(temp_r31->x52E, temp_r31->e4c[temp_r31->x13].x, temp_r31->e4c[temp_r31->x13].y, 1, 0);
            if ((s8) temp_r0_22 != temp_r31->x13) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_23 = temp_r31->x13;
            temp_r31->e4c[(s8) temp_r0_23].flags = (s16) (temp_r31->e4c[(s8) temp_r0_23].flags & 0xFFFFFFFD);
            do {
                temp_r31->x13 = (u8) (temp_r31->x13 + 1);
                if (temp_r31->x13 > 4) {
                    temp_r31->x13 = 0U;
                }
            } while ((*(u8 *)&temp_r31->e4c[temp_r31->x13] & 4));
            temp_r31->e4c[temp_r31->x13].flags = (s16) (temp_r31->e4c[temp_r31->x13].flags | 2);
            fn_801D8D78(temp_r31->x52E, temp_r31->e4c[temp_r31->x13].x, temp_r31->e4c[temp_r31->x13].y, 1, 0);
            if ((s8) temp_r0_23 != temp_r31->x13) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
                return;
            }
        }
        break;
    case 0x19F:                                     /* switch 1 */
        fn_801E0B48(lbl_803682F0, temp_r31->x12, temp_r31->x13, arg0);
        fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x4FB, 0, 0, 0);
        temp_r31->state = 0x1A1;
        return;
    case 0x1A1:                                     /* switch 1 */
        fn_801DE3C4(temp_r31->x330);
        temp_r31->state = 0x1A4;
        if (fn_800EB774() == 0) {
            temp_r5_22 = temp_r31->x13 * 0x4C;
            fn_801D8854((s8 *)temp_r31 + (temp_r5_22 + 0x1B4), lbl_8027E258 + 0x4C1);
            fn_801DDDE8(0x64, arg0);
            return;
        }
        fn_801DDDE8(5, arg0);
        return;
    case 0x1A4:                                     /* switch 1 */
        if (fn_800EB774() == 0) {
            temp_r3_7 = fn_801DBFF8();
            if ((temp_r3_7 >= 1) && (temp_r3_7 < 5)) {
                temp_r31->x12 = -1U;
                temp_r31->state = 0x193;
                return;
            }
            temp_r31->state = 0x3B6;
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x506, 0, 0, 0, NULL, 1, arg0);
        temp_r31->state = 0x193;
        return;
    case 0x1F4:                                     /* switch 1 */
        fn_801DBEA8(temp_r31, 4);        temp_r31->x12 = -1U;
        for (var_r25_15 = 0; var_r25_15 < 5; var_r25_15++) {
            fn_801D8D58(&temp_r31->e4c[var_r25_15]);
            fn_801D8C0C(&temp_r31->e4c[var_r25_15], var_r25_15);
        }
        temp_r31->state = 0x1F7;
        fn_801DDDE8(0x14, arg0);
        /* fallthrough */
    case 0x1F7:                                     /* switch 1 */
        for (var_r25_16 = 0; var_r25_16 < 5; var_r25_16++) {
            fn_801D88B8(&temp_r31->e4c[var_r25_16], temp_r31, 0);
            if ((temp_r31->e4c[var_r25_16].flags & 4) && (temp_r31->x12 == -1)) {
                temp_r31->x12 = var_r25_16;
            }
        }
        temp_r31->e4c[temp_r31->x12].flags = (s16) (temp_r31->e4c[temp_r31->x12].flags | 2);
        temp_r31->state = 0x1F9;
        return;
    case 0x1F9:                                     /* switch 1 */
        fn_801D8E18(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
        temp_r31->state = 0x1FA;
        /* fallthrough */
    case 0x1FA:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            fn_801DC150("FM_Q_SURE_DELETE", 1, 1, 1, "SFX_SYS_SELECT1", 0, arg0);
            temp_r31->state = 0x1FE;
            fn_801475FC("SFX_SYS_SELECT1", 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            temp_r31->state = 0x3B6;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_24 = temp_r31->x12;
            temp_r31->e4c[(s8) temp_r0_24].flags = (s16) (temp_r31->e4c[(s8) temp_r0_24].flags & 0xFFFFFFFD);
            do {
                temp_r31->x12 = (u8) (temp_r31->x12 - 1);
                if (temp_r31->x12 < 0) {
                    temp_r31->x12 = 4U;
                }
            } while (!(*(u8 *)&temp_r31->e4c[temp_r31->x12] & 4));
            temp_r31->e4c[temp_r31->x12].flags = (s16) (temp_r31->e4c[temp_r31->x12].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
            if ((s8) temp_r0_24 != temp_r31->x12) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_25 = temp_r31->x12;
            temp_r31->e4c[(s8) temp_r0_25].flags = (s16) (temp_r31->e4c[(s8) temp_r0_25].flags & 0xFFFFFFFD);
            do {
                temp_r31->x12 = (u8) (temp_r31->x12 + 1);
                if (temp_r31->x12 > 4) {
                    temp_r31->x12 = 0U;
                }
            } while (!(*(u8 *)&temp_r31->e4c[temp_r31->x12] & 4));
            temp_r31->e4c[temp_r31->x12].flags = (s16) (temp_r31->e4c[temp_r31->x12].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
            if ((s8) temp_r0_25 != temp_r31->x12) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
                return;
            }
        }
        break;
    case 0x1FE:                                     /* switch 1 */
        if (temp_r31->x14 == 0) {
            if (fn_801DC0CC() != 0U) {
                var_r3_5 = fn_801DE350(fn_801DC0CC());
            } else {
                var_r3_5 = 0xFF;
            }
            if (temp_r31->x12 == (s32) var_r3_5) {
                temp_r31->state = 0x200;
                return;
            }
            temp_r31->state = 0x203;
            return;
        }
        temp_r31->state = 0x1F7;
        return;
    case 0x200:                                     /* switch 1 */
        fn_801E00EC(lbl_803682F0, arg0);
        temp_r31->state = 0x201;
        return;
    case 0x201:                                     /* switch 1 */
        if (fn_800EB774() == 0) {
            temp_r31->state = 0x203;
            fn_801D8894(temp_r31->x60);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x488, 0, 0, 0, NULL, 1, arg0);
        temp_r31->state = 0x1F7;
        return;
    case 0x203:                                     /* switch 1 */
        fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x523, 0, 0, 0);
        fn_801E1018(lbl_803682F0, temp_r31->x12, arg0);
        temp_r31->state = 0x208;
        return;
    case 0x208:                                     /* switch 1 */
        fn_801DE3C4(temp_r31->x330);
        temp_r31->state = 0x20A;
        fn_801DDDE8(5, arg0);
        return;
    case 0x20A:                                     /* switch 1 */
        fn_801D8E08(temp_r31->x51A);
        temp_r31->state = 0x20D;
        if (fn_800EB774() == 0) {
            temp_r5_26 = temp_r31->x12 * 0x4C;
            fn_801D8854((s8 *)temp_r31 + (temp_r5_26 + 0x1B4), lbl_8027E258 + 0x52F);
            fn_801DDDE8(0x64, arg0);
            return;
        }
        fn_801DDDE8(5, arg0);
        return;
    case 0x20D:                                     /* switch 1 */
        if (fn_800EB774() == 0) {
            if (fn_801DBFF8() >= 1) {
                temp_r31->x12 = -1U;
                temp_r31->state = 0x1F7;
                return;
            }
            temp_r31->state = 0x3B6;
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x544, 0, 0, 0, NULL, 1, arg0);
        if (fn_801DBFF8() >= 1) {
            temp_r31->x12 = -1U;
            temp_r31->state = 0x1F7;
            return;
        }
        temp_r31->state = 0x3B6;
        return;
    case 0x212:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            fn_801DE3C4(temp_r31->x330);
            temp_r31->state = 0x1F7;
            return;
        }
        break;
    case 0x258:                                     /* switch 1 */
        fn_801DBEA8(temp_r31, 5);
        temp_r31->x12 = fn_801DE358(lbl_80331FB8);
        var_r24_16 = (s8 *)temp_r31;
        var_r25_17 = 0;
        do {
            fn_801D8D58(var_r24_16 + 0x1B4);
            fn_801D8C0C(var_r24_16 + 0x1B4, var_r25_17);
            var_r25_17 += 1;
            var_r24_16 += 0x4C;
        } while (var_r25_17 < 5);
        for (var_r25_18 = 0; var_r25_18 < 5; var_r25_18++) {
            fn_801D88B8(&temp_r31->e4c[var_r25_18], temp_r31, 0);
        }
        temp_r5_27 = temp_r31->e4c[temp_r31->x12].flags | 2;
        temp_r31->e4c[temp_r31->x12].flags = temp_r5_27;
        temp_r31->state = 0x25D;
        fn_801DDDE8(0x14, arg0);
        return;
    case 0x25D:                                     /* switch 1 */
        fn_801D8E18(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
        temp_r31->state = 0x25E;
        /* fallthrough */
    case 0x25E:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            fn_801DC150(lbl_8027E258 + 0x552, 1, 1, 1, lbl_8027E258 + 0x318, 0, arg0);
            temp_r31->state = 0x262;
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            temp_r31->state = 0x28A;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_26 = temp_r31->x12;
            temp_r31->e4c[(s8) temp_r0_26].flags = (s16) (temp_r31->e4c[(s8) temp_r0_26].flags & 0xFFFFFFFD);
            temp_r31->x12 = (u8) (temp_r31->x12 - 1);
            if (temp_r31->x12 < 0) {
                temp_r31->x12 = 4U;
            }
            temp_r31->e4c[temp_r31->x12].flags = (s16) (temp_r31->e4c[temp_r31->x12].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
            if ((s8) temp_r0_26 != temp_r31->x12) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_27 = temp_r31->x12;
            temp_r31->e4c[(s8) temp_r0_27].flags = (s16) (temp_r31->e4c[(s8) temp_r0_27].flags & 0xFFFFFFFD);
            temp_r31->x12 = (u8) (temp_r31->x12 + 1);
            if (temp_r31->x12 > 4) {
                temp_r31->x12 = 0U;
            }
            temp_r31->e4c[temp_r31->x12].flags = (s16) (temp_r31->e4c[temp_r31->x12].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e4c[temp_r31->x12].x, temp_r31->e4c[temp_r31->x12].y, 1, 0);
            if ((s8) temp_r0_27 != temp_r31->x12) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
                return;
            }
        }
        break;
    case 0x262:                                     /* switch 1 */
        if (temp_r31->x14 == 0) {
            temp_r31->state = 0x267;
            return;
        }
        temp_r31->state = 0x25D;
        return;
    case 0x267:                                     /* switch 1 */
        fn_801E2014(lbl_803682F0, temp_r31->x12, arg0);
        fn_801DDBA8(temp_r31->x330, lbl_8027E258 + 0x4AB, 0, 0, 0);
        temp_r31->state = 0x268;
        return;
    case 0x268:                                     /* switch 1 */
        temp_r3_10 = fn_800EB774();
        switch (temp_r3_10) {                       /* switch 9; irregular */
        case 0:                                     /* switch 9 */
            temp_r31->state = 0x269;
            return;
        case -64:                                   /* switch 9 */
            fn_801475FC(lbl_8027E258 + 0x290, 0x64);
            fn_801DC150(lbl_8027E258 + 0x417, 0, 0, 0, NULL, 1, arg0);
            temp_r31->state = 0x25D;
            return;
        default:                                    /* switch 9 */
            fn_801475FC(lbl_8027E258 + 0x290, 0x64);
            fn_801DC150(lbl_8027E258 + 0x4B5, 0, 0, 0, NULL, 1, arg0);
            temp_r31->state = 0x25D;
            return;
        }
        break;
    case 0x269:                                     /* switch 1 */
        temp_r31->state = 0x26A;
        return;
    case 0x26A:                                     /* switch 1 */
        fn_801DE3C4(temp_r31->x330);
        temp_r31->state = 0x26C;
        fn_801DDDE8(5, arg0);
        return;
    case 0x26C:                                     /* switch 1 */
        temp_r5_31 = temp_r31->x12 * 0x4C;
        fn_801D8854((s8 *)temp_r31 + (temp_r5_31 + 0x1B4), lbl_8027E258 + 0x4C1);
        temp_r31->state = 0x28A;
        fn_801DDDE8(0x64, arg0);
        return;
    case 0x28A:                                     /* switch 1 */
        fn_8008A290(3, 0xFA);
        fn_801E2594(lbl_803682F0);
        fn_8000C188(arg0);
        return;
    case 0x2BC:                                     /* switch 1 */
        for (var_r25_19 = 0; var_r25_19 < 6; var_r25_19++) {
            fn_801D8D68(&temp_r31->e34[var_r25_19]);
        }
        for (var_r25_20 = 0; var_r25_20 < 5; var_r25_20++) {
            fn_801D8D58(&temp_r31->e4c[var_r25_20]);
        }
        temp_r31->x15 = 0U;
        for (var_r24_20 = 0; var_r24_20 < 5; var_r24_20++) {
            if (fn_801DC070(var_r24_20) != 0U) {
                temp_r0_28 = temp_r31->x15;
                fn_801D8C64(&temp_r31->e34[(s8) temp_r0_28], (s8) temp_r0_28, 8);
                temp_r31->x15 = (u8) (temp_r31->x15 + 1);
                break;
            }
        }
        if (fn_801E33F4(lbl_80331FB8) != 0) {
            temp_r0_29 = temp_r31->x15;
            fn_801D8C64(&temp_r31->e34[(s8) temp_r0_29], (s8) temp_r0_29, 9);
            temp_r31->x15 = (u8) (temp_r31->x15 + 1);
            temp_r0_30 = temp_r31->x15;
            fn_801D8C64(&temp_r31->e34[(s8) temp_r0_30], (s8) temp_r0_30, 7);
            temp_r31->x15 = (u8) (temp_r31->x15 + 1);
            temp_r0_31 = temp_r31->x15;
            fn_801D8C64(&temp_r31->e34[(s8) temp_r0_31], (s8) temp_r0_31, 0xA);
            temp_r31->x15 = (u8) (temp_r31->x15 + 1);
            temp_r0_32 = temp_r31->x15;
            fn_801D8C64(&temp_r31->e34[(s8) temp_r0_32], (s8) temp_r0_32, 0xB);
            temp_r31->x15 = (u8) (temp_r31->x15 + 1);
        }
        if ((s32) lbl_803682E0 < 0) {
            lbl_803682E0 = 0;
        }
        temp_r3_11 = temp_r31->x15;
        if ((s32) lbl_803682E0 > (s8) temp_r3_11) {
            lbl_803682E0 = (s8) temp_r3_11 - 1;
        }
        temp_r31->x12 = (u8) lbl_803682E0;
        temp_r6_6 = temp_r31->e34[temp_r31->x12].flags | 2;
        temp_r31->e34[temp_r31->x12].flags = temp_r6_6;
        temp_r31->state = 0x2C1;
        temp_r31->x4 = 0;
        fn_801DDDE8(0xF, arg0);
        return;
    case 0x2C1:                                     /* switch 1 */
        fn_801D8E18(temp_r31->x51A, temp_r31->e34[temp_r31->x12].x, temp_r31->e34[temp_r31->x12].y, 1, 0);
        temp_r31->state = 0x2C6;
        /* fallthrough */
    case 0x2C6:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            temp_r0_33 = temp_r31->e34[temp_r31->x12].x8;
            switch (temp_r0_33) {                   /* switch 10; irregular */
            case 8:                                 /* switch 10 */
                temp_r31->state = 0x320;
                break;
            case 9:                                 /* switch 10 */
                temp_r31->state = 0x2E4;
                break;
            case 7:                                 /* switch 10 */
                temp_r31->state = 0x2D0;
                break;
            case 10:                                /* switch 10 */
                temp_r31->state = 0x2EE;
                break;
            case 11:                                /* switch 10 */
                temp_r31->state = 0x2F8;
                break;
            }
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            temp_r31->state = 0x3A2;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_34 = temp_r31->x12;
            temp_r31->e34[(s8) temp_r0_34].flags = (s16) (temp_r31->e34[(s8) temp_r0_34].flags & 0xFFFFFFFD);
            temp_r31->x12 = (u8) (temp_r31->x12 - 1);
            if (temp_r31->x12 < 0) {
                temp_r31->x12 = (u8) (temp_r31->x15 - 1);
            }
            temp_r31->e34[temp_r31->x12].flags = (s16) (temp_r31->e34[temp_r31->x12].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e34[temp_r31->x12].x, temp_r31->e34[temp_r31->x12].y, 1, 0);
            if ((s8) temp_r0_34 != temp_r31->x12) {
                fn_801475FC(lbl_8027E258 + 0x446, 0x64);
            }
            lbl_803682E0 = (s32) temp_r31->x12;
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_35 = temp_r31->x12;
            temp_r31->e34[(s8) temp_r0_35].flags = (s16) (temp_r31->e34[(s8) temp_r0_35].flags & 0xFFFFFFFD);
            temp_r31->x12 = (u8) (temp_r31->x12 + 1);
            if (temp_r31->x12 > (s32) (temp_r31->x15 - 1)) {
                temp_r31->x12 = 0U;
            }
            temp_r31->e34[temp_r31->x12].flags = (s16) (temp_r31->e34[temp_r31->x12].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e34[temp_r31->x12].x, temp_r31->e34[temp_r31->x12].y, 1, 0);
            if ((s8) temp_r0_35 != temp_r31->x12) {
                fn_801475FC(lbl_8027E258 + 0x446, 0x64);
            }
            lbl_803682E0 = (s32) temp_r31->x12;
            return;
        }
        break;
    case 0x2D0:                                     /* switch 1 */
        fn_8008A290(3, 0xFA);
        temp_r31->state = 0x2D5;
        /* fallthrough */
    case 0x2D5:                                     /* switch 1 */
        fn_80006220(0x21);
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        return;
    case 0x2E4:                                     /* switch 1 */
        fn_8008A290(3, 0xFA);
        temp_r31->state = 0x2E9;
        /* fallthrough */
    case 0x2E9:                                     /* switch 1 */
        fn_80006220(0x23);
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        return;
    case 0x2EE:                                     /* switch 1 */
        fn_8008A290(3, 0xFA);
        temp_r31->state = 0x2F3;
        /* fallthrough */
    case 0x2F3:                                     /* switch 1 */
        fn_80006220(0x22);
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        return;
    case 0x2F8:                                     /* switch 1 */
        fn_8008A290(3, 0xFA);
        temp_r31->state = 0x2FD;
        /* fallthrough */
    case 0x2FD:                                     /* switch 1 */
        fn_80006220(0x25);
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        return;
    case 0x320:                                     /* switch 1 */
        var_r4 = temp_r31;
        var_r5 = 0;
        while (var_r5 < temp_r31->x15) {
            M2C_FIELD(var_r4, s16 *, 0x7E) = 0xC8;
            var_r4 += 0x34;
            var_r5 += 1;
        }
        fn_801D8E08(temp_r31->x51A);
        fn_801D8E08(temp_r31->x52E);
        temp_r31->state = 0x321;
        fn_801DDDE8(0xF, arg0);
        return;
    case 0x321:                                     /* switch 1 */
        fn_801DBEA8(temp_r31, 8);
        var_r24_21 = (s8 *)temp_r31;
        temp_r31->x13 = -1U;
        var_r25_21 = 0;
        do {
            fn_801D8D58(var_r24_21 + 0x1B4);
            fn_801D8C0C(var_r24_21 + 0x1B4, var_r25_21);
            var_r25_21 += 1;
            var_r24_21 += 0x4C;
        } while (var_r25_21 < 5);
        for (var_r25_22 = 0; var_r25_22 < 5; var_r25_22++) {
            fn_801D88B8(&temp_r31->e4c[var_r25_22], temp_r31, 0);
            if ((temp_r31->e4c[var_r25_22].flags & 4) && (fn_801D8840(&temp_r31->e4c[var_r25_22]) != 0) && (temp_r31->x13 == -1)) {
                temp_r31->x13 = var_r25_22;
            }
        }
        temp_r5_35 = temp_r31->e4c[temp_r31->x13].flags | 2;
        temp_r31->e4c[temp_r31->x13].flags = temp_r5_35;
        temp_r31->state = 0x325;
        fn_801DDDE8(0x14, arg0);
        return;
    case 0x325:                                     /* switch 1 */
        fn_801D8E18(temp_r31->x51A, temp_r31->e4c[temp_r31->x13].x, temp_r31->e4c[temp_r31->x13].y, 1, 0);
        temp_r31->state = 0x326;
        /* fallthrough */
    case 0x326:                                     /* switch 1 */
        if (temp_r28 & 0x100) {
            if (fn_801DC0CC() != 0U) {
                fn_801DC150(lbl_8027E258 + 0x462, 1, 1, 1, lbl_8027E258 + 0x318, 0, arg0);
                temp_r31->state = 0x32A;
                fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
                return;
            }
            temp_r31->state = 0x32F;
            fn_801475FC(lbl_8027E258 + 0x318, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            temp_r31->state = 0x352;
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            return;
        }
        if (temp_r29 & 0x08000008) {
            temp_r0_36 = temp_r31->x13;
            temp_r31->e4c[(s8) temp_r0_36].flags = (s16) (temp_r31->e4c[(s8) temp_r0_36].flags & 0xFFFFFFFD);
            do {
                temp_r31->x13 = (u8) (temp_r31->x13 - 1);
                if (temp_r31->x13 < 0) {
                    temp_r31->x13 = 4U;
                }
            } while (!(temp_r31->e4c[temp_r31->x13].flags & 4) || (fn_801D8840(&temp_r31->e4c[temp_r31->x13]) == 0));
            temp_r31->e4c[temp_r31->x13].flags = (s16) (temp_r31->e4c[temp_r31->x13].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e4c[temp_r31->x13].x, temp_r31->e4c[temp_r31->x13].y, 1, 0);
            if ((s8) temp_r0_36 != temp_r31->x13) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
            }
        }
        if (temp_r29 & 0x04000004) {
            temp_r0_37 = temp_r31->x13;
            temp_r31->e4c[(s8) temp_r0_37].flags = (s16) (temp_r31->e4c[(s8) temp_r0_37].flags & 0xFFFFFFFD);
            do {
                temp_r31->x13 = (u8) (temp_r31->x13 + 1);
                if (temp_r31->x13 > 4) {
                    temp_r31->x13 = 0U;
                }
            } while (!(temp_r31->e4c[temp_r31->x13].flags & 4) || (fn_801D8840(&temp_r31->e4c[temp_r31->x13]) == 0));
            temp_r31->e4c[temp_r31->x13].flags = (s16) (temp_r31->e4c[temp_r31->x13].flags | 2);
            fn_801D8D78(temp_r31->x51A, temp_r31->e4c[temp_r31->x13].x, temp_r31->e4c[temp_r31->x13].y, 1, 0);
            if ((s8) temp_r0_37 != temp_r31->x13) {
                fn_801475FC(lbl_8027E258 + 0x473, 0x64);
                return;
            }
        }
        break;
    case 0x32A:                                     /* switch 1 */
        if (temp_r31->x14 == 0) {
            fn_801E00EC(lbl_803682F0, arg0);
            temp_r31->state = 0x32D;
            return;
        }
        temp_r31->state = 0x325;
        return;
    case 0x32D:                                     /* switch 1 */
        if (fn_800EB774() == 0) {
            temp_r31->state = 0x32F;
            fn_801D8894(temp_r31->x60);
            return;
        }
        fn_801475FC(lbl_8027E258 + 0x290, 0x64);
        fn_801DC150(lbl_8027E258 + 0x488, 0, 0, 0, NULL, 1, arg0);
        temp_r31->state = 0x325;
        return;
    case 0x32F:                                     /* switch 1 */
        fn_801E21EC(lbl_803682F0, temp_r31->x13);
        temp_r31->state = 0x334;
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
        temp_r31->state = 0x325;
        return;
    case 0x352:                                     /* switch 1 */
        M2C_FIELD(temp_r31, s16 *, 0x7E) = 0x190;
        M2C_FIELD(temp_r31, s16 *, 0x1B6) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x202) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x24E) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x29A) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x2E6) = 0xC8;
        fn_801D8E08(temp_r31->x51A);
        fn_801D8E08(temp_r31->x52E);
        temp_r31->state = 0x357;
        fn_801DDDE8(0x14, arg0);
        /* fallthrough */
    case 0x357:                                     /* switch 1 */
        temp_r31->state = 0x2BC;
        return;
    case 0x384:                                     /* switch 1 */
        var_r4_2 = temp_r31;
        var_r5_2 = 0;
        while (var_r5_2 < temp_r31->x15) {
            M2C_FIELD(var_r4_2, s16 *, 0x7E) = 0xC8;
            var_r4_2 += 0x34;
            var_r5_2 += 1;
        }
        fn_801D8E08(temp_r31->x51A);
        fn_801D8E08(temp_r31->x52E);
        fn_8008A290(3, 0xFA);
        temp_r31->state = 0x389;
        /* fallthrough */
    case 0x389:                                     /* switch 1 */
        fn_80006220(0x1B);
        fn_8000C188(arg0);
        fn_801E2594(lbl_803682F0);
        return;
    case 0x3A2:                                     /* switch 1 */
        var_r4_3 = temp_r31;
        var_r5_3 = 0;
        while (var_r5_3 < temp_r31->x15) {
            M2C_FIELD(var_r4_3, s16 *, 0x7E) = 0xC8;
            var_r4_3 += 0x34;
            var_r5_3 += 1;
        }
        fn_801D8E08(temp_r31->x51A);
        fn_801D8E08(temp_r31->x52E);
        temp_r31->state = 0x3A7;
        fn_801DDDE8(0x1E, arg0);
        /* fallthrough */
    case 0x3A7:                                     /* switch 1 */
        temp_r31->state = 0;
        return;
    case 0x3B6:                                     /* switch 1 */
        M2C_FIELD(temp_r31, s16 *, 0x7E) = 0x190;
        M2C_FIELD(temp_r31, s16 *, 0x1B6) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x202) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x24E) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x29A) = 0xC8;
        M2C_FIELD(temp_r31, s16 *, 0x2E6) = 0xC8;
        fn_801D8E08(temp_r31->x51A);
        fn_801D8E08(temp_r31->x52E);
        temp_r31->state = 0x3BB;
        fn_801DDDE8(0x14, arg0);
        /* fallthrough */
    case 0x3BB:                                     /* switch 1 */
        temp_r31->state = 0;
        return;
    case 0x3DE:                                     /* switch 1 */
        var_r4_4 = temp_r31;
        var_r5_4 = 0;
        while (var_r5_4 < temp_r31->x15) {
            M2C_FIELD(var_r4_4, s16 *, 0x7E) = 0xC8;
            var_r4_4 += 0x34;
            var_r5_4 += 1;
        }
        fn_801D8E08(temp_r31->x51A);
        fn_801D8E08(temp_r31->x52E);
        temp_r31->state = 0x3E3;
        fn_801DDDE8(0xF, arg0);
        return;
    case 0x3E3:                                     /* switch 1 */
        temp_r0_38 = temp_r31->e34[temp_r31->x11].x8;
        switch (temp_r0_38) {                   /* switch 11 */
        case 0:                                 /* switch 11 */
            temp_r31->state = 0x64;
            return;
        case 1:                                 /* switch 11 */
            temp_r31->state = 0xC8;
            return;
        case 2:                                 /* switch 11 */
            temp_r31->state = 0x12C;
            return;
        case 3:                                 /* switch 11 */
            temp_r31->state = 0x190;
            return;
        case 4:                                 /* switch 11 */
            temp_r31->state = 0x1F4;
            return;
        case 6:                                 /* switch 11 */
            temp_r31->state = 0x2BC;
            return;
        }
        break;
    case 0x3E8:                                     /* switch 1 */
        temp_r31->state = 0x3ED;
        fn_801DDBA8(temp_r31->x330, fn_8000E0E4(lbl_8027E258 + 0x561), 1, 0, 3);
        temp_r31->x14 = 0U;
        fn_801DE3BC(temp_r31->x330, temp_r31->x14);
        fn_801D8E18(temp_r31->x52E, M2C_FIELD(temp_r31, s16 *, 0x33E), M2C_FIELD(temp_r31, s16 *, 0x340), 0, 1);
        return;
    case 0x3ED:                                     /* switch 1 */
        var_r26_6 = 0;
        temp_r27_3 = temp_r31->x14;
        if (temp_r28 & 0x100) {
            fn_801475FC(lbl_8027E258 + 0x2D4, 0x64);
            temp_r0_39 = temp_r31->x14;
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
            temp_r31->state = 0x3F2;
            fn_801DDBA8(temp_r31->x330, fn_8000E0E4(lbl_8027E258 + 0x307), 1, 0, 1);
            temp_r31->x14 = 0U;
            fn_801DE3BC(temp_r31->x330, temp_r31->x14);
            fn_801D8E18(temp_r31->x52E, M2C_FIELD(temp_r31, s16 *, 0x33E), M2C_FIELD(temp_r31, s16 *, 0x340), 0, 1);
            return;
        }
        if (temp_r28 & 0x200) {
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            fn_8008A290(3, 0xFA);
            if ((u8) temp_r31->x10 != 1) {
                fn_80006220(0x1B);
            }
            fn_8000C188(arg0);
            fn_801E2594(lbl_803682F0);
        }
        if (temp_r29 & 0x01000001) {
            temp_r31->x14 = (u8) (temp_r31->x14 - 1);
            if (temp_r31->x14 < 0) {
                temp_r31->x14 = 0U;
            }
            if (temp_r27_3 != temp_r31->x14) {
                var_r26_6 = 1;
            }
        }
        if (temp_r29 & 0x02000002) {
            temp_r31->x14 = (u8) (temp_r31->x14 + 1);
            if (temp_r31->x14 > 3) {
                temp_r31->x14 = 3U;
            }
            if (temp_r27_3 != temp_r31->x14) {
                var_r26_6 = 1;
            }
        }
        if (var_r26_6 == 1) {
            s16 x;
            s16 y;

            fn_801475FC(lbl_8027E258 + 0x328, 0x64);
            temp_r0_40 = temp_r31->x14;
            switch ((s8) temp_r0_40) {              /* switch 13; irregular */
            case 0:                                 /* switch 13 */
                x = M2C_FIELD(temp_r31, s16 *, 0x33E);
                y = M2C_FIELD(temp_r31, s16 *, 0x340);
                break;
            case 1:                                 /* switch 13 */
                x = M2C_FIELD(temp_r31, s16 *, 0x342);
                y = M2C_FIELD(temp_r31, s16 *, 0x344);
                break;
            case 2:                                 /* switch 13 */
                x = M2C_FIELD(temp_r31, s16 *, 0x346);
                y = M2C_FIELD(temp_r31, s16 *, 0x348);
                break;
            case 3:                                 /* switch 13 */
                x = M2C_FIELD(temp_r31, s16 *, 0x34A);
                y = M2C_FIELD(temp_r31, s16 *, 0x34C);
                break;
            }
            fn_801D8D78(temp_r31->x52E, x, y, 0, 1);
            fn_801DE3BC(temp_r31->x330, temp_r31->x14);
            return;
        }
        break;
    case 0x3F2:                                     /* switch 1 */
        var_r26_7 = 0;
        temp_r27_4 = temp_r31->x14;
        if (temp_r28 & 0x100) {
            if ((s8) M2C_FIELD(temp_r31, u8 *, 0x518) == 0) {
                fn_801475FC(lbl_8027E258 + 0x318, 0x64);
                temp_r31->state = 0x3F7;
                fn_801DE3C4(temp_r31->x330);
                fn_801D8E08(temp_r31->x52E);
                fn_801DDDE8(5, arg0);
                return;
            }
            fn_801475FC(lbl_8027E258 + 0x577, 0x64);
            return;
        }
        if (temp_r28 & 0x200) {
            fn_801475FC(lbl_8027E258 + 0x2E4, 0x64);
            temp_r31->state = 0x3E8;
        }
        if (temp_r29 & 0x01000001) {
            temp_r31->x14 = (u8) (temp_r31->x14 - 1);
            if (temp_r31->x14 < 0) {
                temp_r31->x14 = 0U;
            }
            if (temp_r27_4 != temp_r31->x14) {
                var_r26_7 = 1;
            }
        }
        if (temp_r29 & 0x02000002) {
            temp_r31->x14 = (u8) (temp_r31->x14 + 1);
            if (temp_r31->x14 > 2) {
                temp_r31->x14 = 2U;
            }
            if (temp_r27_4 != temp_r31->x14) {
                var_r26_7 = 1;
            }
        }
        if (var_r26_7 == 1) {
            s16 x;
            s16 y;

            fn_801475FC(lbl_8027E258 + 0x328, 0x64);
            temp_r0_41 = temp_r31->x14;
            switch ((s8) temp_r0_41) {              /* switch 14; irregular */
            case 0:                                 /* switch 14 */
                x = M2C_FIELD(temp_r31, s16 *, 0x33E);
                y = M2C_FIELD(temp_r31, s16 *, 0x340);
                break;
            case 1:                                 /* switch 14 */
                x = M2C_FIELD(temp_r31, s16 *, 0x342);
                y = M2C_FIELD(temp_r31, s16 *, 0x344);
                break;
            case 2:                                 /* switch 14 */
                x = M2C_FIELD(temp_r31, s16 *, 0x346);
                y = M2C_FIELD(temp_r31, s16 *, 0x348);
                break;
            }
            fn_801D8D78(temp_r31->x52E, x, y, 0, 1);
            fn_801DE3BC(temp_r31->x330, temp_r31->x14);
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
#pragma use_lmw_stmw reset
