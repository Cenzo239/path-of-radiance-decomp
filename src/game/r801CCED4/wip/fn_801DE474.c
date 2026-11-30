/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_801DE474. Not built; compiles with cflags_game but does not match (967/1007). */
#include "m2c_prelude.h"

M2C_UNK fn_80006B18();
M2C_UNK fn_80007668();
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
M2C_UNK fn_80009B98();
M2C_UNK fn_80009BC0();
void fn_80009C0C(f32);
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
s8 * fn_8000E0E4();
void fn_8001019C(s32, s32, s32, void *fmt, ...);
s32 fn_800102BC(s32, f32);
s32 fn_8001059C();
s16 fn_80010B78();
M2C_UNK fn_800152F8();
s8 * fn_800A8A88();
M2C_UNK fn_8013F748();
s8 * fn_8014C604();
s32 * fn_8018D900();
extern u8 fn_8013F920[0xf0];
extern u8 lbl_8027E8D0[0xb0];
extern u8 lbl_802B14E4[0x18d80];
extern u8 lbl_802CA264[0x64];
extern u8 lbl_80330708[0x578];
extern f32 lbl_80367098;

static s32 nanf;
#pragma use_lmw_stmw on
void fn_801DE474(s8 *arg0, s32 arg1) {
    M2C_UNK sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    M2C_UNK *sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r0_4;
    s16 temp_r0_5;
    s16 temp_r0_6;
    s16 temp_r0_7;
    s16 temp_r15;
    s16 temp_r15_2;
    s16 temp_r15_3;
    s16 temp_r16;
    s16 temp_r16_2;
    s16 temp_r16_3;
    s16 temp_r16_4;
    s16 temp_r16_5;
    s16 temp_r16_6;
    s16 temp_r24;
    s16 temp_r27;
    s16 temp_r28;
    s16 temp_r29;
    s16 temp_r30;
    s16 temp_r3;
    s16 temp_r3_2;
    s16 temp_r4_3;
    s16 temp_r6;
    s16 temp_r6_2;
    s16 temp_r7;
    s16 temp_r8;
    s16 var_r16;
    s16 var_r19_2;
    s16 var_r20;
    s16 var_r20_2;
    s16 var_r21;
    s16 var_r21_2;
    s16 var_r23;
    s16 var_r23_2;
    s16 var_r30;
    s16 var_r30_2;
    s16 var_r4;
    s32 temp_r5;
    s8 var_r4_16;
    s8 var_r4_17;
    u8 var_r15;
    u8 var_r15_2;
    u8 var_r19;
    u8 var_r4_10;
    u8 var_r4_11;
    u8 var_r4_12;
    u8 var_r4_13;
    u8 var_r4_14;
    u8 var_r4_15;
    u8 var_r4_2;
    u8 var_r4_3;
    u8 var_r4_4;
    u8 var_r4_5;
    u8 var_r4_6;
    u8 var_r4_7;
    u8 var_r4_8;
    u8 var_r4_9;
    u8 var_r5;
    u8 var_r5_2;
    u8 var_r5_3;
    u8 var_r5_4;
    s8 *temp_r18;
    s8 *temp_r26;
    s8 *temp_r4;
    s8 *temp_r4_2;
    s8 *var_r16_2;
    s8 *var_r17;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(void *), 0x30)(arg0);
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s32), 0x14)(arg0, arg1);
    temp_r4 = arg0 + 0x48;
    temp_r7 = M2C_FIELD(arg0, s16 *, 0x12);
    temp_r8 = M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14);
    M2C_FIELD(arg0, s16 *, 0x48) = 0;
    temp_r6 = M2C_FIELD(arg0, s16 *, 0x16) - temp_r7;
    M2C_FIELD(arg0, s16 *, 0x4A) = 0;
    M2C_FIELD(arg0, s16 *, 0x4C) = temp_r6;
    M2C_FIELD(arg0, s16 *, 0x4E) = temp_r8;
    fn_8013F748(arg0, temp_r4, temp_r4, temp_r6, temp_r7, temp_r8);
    temp_r4_2 = arg0 + 0x4C;
    fn_8013F748(arg0, temp_r4_2, temp_r4_2);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 3));
    fn_80009BC0(fn_8013F920, arg0 + 0x48);
    fn_8000A248();
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x44);
    temp_r26 = lbl_8027E8D0 + 0x1D;
    var_r4 = 0;
    if (temp_f1 < (0.0f)) {
        temp_f1_2 = temp_f1 + (7.0f);
        M2C_FIELD(arg0, f32 *, 0x44) = temp_f1_2;
        if (temp_f1_2 >= -lbl_80367098) {
            M2C_FIELD(arg0, f32 *, 0x44) = (f32) (0.0f);
            M2C_FIELD(arg0, s16 *, 0x40) = (s16) (M2C_FIELD(arg0, s16 *, 0x40) - 0x1C);
        } else {
            var_r4 = -((s32) M2C_FIELD(arg0, f32 *, 0x44) + 0x1C);
        }
    } else if (temp_f1 > (0.0f)) {
        temp_f1_3 = temp_f1 - (7.0f);
        M2C_FIELD(arg0, f32 *, 0x44) = temp_f1_3;
        if (temp_f1_3 <= lbl_80367098) {
            M2C_FIELD(arg0, f32 *, 0x44) = (f32) (0.0f);
            M2C_FIELD(arg0, s16 *, 0x40) = (s16) (M2C_FIELD(arg0, s16 *, 0x40) + 0x1C);
        } else {
            var_r4 = 0x1C - (s32) M2C_FIELD(arg0, f32 *, 0x44);
        }
    }
    temp_r24 = M2C_FIELD(arg0, s16 *, 0x3C);
    temp_r4_3 = M2C_FIELD(arg0, s16 *, 0x40) + var_r4;
    temp_r30 = temp_r4_3 + M2C_FIELD(arg0, s16 *, 0x3E);
    temp_r27 = fn_800102BC(-1, (1.0f));
    temp_r28 = (s16) ((s32) (0x1C - temp_r27) >> 1);
    temp_r6_2 = (s16) (M2C_FIELD(arg0, s16 *, 0x16) - M2C_FIELD(arg0, s16 *, 0x12)) - M2C_FIELD(arg0, s16 *, 0x3C);
    temp_r5 = temp_r6_2 - fn_8001059C(lbl_8027E8D0 + 0x20, -1, (1.0f));
    temp_r0 = temp_r5 - 0x18;
    temp_r29 = fn_80010B78(temp_r26, nanf, temp_r5, temp_r6_2, (1.0f));
    var_r4_2 = 0;
    if (((s16) (temp_r30 + 0x1C) > 0) && (temp_r30 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
        var_r4_2 = 1;
    }
    if (var_r4_2 != 0) {
        temp_r16 = temp_r30 + temp_r28;
        fn_8001019C(temp_r24, temp_r16, 0xF, fn_8000E0E4(lbl_8027E8D0 + 0x24));
        fn_8001019C(temp_r0, temp_r16, 0xF, lbl_8027E8D0 + 0x20);
        fn_80007898(6);
        sp20 = *fn_8018D900(0x1D);
        fn_80007668(&sp20);
        fn_80006B18(temp_r0, temp_r16, 0, 0, M2C_FIELD(lbl_80330708, s32 *, 0x68));
        fn_80007884();
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s16), 0x2C)(arg0, (s16) (temp_r27 + temp_r16));
        fn_8000A258();
        fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 3));
        fn_8000A248();
    }
    temp_r0_2 = temp_r30 + 0x1C;
    var_r4_3 = 0;
    if (((s16) (temp_r0_2 + 0x1C) > 0) && (temp_r0_2 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
        var_r4_3 = 1;
    }
    if (var_r4_3 != 0) {
        temp_r16_2 = temp_r0_2 + temp_r28;
        fn_8001019C(temp_r24, temp_r16_2, 0xF, fn_8000E0E4(lbl_8027E8D0 + 0x35));
        fn_8001019C(temp_r0, temp_r16_2, 0xF, lbl_8027E8D0 + 0x20);
        fn_80007898(6);
        sp1C = *fn_8018D900(0x1E);
        fn_80007668(&sp1C);
        fn_80006B18(temp_r0, temp_r16_2, 0, 0, M2C_FIELD(lbl_80330708, s32 *, 0x6C));
        fn_80007884();
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s16), 0x2C)(arg0, (s16) (temp_r27 + temp_r16_2));
        fn_8000A258();
        fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 3));
        fn_8000A248();
    }
    temp_r0_3 = temp_r30 + 0x38;
    var_r4_4 = 0;
    if (((s16) (temp_r0_3 + 0x1C) > 0) && (temp_r0_3 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
        var_r4_4 = 1;
    }
    if (var_r4_4 != 0) {
        temp_r16_3 = temp_r0_3 + temp_r28;
        fn_8001019C(temp_r24, temp_r16_3, 0xF, fn_8000E0E4(lbl_8027E8D0 + 0x44));
        fn_8001019C(temp_r0, temp_r16_3, 0xF, lbl_8027E8D0 + 0x20);
        fn_80007898(6);
        sp18 = *fn_8018D900(2);
        fn_80007668(&sp18);
        fn_80006B18(temp_r0, temp_r16_3, 0, 0, M2C_FIELD(lbl_80330708, s32 *, 0x18));
        fn_80007884();
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s16), 0x2C)(arg0, (s16) (temp_r27 + temp_r16_3));
        fn_8000A258();
        fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 3));
        fn_8000A248();
    }
    temp_r0_4 = temp_r30 + 0x54;
    var_r4_5 = 0;
    if (((s16) (temp_r0_4 + 0x1C) > 0) && (temp_r0_4 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
        var_r4_5 = 1;
    }
    if (var_r4_5 != 0) {
        temp_r16_4 = temp_r0_4 + temp_r28;
        fn_8001019C(temp_r24, temp_r16_4, 0xF, fn_8000E0E4(lbl_8027E8D0 + 0x54));
        fn_8001019C(temp_r0, temp_r16_4, 0xF, lbl_8027E8D0 + 0x62);
        fn_80007898(6);
        sp14 = *fn_8018D900(0x1D);
        fn_80007668(&sp14);
        fn_80006B18(temp_r0, temp_r16_4, 0, 0, (s32) M2C_FIELD(lbl_80330708, s16 *, 0x70));
        fn_80007884();
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s16), 0x2C)(arg0, (s16) (temp_r27 + temp_r16_4));
        fn_8000A258();
        fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 3));
        fn_8000A248();
    }
    temp_r0_5 = temp_r30 + 0x70;
    var_r4_6 = 0;
    if (((s16) (temp_r0_5 + 0x1C) > 0) && (temp_r0_5 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
        var_r4_6 = 1;
    }
    if (var_r4_6 != 0) {
        temp_r16_5 = temp_r0_5 + temp_r28;
        fn_8001019C(temp_r24, temp_r16_5, 0xF, fn_8000E0E4(lbl_8027E8D0 + 0x66));
        fn_8001019C(temp_r0, temp_r16_5, 0xF, lbl_8027E8D0 + 0x62);
        fn_80007898(6);
        sp10 = *fn_8018D900(0x1D);
        fn_80007668(&sp10);
        fn_80006B18(temp_r0, temp_r16_5, 0, 0, (s32) M2C_FIELD(lbl_80330708, s16 *, 0x72));
        fn_80007884();
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s16), 0x2C)(arg0, (s16) (temp_r27 + temp_r16_5));
        fn_8000A258();
        fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 3));
        fn_8000A248();
    }
    temp_r0_6 = temp_r30 + 0x8C;
    var_r4_7 = 0;
    if (((s16) (temp_r0_6 + 0x1C) > 0) && (temp_r0_6 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
        var_r4_7 = 1;
    }
    if (var_r4_7 != 0) {
        temp_r15 = temp_r0_6 + temp_r28;
        fn_8001019C(temp_r24, temp_r15, 0xF, fn_8000E0E4(lbl_8027E8D0 + 0x76));
        if (fn_8014C604(lbl_80330708) != NULL) {
            fn_8001019C((s16) (temp_r24 + 0x80), temp_r15, 2, fn_800A8A88(M2C_FIELD(fn_8014C604(lbl_80330708), u32 *, 0x188)));
        } else {
            fn_8001019C((s16) (temp_r24 + 0x80), temp_r15, 0xF, lbl_8027E8D0 + 0x84);
        }
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s16), 0x2C)(arg0, (s16) (temp_r27 + temp_r15));
        fn_8000A258();
        fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 3));
        fn_8000A248();
    }
    var_r30 = temp_r30 + 0xA8;
    var_r4_8 = 0;
    if (((s16) (var_r30 + 0x1C) > 0) && (var_r30 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
        var_r4_8 = 1;
    }
    if (var_r4_8 != 0) {
        temp_r15_2 = var_r30 + temp_r28;
        fn_8001019C(temp_r24, temp_r15_2, 0xF, fn_8000E0E4(lbl_8027E8D0 + 0x8D));
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s16), 0x2C)(arg0, (s16) (temp_r27 + temp_r15_2));
    }
    fn_8000A258();
    fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 3));
    fn_8000A248();
    var_r21 = 0x80;
    sp8 = &sp24;
    var_r20 = 0;
    var_r16 = 0;
    var_r15 = 0;
    fn_800152F8(1, 0, 0, 0, 0, 1, 1, 0);
    var_r23 = var_r30 + temp_r28;
    var_r19 = 1;
    do {
        if (var_r19 != 0) {
            var_r17 = lbl_802B14E4 + ((var_r19 - 1) * 0x280);
        } else {
            var_r17 = NULL;
        }
        if (((u32) M2C_FIELD(var_r17, u32 *, 0x188) != 0U) && (((u8 *)&sp24)[M2C_FIELD(M2C_FIELD(var_r17, s8 **, 0x190), u8 *, 8)] != 0) && (M2C_FIELD(var_r17, s32 *, 0x1A0) & 0x80000)) {
            var_r15 = 1;
            temp_r3 = fn_80010B78(fn_800A8A88(M2C_FIELD(var_r17, u32 *, 0x188)), (s8 *)-1, (1.0f));
            if ((s32) (var_r21 + (temp_r3 + temp_r29)) > temp_r6_2) {
                var_r5 = 0;
                if (((s16) (var_r30 + 0x1C) > 0) && (var_r30 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
                    var_r5 = 1;
                }
                if (var_r5 != 0) {
                    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s16), 0x2C)(arg0, (s16) (temp_r27 + var_r23));
                }
                fn_8000A258();
                fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 3));
                fn_8000A248();
                var_r21 = 0x80;
                var_r23 += 0x1C;
                var_r30 += 0x1C;
            }
            if (var_r20 != 0) {
                var_r4_9 = 0;
                if (((s16) (var_r16 + 0x1C) > 0) && (var_r16 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
                    var_r4_9 = 1;
                }
                if (var_r4_9 != 0) {
                    fn_8001019C(var_r20, (s16) (var_r16 + temp_r28), 2, fn_8000E0E4(temp_r26));
                }
            }
            var_r5_2 = 0;
            if (((s16) (var_r30 + 0x1C) > 0) && (var_r30 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
                var_r5_2 = 1;
            }
            if (var_r5_2 != 0) {
                fn_8001019C((s16) (temp_r24 + var_r21), var_r23, 2, fn_800A8A88(M2C_FIELD(var_r17, u32 *, 0x188)));
            }
            var_r16 = var_r30;
            var_r20 = temp_r24 + (var_r21 + temp_r3);
            var_r21 = temp_r3 + (temp_r29 + var_r21);
        }
        var_r19 += 1;
    } while ((s32) var_r19 <= 0x9F);
    if (var_r15 == 0) {
        var_r4_10 = 0;
        if (((s16) (var_r30 + 0x1C) > 0) && (var_r30 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
            var_r4_10 = 1;
        }
        if (var_r4_10 != 0) {
            fn_8001019C((s16) (temp_r24 + 0x80), (s16) (var_r30 + temp_r28), 0xF, lbl_8027E8D0 + 0x84);
        }
    }
    var_r4_11 = 0;
    if (((s16) (var_r30 + 0x1C) > 0) && (var_r30 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
        var_r4_11 = 1;
    }
    if (var_r4_11 != 0) {
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s16), 0x2C)(arg0, (s16) (var_r30 + (temp_r28 + temp_r27)));
    }
    var_r30_2 = var_r30 + 0x1C;
    fn_8000A258();
    fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 3));
    fn_8000A248();
    var_r4_12 = 0;
    if (((s16) (var_r30_2 + 0x1C) > 0) && (var_r30_2 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
        var_r4_12 = 1;
    }
    if (var_r4_12 != 0) {
        temp_r16_6 = var_r30_2 + temp_r28;
        fn_8001019C(temp_r24, temp_r16_6, 0xF, fn_8000E0E4(lbl_8027E8D0 + 0x9C));
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s16), 0x2C)(arg0, (s16) (temp_r27 + temp_r16_6));
    }
    fn_8000A258();
    fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 3));
    fn_8000A248();
    var_r19_2 = var_r30_2 + temp_r28;
    var_r21_2 = 0x80;
    var_r16_2 = M2C_FIELD(lbl_802CA264, s8 **, 0x48);
    var_r23_2 = 0;
    var_r20_2 = 0;
    var_r15_2 = 0;
    while (var_r16_2 != NULL) {
        temp_r18 = M2C_FIELD(var_r16_2, s8 **, 0x184);
        if (M2C_FIELD(var_r16_2, s32 *, 0x1A0) & 0x8000) {
            var_r15_2 = 1;
            temp_r3_2 = fn_80010B78(fn_800A8A88(M2C_FIELD(var_r16_2, u32 *, 0x188)), (s8 *)-1, (1.0f));
            if ((s32) (var_r21_2 + (temp_r3_2 + temp_r29)) > temp_r6_2) {
                var_r5_3 = 0;
                if (((s16) (var_r30_2 + 0x1C) > 0) && (var_r30_2 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
                    var_r5_3 = 1;
                }
                if (var_r5_3 != 0) {
                    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s16), 0x2C)(arg0, (s16) (temp_r27 + var_r19_2));
                }
                fn_8000A258();
                fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 3));
                fn_8000A248();
                var_r21_2 = 0x80;
                var_r19_2 += 0x1C;
                var_r30_2 += 0x1C;
            }
            if (var_r23_2 != 0) {
                var_r4_13 = 0;
                if (((s16) (var_r20_2 + 0x1C) > 0) && (var_r20_2 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
                    var_r4_13 = 1;
                }
                if (var_r4_13 != 0) {
                    fn_8001019C(var_r23_2, (s16) (var_r20_2 + temp_r28), 2, fn_8000E0E4(temp_r26));
                }
            }
            var_r5_4 = 0;
            if (((s16) (var_r30_2 + 0x1C) > 0) && (var_r30_2 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
                var_r5_4 = 1;
            }
            if (var_r5_4 != 0) {
                fn_8001019C((s16) (temp_r24 + var_r21_2), var_r19_2, 2, fn_800A8A88(M2C_FIELD(var_r16_2, u32 *, 0x188)));
            }
            var_r20_2 = var_r30_2;
            var_r23_2 = temp_r24 + (var_r21_2 + temp_r3_2);
            var_r21_2 = temp_r3_2 + (temp_r29 + var_r21_2);
        }
        var_r16_2 = temp_r18;
    }
    if (var_r15_2 == 0) {
        var_r4_14 = 0;
        if (((s16) (var_r30_2 + 0x1C) > 0) && (var_r30_2 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
            var_r4_14 = 1;
        }
        if (var_r4_14 != 0) {
            fn_8001019C((s16) (temp_r24 + 0x80), (s16) (var_r30_2 + temp_r28), 0xF, lbl_8027E8D0 + 0x84);
        }
    }
    var_r4_15 = 0;
    temp_r15_3 = var_r30_2 + 0x1C;
    if ((temp_r15_3 > 0) && (var_r30_2 < (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
        var_r4_15 = 1;
    }
    if (var_r4_15 != 0) {
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s16), 0x2C)(arg0, (s16) (var_r30_2 + (temp_r28 + temp_r27)));
    }
    fn_8000A258();
    fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 3));
    fn_8000A248();
    fn_8000A258();
    fn_80009C0C((-2.0f));
    fn_8000A248();
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    var_r4_16 = 0;
    temp_r0_7 = temp_r4_3 + M2C_FIELD(arg0, s16 *, 0x3E);
    if ((temp_r0_7 < 0) || ((s16) (temp_r0_7 + 0x1C) >= (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
        var_r4_16 = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x5C) = var_r4_16;
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x50), M2C_UNK (**)(s8 *, s32), 0x2C)(arg0 + 0x50, M2C_FIELD(arg0, s32 *, 0x34));
    var_r4_17 = 0;
    if ((var_r30_2 < 0) || (temp_r15_3 >= (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)))) {
        var_r4_17 = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x84) = var_r4_17;
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x78), M2C_UNK (**)(s8 *, s32), 0x2C)(arg0 + 0x78, M2C_FIELD(arg0, s32 *, 0x34));
}
