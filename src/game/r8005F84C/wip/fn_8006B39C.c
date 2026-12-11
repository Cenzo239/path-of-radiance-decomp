/* wip draft (m2c with jump tables; compile errors fixed by repair_draft.py where needed): fn_8006B39C. Not built; compiles with cflags_game but does not match (823/855). */
#include "m2c_prelude.h"

M2C_UNK C_QUATMtx();
M2C_UNK GXLoadNrmMtxImm();
M2C_UNK GXLoadPosMtxImm();
M2C_UNK PSMTXConcat();
M2C_UNK PSMTXCopy();
M2C_UNK PSMTXIdentity();
M2C_UNK PSMTXInvXpose();
M2C_UNK PSMTXMultVec();
void PSMTXRotAxisRad(void *, void *, f32);
void PSMTXRotRad(void *, s32, f32);
void PSMTXScale(void *, f32, f32, f32);
void PSMTXTrans(void *, f32, f32, f32);
M2C_UNK PSMTXTranspose();
M2C_UNK PSVECCrossProduct();
f32 PSVECDotProduct(void *, void *);
M2C_UNK PSVECNormalize();
M2C_UNK PSVECSubtract();
f64 atan();
s8 * fn_80060690();
M2C_UNK fn_80067FDC();
s32 fn_80068548();
M2C_UNK fn_8006DA64();
f64 fn_80238788(double);
extern u8 lbl_8026B888[0x24];
extern u8 lbl_8026B8AC[0xd4];
extern s16 lbl_80285F40;

#define sp8 (*(M2C_UNK *)&m2c_stk.b[0x0])
#define sp14 (*(f32 *)&m2c_stk.b[0xC])
#define sp18 (*(f32 *)&m2c_stk.b[0x10])
#define sp1C (*(f32 *)&m2c_stk.b[0x14])
#define sp20 (*(s32 *)&m2c_stk.b[0x18])
#define sp24 (*(s32 *)&m2c_stk.b[0x1C])
#define sp28 (*(s32 *)&m2c_stk.b[0x20])
#define sp2C (*(f32 *)&m2c_stk.b[0x24])
#define sp30 (*(f32 *)&m2c_stk.b[0x28])
#define sp34 (*(f32 *)&m2c_stk.b[0x2C])
#define sp38 (*(M2C_UNK *)&m2c_stk.b[0x30])
#define sp44 (*(f32 *)&m2c_stk.b[0x3C])
#define sp48 (*(f32 *)&m2c_stk.b[0x40])
#define sp4C (*(f32 *)&m2c_stk.b[0x44])
#define sp50 (*(s32 *)&m2c_stk.b[0x48])
#define sp54 (*(s32 *)&m2c_stk.b[0x4C])
#define sp58 (*(s32 *)&m2c_stk.b[0x50])
#define sp5C (*(f32 *)&m2c_stk.b[0x54])
#define sp60 (*(f32 *)&m2c_stk.b[0x58])
#define sp64 (*(f32 *)&m2c_stk.b[0x5C])
#define sp68 (*(f32 *)&m2c_stk.b[0x60])
#define sp74 (*(f32 *)&m2c_stk.b[0x6C])
#define sp80 (*(M2C_UNK *)&m2c_stk.b[0x78])
#define sp8C (*(f32 *)&m2c_stk.b[0x84])
#define sp9C (*(f32 *)&m2c_stk.b[0x94])
#define spAC (*(f32 *)&m2c_stk.b[0xA4])
#define spB0 (*(M2C_UNK *)&m2c_stk.b[0xA8])
#define spE0 (*(M2C_UNK *)&m2c_stk.b[0xD8])
#define spEC (*(f32 *)&m2c_stk.b[0xE4])
#define spFC (*(f32 *)&m2c_stk.b[0xF4])
#define sp10C (*(f32 *)&m2c_stk.b[0x104])
#define sp110 (*(M2C_UNK *)&m2c_stk.b[0x108])
#define sp140 (*(M2C_UNK *)&m2c_stk.b[0x138])
#define sp170 (*(M2C_UNK *)&m2c_stk.b[0x168])
#define sp1A0 (*(M2C_UNK *)&m2c_stk.b[0x198])
#define sp1D0 (*(M2C_UNK *)&m2c_stk.b[0x1C8])
#define sp1DC (*(f32 *)&m2c_stk.b[0x1D4])
#define sp1EC (*(f32 *)&m2c_stk.b[0x1E4])
#define sp1FC (*(f32 *)&m2c_stk.b[0x1F4])
#define sp200 (*(M2C_UNK *)&m2c_stk.b[0x1F8])
#define sp230 (*(M2C_UNK *)&m2c_stk.b[0x228])
#define sp260 (*(M2C_UNK *)&m2c_stk.b[0x258])
#define sp290 (*(M2C_UNK *)&m2c_stk.b[0x288])
#define sp2C0 (*(M2C_UNK *)&m2c_stk.b[0x2B8])
#define sp2F0 (*(M2C_UNK *)&m2c_stk.b[0x2E8])
#define sp320 (*(M2C_UNK *)&m2c_stk.b[0x318])
#define sp32C (*(f32 *)&m2c_stk.b[0x324])
#define sp33C (*(f32 *)&m2c_stk.b[0x334])
#define sp34C (*(f32 *)&m2c_stk.b[0x344])
#define sp350 (*(M2C_UNK *)&m2c_stk.b[0x348])
#define sp35C (*(f32 *)&m2c_stk.b[0x354])
#define sp36C (*(f32 *)&m2c_stk.b[0x364])
#define sp37C (*(f32 *)&m2c_stk.b[0x374])
#define sp380 (*(M2C_UNK *)&m2c_stk.b[0x378])
#define sp3B0 (*(M2C_UNK *)&m2c_stk.b[0x3A8])
#define sp3E0 (*(M2C_UNK *)&m2c_stk.b[0x3D8])
#define sp410 (*(M2C_UNK *)&m2c_stk.b[0x408])
#define sp41C (*(f32 *)&m2c_stk.b[0x414])
#define sp42C (*(f32 *)&m2c_stk.b[0x424])
#define sp43C (*(f32 *)&m2c_stk.b[0x434])
#define sp440 (*(M2C_UNK *)&m2c_stk.b[0x438])
#define sp470 (*(M2C_UNK *)&m2c_stk.b[0x468])
#define sp4A0 (*(M2C_UNK *)&m2c_stk.b[0x498])
#define sp4D0 (*(M2C_UNK *)&m2c_stk.b[0x4C8])
#define sp500 (*(M2C_UNK *)&m2c_stk.b[0x4F8])
#define sp530 (*(M2C_UNK *)&m2c_stk.b[0x528])
#define sp560 (*(M2C_UNK *)&m2c_stk.b[0x558])
#define sp590 (*(M2C_UNK *)&m2c_stk.b[0x588])
#define sp5C0 (*(M2C_UNK *)&m2c_stk.b[0x5B8])
#define sp5F0 (*(M2C_UNK *)&m2c_stk.b[0x5E8])
#define sp620 (*(M2C_UNK *)&m2c_stk.b[0x618])
#define sp650 (*(M2C_UNK *)&m2c_stk.b[0x648])
#define sp680 (*(M2C_UNK *)&m2c_stk.b[0x678])
#define sp70 (*(f32 *)&m2c_stk.b[0x68])
#define sp7C (*(f32 *)&m2c_stk.b[0x74])
#define sp29C (*(f32 *)&m2c_stk.b[0x294])
#define sp2AC (*(f32 *)&m2c_stk.b[0x2A4])
#define sp2BC (*(f32 *)&m2c_stk.b[0x2B4])
#define sp65C (*(f32 *)&m2c_stk.b[0x654])
#define sp66C (*(f32 *)&m2c_stk.b[0x664])
#define sp67C (*(f32 *)&m2c_stk.b[0x674])
#define sp68C (*(f32 *)&m2c_stk.b[0x684])
#define sp69C (*(f32 *)&m2c_stk.b[0x694])
#define sp6AC (*(f32 *)&m2c_stk.b[0x6A4])
#pragma use_lmw_stmw on
void fn_8006B39C(s8 *arg0, s8 *arg1, s32 arg2) {
    union { s32 align; u8 b[0x6B4]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0x6BC, not the whole frame) */
    M2C_UNK *temp_r21;
    M2C_UNK *temp_r25;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 var_f1;
    f32 var_f1_2;
    s16 *var_r19;
    s16 *var_r26;
    s32 temp_r22;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4_2;
    s32 var_r22;
    s32 var_r24;
    u32 temp_r0;
    u32 temp_r0_2;
    u8 *var_r23;
    u8 temp_r29;
    u8 temp_r30;
    s8 *temp_r28;
    s8 *temp_r4;

    temp_r4 = M2C_FIELD(arg0, s8 **, 0x1C);
    temp_r28 = fn_80060690(arg1, lbl_8026B888);
    if (temp_r4 == NULL) {
        temp_r21 = arg1 + 0x10;
        var_r19 = &lbl_80285F40;
        var_r22 = 0;
        do {
            temp_r0 = M2C_FIELD(arg1, u32 *, 0xC);
            switch (temp_r0) {                      /* switch 1 */
            case 1:                                 /* switch 1 */
                PSMTXRotRad(&sp590, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
                PSMTXRotRad(&sp5C0, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
                PSMTXRotRad(&sp5F0, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
block_13:
                PSMTXScale(&sp530, M2C_FIELD(arg1, f32 *, 0x28), M2C_FIELD(arg1, f32 *, 0x2C), M2C_FIELD(arg1, f32 *, 0x30));
                PSMTXTrans(&sp560, M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0x18));
                PSMTXConcat(&sp590, &sp530, &sp680);
                PSMTXConcat(&sp5C0, &sp680, &sp680);
                PSMTXConcat(&sp5F0, &sp680, &sp680);
                PSMTXConcat(&sp560, &sp680, &sp680);
                break;
            case 2:                                 /* switch 1 */
                PSMTXRotRad(&sp590, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
                PSMTXRotRad(&sp5C0, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
                PSMTXRotRad(&sp5F0, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
                goto block_13;
            case 3:                                 /* switch 1 */
                PSMTXRotRad(&sp590, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
                PSMTXRotRad(&sp5C0, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
                PSMTXRotRad(&sp5F0, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
                goto block_13;
            case 4:                                 /* switch 1 */
                PSMTXRotRad(&sp590, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
                PSMTXRotRad(&sp5C0, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
                PSMTXRotRad(&sp5F0, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
                goto block_13;
            case 5:                                 /* switch 1 */
                PSMTXRotRad(&sp590, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
                PSMTXRotRad(&sp5C0, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
                PSMTXRotRad(&sp5F0, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
                goto block_13;
            case 6:                                 /* switch 1 */
                PSMTXRotRad(&sp590, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
                PSMTXRotRad(&sp5C0, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
                PSMTXRotRad(&sp5F0, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
                goto block_13;
            case 8:                                 /* switch 1 */
                PSMTXScale(&sp530, M2C_FIELD(arg1, f32 *, 0x28), M2C_FIELD(arg1, f32 *, 0x2C), M2C_FIELD(arg1, f32 *, 0x30));
                PSMTXTrans(&sp560, M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0x18));
                C_QUATMtx(temp_r21, &sp590);
                PSMTXConcat(&sp590, &sp530, &sp680);
                PSMTXConcat(&sp590, &sp680, &sp680);
                PSMTXConcat(&sp560, &sp680, &sp680);
                break;
            case 7:                                 /* switch 1 */
                PSMTXCopy(temp_r21, &sp680);
                break;
            default:                                /* switch 1 */
                fn_8006DA64(lbl_8026B8AC, 0xB8, lbl_8026B8AC + 8);
                goto block_13;
            }
            PSMTXConcat(fn_80067FDC(), &sp680, &sp680);
            GXLoadPosMtxImm(&sp680, *var_r19);
            PSMTXInvXpose(&sp680, &sp680);
            GXLoadNrmMtxImm(&sp680, *var_r19);
            var_r22 += 1;
            var_r19 += 1;
        } while (var_r22 < 0xA);
        return;
    }
    var_r23 = temp_r4 + 2;
    temp_r29 = M2C_FIELD(temp_r4, u8 *, 1);
    if ((s32) M2C_FIELD(temp_r4, u8 *, 0) != 0x10) {
        fn_8006DA64(lbl_8026B8AC + 0x27, 0x3D4, lbl_8026B8AC + 0x30);
    }
    if ((s32) temp_r29 > 0xA) {
        fn_8006DA64(lbl_8026B8AC + 0x27, 0x3D5, lbl_8026B8AC + 0x50);
    }
    if ((s32) M2C_FIELD(temp_r28, s32 *, 8) >= 0x100) {
        fn_8006DA64(lbl_8026B8AC + 0x27, 0x3D6, lbl_8026B8AC + 0x76);
    }
    temp_r25 = arg1 + 0x10;
    var_r26 = &lbl_80285F40;
    var_r24 = 0;
    while (var_r24 < (s32) temp_r29) {
        temp_r30 = *var_r23;
        var_r23 += 1;
        temp_r0_2 = M2C_FIELD(arg1, u32 *, 0xC);
        temp_r22 = M2C_FIELD(temp_r28, s32 *, 0xC) + (temp_r30 * 0xF4);
        switch (temp_r0_2) {                        /* switch 2 */
        case 1:                                     /* switch 2 */
            PSMTXRotRad(&sp4A0, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
            PSMTXRotRad(&sp4D0, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
            PSMTXRotRad(&sp500, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
block_34:
            PSMTXScale(&sp440, M2C_FIELD(arg1, f32 *, 0x28), M2C_FIELD(arg1, f32 *, 0x2C), M2C_FIELD(arg1, f32 *, 0x30));
            PSMTXTrans(&sp470, M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0x18));
            PSMTXConcat(&sp4A0, &sp440, &sp650);
            PSMTXConcat(&sp4D0, &sp650, &sp650);
            PSMTXConcat(&sp500, &sp650, &sp650);
            PSMTXConcat(&sp470, &sp650, &sp650);
            break;
        case 2:                                     /* switch 2 */
            PSMTXRotRad(&sp4A0, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
            PSMTXRotRad(&sp4D0, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
            PSMTXRotRad(&sp500, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
            goto block_34;
        case 3:                                     /* switch 2 */
            PSMTXRotRad(&sp4A0, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
            PSMTXRotRad(&sp4D0, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
            PSMTXRotRad(&sp500, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
            goto block_34;
        case 4:                                     /* switch 2 */
            PSMTXRotRad(&sp4A0, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
            PSMTXRotRad(&sp4D0, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
            PSMTXRotRad(&sp500, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
            goto block_34;
        case 5:                                     /* switch 2 */
            PSMTXRotRad(&sp4A0, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
            PSMTXRotRad(&sp4D0, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
            PSMTXRotRad(&sp500, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
            goto block_34;
        case 6:                                     /* switch 2 */
            PSMTXRotRad(&sp4A0, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
            PSMTXRotRad(&sp4D0, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
            PSMTXRotRad(&sp500, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
            goto block_34;
        case 8:                                     /* switch 2 */
            PSMTXScale(&sp440, M2C_FIELD(arg1, f32 *, 0x28), M2C_FIELD(arg1, f32 *, 0x2C), M2C_FIELD(arg1, f32 *, 0x30));
            PSMTXTrans(&sp470, M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0x18));
            C_QUATMtx(temp_r25, &sp4A0);
            PSMTXConcat(&sp4A0, &sp440, &sp650);
            PSMTXConcat(&sp4A0, &sp650, &sp650);
            PSMTXConcat(&sp470, &sp650, &sp650);
            break;
        case 7:                                     /* switch 2 */
            PSMTXCopy(temp_r25, &sp650);
            break;
        default:                                    /* switch 2 */
            fn_8006DA64(lbl_8026B8AC, 0xB8, lbl_8026B8AC + 8);
            goto block_34;
        }
        PSMTXConcat(arg2 + (temp_r30 * 0x30), temp_r22 + 0x10, &sp620);
        temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x10) & 0xE0000000;
        if (temp_r4_2 != 0x40000000) {
            if (temp_r4_2 < 0x40000000) {
                if (temp_r4_2 != 0x20000000) {
                    if ((temp_r4_2 < 0x20000000) && (temp_r4_2 < 0x80000001)) {
                        PSMTXTrans(&sp170, sp65C, sp66C, sp67C);
                        PSMTXCopy(&sp650, &sp1D0);
                        sp1DC = (0.0f);
                        sp1EC = (0.0f);
                        sp1FC = (0.0f);
                        temp_r3 = fn_80068548();
                        PSVECSubtract(temp_r3 + 0xE0, temp_r3 + 0xD4, &sp68);
                        PSMTXTranspose(&sp650, &sp140);
                        PSMTXMultVec(&sp140, &sp68, &sp68);
                        var_f1 = (0.0f);
                        if (var_f1 != sp68) {
                            temp_f1 = (f32) atan(sp70 / sp68);
                            if (sp68 < (0.0f)) {
                                var_f1 = (1.570795f) - temp_f1;
                            } else {
                                var_f1 = -temp_f1 - (1.570795f);
                            }
                        }
                        PSMTXRotRad(&sp1A0, 0x59, var_f1);
                        PSMTXConcat(&sp1A0, &sp620, &sp680);
                        PSMTXConcat(&sp1D0, &sp680, &sp680);
                        PSMTXConcat(&sp170, &sp680, &sp680);
                    } else {
                        goto block_73;
                    }
                } else {
                    sp44 = M2C_FIELD(lbl_8026B888, f32 *, 0);
                    sp48 = M2C_FIELD(lbl_8026B888, f32 *, 4);
                    sp4C = M2C_FIELD(lbl_8026B888, f32 *, 8);
                    sp50 = M2C_FIELD(lbl_8026B888, s32 *, 0xC);
                    sp54 = M2C_FIELD(lbl_8026B888, s32 *, 0x10);
                    sp58 = M2C_FIELD(lbl_8026B888, s32 *, 0x14);
                    sp5C = M2C_FIELD(lbl_8026B888, f32 *, 0x18);
                    sp60 = M2C_FIELD(lbl_8026B888, f32 *, 0x1C);
                    sp64 = M2C_FIELD(lbl_8026B888, f32 *, 0x20);
                    PSMTXCopy(&sp650, &spE0, M2C_FIELD(lbl_8026B888, f32 *, 0x1C), M2C_FIELD(lbl_8026B888, f32 *, 0x18), M2C_FIELD(lbl_8026B888, s32 *, 0x14), M2C_FIELD(lbl_8026B888, s32 *, 0x10), M2C_FIELD(lbl_8026B888, s32 *, 0xC), M2C_FIELD(lbl_8026B888, f32 *, 8));
                    spEC = (0.0f);
                    spFC = (0.0f);
                    sp10C = (0.0f);
                    PSMTXMultVec(&spE0, &sp44, &sp44);
                    if ((0.0f) == ((sp4C * sp4C) + ((sp44 * sp44) + (sp48 * sp48)))) {
                        PSMTXScale(&sp3B0, (0.0f), (0.0f), (0.0f));
                    } else {
                        PSVECNormalize(&sp44, &sp44);
                        temp_f1_2 = PSVECDotProduct(&sp44, &sp50);
                        if ((1.0f) == temp_f1_2) {
                            PSMTXIdentity(&sp110);
                        } else if ((-1.0f) == temp_f1_2) {
                            PSMTXScale(&sp110, (-1.0f), (-1.0f), (-1.0f));
                        } else {
                            temp_f31 = (f32) fn_80238788(temp_f1_2);
                            PSVECCrossProduct(&sp44, &sp50, &sp38);
                            PSMTXRotAxisRad(&sp110, &sp38, temp_f31);
                        }
                        PSMTXMultVec(&spE0, &sp5C, &sp5C);
                        PSMTXMultVec(&sp110, &sp5C, &sp5C);
                        PSMTXScale(&sp3B0, sp5C, sp60, sp64);
                    }
                    PSMTXConcat(&sp650, &sp620, &sp680);
                    PSMTXTrans(&sp3E0, sp68C, sp69C, sp6AC);
                    PSMTXCopy(&sp620, &sp410);
                    sp41C = (0.0f);
                    sp42C = (0.0f);
                    sp43C = (0.0f);
                    PSMTXTranspose(fn_80067FDC(), &sp380);
                    PSMTXConcat(&sp3B0, &sp410, &sp680);
                    PSMTXConcat(&sp380, &sp680, &sp680);
                    PSMTXConcat(&sp3E0, &sp680, &sp680);
                }
            } else if (temp_r4_2 != 0x60000000) {
block_73:
                PSMTXConcat(&sp650, &sp620, &sp680);
            } else {
                sp14 = M2C_FIELD(lbl_8026B888, f32 *, 0);
                sp18 = M2C_FIELD(lbl_8026B888, f32 *, 4);
                sp1C = M2C_FIELD(lbl_8026B888, f32 *, 8);
                sp20 = M2C_FIELD(lbl_8026B888, s32 *, 0xC);
                sp24 = M2C_FIELD(lbl_8026B888, s32 *, 0x10);
                sp28 = M2C_FIELD(lbl_8026B888, s32 *, 0x14);
                sp2C = M2C_FIELD(lbl_8026B888, f32 *, 0x18);
                sp30 = M2C_FIELD(lbl_8026B888, f32 *, 0x1C);
                sp34 = M2C_FIELD(lbl_8026B888, f32 *, 0x20);
                PSMTXCopy(&sp650, &sp80, M2C_FIELD(lbl_8026B888, f32 *, 0x1C), M2C_FIELD(lbl_8026B888, f32 *, 0x18), M2C_FIELD(lbl_8026B888, s32 *, 0x14), M2C_FIELD(lbl_8026B888, s32 *, 0x10), M2C_FIELD(lbl_8026B888, s32 *, 0xC), M2C_FIELD(lbl_8026B888, f32 *, 8));
                sp8C = (0.0f);
                sp9C = (0.0f);
                spAC = (0.0f);
                PSMTXMultVec(&sp80, &sp14, &sp14);
                if ((0.0f) == ((sp1C * sp1C) + ((sp14 * sp14) + (sp18 * sp18)))) {
                    PSMTXScale(&sp230, (0.0f), (0.0f), (0.0f));
                } else {
                    PSVECNormalize(&sp14, &sp14);
                    temp_f1_3 = PSVECDotProduct(&sp14, &sp20);
                    if ((1.0f) == temp_f1_3) {
                        PSMTXIdentity(&spB0);
                    } else if ((-1.0f) == temp_f1_3) {
                        PSMTXScale(&spB0, (-1.0f), (-1.0f), (-1.0f));
                    } else {
                        temp_f31_2 = (f32) fn_80238788(temp_f1_3);
                        PSVECCrossProduct(&sp14, &sp20, &sp8);
                        PSMTXRotAxisRad(&spB0, &sp8, temp_f31_2);
                    }
                    PSMTXMultVec(&sp80, &sp2C, &sp2C);
                    PSMTXMultVec(&spB0, &sp2C, &sp2C);
                    PSMTXScale(&sp230, sp2C, sp30, sp34);
                }
                PSMTXTrans(&sp260, sp65C, sp66C, sp67C);
                PSMTXTranspose(fn_80067FDC(), &sp200);
                PSMTXConcat(&sp230, &sp620, &sp680);
                PSMTXConcat(&sp200, &sp680, &sp680);
                PSMTXConcat(&sp260, &sp680, &sp680);
            }
        } else {
            PSMTXConcat(&sp650, &sp620, &sp290);
            PSMTXTrans(&sp2C0, sp29C, sp2AC, sp2BC);
            PSMTXCopy(&sp620, &sp320);
            PSMTXCopy(&sp650, &sp350);
            sp32C = (0.0f);
            sp33C = (0.0f);
            sp34C = (0.0f);
            sp35C = (0.0f);
            sp36C = (0.0f);
            sp37C = (0.0f);
            temp_r3_2 = fn_80068548();
            PSVECSubtract(temp_r3_2 + 0xE0, temp_r3_2 + 0xD4, &sp74);
            PSMTXTranspose(&sp650, &sp290);
            PSMTXMultVec(&sp290, &sp74, &sp74);
            if ((0.0f) == sp74) {
                PSMTXIdentity(&sp2F0);
            } else {
                temp_f1_4 = (f32) atan(sp7C / sp74);
                if (sp74 < (0.0f)) {
                    var_f1_2 = (1.570795f) - temp_f1_4;
                } else {
                    var_f1_2 = -temp_f1_4 - (1.570795f);
                }
                PSMTXRotRad(&sp2F0, 0x59, var_f1_2);
            }
            PSMTXConcat(&sp2F0, &sp320, &sp290);
            PSMTXConcat(&sp350, &sp290, &sp290);
            PSMTXConcat(&sp2C0, &sp290, &sp680);
        }
        PSMTXConcat(fn_80067FDC(), &sp680, &sp680);
        GXLoadPosMtxImm(&sp680, *var_r26);
        PSMTXInvXpose(&sp680, &sp680);
        GXLoadNrmMtxImm(&sp680, *var_r26);
        var_r26 += 1;
        var_r24 += 1;
    }
}
#undef sp8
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
#undef sp44
#undef sp48
#undef sp4C
#undef sp50
#undef sp54
#undef sp58
#undef sp5C
#undef sp60
#undef sp64
#undef sp68
#undef sp74
#undef sp80
#undef sp8C
#undef sp9C
#undef spAC
#undef spB0
#undef spE0
#undef spEC
#undef spFC
#undef sp10C
#undef sp110
#undef sp140
#undef sp170
#undef sp1A0
#undef sp1D0
#undef sp1DC
#undef sp1EC
#undef sp1FC
#undef sp200
#undef sp230
#undef sp260
#undef sp290
#undef sp2C0
#undef sp2F0
#undef sp320
#undef sp32C
#undef sp33C
#undef sp34C
#undef sp350
#undef sp35C
#undef sp36C
#undef sp37C
#undef sp380
#undef sp3B0
#undef sp3E0
#undef sp410
#undef sp41C
#undef sp42C
#undef sp43C
#undef sp440
#undef sp470
#undef sp4A0
#undef sp4D0
#undef sp500
#undef sp530
#undef sp560
#undef sp590
#undef sp5C0
#undef sp5F0
#undef sp620
#undef sp650
#undef sp680
#undef sp70
#undef sp7C
#undef sp29C
#undef sp2AC
#undef sp2BC
#undef sp65C
#undef sp66C
#undef sp67C
#undef sp68C
#undef sp69C
#undef sp6AC
