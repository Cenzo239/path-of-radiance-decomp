/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_801D8E80. Not built; compiles with cflags_game but does not match (972/1096). */
#include "m2c_prelude.h"

s16 CARDProbeEx();
s64 OSGetTime(void);
f32 fn_800067BC(s32, f32, f32, f32, f32);
M2C_UNK fn_80007370(f32, f32, f32);
M2C_UNK fn_800075D8();
M2C_UNK fn_800076AC();
void fn_800077D8(f32, f32, f32, f32);
void fn_80007818(f32, f32, f32, f32);
void fn_80007838(f32, f32, f32, f32);
void fn_80007870(f32);
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
M2C_UNK fn_80009B80();
void fn_80009C0C(f32);
void fn_80009D74(f32, f32, f32, f32);
M2C_UNK fn_80009F90();
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
M2C_UNK fn_8000BF00();
void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
s32 fn_80010B78();
s8 ** fn_8006EDD8();
M2C_UNK fn_8007CB3C();
M2C_UNK fn_8008AB7C();
M2C_UNK fn_8008BF68();
s32 * fn_8018D900();
M2C_UNK fn_801D9FA4();
M2C_UNK fn_801DB5B4();
M2C_UNK fn_801DC588();
M2C_UNK fn_801DCD3C();
f64 sin();
extern u8 lbl_80299C88[0x3c];
extern s32 lbl_80367110;
extern s32 lbl_803682E4;
extern f32 lbl_8036B628;
extern f32 lbl_8036B62C;
extern f32 lbl_8036B630;
extern f32 lbl_8036B634;
extern f32 lbl_8036B638;
extern f32 lbl_8036B63C;
extern f32 lbl_8036B640;
extern f32 lbl_8036B644;
extern f32 lbl_8036B648;
extern f32 lbl_8036B64C;
extern f32 lbl_8036B650;
extern f32 lbl_8036B654;
extern f32 lbl_8036B65C;
extern f32 lbl_8036B660;
extern f32 lbl_8036B664;
extern f32 lbl_8036B668;
extern f32 lbl_8036B66C;

#define sp8 (*(s32 *)&m2c_stk.b[0x0])
#define spC (*(s32 *)&m2c_stk.b[0x4])
#define sp10 (*(s32 *)&m2c_stk.b[0x8])
#define unksp9 (*(u8 *)&m2c_stk.b[0x1])
#define unkspA (*(u8 *)&m2c_stk.b[0x2])
#define unkspD (*(u8 *)&m2c_stk.b[0x5])
#define unkspE (*(u8 *)&m2c_stk.b[0x6])
#define unksp11 (*(u8 *)&m2c_stk.b[0x9])
#define unksp12 (*(u8 *)&m2c_stk.b[0xA])
#pragma use_lmw_stmw on
void fn_801D8E80(s8 *arg0) {
    union { s32 align; u8 b[0x10]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0x18, not the whole frame) */
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f28_3;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f30_3;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 temp_f5;
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r0_4;
    s16 temp_r0_5;
    s16 temp_r0_6;
    s16 temp_r0_7;
    s16 temp_r0_8;
    s16 temp_r3;
    s16 temp_r3_2;
    s16 temp_r3_5;
    s16 temp_r3_6;
    s16 temp_r3_9;
    s16 temp_r4_2;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r30_3;
    s32 var_r30_4;
    u16 temp_r27;
    u16 temp_r27_2;
    u16 temp_r27_4;
    u16 temp_r28;
    u16 temp_r28_2;
    u16 temp_r28_3;
    u16 temp_r5;
    u16 temp_r5_2;
    u16 temp_r5_3;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u8 temp_r4;
    s8 *temp_r27_3;
    s8 *temp_r29;
    s8 *temp_r3_10;
    s8 *temp_r3_7;
    s8 *temp_r3_8;
    s8 *temp_r6;
    s8 *temp_r6_2;
    s8 *temp_r6_3;
    s8 *var_r27;
    s8 *var_r27_2;
    s8 *var_r31;
    s8 *var_r31_2;
    s8 *var_r31_3;
    s8 *var_r31_4;

    temp_r29 = M2C_FIELD(arg0, s8 **, 0x30);
    if (!(lbl_80367110 & 0x10)) {
        temp_r3 = CARDProbeEx(0, 0, 0);
        if (temp_r3 == -0x80) {
            M2C_FIELD(temp_r29, s32 *, 0) = 0x28;
        }
        if (temp_r3 != -1) {
            temp_r3_2 = M2C_FIELD(temp_r29, s16 *, 0x16);
            if ((u32) temp_r3_2 != -1U) {
                if ((temp_r3_2 == -3) && ((temp_r3 == -2) || (temp_r3 == 0))) {
                    M2C_FIELD(temp_r29, s32 *, 0) = 0;
                    fn_8000BF00(lbl_80299C88);
                }
                temp_r0 = M2C_FIELD(temp_r29, s16 *, 0x16);
                if (((temp_r0 == -2) || (temp_r0 == 0)) && (temp_r3 == -3)) {
                    M2C_FIELD(temp_r29, s32 *, 0) = 0;
                    fn_8000BF00(lbl_80299C88);
                }
            }
            M2C_FIELD(temp_r29, s16 *, 0x16) = temp_r3;
        }
    }
    temp_r0_2 = M2C_FIELD(temp_r29, s16 *, 0x62);
    switch (temp_r0_2) {                            /* switch 1; irregular */
    case 0x0:                                       /* switch 1 */
        M2C_FIELD(temp_r29, s16 *, 0x60) = 0;
        break;
    case 0x64:                                      /* switch 1 */
        M2C_FIELD(temp_r29, f32 *, 0x6C) = (f32) (M2C_FIELD(temp_r29, f32 *, 0x6C) + lbl_8036B628);
        temp_f1 = M2C_FIELD(temp_r29, f32 *, 0x6C);
        if (temp_f1 >= lbl_8036B62C) {
            M2C_FIELD(temp_r29, f32 *, 0x6C) = (f32) (temp_f1 - lbl_8036B62C);
        }
        M2C_FIELD(temp_r29, s16 *, 0x70) = 0;
        M2C_FIELD(temp_r29, f32 *, 0x74) = (f32) lbl_8036B630;
        break;
    case 0x12C:                                     /* switch 1 */
        M2C_FIELD(temp_r29, s16 *, 0x64) = (s16) (M2C_FIELD(temp_r29, s16 *, 0x64) + 1);
        M2C_FIELD(temp_r29, s16 *, 0x70) = (s16) fn_800067BC(0, lbl_8036B634, lbl_8036B638, (f32) M2C_FIELD(temp_r29, s16 *, 0x64), (f32) M2C_FIELD(temp_r29, s16 *, 0x66));
        M2C_FIELD(temp_r29, f32 *, 0x74) = fn_800067BC(0, lbl_8036B630, lbl_8036B634, (f32) M2C_FIELD(temp_r29, s16 *, 0x64), (f32) M2C_FIELD(temp_r29, s16 *, 0x66));
        if ((s16) M2C_FIELD(temp_r29, s16 *, 0x64) >= (s16) M2C_FIELD(temp_r29, s16 *, 0x66)) {
            M2C_FIELD(temp_r29, s16 *, 0x62) = 0;
        }
        break;
    }
    var_r30 = 0;
    var_r31 = temp_r29;
    do {
        temp_r0_3 = M2C_FIELD(var_r31, s16 *, 0x7E);
        temp_r4 = M2C_FIELD(temp_r29, u8 *, 0x15);
        switch (temp_r0_3) {                        /* switch 2; irregular */
        case 0x0:                                   /* switch 2 */
            M2C_FIELD(var_r31, s16 *, 0x7C) = 0;
            break;
        case 0x64:                                  /* switch 2 */
            M2C_FIELD(var_r31, s16 *, 0x7C) = (s16) (M2C_FIELD(var_r31, s16 *, 0x7C) | 1);
            M2C_FIELD(var_r31, s16 *, 0x7E) = 0x69;
            M2C_FIELD(var_r31, s16 *, 0x8A) = (s16) (((6 - (s8) temp_r4) * 0x1E) + (M2C_FIELD(var_r31, s16 *, 0x86) * 0x3C) + 0x2D);
            temp_r0_4 = M2C_FIELD(var_r31, s16 *, 0x86);
            temp_r3_3 = (u32) temp_r0_4 >> 0x1FU;
            if ((((temp_r0_4 & 1) ^ temp_r3_3) - temp_r3_3) == 0) {
                M2C_FIELD(var_r31, s16 *, 0x8C) = -0x156;
                M2C_FIELD(var_r31, s16 *, 0x88) = -0x156;
                M2C_FIELD(var_r31, s16 *, 0x90) = 0x9E;
            } else {
                M2C_FIELD(var_r31, s16 *, 0x8C) = 0x292;
                M2C_FIELD(var_r31, s16 *, 0x88) = 0x292;
                M2C_FIELD(var_r31, s16 *, 0x90) = 0x9E;
            }
            M2C_FIELD(var_r31, s16 *, 0x80) = 0;
            M2C_FIELD(var_r31, s16 *, 0x82) = 0xF;
            /* fallthrough */
        case 0x69:                                  /* switch 2 */
            M2C_FIELD(var_r31, s16 *, 0x80) = (s16) (M2C_FIELD(var_r31, s16 *, 0x80) + 1);
            M2C_FIELD(var_r31, s16 *, 0x88) = (s16) fn_800067BC(4, (f32) M2C_FIELD(var_r31, s16 *, 0x8C), (f32) M2C_FIELD(var_r31, s16 *, 0x90), (f32) M2C_FIELD(var_r31, s16 *, 0x80), (f32) M2C_FIELD(var_r31, s16 *, 0x82));
            if ((s16) M2C_FIELD(var_r31, s16 *, 0x80) >= (s16) M2C_FIELD(var_r31, s16 *, 0x82)) {
                M2C_FIELD(var_r31, s16 *, 0x7E) = 0x6E;
            }
            break;
        case 0x6E:
            break;
        case 0xC8:                                  /* switch 2 */
            M2C_FIELD(var_r31, s16 *, 0x7C) = (s16) (M2C_FIELD(var_r31, s16 *, 0x7C) | 1);
            M2C_FIELD(var_r31, s16 *, 0x7E) = 0xCD;
            M2C_FIELD(var_r31, s16 *, 0x8A) = (s16) (((6 - (s8) temp_r4) * 0x1E) + (M2C_FIELD(var_r31, s16 *, 0x86) * 0x3C) + 0x2D);
            temp_r0_5 = M2C_FIELD(var_r31, s16 *, 0x86);
            temp_r3_4 = (u32) temp_r0_5 >> 0x1FU;
            if ((((temp_r0_5 & 1) ^ temp_r3_4) - temp_r3_4) == 0) {
                M2C_FIELD(var_r31, s16 *, 0x8C) = 0x9E;
                M2C_FIELD(var_r31, s16 *, 0x88) = 0x9E;
                M2C_FIELD(var_r31, s16 *, 0x90) = 0x292;
            } else {
                M2C_FIELD(var_r31, s16 *, 0x8C) = 0x9E;
                M2C_FIELD(var_r31, s16 *, 0x88) = 0x9E;
                M2C_FIELD(var_r31, s16 *, 0x90) = -0x156;
            }
            M2C_FIELD(var_r31, s16 *, 0x80) = 0;
            M2C_FIELD(var_r31, s16 *, 0x82) = 0xF;
            /* fallthrough */
        case 0xCD:                                  /* switch 2 */
            M2C_FIELD(var_r31, s16 *, 0x80) = (s16) (M2C_FIELD(var_r31, s16 *, 0x80) + 1);
            M2C_FIELD(var_r31, s16 *, 0x88) = (s16) fn_800067BC(4, (f32) M2C_FIELD(var_r31, s16 *, 0x8C), (f32) M2C_FIELD(var_r31, s16 *, 0x90), (f32) M2C_FIELD(var_r31, s16 *, 0x80), (f32) M2C_FIELD(var_r31, s16 *, 0x82));
            if ((s16) M2C_FIELD(var_r31, s16 *, 0x80) >= (s16) M2C_FIELD(var_r31, s16 *, 0x82)) {
                M2C_FIELD(var_r31, s16 *, 0x7E) = 0xD2;
            }
            break;
        case 0xD2:
            break;
        case 0x12C:                                 /* switch 2 */
            M2C_FIELD(var_r31, s16 *, 0x7C) = (s16) (M2C_FIELD(var_r31, s16 *, 0x7C) | 1);
            M2C_FIELD(var_r31, s16 *, 0x7E) = 0x69;
            M2C_FIELD(var_r31, s16 *, 0x8A) = 0x28;
            M2C_FIELD(var_r31, s16 *, 0x8C) = 0x292;
            M2C_FIELD(var_r31, s16 *, 0x88) = 0x292;
            M2C_FIELD(var_r31, s16 *, 0x90) = 0x9E;
            M2C_FIELD(var_r31, s16 *, 0x80) = 0;
            M2C_FIELD(var_r31, s16 *, 0x82) = 0xF;
            break;
        case 0x190:                                 /* switch 2 */
            M2C_FIELD(var_r31, s16 *, 0x7C) = (s16) (M2C_FIELD(var_r31, s16 *, 0x7C) | 1);
            M2C_FIELD(var_r31, s16 *, 0x7E) = 0xCD;
            M2C_FIELD(var_r31, s16 *, 0x8A) = 0x28;
            M2C_FIELD(var_r31, s16 *, 0x8C) = 0x9E;
            M2C_FIELD(var_r31, s16 *, 0x88) = 0x9E;
            M2C_FIELD(var_r31, s16 *, 0x90) = -0x156;
            M2C_FIELD(var_r31, s16 *, 0x80) = 0;
            M2C_FIELD(var_r31, s16 *, 0x82) = 0xF;
            break;
        }
        var_r30 += 1;
        var_r31 += 0x34;
    } while (var_r30 < 6);
    var_r28 = 0;
    var_r27 = temp_r29;
    do {
        fn_801DB5B4(var_r27 + 0x1B4, temp_r29);
        var_r28 += 1;
        var_r27 += 0x4C;
    } while (var_r28 < 5);
    temp_r0_6 = M2C_FIELD(temp_r29, s16 *, 0x332);
    switch (temp_r0_6) {                            /* switch 3; irregular */
    case 0x0:                                       /* switch 3 */
        M2C_FIELD(temp_r29, s16 *, 0x330) = 0;
        break;
    case 0x64:                                      /* switch 3 */
        M2C_FIELD(temp_r29, s16 *, 0x330) = (s16) (M2C_FIELD(temp_r29, s16 *, 0x330) | 1);
        M2C_FIELD(temp_r29, s16 *, 0x332) = 0x6E;
        /* fallthrough */
    case 0x6E:                                      /* switch 3 */
        M2C_FIELD(temp_r29, s16 *, 0x34E) = (s16) (M2C_FIELD(temp_r29, s16 *, 0x34E) + 1);
        if ((s16) M2C_FIELD(temp_r29, s16 *, 0x34E) >= 5) {
            M2C_FIELD(temp_r29, s16 *, 0x34E) = 5;
        }
        break;
    case 0xC8:                                      /* switch 3 */
        M2C_FIELD(temp_r29, s16 *, 0x330) = (s16) (M2C_FIELD(temp_r29, s16 *, 0x330) | 1);
        M2C_FIELD(temp_r29, s16 *, 0x332) = 0xD2;
        /* fallthrough */
    case 0xD2:                                      /* switch 3 */
        M2C_FIELD(temp_r29, s16 *, 0x34E) = (s16) (M2C_FIELD(temp_r29, s16 *, 0x34E) - 1);
        if ((s16) M2C_FIELD(temp_r29, s16 *, 0x34E) < 1) {
            M2C_FIELD(temp_r29, s16 *, 0x34E) = 0;
            M2C_FIELD(temp_r29, s16 *, 0x332) = 0;
            M2C_FIELD(temp_r29, s16 *, 0x330) = 0;
        }
        break;
    }
    fn_801DC588(temp_r29 + 0x330);
    var_r30_2 = 0;
    var_r31_2 = temp_r29;
    do {
        temp_r0_7 = M2C_FIELD(var_r31_2, s16 *, 0x51C);
        switch (temp_r0_7) {                        /* switch 4; irregular */
        case 0x64:                                  /* switch 4 */
            break;
        case 0x0:                                   /* switch 4 */
            M2C_FIELD(var_r31_2, s16 *, 0x51A) = 0;
            break;
        case 0xC8:                                  /* switch 4 */
            M2C_FIELD(var_r31_2, s16 *, 0x51E) = (s16) (M2C_FIELD(var_r31_2, s16 *, 0x51E) + 1);
            M2C_FIELD(var_r31_2, s16 *, 0x522) = (s16) fn_800067BC(4, (f32) M2C_FIELD(var_r31_2, s16 *, 0x526), (f32) M2C_FIELD(var_r31_2, s16 *, 0x52A), (f32) M2C_FIELD(var_r31_2, s16 *, 0x51E), (f32) M2C_FIELD(var_r31_2, s16 *, 0x520));
            M2C_FIELD(var_r31_2, s16 *, 0x524) = (s16) fn_800067BC(4, (f32) M2C_FIELD(var_r31_2, s16 *, 0x528), (f32) M2C_FIELD(var_r31_2, s16 *, 0x52C), (f32) M2C_FIELD(var_r31_2, s16 *, 0x51E), (f32) M2C_FIELD(var_r31_2, s16 *, 0x520));
            if ((s16) M2C_FIELD(var_r31_2, s16 *, 0x51E) >= (s16) M2C_FIELD(var_r31_2, s16 *, 0x520)) {
                M2C_FIELD(var_r31_2, s16 *, 0x51C) = 0x64;
            }
            break;
        }
        var_r30_2 += 1;
        var_r31_2 += 0x14;
    } while (var_r30_2 < 2);
    fn_8000A258();
    fn_80009D74(lbl_8036B634, lbl_8036B634, lbl_8036B63C, lbl_8036B630);
    fn_8000A248();
    if ((u8) M2C_FIELD(temp_r29, u8 *, 0x5C) != 0) {
        temp_r3_5 = M2C_FIELD(temp_r29, s16 *, 0x5E);
        fn_8000A258(temp_r3_5);
        fn_80009C0C((f32) temp_r3_5);
        fn_8000A248();
        fn_8000A258();
        fn_8000A174(0, 0x12);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8(lbl_8036B634, lbl_8036B634, lbl_8036B640, lbl_8036B644);
        fn_800076AC(0U, 0U, 0U, M2C_FIELD(temp_r29, u8 *, 0x5C));
        fn_80007884();
    }
    fn_8000A258();
    fn_80009D74(lbl_8036B634, lbl_8036B634, lbl_8036B63C, lbl_8036B630);
    fn_8000A248();
    if (M2C_FIELD(temp_r29, s16 *, 0x60) & 1) {
        fn_8000A258();
        fn_80009C0C(lbl_8036B648);
        fn_8000A248();
        fn_8000A258();
        fn_80009F90(lbl_803682E4, 8, 0x11);
        fn_80009B80(M2C_FIELD(temp_r29, u8 *, 0x78));
        fn_8000A248();
        temp_f0 = M2C_FIELD(temp_r29, f32 *, 0x6C);
        temp_f28 = lbl_8036B64C * (lbl_8036B630 - M2C_FIELD(temp_r29, f32 *, 0x74));
        temp_r4_2 = ((s32) temp_f0 % 15) * 0x28;
        temp_r0_8 = ((s32) temp_f0 / 15) * 0x28;
        fn_80007898(2, temp_r4_2, ((s32) temp_f0 / 15) * 0xF, (u8) (s32) temp_f0, lbl_8036B630, lbl_8036B64C);
        fn_80007838((f32) M2C_FIELD(temp_r29, s16 *, 0x68) + temp_f28, (f32) M2C_FIELD(temp_r29, s16 *, 0x6A) + temp_f28, (f32) temp_r4_2, (f32) temp_r0_8);
        fn_80007818((f32) (M2C_FIELD(temp_r29, s16 *, 0x68) + 0x28) - temp_f28, (f32) (M2C_FIELD(temp_r29, s16 *, 0x6A) + 0x28) - temp_f28, (f32) (temp_r4_2 + 0x28), (f32) (temp_r0_8 + 0x28));
        fn_800075D8();
        fn_80007370((f32) (M2C_FIELD(temp_r29, s16 *, 0x68) + 0x14), (f32) (M2C_FIELD(temp_r29, s16 *, 0x6A) + 0x18), (f32) (u16) M2C_FIELD(temp_r29, s16 *, 0x70));
        fn_80007884();
        fn_8000A258();
        fn_80009C0C(lbl_8036B650);
        fn_8000A248();
        fn_8000A258();
        fn_80009B80(0x80U);
        fn_8000A248();
    }
    var_r30_3 = 0;
    var_r31_3 = temp_r29;
    do {
        fn_8000A258();
        fn_80009D74(lbl_8036B634, lbl_8036B634, lbl_8036B63C, lbl_8036B630);
        fn_8000A248();
        temp_r3_6 = M2C_FIELD(var_r31_3, s16 *, 0x7C);
        if (temp_r3_6 & 1) {
            if (temp_r3_6 & 2) {
                fn_8000A258();
                fn_80009B80(0x80U);
                fn_8000A248();
            } else {
                fn_8000A258();
                fn_80009B80(0x40U);
                fn_8000A248();
            }
            temp_f30 = (f32) M2C_FIELD(var_r31_3, s16 *, 0x8A);
            temp_f31 = (f32) M2C_FIELD(var_r31_3, s16 *, 0x88);
            temp_r6 = *fn_8006EDD8(lbl_803682E4, 0);
            temp_r5 = M2C_FIELD(temp_r6, u16 *, 0);
            temp_f29 = (f32) M2C_FIELD(temp_r6, u16 *, 2);
            sp10 = *fn_8018D900(1, temp_r5, temp_r6);
            temp_r3_7 = *fn_8006EDD8(lbl_803682E4, 0);
            temp_r27 = M2C_FIELD(temp_r3_7, u16 *, 2);
            temp_r28 = M2C_FIELD(temp_r3_7, u16 *, 0);
            fn_8000A258((s16) temp_r3_7);
            fn_80009F90(lbl_803682E4, 0, 0x11);
            fn_8000A248();
            fn_80007898(1);
            fn_80007870(lbl_8036B634);
            fn_80007838(temp_f31, temp_f30, lbl_8036B634, lbl_8036B634);
            fn_80007818(temp_f31 + temp_f29, temp_f30 + (f32) temp_r5, (f32) temp_r27, (f32) temp_r28);
            fn_800076AC((u8) sp10, unksp11, unksp12, 0xFFU);
            fn_800075D8();
            fn_80007884();
            fn_8000A258();
            fn_80009C0C(lbl_8036B654);
            fn_8000A248();
            temp_f31_2 = (f32) M2C_FIELD(var_r31_3, s16 *, 0x8A);
            temp_f30_2 = (f32) M2C_FIELD(var_r31_3, s16 *, 0x88);
            temp_r6_2 = *fn_8006EDD8(lbl_803682E4, 1);
            temp_r5_2 = M2C_FIELD(temp_r6_2, u16 *, 0);
            temp_f28_2 = (f32) M2C_FIELD(temp_r6_2, u16 *, 2);
            spC = *fn_8018D900(1, temp_r5_2, temp_r6_2);
            temp_r3_8 = *fn_8006EDD8(lbl_803682E4, 1);
            temp_r28_2 = M2C_FIELD(temp_r3_8, u16 *, 2);
            temp_r27_2 = M2C_FIELD(temp_r3_8, u16 *, 0);
            fn_8000A258((s16) temp_r3_8);
            fn_80009F90(lbl_803682E4, 1, 0x11);
            fn_8000A248();
            fn_80007898(1);
            fn_80007870(lbl_8036B634);
            fn_80007838(temp_f30_2, temp_f31_2, lbl_8036B634, lbl_8036B634);
            fn_80007818(temp_f30_2 + temp_f28_2, temp_f31_2 + (f32) temp_r5_2, (f32) temp_r28_2, (f32) temp_r27_2);
            fn_800076AC((u8) spC, unkspD, unkspE, 0xFFU);
            fn_800075D8();
            fn_80007884();
            fn_8000A258();
            fn_8000A174(0, 0x13);
            fn_8000A248();
            temp_r27_3 = var_r31_3 + 0x94;
            temp_f5 = (f32) fn_80010B78(temp_r27_3, -1, lbl_8036B630);
            fn_8001003C((s16)-(((0.5f) * temp_f5) - (f32) (M2C_FIELD(var_r31_3, s16 *, 0x88) + 0x90)), (s16) (M2C_FIELD(var_r31_3, s16 *, 0x8A) + 4), 1, 1, 0, lbl_8036B630, lbl_8036B634, temp_r27_3, (0.5f), temp_f5);
            fn_8000A258();
            fn_80009C0C(lbl_8036B630);
            fn_8000A248();
            fn_8000A258();
            fn_80009B80(0x80U);
            fn_8000A248();
        }
        var_r30_3 += 1;
        var_r31_3 += 0x34;
    } while (var_r30_3 < 6);
    var_r28_2 = 0;
    var_r27_2 = temp_r29;
    do {
        fn_801D9FA4(var_r27_2 + 0x1B4);
        var_r28_2 += 1;
        var_r27_2 += 0x4C;
    } while (var_r28_2 < 5);
    fn_801DCD3C(temp_r29 + 0x330);
    var_r30_4 = 0;
    var_r31_4 = temp_r29;
    do {
        fn_8000A258();
        fn_80009D74(lbl_8036B634, lbl_8036B634, lbl_8036B63C, lbl_8036B630);
        fn_8000A248();
        temp_r3_9 = M2C_FIELD(var_r31_4, s16 *, 0x51A);
        if (temp_r3_9 & 1) {
            if (temp_r3_9 & 2) {
                fn_8000A258();
                fn_80009C0C(lbl_8036B648);
                fn_8000A248();
                temp_f2 = (f32) (OSGetTime() / (s64) ((*(u32 *)0x800000F8 / 4) / 1000) % 2000) / lbl_8036B65C;
                temp_f1_2 = lbl_8036B668 * (f32) sin(lbl_8036B660 * (lbl_8036B664 * temp_f2), temp_f2);
                temp_f2_2 = (f32) (M2C_FIELD(var_r31_4, s16 *, 0x524) + 4);
                temp_f31_3 = temp_f2_2 + temp_f1_2;
                temp_f30_3 = (f32) (M2C_FIELD(var_r31_4, s16 *, 0x522) - 0x18);
                temp_r6_3 = *fn_8006EDD8(lbl_803682E4, 7, temp_f1_2, temp_f2_2);
                temp_r5_3 = M2C_FIELD(temp_r6_3, u16 *, 0);
                temp_f28_3 = (f32) M2C_FIELD(temp_r6_3, u16 *, 2);
                sp8 = *fn_8018D900(1, temp_r5_3, temp_r6_3);
                temp_r3_10 = *fn_8006EDD8(lbl_803682E4, 7);
                temp_r28_3 = M2C_FIELD(temp_r3_10, u16 *, 2);
                temp_r27_4 = M2C_FIELD(temp_r3_10, u16 *, 0);
                fn_8000A258((s16) temp_r3_10);
                fn_80009F90(lbl_803682E4, 7, 0x11);
                fn_8000A248();
                fn_80007898(1);
                fn_80007870(lbl_8036B634);
                fn_80007838(temp_f30_3, temp_f31_3, lbl_8036B634, lbl_8036B634);
                fn_80007818(temp_f30_3 + temp_f28_3, temp_f31_3 + (f32) temp_r5_3, (f32) temp_r28_3, (f32) temp_r27_4);
                fn_800076AC((u8) sp8, unksp9, unkspA, 0xFFU);
                fn_800075D8();
                fn_80007884();
                fn_8000A258();
                fn_80009C0C(lbl_8036B650);
                fn_8000A248();
            } else {
                fn_8000A258();
                fn_80009C0C(lbl_8036B66C);
                fn_8000A248();
                fn_8008BF68(M2C_FIELD(var_r31_4, s16 *, 0x522), M2C_FIELD(var_r31_4, s16 *, 0x524), 1);
                fn_8008AB7C(M2C_FIELD(var_r31_4, s16 *, 0x522) + 0x1E, M2C_FIELD(var_r31_4, s16 *, 0x524) + 0x12, 0x6C, 0x18, 0x19, 0x4B, 1);
                fn_8000A258();
                fn_80009C0C(lbl_8036B64C);
                fn_8000A248();
            }
        }
        var_r30_4 += 1;
        var_r31_4 += 0x14;
    } while (var_r30_4 < 2);
    if ((s8) M2C_FIELD(temp_r29, u8 *, 0x1A) != 0) {
        fn_8007CB3C(temp_r29 + 0x1A, 0);
    }
}
#undef sp8
#undef spC
#undef sp10
#undef unksp9
#undef unkspA
#undef unkspD
#undef unkspE
#undef unksp11
#undef unksp12
