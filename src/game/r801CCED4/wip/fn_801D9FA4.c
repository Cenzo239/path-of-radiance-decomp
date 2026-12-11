/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_801D9FA4. Not built; compiles with cflags_game but does not match (1329/1392). */
#include "m2c_prelude.h"

M2C_UNK fn_800075D8();
M2C_UNK fn_800076AC();
void fn_80007818(f32, f32, f32, f32);
void fn_80007838(f32, f32, f32, f32);
void fn_80007870(f32);
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
M2C_UNK fn_80009B80();
M2C_UNK fn_80009B8C();
void fn_80009C0C(f32);
void fn_80009D74(f32, f32, f32, f32);
M2C_UNK fn_80009F90();
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
s32 fn_80010B78();
s8 ** fn_8006EDD8();
s32 * fn_8018D900();
extern u8 lbl_8027E258[0x50];
extern u8 lbl_80299A78[0x1e0];
extern u32 lbl_803682E4;
extern f32 lbl_8036B630;
extern f32 lbl_8036B634;
extern f32 lbl_8036B63C;
extern f32 lbl_8036B648;
extern f32 lbl_8036B654;
extern f32 lbl_8036B658;
extern f32 lbl_8036B664;
extern f32 lbl_8036B680;
extern f32 lbl_8036B684;
extern f32 lbl_8036B688;
extern f32 lbl_8036B68C;
extern f32 lbl_8036B690;

#define sp8 (*(s32 *)&m2c_stk.b[0x0])
#define spC (*(s32 *)&m2c_stk.b[0x4])
#define sp10 (*(s32 *)&m2c_stk.b[0x8])
#define sp14 (*(s32 *)&m2c_stk.b[0xC])
#define sp18 (*(s32 *)&m2c_stk.b[0x10])
#define sp1C (*(s32 *)&m2c_stk.b[0x14])
#define sp20 (*(s32 *)&m2c_stk.b[0x18])
#define sp24 (*(s32 *)&m2c_stk.b[0x1C])
#define sp28 (*(s32 *)&m2c_stk.b[0x20])
#define unksp9 (*(u8 *)&m2c_stk.b[0x1])
#define unkspA (*(u8 *)&m2c_stk.b[0x2])
#define unkspD (*(u8 *)&m2c_stk.b[0x5])
#define unkspE (*(u8 *)&m2c_stk.b[0x6])
#define unksp11 (*(u8 *)&m2c_stk.b[0x9])
#define unksp12 (*(u8 *)&m2c_stk.b[0xA])
#define unksp15 (*(u8 *)&m2c_stk.b[0xD])
#define unksp16 (*(u8 *)&m2c_stk.b[0xE])
#define unksp19 (*(u8 *)&m2c_stk.b[0x11])
#define unksp1A (*(u8 *)&m2c_stk.b[0x12])
#define unksp1D (*(u8 *)&m2c_stk.b[0x15])
#define unksp1E (*(u8 *)&m2c_stk.b[0x16])
#define unksp21 (*(u8 *)&m2c_stk.b[0x19])
#define unksp22 (*(u8 *)&m2c_stk.b[0x1A])
#define unksp25 (*(u8 *)&m2c_stk.b[0x1D])
#define unksp26 (*(u8 *)&m2c_stk.b[0x1E])
#define unksp29 (*(u8 *)&m2c_stk.b[0x21])
#define unksp2A (*(u8 *)&m2c_stk.b[0x22])
#pragma use_lmw_stmw on
void fn_801D9FA4(s8 *arg0) {
    union { s32 align; u8 b[0x28]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0x30, not the whole frame) */
    M2C_UNK *var_r4;
    M2C_UNK *var_r4_2;
    M2C_UNK *var_r5;
    M2C_UNK *var_r5_2;
    f32 temp_f26;
    f32 temp_f26_2;
    f32 temp_f26_3;
    f32 temp_f26_4;
    f32 temp_f26_5;
    f32 temp_f26_6;
    f32 temp_f26_7;
    f32 temp_f26_8;
    f32 temp_f26_9;
    f32 temp_f27;
    f32 temp_f27_2;
    f32 temp_f27_3;
    f32 temp_f27_4;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f28_3;
    f32 temp_f28_4;
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f29_3;
    f32 temp_f29_4;
    f32 temp_f29_5;
    f32 temp_f29_6;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f5;
    f32 temp_f5_2;
    s16 temp_r29;
    s16 temp_r29_2;
    s16 temp_r30;
    s16 temp_r30_2;
    s16 temp_r3;
    s16 temp_r3_16;
    s16 temp_r3_17;
    s16 temp_r4;
    s16 temp_r5_5;
    s16 temp_r5_6;
    s16 temp_r5_7;
    s16 temp_r5_8;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_19;
    s32 temp_r0_20;
    s32 temp_r0_21;
    s32 temp_r0_22;
    s32 temp_r0_23;
    s32 temp_r0_24;
    s32 temp_r0_25;
    s32 temp_r0_26;
    s32 temp_r0_27;
    s32 temp_r0_28;
    s32 temp_r0_29;
    s32 temp_r0_2;
    s32 temp_r0_30;
    s32 temp_r0_31;
    s32 temp_r0_32;
    s32 temp_r0_33;
    s32 temp_r0_34;
    s32 temp_r0_35;
    s32 temp_r0_36;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r29_3;
    s32 temp_r30_3;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_ctr_3;
    s32 var_ctr_4;
    s32 var_r29;
    s32 var_r29_2;
    u16 temp_r25;
    u16 temp_r25_2;
    u16 temp_r25_3;
    u16 temp_r25_4;
    u16 temp_r25_5;
    u16 temp_r25_6;
    u16 temp_r25_7;
    u16 temp_r25_8;
    u16 temp_r25_9;
    u16 temp_r26;
    u16 temp_r26_2;
    u16 temp_r26_3;
    u16 temp_r26_4;
    u16 temp_r26_5;
    u16 temp_r26_6;
    u16 temp_r26_7;
    u16 temp_r26_8;
    u16 temp_r27;
    u16 temp_r27_2;
    u16 temp_r27_3;
    u16 temp_r27_4;
    u16 temp_r27_5;
    u16 temp_r27_6;
    u16 temp_r27_7;
    u16 temp_r28;
    u16 temp_r28_2;
    u16 temp_r28_3;
    u16 temp_r28_4;
    u16 temp_r28_5;
    u16 temp_r28_6;
    u16 temp_r5;
    u16 temp_r5_2;
    u16 temp_r5_3;
    u16 temp_r5_4;
    u16 temp_r5_9;
    u32 var_r25;
    u32 var_r25_2;
    u32 var_r25_3;
    u32 var_r25_4;
    u8 temp_r3_4;
    u8 temp_r3_9;
    s8 *temp_r3_10;
    s8 *temp_r3_11;
    s8 *temp_r3_12;
    s8 *temp_r3_13;
    s8 *temp_r3_14;
    s8 *temp_r3_15;
    s8 *temp_r3_18;
    s8 *temp_r3_2;
    s8 *temp_r3_3;
    s8 *temp_r3_5;
    s8 *temp_r3_6;
    s8 *temp_r3_7;
    s8 *temp_r3_8;
    s8 *temp_r6;
    s8 *temp_r6_2;
    s8 *temp_r6_3;
    s8 *temp_r6_4;
    s8 *temp_r6_5;

    fn_8000A258();
    fn_80009D74(lbl_8036B634, lbl_8036B634, lbl_8036B63C, lbl_8036B630);
    fn_8000A248();
    temp_r3 = M2C_FIELD(arg0, s16 *, 0);
    if (temp_r3 & 1) {
        if (temp_r3 & 2) {
            fn_8000A258();
            fn_80009B80(0x80);
            fn_8000A248();
        } else {
            fn_8000A258();
            fn_80009B80(0x40);
            fn_8000A248();
        }
        fn_8000A258();
        fn_80009B8C((u8) M2C_FIELD(arg0, s16 *, 0x3C));
        fn_8000A248();
        temp_r27 = M2C_FIELD(arg0, u16 *, 0x38);
        temp_f29 = (f32) M2C_FIELD(arg0, s16 *, 0xC);
        temp_f28 = (f32) M2C_FIELD(arg0, s16 *, 0xA);
        temp_r6 = *fn_8006EDD8(lbl_803682E4, temp_r27);
        temp_r5 = M2C_FIELD(temp_r6, u16 *, 0);
        temp_f26 = (f32) M2C_FIELD(temp_r6, u16 *, 2);
        sp18 = *fn_8018D900(1, temp_r5, temp_r6);
        temp_r3_2 = *fn_8006EDD8(lbl_803682E4, temp_r27);
        temp_r26 = M2C_FIELD(temp_r3_2, u16 *, 2);
        temp_r25 = M2C_FIELD(temp_r3_2, u16 *, 0);
        fn_8000A258(temp_r3_2);
        fn_80009F90(lbl_803682E4, temp_r27, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007870(lbl_8036B634);
        fn_80007838(temp_f28, temp_f29, lbl_8036B634, lbl_8036B634);
        fn_80007818(temp_f28 + temp_f26, temp_f29 + (f32) temp_r5, (f32) temp_r26, (f32) temp_r25);
        fn_800076AC((u8) sp18, unksp19, unksp1A, 0xFFU);
        fn_800075D8();
        fn_80007884();
        fn_8000A258();
        fn_80009C0C(lbl_8036B680);
        fn_8000A248();
        temp_f29_2 = (f32) M2C_FIELD(arg0, s16 *, 0xC);
        temp_f28_2 = (f32) M2C_FIELD(arg0, s16 *, 0xA);
        temp_r6_2 = *fn_8006EDD8(lbl_803682E4, 5U);
        temp_r5_2 = M2C_FIELD(temp_r6_2, u16 *, 0);
        temp_f26_2 = (f32) M2C_FIELD(temp_r6_2, u16 *, 2);
        sp14 = *fn_8018D900(1, temp_r5_2, temp_r6_2);
        temp_r3_3 = *fn_8006EDD8(lbl_803682E4, 5U);
        temp_r26_2 = M2C_FIELD(temp_r3_3, u16 *, 2);
        temp_r25_2 = M2C_FIELD(temp_r3_3, u16 *, 0);
        fn_8000A258(temp_r3_3);
        fn_80009F90(lbl_803682E4, 5U, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007870(lbl_8036B634);
        fn_80007838(temp_f28_2, temp_f29_2, lbl_8036B634, lbl_8036B634);
        fn_80007818(temp_f28_2 + temp_f26_2, temp_f29_2 + (f32) temp_r5_2, (f32) temp_r26_2, (f32) temp_r25_2);
        fn_800076AC((u8) sp14, unksp15, unksp16, 0xFFU);
        fn_800075D8();
        fn_80007884();
        temp_r29 = M2C_FIELD(arg0, s16 *, 0xA) + 0x61;
        temp_r30 = M2C_FIELD(arg0, s16 *, 0xC) + 0xD;
        if (M2C_FIELD(arg0, s16 *, 0) & 4) {
            var_r5 = lbl_80299A78;
            temp_r3_4 = M2C_FIELD(arg0, u8 *, 0x16);
            var_ctr = 4;
loop_6:
            if ((s32) temp_r3_4 == (s32) M2C_FIELD(var_r5, s32 *, 0)) {

            } else {
                temp_r0 = M2C_FIELD(var_r5, s32 *, 0xC);
                var_r5 += 0x3;
                if ((s32) temp_r3_4 == temp_r0) {

                } else {
                    temp_r0_2 = M2C_FIELD(var_r5, s32 *, 0xC);
                    var_r5 += 0x3;
                    if ((s32) temp_r3_4 == temp_r0_2) {

                    } else {
                        temp_r0_3 = M2C_FIELD(var_r5, s32 *, 0xC);
                        var_r5 += 0x3;
                        if ((s32) temp_r3_4 == temp_r0_3) {

                        } else {
                            temp_r0_4 = M2C_FIELD(var_r5, s32 *, 0xC);
                            var_r5 += 0x3;
                            if ((s32) temp_r3_4 == temp_r0_4) {

                            } else {
                                temp_r0_5 = M2C_FIELD(var_r5, s32 *, 0xC);
                                var_r5 += 0x3;
                                if ((s32) temp_r3_4 == temp_r0_5) {

                                } else {
                                    temp_r0_6 = M2C_FIELD(var_r5, s32 *, 0xC);
                                    var_r5 += 0x3;
                                    if ((s32) temp_r3_4 == temp_r0_6) {

                                    } else {
                                        temp_r0_7 = M2C_FIELD(var_r5, s32 *, 0xC);
                                        var_r5 += 0x3;
                                        if ((s32) temp_r3_4 == temp_r0_7) {

                                        } else {
                                            temp_r0_8 = M2C_FIELD(var_r5, s32 *, 0xC);
                                            var_r5 += 0x3;
                                            if ((s32) temp_r3_4 == temp_r0_8) {

                                            } else {
                                                temp_r0_9 = M2C_FIELD(var_r5, s32 *, 0xC);
                                                var_r5 += 0x3;
                                                if ((s32) temp_r3_4 == temp_r0_9) {

                                                } else {
                                                    var_r5 += 0x3;
                                                    var_ctr -= 1;
                                                    if (var_ctr == 0) {
                                                        var_r5 = NULL;
                                                    } else {
                                                        goto loop_6;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (var_r5 != NULL) {
                var_r25 = M2C_FIELD(var_r5, u32 *, 8);
            } else {
                var_r25 = 0U;
            }
            if (var_r25 != 0U) {
                temp_r3_5 = *fn_8006EDD8(var_r25, 0U);
                temp_r27_2 = M2C_FIELD(temp_r3_5, u16 *, 2);
                temp_r28 = M2C_FIELD(temp_r3_5, u16 *, 0);
                fn_8000A258(temp_r3_5);
                fn_80009F90(var_r25, 0U, 0x11);
                fn_8000A248();
                fn_80007898(1);
                fn_80007838((f32) temp_r29, (f32) temp_r30, lbl_8036B634, lbl_8036B634);
                fn_80007818((f32) (temp_r29 + temp_r27_2), (f32) (temp_r30 + temp_r28), (f32) temp_r27_2, (f32) temp_r28);
                fn_80007884();
            }
            if ((s8) M2C_FIELD(arg0, u8 *, 0x18) != 0) {
                fn_8000A258();
                fn_8000A174(0, 0x13);
                fn_8000A248();
                temp_f5 = (f32) fn_80010B78(arg0 + 0x18, -1, lbl_8036B684);
                fn_8001003C((s16) -((lbl_8036B658 * temp_f5) - (f32) (M2C_FIELD(arg0, s16 *, 0xA) + 0x1BE)), (s16) (M2C_FIELD(arg0, s16 *, 0xC) + 0xC), 6, 1, 0, lbl_8036B684, lbl_8036B634, arg0 + 0x18);
            }
        } else {
            var_r4 = lbl_80299A78;
            var_ctr_2 = 4;
loop_36:
            if ((s32) M2C_FIELD(var_r4, s32 *, 0) == 0x63) {

            } else {
                temp_r0_10 = M2C_FIELD(var_r4, s32 *, 0xC);
                var_r4 += 0x3;
                if (temp_r0_10 == 0x63) {

                } else {
                    temp_r0_11 = M2C_FIELD(var_r4, s32 *, 0xC);
                    var_r4 += 0x3;
                    if (temp_r0_11 == 0x63) {

                    } else {
                        temp_r0_12 = M2C_FIELD(var_r4, s32 *, 0xC);
                        var_r4 += 0x3;
                        if (temp_r0_12 == 0x63) {

                        } else {
                            temp_r0_13 = M2C_FIELD(var_r4, s32 *, 0xC);
                            var_r4 += 0x3;
                            if (temp_r0_13 == 0x63) {

                            } else {
                                temp_r0_14 = M2C_FIELD(var_r4, s32 *, 0xC);
                                var_r4 += 0x3;
                                if (temp_r0_14 == 0x63) {

                                } else {
                                    temp_r0_15 = M2C_FIELD(var_r4, s32 *, 0xC);
                                    var_r4 += 0x3;
                                    if (temp_r0_15 == 0x63) {

                                    } else {
                                        temp_r0_16 = M2C_FIELD(var_r4, s32 *, 0xC);
                                        var_r4 += 0x3;
                                        if (temp_r0_16 == 0x63) {

                                        } else {
                                            temp_r0_17 = M2C_FIELD(var_r4, s32 *, 0xC);
                                            var_r4 += 0x3;
                                            if (temp_r0_17 == 0x63) {

                                            } else {
                                                temp_r0_18 = M2C_FIELD(var_r4, s32 *, 0xC);
                                                var_r4 += 0x3;
                                                if (temp_r0_18 == 0x63) {

                                                } else {
                                                    var_r4 += 0x3;
                                                    var_ctr_2 -= 1;
                                                    if (var_ctr_2 == 0) {
                                                        var_r4 = NULL;
                                                    } else {
                                                        goto loop_36;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (var_r4 != NULL) {
                var_r25_2 = M2C_FIELD(var_r4, u32 *, 8);
            } else {
                var_r25_2 = 0U;
            }
            if (var_r25_2 != 0U) {
                temp_r3_6 = *fn_8006EDD8(var_r25_2, 0U);
                temp_r28_2 = M2C_FIELD(temp_r3_6, u16 *, 2);
                temp_r27_3 = M2C_FIELD(temp_r3_6, u16 *, 0);
                fn_8000A258(temp_r3_6);
                fn_80009F90(var_r25_2, 0U, 0x11);
                fn_8000A248();
                fn_80007898(1);
                fn_80007838((f32) temp_r29, (f32) temp_r30, lbl_8036B634, lbl_8036B634);
                fn_80007818((f32) (temp_r29 + temp_r28_2), (f32) (temp_r30 + temp_r27_3), (f32) temp_r28_2, (f32) temp_r27_3);
                fn_80007884();
            }
        }
        fn_8000A258();
        fn_80009C0C(lbl_8036B664);
        fn_8000A248();
        if ((s32) (0xFF - M2C_FIELD(arg0, s16 *, 0x3C)) != 0) {
            fn_8000A258();
            fn_80009B8C(0xFFU);
            fn_8000A248();
            temp_r27_4 = M2C_FIELD(arg0, u16 *, 0x3A);
            temp_f29_3 = (f32) M2C_FIELD(arg0, s16 *, 0xC);
            temp_f28_3 = (f32) M2C_FIELD(arg0, s16 *, 0xA);
            temp_r6_3 = *fn_8006EDD8(lbl_803682E4, temp_r27_4);
            temp_r5_3 = M2C_FIELD(temp_r6_3, u16 *, 0);
            temp_f26_3 = (f32) M2C_FIELD(temp_r6_3, u16 *, 2);
            sp10 = *fn_8018D900(1, temp_r5_3, temp_r6_3);
            temp_r3_7 = *fn_8006EDD8(lbl_803682E4, temp_r27_4);
            temp_r26_3 = M2C_FIELD(temp_r3_7, u16 *, 2);
            temp_r25_3 = M2C_FIELD(temp_r3_7, u16 *, 0);
            fn_8000A258(temp_r3_7);
            fn_80009F90(lbl_803682E4, temp_r27_4, 0x11);
            fn_8000A248();
            fn_80007898(1);
            fn_80007870(lbl_8036B634);
            fn_80007838(temp_f28_3, temp_f29_3, lbl_8036B634, lbl_8036B634);
            fn_80007818(temp_f28_3 + temp_f26_3, temp_f29_3 + (f32) temp_r5_3, (f32) temp_r26_3, (f32) temp_r25_3);
            fn_800076AC((u8) sp10, unksp11, unksp12, 0xFFU);
            fn_800075D8();
            fn_80007884();
            fn_8000A258();
            fn_80009C0C(lbl_8036B654);
            fn_8000A248();
            temp_f29_4 = (f32) M2C_FIELD(arg0, s16 *, 0xC);
            temp_f28_4 = (f32) M2C_FIELD(arg0, s16 *, 0xA);
            temp_r6_4 = *fn_8006EDD8(lbl_803682E4, 5U);
            temp_r5_4 = M2C_FIELD(temp_r6_4, u16 *, 0);
            temp_f26_4 = (f32) M2C_FIELD(temp_r6_4, u16 *, 2);
            spC = *fn_8018D900(1, temp_r5_4, temp_r6_4);
            temp_r3_8 = *fn_8006EDD8(lbl_803682E4, 5U);
            temp_r26_4 = M2C_FIELD(temp_r3_8, u16 *, 2);
            temp_r25_4 = M2C_FIELD(temp_r3_8, u16 *, 0);
            fn_8000A258(temp_r3_8);
            fn_80009F90(lbl_803682E4, 5U, 0x11);
            fn_8000A248();
            fn_80007898(1);
            fn_80007870(lbl_8036B634);
            fn_80007838(temp_f28_4, temp_f29_4, lbl_8036B634, lbl_8036B634);
            fn_80007818(temp_f28_4 + temp_f26_4, temp_f29_4 + (f32) temp_r5_4, (f32) temp_r26_4, (f32) temp_r25_4);
            fn_800076AC((u8) spC, unkspD, unkspE, 0xFFU);
            fn_800075D8();
            fn_80007884();
            fn_8000A258();
            fn_80009B8C((u8) (0xFF - M2C_FIELD(arg0, s16 *, 0x3C)));
            fn_8000A248();
            temp_r30_2 = M2C_FIELD(arg0, s16 *, 0xA) + 0x61;
            temp_r29_2 = M2C_FIELD(arg0, s16 *, 0xC) + 0xD;
            if (M2C_FIELD(arg0, s16 *, 0) & 0x40) {
                var_r5_2 = lbl_80299A78;
                temp_r3_9 = M2C_FIELD(arg0, u8 *, 0x17);
                var_ctr_3 = 4;
loop_66:
                if ((s32) temp_r3_9 == (s32) M2C_FIELD(var_r5_2, s32 *, 0)) {

                } else {
                    temp_r0_19 = M2C_FIELD(var_r5_2, s32 *, 0xC);
                    var_r5_2 += 0x3;
                    if ((s32) temp_r3_9 == temp_r0_19) {

                    } else {
                        temp_r0_20 = M2C_FIELD(var_r5_2, s32 *, 0xC);
                        var_r5_2 += 0x3;
                        if ((s32) temp_r3_9 == temp_r0_20) {

                        } else {
                            temp_r0_21 = M2C_FIELD(var_r5_2, s32 *, 0xC);
                            var_r5_2 += 0x3;
                            if ((s32) temp_r3_9 == temp_r0_21) {

                            } else {
                                temp_r0_22 = M2C_FIELD(var_r5_2, s32 *, 0xC);
                                var_r5_2 += 0x3;
                                if ((s32) temp_r3_9 == temp_r0_22) {

                                } else {
                                    temp_r0_23 = M2C_FIELD(var_r5_2, s32 *, 0xC);
                                    var_r5_2 += 0x3;
                                    if ((s32) temp_r3_9 == temp_r0_23) {

                                    } else {
                                        temp_r0_24 = M2C_FIELD(var_r5_2, s32 *, 0xC);
                                        var_r5_2 += 0x3;
                                        if ((s32) temp_r3_9 == temp_r0_24) {

                                        } else {
                                            temp_r0_25 = M2C_FIELD(var_r5_2, s32 *, 0xC);
                                            var_r5_2 += 0x3;
                                            if ((s32) temp_r3_9 == temp_r0_25) {

                                            } else {
                                                temp_r0_26 = M2C_FIELD(var_r5_2, s32 *, 0xC);
                                                var_r5_2 += 0x3;
                                                if ((s32) temp_r3_9 == temp_r0_26) {

                                                } else {
                                                    temp_r0_27 = M2C_FIELD(var_r5_2, s32 *, 0xC);
                                                    var_r5_2 += 0x3;
                                                    if ((s32) temp_r3_9 == temp_r0_27) {

                                                    } else {
                                                        var_r5_2 += 0x3;
                                                        var_ctr_3 -= 1;
                                                        if (var_ctr_3 == 0) {
                                                            var_r5_2 = NULL;
                                                        } else {
                                                            goto loop_66;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (var_r5_2 != NULL) {
                    var_r25_3 = M2C_FIELD(var_r5_2, u32 *, 8);
                } else {
                    var_r25_3 = 0U;
                }
                if (var_r25_3 != 0U) {
                    temp_r3_10 = *fn_8006EDD8(var_r25_3, 0U);
                    temp_r28_3 = M2C_FIELD(temp_r3_10, u16 *, 2);
                    temp_r27_5 = M2C_FIELD(temp_r3_10, u16 *, 0);
                    fn_8000A258(temp_r3_10);
                    fn_80009F90(var_r25_3, 0U, 0x11);
                    fn_8000A248();
                    fn_80007898(1);
                    fn_80007838((f32) temp_r30_2, (f32) temp_r29_2, lbl_8036B634, lbl_8036B634);
                    fn_80007818((f32) (temp_r30_2 + temp_r28_3), (f32) (temp_r29_2 + temp_r27_5), (f32) temp_r28_3, (f32) temp_r27_5);
                    fn_80007884();
                }
                if ((s8) M2C_FIELD(arg0, u8 *, 0x28) != 0) {
                    fn_8000A258();
                    fn_8000A174(0, 0x13);
                    fn_8000A248();
                    temp_f5_2 = (f32) fn_80010B78(arg0 + 0x28, -1, lbl_8036B684);
                    fn_8001003C((s16) -((lbl_8036B658 * temp_f5_2) - (f32) (M2C_FIELD(arg0, s16 *, 0xA) + 0x1BE)), (s16) (M2C_FIELD(arg0, s16 *, 0xC) + 0xC), 6, 1, 0, lbl_8036B684, lbl_8036B634, arg0 + 0x28);
                }
            } else {
                var_r4_2 = lbl_80299A78;
                var_ctr_4 = 4;
loop_96:
                if ((s32) M2C_FIELD(var_r4_2, s32 *, 0) == 0x63) {

                } else {
                    temp_r0_28 = M2C_FIELD(var_r4_2, s32 *, 0xC);
                    var_r4_2 += 0x3;
                    if (temp_r0_28 == 0x63) {

                    } else {
                        temp_r0_29 = M2C_FIELD(var_r4_2, s32 *, 0xC);
                        var_r4_2 += 0x3;
                        if (temp_r0_29 == 0x63) {

                        } else {
                            temp_r0_30 = M2C_FIELD(var_r4_2, s32 *, 0xC);
                            var_r4_2 += 0x3;
                            if (temp_r0_30 == 0x63) {

                            } else {
                                temp_r0_31 = M2C_FIELD(var_r4_2, s32 *, 0xC);
                                var_r4_2 += 0x3;
                                if (temp_r0_31 == 0x63) {

                                } else {
                                    temp_r0_32 = M2C_FIELD(var_r4_2, s32 *, 0xC);
                                    var_r4_2 += 0x3;
                                    if (temp_r0_32 == 0x63) {

                                    } else {
                                        temp_r0_33 = M2C_FIELD(var_r4_2, s32 *, 0xC);
                                        var_r4_2 += 0x3;
                                        if (temp_r0_33 == 0x63) {

                                        } else {
                                            temp_r0_34 = M2C_FIELD(var_r4_2, s32 *, 0xC);
                                            var_r4_2 += 0x3;
                                            if (temp_r0_34 == 0x63) {

                                            } else {
                                                temp_r0_35 = M2C_FIELD(var_r4_2, s32 *, 0xC);
                                                var_r4_2 += 0x3;
                                                if (temp_r0_35 == 0x63) {

                                                } else {
                                                    temp_r0_36 = M2C_FIELD(var_r4_2, s32 *, 0xC);
                                                    var_r4_2 += 0x3;
                                                    if (temp_r0_36 == 0x63) {

                                                    } else {
                                                        var_r4_2 += 0x3;
                                                        var_ctr_4 -= 1;
                                                        if (var_ctr_4 == 0) {
                                                            var_r4_2 = NULL;
                                                        } else {
                                                            goto loop_96;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (var_r4_2 != NULL) {
                    var_r25_4 = M2C_FIELD(var_r4_2, u32 *, 8);
                } else {
                    var_r25_4 = 0U;
                }
                if (var_r25_4 != 0U) {
                    temp_r3_11 = *fn_8006EDD8(var_r25_4, 0U);
                    temp_r28_4 = M2C_FIELD(temp_r3_11, u16 *, 2);
                    temp_r27_6 = M2C_FIELD(temp_r3_11, u16 *, 0);
                    fn_8000A258(temp_r3_11);
                    fn_80009F90(var_r25_4, 0U, 0x11);
                    fn_8000A248();
                    fn_80007898(1);
                    fn_80007838((f32) temp_r30_2, (f32) temp_r29_2, lbl_8036B634, lbl_8036B634);
                    fn_80007818((f32) (temp_r30_2 + temp_r28_4), (f32) (temp_r29_2 + temp_r27_6), (f32) temp_r28_4, (f32) temp_r27_6);
                    fn_80007884();
                }
            }
            fn_8000A258();
            fn_80009C0C(lbl_8036B630);
            fn_8000A248();
        }
        if (M2C_FIELD(arg0, s16 *, 0) & 0x10) {
            fn_8000A258();
            fn_80009B8C((u8) M2C_FIELD(arg0, s16 *, 0x3C));
            fn_8000A248();
            fn_8000A258();
            fn_80009C0C(lbl_8036B680);
            fn_8000A248();
            var_r29 = 0;
            temp_f30 = lbl_8036B688;
            temp_f29_5 = lbl_8036B68C;
            do {
                temp_r5_5 = M2C_FIELD(arg0, s16 *, 0x3E);
                temp_r25_5 = M2C_FIELD(arg0, u16 *, 0x38);
                temp_f26_5 = (f32) M2C_FIELD(arg0, s16 *, 0xC);
                temp_f27 = (f32) M2C_FIELD(arg0, s16 *, 0xA);
                sp28 = *fn_8018D900(1, (u16) temp_r5_5);
                temp_r3_12 = *fn_8006EDD8(lbl_803682E4, temp_r25_5);
                temp_r28_5 = M2C_FIELD(temp_r3_12, u16 *, 2);
                temp_r27_7 = M2C_FIELD(temp_r3_12, u16 *, 0);
                fn_8000A258(temp_r3_12);
                fn_80009F90(lbl_803682E4, temp_r25_5, 0x21);
                fn_8000A248();
                fn_80007898(1);
                fn_80007870(lbl_8036B634);
                fn_80007838(temp_f27, temp_f26_5, lbl_8036B634, lbl_8036B634);
                fn_80007818(temp_f27 + temp_f30, temp_f26_5 + temp_f29_5, (f32) temp_r28_5, (f32) temp_r27_7);
                fn_800076AC((u8) sp28, unksp29, unksp2A, (u8) temp_r5_5);
                fn_800075D8();
                fn_80007884();
                temp_r5_6 = M2C_FIELD(arg0, s16 *, 0x3E);
                temp_f27_2 = (f32) M2C_FIELD(arg0, s16 *, 0xC);
                temp_f26_6 = (f32) M2C_FIELD(arg0, s16 *, 0xA);
                sp24 = *fn_8018D900(1, (u16) temp_r5_6);
                temp_r3_13 = *fn_8006EDD8(lbl_803682E4, 5U);
                temp_r26_5 = M2C_FIELD(temp_r3_13, u16 *, 2);
                temp_r25_6 = M2C_FIELD(temp_r3_13, u16 *, 0);
                fn_8000A258(temp_r3_13);
                fn_80009F90(lbl_803682E4, 5U, 0x21);
                fn_8000A248();
                fn_80007898(1);
                fn_80007870(lbl_8036B634);
                fn_80007838(temp_f26_6, temp_f27_2, lbl_8036B634, lbl_8036B634);
                fn_80007818(temp_f26_6 + temp_f30, temp_f27_2 + temp_f29_5, (f32) temp_r26_5, (f32) temp_r25_6);
                fn_800076AC((u8) sp24, unksp25, unksp26, (u8) temp_r5_6);
                fn_800075D8();
                fn_80007884();
                var_r29 += 1;
            } while (var_r29 < 3);
            fn_8000A258();
            fn_80009C0C(lbl_8036B664);
            fn_8000A248();
        }
        if ((s32) (0xFF - M2C_FIELD(arg0, s16 *, 0x3C)) != 0) {
            fn_8000A258();
            fn_80009B8C((u8) (0xFF - M2C_FIELD(arg0, s16 *, 0x3C)));
            fn_8000A248();
            fn_8000A258();
            fn_80009C0C(lbl_8036B680);
            fn_8000A248();
            if (M2C_FIELD(arg0, s16 *, 0) & 0x10) {
                var_r29_2 = 0;
                temp_f29_6 = lbl_8036B688;
                temp_f30_2 = lbl_8036B68C;
                do {
                    temp_r5_7 = M2C_FIELD(arg0, s16 *, 0x3E);
                    temp_r28_6 = M2C_FIELD(arg0, u16 *, 0x3A);
                    temp_f27_3 = (f32) M2C_FIELD(arg0, s16 *, 0xC);
                    temp_f26_7 = (f32) M2C_FIELD(arg0, s16 *, 0xA);
                    sp20 = *fn_8018D900(1, (u16) temp_r5_7);
                    temp_r3_14 = *fn_8006EDD8(lbl_803682E4, temp_r28_6);
                    temp_r26_6 = M2C_FIELD(temp_r3_14, u16 *, 2);
                    temp_r25_7 = M2C_FIELD(temp_r3_14, u16 *, 0);
                    fn_8000A258(temp_r3_14);
                    fn_80009F90(lbl_803682E4, temp_r28_6, 0x21);
                    fn_8000A248();
                    fn_80007898(1);
                    fn_80007870(lbl_8036B634);
                    fn_80007838(temp_f26_7, temp_f27_3, lbl_8036B634, lbl_8036B634);
                    fn_80007818(temp_f26_7 + temp_f29_6, temp_f27_3 + temp_f30_2, (f32) temp_r26_6, (f32) temp_r25_7);
                    fn_800076AC((u8) sp20, unksp21, unksp22, (u8) temp_r5_7);
                    fn_800075D8();
                    fn_80007884();
                    temp_r5_8 = M2C_FIELD(arg0, s16 *, 0x3E);
                    temp_f27_4 = (f32) M2C_FIELD(arg0, s16 *, 0xC);
                    temp_f26_8 = (f32) M2C_FIELD(arg0, s16 *, 0xA);
                    sp1C = *fn_8018D900(1, (u16) temp_r5_8);
                    temp_r3_15 = *fn_8006EDD8(lbl_803682E4, 5U);
                    temp_r26_7 = M2C_FIELD(temp_r3_15, u16 *, 2);
                    temp_r25_8 = M2C_FIELD(temp_r3_15, u16 *, 0);
                    fn_8000A258(temp_r3_15);
                    fn_80009F90(lbl_803682E4, 5U, 0x21);
                    fn_8000A248();
                    fn_80007898(1);
                    fn_80007870(lbl_8036B634);
                    fn_80007838(temp_f26_8, temp_f27_4, lbl_8036B634, lbl_8036B634);
                    fn_80007818(temp_f26_8 + temp_f29_6, temp_f27_4 + temp_f30_2, (f32) temp_r26_7, (f32) temp_r25_8);
                    fn_800076AC((u8) sp1C, unksp1D, unksp1E, (u8) temp_r5_8);
                    fn_800075D8();
                    fn_80007884();
                    var_r29_2 += 1;
                } while (var_r29_2 < 3);
            }
            fn_8000A258();
            fn_80009C0C(lbl_8036B664);
            fn_8000A248();
        }
        fn_8000A258();
        fn_80009B80(0x80);
        fn_8000A248();
        fn_8000A258();
        fn_80009B8C(0xFFU);
        fn_8000A248();
        temp_r3_16 = M2C_FIELD(arg0, s16 *, 0);
        if ((temp_r3_16 & 4) && (temp_r3_16 & 2)) {
            temp_r4 = M2C_FIELD(arg0, s16 *, 0xA);
            temp_r3_17 = M2C_FIELD(arg0, s16 *, 0xC);
            temp_r29_3 = temp_r4 + 0x1AC;
            temp_r30_3 = temp_r3_17 + 0x28;
            fn_8000A258((s8 *) temp_r3_17, temp_r4);
            fn_80009C0C(lbl_8036B648);
            fn_8000A248();
            temp_r6_5 = *fn_8006EDD8(lbl_803682E4, 6U);
            temp_r5_9 = M2C_FIELD(temp_r6_5, u16 *, 0);
            temp_f26_9 = (f32) M2C_FIELD(temp_r6_5, u16 *, 2);
            sp8 = *fn_8018D900(1, temp_r5_9, temp_r6_5);
            temp_r3_18 = *fn_8006EDD8(lbl_803682E4, 6U);
            temp_r26_8 = M2C_FIELD(temp_r3_18, u16 *, 2);
            temp_r25_9 = M2C_FIELD(temp_r3_18, u16 *, 0);
            fn_8000A258(temp_r3_18);
            fn_80009F90(lbl_803682E4, 6U, 0x11);
            fn_8000A248();
            fn_80007898(1);
            fn_80007870(lbl_8036B634);
            fn_80007838((f32) temp_r29_3, (f32) temp_r30_3, lbl_8036B634, lbl_8036B634);
            fn_80007818((f32) temp_r29_3 + temp_f26_9, (f32) temp_r30_3 + (f32) temp_r5_9, (f32) temp_r26_8, (f32) temp_r25_9);
            fn_800076AC((u8) sp8, unksp9, unkspA, 0xFFU);
            fn_800075D8();
            fn_80007884();
            fn_8000A258();
            fn_80009C0C(lbl_8036B654);
            fn_8000A248();
            fn_8000A258();
            fn_8000A174(0, 0x13);
            fn_8000A248();
            fn_8001003C((s16) (temp_r29_3 + 0xA), (s16) (temp_r30_3 + 0x1A), 2, 0, 0, lbl_8036B630, lbl_8036B634, lbl_8027E258 + 0x5C0, M2C_FIELD(arg0, s32 *, 0x40));
            fn_8001003C((s16) (temp_r29_3 + 0x22), (s16) (temp_r30_3 + 0x18), 2, 0, 0, lbl_8036B630, lbl_8036B634, lbl_8027E258 + 0x5C5);
            fn_8001003C((s16) (temp_r29_3 + 0x2A), (s16) (temp_r30_3 + 0x1A), 2, 0, 0, lbl_8036B630, lbl_8036B634, lbl_8027E258 + 0x5C0, M2C_FIELD(arg0, s32 *, 0x44));
            fn_8001003C((s16) (temp_r29_3 + 0x42), (s16) (temp_r30_3 + 0x18), 2, 0, 0, lbl_8036B630, lbl_8036B634, lbl_8027E258 + 0x5C5);
            fn_8001003C((s16) (temp_r29_3 + 0x4A), (s16) (temp_r30_3 + 0x1A), 2, 0, 0, lbl_8036B630, lbl_8036B634, lbl_8027E258 + 0x5C0, M2C_FIELD(arg0, s32 *, 0x48));
            fn_8000A258();
            fn_80009C0C(lbl_8036B690);
            fn_8000A248();
        }
    }
}
#undef sp8
#undef spC
#undef sp10
#undef sp14
#undef sp18
#undef sp1C
#undef sp20
#undef sp24
#undef sp28
#undef unksp9
#undef unkspA
#undef unkspD
#undef unkspE
#undef unksp11
#undef unksp12
#undef unksp15
#undef unksp16
#undef unksp19
#undef unksp1A
#undef unksp1D
#undef unksp1E
#undef unksp21
#undef unksp22
#undef unksp25
#undef unksp26
#undef unksp29
#undef unksp2A
