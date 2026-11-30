/* wip draft (m2c): fn_801DCD3C. Not built; compiles with cflags_game but does not match (853/867). */
#include "m2c_prelude.h"

f32 fn_800067BC();
M2C_UNK fn_800076AC();
void fn_800077D8(f32, f32, f32, f32);
M2C_UNK fn_80007818(f32, f32, f32, f32);
M2C_UNK fn_80007838(f32, f32, f32, f32);
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
M2C_UNK fn_80009C0C(f32);
void fn_80009D74(f32, f32, f32, f32);
M2C_UNK fn_80009F90();
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
u8 * fn_8000E0E4(u8 *);
void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
s32 fn_80010B78();
s8 ** fn_8006EDD8();
M2C_UNK fn_8007CFD8(s32 *arg0, f32 x, f32 y, f32 w, f32 h);
M2C_UNK fn_8015A2D8();
M2C_UNK memcpy();
extern u8 lbl_8027E258[0x50];
extern s32 lbl_803674F4;
extern s32 lbl_8036B620;
extern s32 lbl_8036B624;

#pragma use_lmw_stmw on
void fn_801DCD3C(s8 *arg0) {
    u8 sp14[0x41 * 10]; /* line buffers, 0x41 bytes each */
    s32 sp10;
    s32 spC;
    s32 sp8;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f3;
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r0_4;
    s16 temp_r0_5;
    s16 temp_r0_6;
    s16 temp_r0_7;
    s16 temp_r23;
    s16 temp_r29;
    s16 temp_r30;
    s16 temp_r3;
    s16 temp_r3_2;
    s16 temp_r4;
    s16 temp_r4_2;
    s16 temp_r4_4;
    s16 temp_r4_5;
    s16 temp_r5;
    s32 *var_r3;
    s32 temp_r31;
    s32 temp_r3_3;
    s32 temp_r4_3;
    s32 var_r22;
    s32 var_r23;
    s32 var_r23_2;
    s32 var_r24;
    s32 var_r25_2;
    s32 var_r25_3;
    u16 temp_r25;
    u16 temp_r26;
    u8 *var_r24_3;
    u8 *var_r26_8;
    u8 temp_r0_8;
    u8 temp_r0_9;
    u8 temp_r3_4;
    u8 var_r26;
    u8 var_r26_2;
    u8 var_r26_3;
    u8 var_r26_4;
    u8 var_r26_5;
    u8 var_r26_6;
    u8 var_r26_7;
    s8 *temp_r5_2;
    s8 *var_r24_2;
    s8 *line_start;
    s8 *var_r25;
    s8 *var_r28;

    var_r28 = NULL;
    fn_8000A258();
    fn_80009D74((0.0f), (0.0f), (120.0f), (1.0f));
    fn_8000A248();
    if (M2C_FIELD(arg0, s16 *, 0) & 1) {
        temp_r4 = M2C_FIELD(arg0, s16 *, 0x1E);
        temp_f30 = fn_800067BC(0, temp_r4, (0.0f), (1.0f), (f32) temp_r4, (5.0f));
        fn_8000A258();
        fn_80009D74((304.0f), (244.0f), (120.0f), temp_f30);
        fn_8000A248();
        temp_r30 = (s16) ((0.5f) * (f32) -M2C_FIELD(arg0, s16 *, 0xA));
        temp_r29 = (s16) ((0.5f) * (f32) -M2C_FIELD(arg0, s16 *, 0xC));
        fn_8000A258((0.5f));
        fn_80009C0C((-10.0f));
        fn_8000A248();
        if ((s16) M2C_FIELD(arg0, s16 *, 4) == 0) {
            if (M2C_FIELD(arg0, s16 *, 0) & 4) {
                var_r3 = &spC;
                spC = lbl_8036B620;
            } else {
                var_r3 = &sp8;
                sp8 = lbl_8036B624;
            }
            sp10 = *var_r3;
            fn_8007CFD8(&sp10, (f32) temp_r30, (f32) temp_r29, (f32) M2C_FIELD(arg0, s16 *, 0xA), (f32) M2C_FIELD(arg0, s16 *, 0xC));
        } else {
            fn_8015A2D8(temp_r30, temp_r29, M2C_FIELD(arg0, s16 *, 0xA), M2C_FIELD(arg0, s16 *, 0xC), 0xFF, 0x10);
            temp_r0 = M2C_FIELD(arg0, s16 *, 4);
            if ((temp_r0 == 1) || (temp_r0 == 2)) {
                fn_8000A258();
                fn_80009C0C((-1.0f));
                fn_8000A248();
                temp_r3 = temp_r30 + 0x18;
                temp_r4_2 = M2C_FIELD(arg0, s16 *, 0xC);
                temp_r0_2 = temp_r29 + 0x4C;
                temp_r5 = M2C_FIELD(arg0, s16 *, 0xA) - 0x30;
                temp_r3_2 = temp_r4_2 - 0x60;
                fn_8000A258();
                fn_8000A174(0, 0x12);
                fn_8000A248();
                fn_80007898(4);
                fn_800077D8((f32) temp_r3, (f32) temp_r0_2, (f32) temp_r5, (0.0f));
                fn_800076AC(0xFF, 0xFF, 0xFF, 0x4D);
                fn_80007884();
                fn_80007898(4);
                fn_800077D8((f32) temp_r3, (f32) (temp_r0_2 + temp_r3_2), (f32) temp_r5, (0.0f));
                fn_800076AC(0xFF, 0xFF, 0xFF, 0x4D);
                fn_80007884();
                fn_80007898(4);
                fn_800077D8((f32) temp_r3, (f32) temp_r0_2, (0.0f), (f32) temp_r3_2);
                fn_800076AC(0xFF, 0xFF, 0xFF, 0x4D);
                fn_80007884();
                fn_80007898(4);
                fn_800077D8((f32) (temp_r3 + temp_r5), (f32) temp_r0_2, (0.0f), (f32) temp_r3_2);
                fn_800076AC(0xFF, 0xFF, 0xFF, 0x4D);
                fn_80007884();
                fn_8000A258();
                fn_80009C0C((-1.0f));
                fn_8000A248();
                fn_80007898(1);
                fn_800077D8((f32) (temp_r3 + 1), (f32) (temp_r0_2 + 1), (f32) (temp_r5 - 2), (f32) (temp_r3_2 - 2));
                fn_800076AC(0, 0, 0, 0x4D);
                fn_80007884();
                fn_8000A258();
                fn_80009C0C((2.0f));
                fn_8000A248();
            }
        }
        fn_8000A258();
        fn_80009C0C((-3.0f));
        fn_8000A248();
        temp_r0_3 = M2C_FIELD(arg0, s16 *, 0);
        temp_r4_3 = ((u32) temp_r0_3 >> 2U) & 1;
        temp_r23 = 0x28 & ((s32) ~((temp_r4_3 - 1) | (1 - temp_r4_3)) >> 0x1F);
        if ((u32) ((temp_r0_3 & 4) != 0) == 1) {
            temp_r31 = lbl_803674F4;
            temp_r4_4 = M2C_FIELD(arg0, s16 *, 0xA);
            temp_r0_4 = temp_r29 + 0x10;
            temp_r5_2 = *fn_8006EDD8(temp_r31, 0x4D);
            temp_r25 = M2C_FIELD(temp_r5_2, u16 *, 2);
            temp_r3_3 = (s32) (((u32) temp_r4_4 >> 0x1FU) + temp_r4_4) >> 1;
            temp_r26 = M2C_FIELD(temp_r5_2, u16 *, 0);
            temp_r0_5 = temp_r30 + (temp_r3_3 - 0x18);
            fn_8000A258();
            fn_80009F90(temp_r31, 0x4D, 0x11);
            fn_8000A248();
            fn_80007898(1);
            fn_80007838((f32) temp_r0_5, (f32) temp_r0_4, (0.0f), (0.0f));
            fn_80007818((f32) (temp_r0_5 + temp_r25), (f32) (temp_r0_4 + temp_r26), (f32) temp_r25, (f32) temp_r26);
            fn_80007884();
        }
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        temp_f31 = (0.5f);
        var_r25 = arg0;
        var_r24 = temp_r29 + 0xE;
        var_r23 = 0;
        while (var_r23 < (s8) M2C_FIELD(arg0, u8 *, 0x1E7)) {
            temp_r4_5 = M2C_FIELD(arg0, s16 *, 0xA);
            temp_f3 = (f32) fn_80010B78(var_r25 + 0x20, -1, (1.0f));
            fn_8001003C((s16) -((temp_f31 * temp_f3) - (f32) (temp_r30 + ((s32) (((u32) temp_r4_5 >> 0x1FU) + temp_r4_5) >> 1))), (s16) (temp_r23 + var_r24), 1U, 1, 0, (1.0f), (0.0f), var_r25 + 0x20, temp_f3);
            var_r25 += 0x41;
            var_r24 += 0x14;
            var_r23 += 1;
        }
        if (M2C_FIELD(arg0, s16 *, 0) & 2) {
            temp_r0_6 = M2C_FIELD(arg0, s16 *, 4);
            switch (temp_r0_6) {                    /* switch 1; irregular */
            case 0:                                 /* switch 1 */
                fn_8001003C((s16) ((temp_r30 + M2C_FIELD(arg0, s16 *, 0xE)) - M2C_FIELD(arg0, s16 *, 6)), (s16) ((temp_r29 + (M2C_FIELD(arg0, s16 *, 0x10) + temp_r23)) - M2C_FIELD(arg0, s16 *, 8)), 1U, 1, 0, (1.0f), (0.0f), fn_8000E0E4(lbl_8027E258 + 0x5C7));
                fn_8001003C((s16) ((temp_r30 + M2C_FIELD(arg0, s16 *, 0x12)) - M2C_FIELD(arg0, s16 *, 6)), (s16) ((temp_r29 + (M2C_FIELD(arg0, s16 *, 0x14) + temp_r23)) - M2C_FIELD(arg0, s16 *, 8)), 1U, 1, 0, (1.0f), (0.0f), fn_8000E0E4(lbl_8027E258 + 0x5CE));
                break;
            case 1:                                 /* switch 1 */
                var_r26 = 1;
                if ((s8) M2C_FIELD(arg0, u8 *, 0x1E8) == 0) {
                    var_r26 = 7;
                }
                fn_8001003C((s16) ((temp_r30 + M2C_FIELD(arg0, s16 *, 0xE)) - M2C_FIELD(arg0, s16 *, 6)), (s16) ((temp_r29 + (M2C_FIELD(arg0, s16 *, 0x10) + temp_r23)) - M2C_FIELD(arg0, s16 *, 8)), var_r26, 1, 0, (1.0f), (0.0f), fn_8000E0E4(lbl_8027E258 + 0x5D4));
                fn_8001003C((s16) ((temp_r30 + M2C_FIELD(arg0, s16 *, 0x12)) - M2C_FIELD(arg0, s16 *, 6)), (s16) ((temp_r29 + (M2C_FIELD(arg0, s16 *, 0x14) + temp_r23)) - M2C_FIELD(arg0, s16 *, 8)), 1U, 1, 0, (1.0f), (0.0f), fn_8000E0E4(lbl_8027E258 + 0x5DE));
                fn_8001003C((s16) ((temp_r30 + M2C_FIELD(arg0, s16 *, 0x16)) - M2C_FIELD(arg0, s16 *, 6)), (s16) ((temp_r29 + (M2C_FIELD(arg0, s16 *, 0x18) + temp_r23)) - M2C_FIELD(arg0, s16 *, 8)), 1U, 1, 0, (1.0f), (0.0f), fn_8000E0E4(lbl_8027E258 + 0x5E6));
                break;
            case 2:                                 /* switch 1 */
                var_r26_2 = 1;
                if ((s8) M2C_FIELD(arg0, u8 *, 0x1E8) == 0) {
                    var_r26_2 = 7;
                }
                fn_8001003C((s16) ((temp_r30 + M2C_FIELD(arg0, s16 *, 0xE)) - M2C_FIELD(arg0, s16 *, 6)), (s16) ((temp_r29 + (M2C_FIELD(arg0, s16 *, 0x10) + temp_r23)) - M2C_FIELD(arg0, s16 *, 8)), var_r26_2, 1, 0, (1.0f), (0.0f), fn_8000E0E4(lbl_8027E258 + 0x5F0));
                var_r26_3 = 1;
                if ((s32) M2C_FIELD(arg0, u8 *, 0x1E8) == 1) {
                    var_r26_3 = 7;
                }
                fn_8001003C((s16) ((temp_r30 + M2C_FIELD(arg0, s16 *, 0x12)) - M2C_FIELD(arg0, s16 *, 6)), (s16) ((temp_r29 + (M2C_FIELD(arg0, s16 *, 0x14) + temp_r23)) - M2C_FIELD(arg0, s16 *, 8)), var_r26_3, 1, 0, (1.0f), (0.0f), fn_8000E0E4(lbl_8027E258 + 0x5F7));
                break;
            case 3:                                 /* switch 1 */
                var_r26_4 = 1;
                if ((s8) M2C_FIELD(arg0, u8 *, 0x1E8) == 0) {
                    var_r26_4 = 7;
                }
                fn_8001003C((s16) ((temp_r30 + M2C_FIELD(arg0, s16 *, 0xE)) - M2C_FIELD(arg0, s16 *, 6)), (s16) ((temp_r29 + (M2C_FIELD(arg0, s16 *, 0x10) + temp_r23)) - M2C_FIELD(arg0, s16 *, 8)), var_r26_4, 1, 0, (1.0f), (0.0f), fn_8000E0E4(lbl_8027E258 + 0x600));
                var_r26_5 = 1;
                if ((s32) M2C_FIELD(arg0, u8 *, 0x1E8) == 1) {
                    var_r26_5 = 7;
                }
                fn_8001003C((s16) ((temp_r30 + M2C_FIELD(arg0, s16 *, 0x12)) - M2C_FIELD(arg0, s16 *, 6)), (s16) ((temp_r29 + (M2C_FIELD(arg0, s16 *, 0x14) + temp_r23)) - M2C_FIELD(arg0, s16 *, 8)), var_r26_5, 1, 0, (1.0f), (0.0f), fn_8000E0E4(lbl_8027E258 + 0x609));
                var_r26_6 = 1;
                if ((s32) M2C_FIELD(arg0, u8 *, 0x1E8) == 2) {
                    var_r26_6 = 7;
                }
                fn_8001003C((s16) ((temp_r30 + M2C_FIELD(arg0, s16 *, 0x16)) - M2C_FIELD(arg0, s16 *, 6)), (s16) ((temp_r29 + (M2C_FIELD(arg0, s16 *, 0x18) + temp_r23)) - M2C_FIELD(arg0, s16 *, 8)), var_r26_6, 1, 0, (1.0f), (0.0f), fn_8000E0E4(lbl_8027E258 + 0x612));
                var_r26_7 = 1;
                if ((s32) M2C_FIELD(arg0, u8 *, 0x1E8) == 3) {
                    var_r26_7 = 7;
                }
                fn_8001003C((s16) ((temp_r30 + M2C_FIELD(arg0, s16 *, 0x1A)) - M2C_FIELD(arg0, s16 *, 6)), (s16) ((temp_r29 + (M2C_FIELD(arg0, s16 *, 0x1C) + temp_r23)) - M2C_FIELD(arg0, s16 *, 8)), var_r26_7, 1, 0, (1.0f), (0.0f), fn_8000E0E4(lbl_8027E258 + 0x61C));
                break;
            }
        }
        temp_r0_7 = M2C_FIELD(arg0, s16 *, 4);
        switch (temp_r0_7) {                        /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            temp_r0_8 = M2C_FIELD(arg0, u8 *, 0x1E8);
            switch ((s8) temp_r0_8) {               /* switch 3; irregular */
            case 0:                                 /* switch 3 */
                var_r28 = lbl_8027E258 + 0x626;
                break;
            case 1:                                 /* switch 3 */
                var_r28 = lbl_8027E258 + 0x633;
                break;
            case 2:                                 /* switch 3 */
                var_r28 = lbl_8027E258 + 0x63E;
                break;
            }
            break;
        case 2:                                     /* switch 2 */
            temp_r0_9 = M2C_FIELD(arg0, u8 *, 0x1E8);
            switch ((s8) temp_r0_9) {               /* switch 4; irregular */
            case 0:                                 /* switch 4 */
                var_r28 = lbl_8027E258 + 0x64B;
                break;
            case 1:                                 /* switch 4 */
                var_r28 = lbl_8027E258 + 0x655;
                break;
            }
            break;
        }
        if (var_r28 != NULL) {
            var_r25_2 = 0;
            var_r26_8 = fn_8000E0E4(var_r28);
            var_r23_2 = 0;
            var_r24_2 = sp14 + (0 * 0x41);
            line_start = var_r26_8;
loop_61:
            temp_r3_4 = *var_r26_8;
            if (((s8) temp_r3_4 != 0) && ((s8) temp_r3_4 != 0xA)) {
                var_r26_8 += 1;
                var_r25_2 += 1;
                goto loop_61;
            }
            if (var_r25_2 > 0) {
                memcpy(var_r24_2, line_start, var_r25_2);
            }
            var_r22 = 0;
            var_r23_2 += 1;
            *(var_r24_2 + var_r25_2) = 0;
            var_r24_2 += 0x41;
            if ((s8) *var_r26_8 != 0) {
                var_r26_8 += 1;
                var_r25_2 = 0;
                line_start = var_r26_8;
                goto loop_61;
            }
            var_r24_3 = sp14;
            var_r25_3 = temp_r29 + 0x52;
            while (var_r22 < var_r23_2) {
                fn_8001003C((s16) (temp_r30 + 0x28), (s16) (temp_r23 + var_r25_3), 7U, 1, 0, (1.0f), (0.0f), var_r24_3);
                var_r24_3 += 0x41;
                var_r25_3 += 0x18;
                var_r22 += 1;
            }
        }
        fn_8000A258();
        fn_80009C0C((13.0f));
        fn_8000A248();
        fn_8000A258();
        fn_80009D74((0.0f), (0.0f), (120.0f), (1.0f));
        fn_8000A248();
    }
}
