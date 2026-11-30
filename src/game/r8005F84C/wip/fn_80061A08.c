/* wip draft (m2c with jump tables; compile errors fixed by repair_draft.py where needed): fn_80061A08. Not built; compiles with cflags_game but does not match. GQR setup and the psq_st f32->s16 conversions written with inline-asm helpers (round 6); returns void like every declaration. */
#include "m2c_prelude.h"

/* GQR5 is s16 with scale 0 here (OSInitFastCast); fn_80063614 changes it, so the loop sets it again. */
static inline void SetGQR5_80061A08(register u32 v) {
#ifdef __MWERKS__
    asm { mtspr 0x395, v }
#endif
}

/* psq_st through GQR5 and lha back: f32 -> s16 (saturating) */
static inline s16 ToS16Q5_80061A08(register f32 v) {
    s16 tmp[2];
#ifdef __MWERKS__
    register s16 *p = tmp;
    asm { psq_st v, 0(p), 1, 5 }
#endif
    return tmp[0];
}

M2C_UNK C_QUATMtx();
void C_QUATSlerp(void *, void *, void *, f32);
M2C_UNK PSMTXConcat();
M2C_UNK PSMTXIdentity();
M2C_UNK PSMTXQuat();
void PSMTXRotRad(void *, s32, f32);
M2C_UNK fn_800062CC();
M2C_UNK fn_800062EC();
f32 fn_80060460();
f32 fn_80060468();
s8 * fn_8006049C();
s8 * fn_80060664(s8 *);
s8 * fn_80060690();
s8 * fn_80062920();
void fn_80063614(void *, void *, s16, f32 *, f32);
s8 * fn_8006DA64();
extern u8 lbl_8026B658[0x90];
extern f32 lbl_803691E0;
extern f32 lbl_803691E4;
extern f32 lbl_803691E8;

#define sp10 (*(f32 *)&m2c_stk.b[0x10])
#define sp14 (*(f32 *)&m2c_stk.b[0x14])
#define sp18 (*(f32 *)&m2c_stk.b[0x18])
#define sp1C (*(f32 *)&m2c_stk.b[0x1C])
#define sp20 (*(f32 *)&m2c_stk.b[0x20])
#define sp24 (*(f32 *)&m2c_stk.b[0x24])
#define sp28 (*(f32 *)&m2c_stk.b[0x28])
#define sp2C (*(f32 *)&m2c_stk.b[0x2C])
#define sp40 (*(M2C_UNK *)&m2c_stk.b[0x40])
#define sp70 (*(M2C_UNK *)&m2c_stk.b[0x70])
#define spA0 (*(M2C_UNK *)&m2c_stk.b[0xA0])
#define spD0 (*(M2C_UNK *)&m2c_stk.b[0xD0])
#define sp100 (*(M2C_UNK *)&m2c_stk.b[0x100])
#define sp1F8 (*(f32 *)&m2c_stk.b[0x1F8])
#define sp204 (*(f32 *)&m2c_stk.b[0x204])
#define sp210 (*(f32 *)&m2c_stk.b[0x210])
#define sp21C (*(f32 *)&m2c_stk.b[0x21C])
#define sp228 (*(f32 *)&m2c_stk.b[0x228])
#define sp234 (*(f32 *)&m2c_stk.b[0x234])
#define sp240 (*(f32 *)&m2c_stk.b[0x240])
#define sp24C (*(f32 *)&m2c_stk.b[0x24C])
#define sp258 (*(M2C_UNK *)&m2c_stk.b[0x258])
#define sp8 (*(f32 *)&m2c_stk.b[0x8])
#define spC (*(f32 *)&m2c_stk.b[0xC])
#define sp30 (*(s32 *)&m2c_stk.b[0x30])
#define sp140 (*(s32 *)&m2c_stk.b[0x140])
#define sp14C (*(f32 *)&m2c_stk.b[0x14C])
#define sp150 (*(f32 *)&m2c_stk.b[0x150])
#define sp154 (*(f32 *)&m2c_stk.b[0x154])
#define sp1AC (*(f32 *)&m2c_stk.b[0x1AC])
#define sp1B0 (*(f32 *)&m2c_stk.b[0x1B0])
#define sp1B4 (*(f32 *)&m2c_stk.b[0x1B4])
#define sp1B8 (*(f32 *)&m2c_stk.b[0x1B8])
#define sp1EC (*(s32 *)&m2c_stk.b[0x1EC])
#pragma use_lmw_stmw on
void fn_80061A08(s8 *arg0) {
    union { f64 align; u8 b[0x340]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py) */
    M2C_UNK *var_r18;
    M2C_UNK *var_r4;
    M2C_UNK *var_r7;
    f32 *var_r4_5;
    f32 *var_r5_3;
    f32 *var_r5_4;
    f32 *var_r6_2;
    f32 *var_r6_3;
    f32 *var_r6_4;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_ret;
    f32 var_f26;
    s32 **var_r18_2;
    s32 **var_r5;
    s32 **var_r8;
    s32 *temp_r27;
    s32 *temp_r4;
    s32 *temp_r4_2;
    s32 *temp_r5;
    s32 *var_r17;
    s32 temp_r0;
    s32 temp_r18;
    s32 temp_r25;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_ctr_3;
    s32 var_ctr_4;
    s32 var_ctr_5;
    s32 var_ctr_6;
    s32 var_ctr_7;
    s32 var_ctr_8;
    s32 var_r15;
    s32 var_r22;
    s32 var_r23;
    s32 var_r25;
    s32 var_r6;
    s32 var_r6_5;
    s32 var_r7_2;
    s32 var_r8_2;
    u16 temp_r17;
    u16 temp_r26_2;
    u32 temp_r22;
    s8 *temp_r19;
    s8 *temp_r20;
    s8 *temp_r21;
    s8 *temp_r24;
    s8 *temp_r26;
    s8 *temp_r31;
    s8 *var_r17_2;
    s8 *var_r17_3;
    s8 *var_r3;
    s8 *var_r3_2;
    s8 *var_r4_2;
    s8 *var_r4_3;
    s8 *var_r4_4;
    s8 *var_r5_2;

    temp_r21 = fn_80060664(arg0);
    temp_r31 = fn_80060690(arg0);
    var_r3 = fn_8006049C(arg0);
    temp_r20 = var_r3;
    if (temp_r21 != NULL) {
        M2C_InitFastCast();
        if (((u32) M2C_FIELD(arg0, u32 *, 0x74) == 0U) || (lbl_803691E0 == M2C_FIELD(arg0, f32 *, 0x78))) {
            temp_ret = fn_80060468(arg0);
            var_r3_2 = NULL; /* r3 is not set by the original when the loop below does not run */
            var_r17 = M2C_FIELD(temp_r21, s32 **, 0x20);
            var_r22 = 0;
            while (var_r22 < (s32) M2C_FIELD(temp_r21, s32 *, 0x1C)) {
                temp_r19 = (signed char *)(M2C_FIELD(temp_r31, s32 *, 0xC) + (M2C_FIELD(var_r17, s32 *, 0) * 0xF4));
                temp_r18 = M2C_FIELD(var_r17, s32 *, 4) | M2C_FIELD(temp_r19, s32 *, 0xC);
                if (temp_r18 & 8) {
                    fn_800062CC(((s32 *)&sp1EC), temp_r19 + 0x40, 0xC);
                    if (temp_r18 & 0x100) {
                        fn_800062CC(&sp228, temp_r19 + 0x7C, 0xC);
                        if (temp_r18 & 0x400) {
                            fn_800062CC(&sp240, temp_r19 + 0x94, 0xC);
                        }
                    }
                }
                if (temp_r18 & 0x20) {
                    fn_800062CC(&sp204, temp_r19 + 0x58, 0xC);
                }
                if (temp_r18 & 0x10) {
                    fn_800062CC(&sp1F8, temp_r19 + 0x4C, 0xC);
                    if (temp_r18 & 0x40) {
                        fn_800062CC(&sp210, temp_r19 + 0x64, 0xC);
                    }
                    if (temp_r18 & 0x800) {
                        fn_800062CC(&sp24C, temp_r19 + 0xA0, 0xC);
                    }
                    if (temp_r18 & 0x80) {
                        fn_800062CC(&sp21C, temp_r19 + 0x70, 0xC);
                        if (temp_r18 & 0x200) {
                            fn_800062CC(&sp234, temp_r19 + 0x88, 0xC);
                        }
                    }
                    if (M2C_FIELD(temp_r21, s32 *, 0xC) & 2) {
                        fn_800062EC(&sp258, temp_r19 + 0xAC, 0x10);
                    }
                }
                fn_80063614(temp_r21, var_r17, ToS16Q5_80061A08(temp_ret), (f32 *) ((s32 *)&sp1EC), temp_ret);
                var_r3_2 = fn_80062920(temp_r19, temp_r18, ((s32 *)&sp1EC), temp_r20, NULL, temp_r21);
                var_r22 += 1;
                var_r17 += 0x4;
            }
            return;
        }
        var_r15 = 0;
        var_r17_2 = arg0;
        var_r18 = &sp100;
        while (var_r17_2 != NULL) {
            M2C_FIELD(var_r18, s8 **, 0) = var_r17_2;
            var_r3 = fn_80060664(var_r17_2);
            M2C_FIELD(var_r18, s8 **, 4) = var_r3;
            var_r15 += 1;
            var_r17_2 = M2C_FIELD(var_r17_2, s8 **, 0x74);
            M2C_FIELD(var_r18, s32 *, 8) = (s32) M2C_FIELD(M2C_FIELD(var_r18, s8 **, 4), s32 *, 0x20);
            M2C_FIELD(var_r18, s8 *, 0xC) = 0;
            var_r18 += 0x4;
        }
        if (var_r15 > 4) {
            var_r3 = fn_8006DA64(lbl_8026B658, 0x524, lbl_8026B658 + 8);
        }
        temp_f31 = lbl_803691E4;
loop_29:
        var_r4 = &sp100;
        var_r6 = 0x2710;
        var_ctr = var_r15;
        if (var_r15 > 0) {
            do {
                temp_r5 = M2C_FIELD(var_r4, s32 **, 8);
                if (temp_r5 != NULL) {
                    temp_r0 = *temp_r5;
                    if (temp_r0 < var_r6) {
                        var_r6 = temp_r0;
                    }
                }
                var_r4 += 0x4;
                var_ctr -= 1;
            } while (var_ctr != 0);
        }
        if (var_r6 == 0x2710) {
            var_r6 = -1;
        } else {
            var_r7 = &sp100;
            var_r8 = ((s32 *)&sp30);
            var_ctr_2 = var_r15;
            if (var_r15 > 0) {
                do {
                    temp_r4 = M2C_FIELD(var_r7, s32 **, 8);
                    if ((temp_r4 == NULL) || (var_r6 != (s32) *temp_r4)) {
                        *var_r8 = NULL;
                    } else {
                        *var_r8 = temp_r4;
                        M2C_FIELD(var_r7, s32 **, 8) = (s32 *) (temp_r4 + 0x10);
                        M2C_FIELD(var_r7, u8 *, 0xC) = (u8) (M2C_FIELD(var_r7, u8 *, 0xC) + 1);
                        if ((s32) M2C_FIELD(var_r7, u8 *, 0xC) == (s32) M2C_FIELD(M2C_FIELD(var_r7, s8 **, 4), s32 *, 0x1C)) {
                            M2C_FIELD(var_r7, s32 **, 8) = NULL;
                        }
                    }
                    var_r7 += 0x4;
                    var_r8 += 1;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
        if (var_r6 != -1) {
            var_r5 = ((s32 *)&sp30);
            var_r25 = 0;
            temp_r24 = (signed char *)(M2C_FIELD(temp_r31, s32 *, 0xC) + (var_r6 * 0xF4));
            var_ctr_3 = var_r15;
            if (var_r15 > 0) {
                do {
                    temp_r4_2 = *var_r5;
                    if (temp_r4_2 != NULL) {
                        var_r25 |= M2C_FIELD(temp_r4_2, s32 *, 4);
                    }
                    var_r5 += 1;
                    var_ctr_3 -= 1;
                } while (var_ctr_3 != 0);
            }
            var_r5_2 = temp_r24;
            var_r6_2 = ((s32 *)&sp1EC);
            temp_r25 = var_r25 | M2C_FIELD(temp_r24, s32 *, 0xC);
            var_r7_2 = 0;
            var_ctr_4 = 2;
            do {
                var_r7_2 += 0x15;
                M2C_FIELD(var_r6_2, f32 *, 0) = M2C_FIELD(var_r5_2, f32 *, 0x40);
                M2C_FIELD(var_r6_2, f32 *, 4) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x44);
                M2C_FIELD(var_r6_2, f32 *, 8) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x48);
                M2C_FIELD(var_r6_2, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x4C);
                M2C_FIELD(var_r6_2, f32 *, 0x10) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x50);
                M2C_FIELD(var_r6_2, f32 *, 0x14) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x54);
                M2C_FIELD(var_r6_2, f32 *, 0x18) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x58);
                M2C_FIELD(var_r6_2, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x5C);
                M2C_FIELD(var_r6_2, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x60);
                M2C_FIELD(var_r6_2, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x64);
                M2C_FIELD(var_r6_2, f32 *, 0x28) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x68);
                M2C_FIELD(var_r6_2, f32 *, 0x2C) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x6C);
                M2C_FIELD(var_r6_2, f32 *, 0x30) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x70);
                M2C_FIELD(var_r6_2, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x74);
                M2C_FIELD(var_r6_2, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x78);
                M2C_FIELD(var_r6_2, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x7C);
                M2C_FIELD(var_r6_2, f32 *, 0x40) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x80);
                M2C_FIELD(var_r6_2, f32 *, 0x44) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x84);
                M2C_FIELD(var_r6_2, f32 *, 0x48) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x88);
                M2C_FIELD(var_r6_2, f32 *, 0x4C) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x8C);
                temp_f0 = M2C_FIELD(var_r5_2, f32 *, 0x90);
                var_r5_2 += 0x54;
                M2C_FIELD(var_r6_2, f32 *, 0x50) = temp_f0;
                var_r6_2 += 0x15;
                var_ctr_4 -= 1;
            } while (var_ctr_4 != 0);
            var_r4_2 = temp_r24 + (var_r7_2 * 4);
            var_r5_3 = &(((s32 *)&sp1EC))[var_r7_2];
            var_ctr_5 = 0x2B - var_r7_2;
            if (var_r7_2 < 0x2B) {
                do {
                    temp_f0_2 = M2C_FIELD(var_r4_2, f32 *, 0x40);
                    var_r4_2 += 4;
                    *var_r5_3 = temp_f0_2;
                    var_r5_3 += 1;
                    var_ctr_5 -= 1;
                } while (var_ctr_5 != 0);
            }
            temp_r22 = temp_r25 & 0x10;
            if (temp_r22 != 0) {
                temp_r4_3 = M2C_FIELD(temp_r21, s32 *, 0xC);
                if (temp_r4_3 & 1) {
                    temp_f28 = M2C_FIELD(temp_r24, f32 *, 0x54);
                    temp_f29 = M2C_FIELD(temp_r24, f32 *, 0x50);
                    temp_f30 = M2C_FIELD(temp_r24, f32 *, 0x4C);
                    temp_r17 = M2C_FIELD(temp_r24, u16 *, 0xEE);
                    PSMTXIdentity(&spD0);
                    switch ((s32) temp_r17) {       /* switch 1; irregular */
                    case 1:                         /* switch 1 */
                        if (lbl_803691E4 != temp_f30) {
                            PSMTXRotRad(&spD0, 0x58, lbl_803691E8 * temp_f30);
                        }
                        if (lbl_803691E4 != temp_f29) {
                            PSMTXRotRad(&spA0, 0x59, lbl_803691E8 * temp_f29);
                            PSMTXConcat(&spA0, &spD0, &spD0);
                        }
                        if (lbl_803691E4 != temp_f28) {
                            PSMTXRotRad(&spA0, 0x5A, lbl_803691E8 * temp_f28);
                            PSMTXConcat(&spA0, &spD0, &spD0);
                        }
                        break;
                    case 2:                         /* switch 1 */
                        if (lbl_803691E4 != temp_f29) {
                            PSMTXRotRad(&spD0, 0x59, lbl_803691E8 * temp_f29);
                        }
                        if (lbl_803691E4 != temp_f28) {
                            PSMTXRotRad(&spA0, 0x5A, lbl_803691E8 * temp_f28);
                            PSMTXConcat(&spA0, &spD0, &spD0);
                        }
                        if (lbl_803691E4 != temp_f30) {
                            PSMTXRotRad(&spA0, 0x58, lbl_803691E8 * temp_f30);
                            PSMTXConcat(&spA0, &spD0, &spD0);
                        }
                        break;
                    case 3:                         /* switch 1 */
                        if (lbl_803691E4 != temp_f28) {
                            PSMTXRotRad(&spD0, 0x5A, lbl_803691E8 * temp_f28);
                        }
                        if (lbl_803691E4 != temp_f30) {
                            PSMTXRotRad(&spA0, 0x58, lbl_803691E8 * temp_f30);
                            PSMTXConcat(&spA0, &spD0, &spD0);
                        }
                        if (lbl_803691E4 != temp_f29) {
                            PSMTXRotRad(&spA0, 0x59, lbl_803691E8 * temp_f29);
                            PSMTXConcat(&spA0, &spD0, &spD0);
                        }
                        break;
                    case 4:                         /* switch 1 */
                        if (lbl_803691E4 != temp_f30) {
                            PSMTXRotRad(&spD0, 0x58, lbl_803691E8 * temp_f30);
                        }
                        if (lbl_803691E4 != temp_f28) {
                            PSMTXRotRad(&spA0, 0x5A, lbl_803691E8 * temp_f28);
                            PSMTXConcat(&spA0, &spD0, &spD0);
                        }
                        if (lbl_803691E4 != temp_f29) {
                            PSMTXRotRad(&spA0, 0x59, lbl_803691E8 * temp_f29);
                            PSMTXConcat(&spA0, &spD0, &spD0);
                        }
                        break;
                    case 5:                         /* switch 1 */
                        if (lbl_803691E4 != temp_f29) {
                            PSMTXRotRad(&spD0, 0x59, lbl_803691E8 * temp_f29);
                        }
                        if (lbl_803691E4 != temp_f30) {
                            PSMTXRotRad(&spA0, 0x58, lbl_803691E8 * temp_f30);
                            PSMTXConcat(&spA0, &spD0, &spD0);
                        }
                        if (lbl_803691E4 != temp_f28) {
                            PSMTXRotRad(&spA0, 0x5A, lbl_803691E8 * temp_f28);
                            PSMTXConcat(&spA0, &spD0, &spD0);
                        }
                        break;
                    case 6:                         /* switch 1 */
                        if (lbl_803691E4 != temp_f28) {
                            PSMTXRotRad(&spD0, 0x5A, lbl_803691E8 * temp_f28);
                        }
                        if (lbl_803691E4 != temp_f29) {
                            PSMTXRotRad(&spA0, 0x59, lbl_803691E8 * temp_f29);
                            PSMTXConcat(&spA0, &spD0, &spD0);
                        }
                        if (lbl_803691E4 != temp_f30) {
                            PSMTXRotRad(&spA0, 0x58, lbl_803691E8 * temp_f30);
                            PSMTXConcat(&spA0, &spD0, &spD0);
                        }
                        break;
                    default:                        /* switch 1 */
                        fn_8006DA64(lbl_8026B658 + 0x1B, 0xED, lbl_8026B658 + 0x23);
                        break;
                    }
                    C_QUATMtx(&sp20, &spD0);
                } else if (temp_r4_3 & 2) {
                    sp20 = M2C_FIELD(temp_r24, f32 *, 0xAC);
                    sp24 = M2C_FIELD(temp_r24, f32 *, 0xB0);
                    sp28 = M2C_FIELD(temp_r24, f32 *, 0xB4);
                    sp2C = M2C_FIELD(temp_r24, f32 *, 0xB8);
                }
            }
            var_r23 = var_r15 - 1;
            var_r17_3 = (s8 *)&sp100 + (var_r23 * 0x10);
            var_r18_2 = &(((s32 *)&sp30))[var_r23];
            while (var_r23 >= 0) {
                SetGQR5_80061A08(0x70007);
                temp_r26 = M2C_FIELD(var_r17_3, s8 **, 4);
                temp_r27 = *var_r18_2;
                temp_f27 = fn_80060468(M2C_FIELD(var_r17_3, s8 **, 0));
                var_f26 = fn_80060460(M2C_FIELD(var_r17_3, s8 **, 0));
                if (temp_f31 != var_f26) {
                    if (M2C_FIELD(temp_r24, s32 *, 0xC) & 0x40000000) {
                        var_f26 = lbl_803691E0;
                    }
                    var_r4_3 = temp_r24;
                    var_r6_3 = ((s32 *)&sp140);
                    var_r8_2 = 0;
                    var_ctr_6 = 2;
                    do {
                        var_r8_2 += 0x15;
                        M2C_FIELD(var_r6_3, f32 *, 0) = M2C_FIELD(var_r4_3, f32 *, 0x40);
                        M2C_FIELD(var_r6_3, f32 *, 4) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x44);
                        M2C_FIELD(var_r6_3, f32 *, 8) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x48);
                        M2C_FIELD(var_r6_3, f32 *, 0xC) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x4C);
                        M2C_FIELD(var_r6_3, f32 *, 0x10) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x50);
                        M2C_FIELD(var_r6_3, f32 *, 0x14) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x54);
                        M2C_FIELD(var_r6_3, f32 *, 0x18) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x58);
                        M2C_FIELD(var_r6_3, f32 *, 0x1C) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x5C);
                        M2C_FIELD(var_r6_3, f32 *, 0x20) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x60);
                        M2C_FIELD(var_r6_3, f32 *, 0x24) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x64);
                        M2C_FIELD(var_r6_3, f32 *, 0x28) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x68);
                        M2C_FIELD(var_r6_3, f32 *, 0x2C) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x6C);
                        M2C_FIELD(var_r6_3, f32 *, 0x30) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x70);
                        M2C_FIELD(var_r6_3, f32 *, 0x34) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x74);
                        M2C_FIELD(var_r6_3, f32 *, 0x38) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x78);
                        M2C_FIELD(var_r6_3, f32 *, 0x3C) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x7C);
                        M2C_FIELD(var_r6_3, f32 *, 0x40) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x80);
                        M2C_FIELD(var_r6_3, f32 *, 0x44) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x84);
                        M2C_FIELD(var_r6_3, f32 *, 0x48) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x88);
                        M2C_FIELD(var_r6_3, f32 *, 0x4C) = (f32) M2C_FIELD(var_r4_3, f32 *, 0x8C);
                        temp_f0_3 = M2C_FIELD(var_r4_3, f32 *, 0x90);
                        var_r4_3 += 0x54;
                        M2C_FIELD(var_r6_3, f32 *, 0x50) = temp_f0_3;
                        var_r6_3 += 0x15;
                        var_ctr_6 -= 1;
                    } while (var_ctr_6 != 0);
                    var_r4_4 = temp_r24 + (var_r8_2 * 4);
                    var_r6_4 = &(((s32 *)&sp140))[var_r8_2];
                    var_ctr_7 = 0x2B - var_r8_2;
                    if (var_r8_2 < 0x2B) {
                        do {
                            temp_f0_4 = M2C_FIELD(var_r4_4, f32 *, 0x40);
                            var_r4_4 += 4;
                            *var_r6_4 = temp_f0_4;
                            var_r6_4 += 1;
                            var_ctr_7 -= 1;
                        } while (var_ctr_7 != 0);
                    }
                    if (temp_r27 != NULL) {
                        fn_80063614(temp_r26, temp_r27, ToS16Q5_80061A08(temp_f27), (f32 *) ((s32 *)&sp140), temp_f27);
                    }
                    var_r4_5 = ((s32 *)&sp140);
                    var_r5_4 = ((s32 *)&sp1EC);
                    var_r6_5 = 0;
                    var_ctr_8 = 0x2B;
                    do {
                        if (var_r6_5 < 0x1B) {
                            if (var_r6_5 < 6) {
                                if (var_r6_5 < 3) {
                                    goto block_120;
                                }
                            } else {
                                goto block_120;
                            }
                        } else if (var_r6_5 < 0x1F) {

                        } else {
block_120:
                            *var_r5_4 = ((lbl_803691E0 - var_f26) * *var_r5_4) + (var_f26 * *var_r4_5);
                        }
                        var_r4_5 += 1;
                        var_r5_4 += 1;
                        var_r6_5 += 1;
                        var_ctr_8 -= 1;
                    } while (var_ctr_8 != 0);
                    if (temp_r22 != 0) {
                        temp_r4_4 = M2C_FIELD(temp_r26, s32 *, 0xC);
                        if (temp_r4_4 & 1) {
                            temp_r26_2 = M2C_FIELD(temp_r24, u16 *, 0xEE);
                            PSMTXIdentity(&sp70);
                            switch ((s32) temp_r26_2) { /* switch 2; irregular */
                            case 1:                 /* switch 2 */
                                if (lbl_803691E4 != sp14C) {
                                    PSMTXRotRad(&sp70, 0x58, lbl_803691E8 * sp14C);
                                }
                                if (lbl_803691E4 != sp150) {
                                    PSMTXRotRad(&sp40, 0x59, lbl_803691E8 * sp150);
                                    PSMTXConcat(&sp40, &sp70, &sp70);
                                }
                                if (lbl_803691E4 != sp154) {
                                    PSMTXRotRad(&sp40, 0x5A, lbl_803691E8 * sp154);
                                    PSMTXConcat(&sp40, &sp70, &sp70);
                                }
                                break;
                            case 2:                 /* switch 2 */
                                if (lbl_803691E4 != sp150) {
                                    PSMTXRotRad(&sp70, 0x59, lbl_803691E8 * sp150);
                                }
                                if (lbl_803691E4 != sp154) {
                                    PSMTXRotRad(&sp40, 0x5A, lbl_803691E8 * sp154);
                                    PSMTXConcat(&sp40, &sp70, &sp70);
                                }
                                if (lbl_803691E4 != sp14C) {
                                    PSMTXRotRad(&sp40, 0x58, lbl_803691E8 * sp14C);
                                    PSMTXConcat(&sp40, &sp70, &sp70);
                                }
                                break;
                            case 3:                 /* switch 2 */
                                if (lbl_803691E4 != sp154) {
                                    PSMTXRotRad(&sp70, 0x5A, lbl_803691E8 * sp154);
                                }
                                if (lbl_803691E4 != sp14C) {
                                    PSMTXRotRad(&sp40, 0x58, lbl_803691E8 * sp14C);
                                    PSMTXConcat(&sp40, &sp70, &sp70);
                                }
                                if (lbl_803691E4 != sp150) {
                                    PSMTXRotRad(&sp40, 0x59, lbl_803691E8 * sp150);
                                    PSMTXConcat(&sp40, &sp70, &sp70);
                                }
                                break;
                            case 4:                 /* switch 2 */
                                if (lbl_803691E4 != sp14C) {
                                    PSMTXRotRad(&sp70, 0x58, lbl_803691E8 * sp14C);
                                }
                                if (lbl_803691E4 != sp154) {
                                    PSMTXRotRad(&sp40, 0x5A, lbl_803691E8 * sp154);
                                    PSMTXConcat(&sp40, &sp70, &sp70);
                                }
                                if (lbl_803691E4 != sp150) {
                                    PSMTXRotRad(&sp40, 0x59, lbl_803691E8 * sp150);
                                    PSMTXConcat(&sp40, &sp70, &sp70);
                                }
                                break;
                            case 5:                 /* switch 2 */
                                if (lbl_803691E4 != sp150) {
                                    PSMTXRotRad(&sp70, 0x59, lbl_803691E8 * sp150);
                                }
                                if (lbl_803691E4 != sp14C) {
                                    PSMTXRotRad(&sp40, 0x58, lbl_803691E8 * sp14C);
                                    PSMTXConcat(&sp40, &sp70, &sp70);
                                }
                                if (lbl_803691E4 != sp154) {
                                    PSMTXRotRad(&sp40, 0x5A, lbl_803691E8 * sp154);
                                    PSMTXConcat(&sp40, &sp70, &sp70);
                                }
                                break;
                            case 6:                 /* switch 2 */
                                if (lbl_803691E4 != sp154) {
                                    PSMTXRotRad(&sp70, 0x5A, lbl_803691E8 * sp154);
                                }
                                if (lbl_803691E4 != sp150) {
                                    PSMTXRotRad(&sp40, 0x59, lbl_803691E8 * sp150);
                                    PSMTXConcat(&sp40, &sp70, &sp70);
                                }
                                if (lbl_803691E4 != sp14C) {
                                    PSMTXRotRad(&sp40, 0x58, lbl_803691E8 * sp14C);
                                    PSMTXConcat(&sp40, &sp70, &sp70);
                                }
                                break;
                            default:                /* switch 2 */
                                fn_8006DA64(lbl_8026B658 + 0x1B, 0xED, lbl_8026B658 + 0x23);
                                break;
                            }
                            C_QUATMtx(&sp10, &sp70);
                        } else if (temp_r4_4 & 2) {
                            sp10 = sp1AC;
                            sp14 = sp1B0;
                            sp18 = sp1B4;
                            sp1C = sp1B8;
                        }
                        C_QUATSlerp(&sp20, &sp10, &sp20, var_f26);
                    }
                }
                var_r17_3 -= 0x10;
                var_r18_2 -= 1;
                var_r23 -= 1;
            }
            if (temp_r22 != 0) {
                PSMTXQuat(&spD0, &sp20);
                var_r3 = fn_80062920(temp_r24, temp_r25, ((s32 *)&sp1EC), temp_r20, &spD0, temp_r21);
            } else {
                var_r3 = fn_80062920(temp_r24, temp_r25, ((s32 *)&sp1EC), temp_r20, NULL, temp_r21);
            }
            goto loop_29;
        }
        /* Duplicate return node #179. Try simplifying control flow for better match */
        return;
    }
    return;
}
#undef sp10
#undef sp14
#undef sp18
#undef sp1C
#undef sp20
#undef sp24
#undef sp28
#undef sp2C
#undef sp40
#undef sp70
#undef spA0
#undef spD0
#undef sp100
#undef sp1F8
#undef sp204
#undef sp210
#undef sp21C
#undef sp228
#undef sp234
#undef sp240
#undef sp24C
#undef sp258
#undef sp8
#undef spC
#undef sp30
#undef sp140
#undef sp14C
#undef sp150
#undef sp154
#undef sp1AC
#undef sp1B0
#undef sp1B4
#undef sp1B8
#undef sp1EC
