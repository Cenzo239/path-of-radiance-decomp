#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c): fn_80069354. Not built; compiles with cflags_game but does not match (297/303). */

s32 GXGetTexObjData();
s32 GXGetTexObjFmt();
s32 GXGetTexObjHeight();
s32 GXGetTexObjMipMap();
s32 GXGetTexObjWidth();
M2C_UNK GXInitTexObj();
M2C_UNK GXLoadTexMtxImm();
M2C_UNK GXLoadTexObj();
M2C_UNK GXLoadTlut();
M2C_UNK GXSetTevOp();
M2C_UNK GXSetTevOrder();
M2C_UNK GXSetTexCoordGen2();
M2C_UNK PSMTXConcat();
M2C_UNK PSMTXIdentity();
void PSMTXRotRad(void *, s32, f32);
void PSMTXScale(void *, f32, f32, f32);
void PSMTXTrans(void *, f32, f32, f32);
f32 fn_80063C2C();
f32 fn_80063EC8();
f32 fn_80064164();
f32 fn_80064400();
f32 fn_8006469C();
M2C_UNK fn_8006DA64();
M2C_UNK fn_8006EBC4();
M2C_UNK fn_8006ECCC();
extern u8 lbl_8026B7F8[0x90];
extern u8 lbl_80285E88[0x40];
extern u8 lbl_80367300;
extern u8 lbl_80367301;
extern u8 lbl_80367302;
extern u8 lbl_80367303;
extern f32 lbl_80369270;
extern f32 lbl_80369274;
extern f32 lbl_80369278;
extern f32 lbl_8036927C;
extern f32 lbl_80369280;
extern f32 lbl_80369284;

#define sp8 (*(M2C_UNK *)&m2c_stk.b[0x0])
#define sp14 (*(M2C_UNK *)&m2c_stk.b[0xC])
#define sp34 (*(M2C_UNK *)&m2c_stk.b[0x2C])
#define sp64 (*(M2C_UNK *)&m2c_stk.b[0x5C])
#define sp94 (*(M2C_UNK *)&m2c_stk.b[0x8C])
#define spC4 (*(M2C_UNK *)&m2c_stk.b[0xBC])
void fn_80069354(s8 *arg0, s8 **arg1, s8 *arg2, s8 *arg3, s8 *arg4) {
    union { s32 align; u8 b[0xF0]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0xF8, not the whole frame) */
    f32 var_f27;
    f32 var_f28;
    f32 var_f29;
    f32 var_f30;
    f32 var_f31;
    s32 temp_r0;
    s32 temp_r22_2;
    s32 temp_r23;
    s32 temp_r24;
    s32 temp_r25;
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r4;
    s32 temp_r4_2;
    u8 temp_r6;
    s8 *temp_r22;

    fn_8006ECCC(arg4, &sp14, M2C_FIELD(arg3, u16 *, 4), lbl_80285E88);
    if ((u8) lbl_80367301 >= 8U) {
        fn_8006DA64(lbl_8026B7F8 + 1, 0x4F, lbl_8026B7F8 + 0xD);
    }
    temp_r4 = (lbl_80367301 * 4) & 0x3FC;
    lbl_80367301 += 1;
    temp_r30 = *(lbl_80285E88 + 0x40 + temp_r4);
    if ((u8) lbl_80367302 >= 8U) {
        fn_8006DA64(lbl_8026B7F8 + 1, 0x70, lbl_8026B7F8 + 0x25);
    }
    temp_r4_2 = (lbl_80367302 * 4) & 0x3FC;
    lbl_80367302 += 1;
    temp_r29 = *(lbl_80285E88 + 0x60 + temp_r4_2);
    if ((u8) lbl_80367300 >= 0x10U) {
        fn_8006DA64(lbl_8026B7F8 + 1, 0x2C, lbl_8026B7F8 + 0x3F);
    }
    temp_r0 = (lbl_80367300 * 4) & 0x3FC;
    lbl_80367300 += 1;
    temp_r28 = *(lbl_80285E88 + temp_r0);
    if (((arg1 == NULL) || ((s8 *) *arg1 == NULL)) && (M2C_FIELD(arg3, u16 *, 0) & 1)) {
        GXSetTexCoordGen2(temp_r29, 1, 4, 0x3C, 0, 0x7D);
    } else {
        var_f31 = M2C_FIELD(arg3, f32 *, 0x18);
        var_f30 = M2C_FIELD(arg3, f32 *, 8);
        var_f29 = M2C_FIELD(arg3, f32 *, 0xC);
        var_f28 = M2C_FIELD(arg3, f32 *, 0x10);
        var_f27 = M2C_FIELD(arg3, f32 *, 0x14);
        if (arg1 != NULL) {
            temp_r22 = *arg1;
            if (temp_r22 != NULL) {
                if ((u32) M2C_FIELD(temp_r22, u32 *, 0x14) != 0U) {
                    var_f31 = fn_80064164(arg1, M2C_FIELD(arg2, s16 *, 0xA), M2C_FIELD(arg0, f32 *, 0x58));
                }
                if ((u32) M2C_FIELD(temp_r22, u32 *, 0xC) != 0U) {
                    var_f30 = fn_8006469C(arg1, M2C_FIELD(arg2, s16 *, 0xA), M2C_FIELD(arg0, f32 *, 0x58));
                }
                if ((u32) M2C_FIELD(temp_r22, u32 *, 0x10) != 0U) {
                    var_f29 = fn_80064400(arg1, M2C_FIELD(arg2, s16 *, 0xA), M2C_FIELD(arg0, f32 *, 0x58));
                }
                if ((u32) M2C_FIELD(temp_r22, u32 *, 0x18) != 0U) {
                    var_f28 = fn_80063EC8(arg1, M2C_FIELD(arg2, s16 *, 0xA), M2C_FIELD(arg0, f32 *, 0x58));
                }
                if ((u32) M2C_FIELD(temp_r22, u32 *, 0x1C) != 0U) {
                    var_f27 = fn_80063C2C(arg1, M2C_FIELD(arg2, s16 *, 0xA), M2C_FIELD(arg0, f32 *, 0x58));
                }
            }
        }
        PSMTXIdentity(&sp34);
        if (lbl_80369270 != var_f31) {
            PSMTXTrans(&sp64, lbl_80369274, lbl_80369274, lbl_80369270);
            PSMTXRotRad(&sp94, 0x7A, lbl_80369278 * -var_f31);
            PSMTXConcat(&sp94, &sp64, &sp94);
            PSMTXTrans(&sp64, lbl_8036927C, lbl_8036927C, lbl_80369270);
            PSMTXConcat(&sp64, &sp94, &sp34);
        }
        if ((lbl_80369280 != var_f28) || (lbl_80369280 != var_f27)) {
            PSMTXTrans(&sp64, lbl_80369270, lbl_80369284, lbl_80369270);
            PSMTXScale(&spC4, var_f28, var_f27, lbl_80369280);
            PSMTXConcat(&spC4, &sp64, &spC4);
            PSMTXTrans(&sp64, lbl_80369270, lbl_80369280, lbl_80369270);
            PSMTXConcat(&sp64, &spC4, &spC4);
            PSMTXConcat(&spC4, &sp34, &sp34);
        }
        if ((lbl_80369270 != var_f30) || (lbl_80369270 != var_f29)) {
            PSMTXTrans(&sp64, var_f30, -var_f29, lbl_80369270);
            PSMTXConcat(&sp64, &sp34, &sp34);
        }
        if ((u8) lbl_80367303 >= 0x3CU) {
            fn_8006DA64(lbl_8026B7F8 + 1, 0x96, lbl_8026B7F8 + 0x5B);
        }
        temp_r6 = lbl_80367303 + 1;
        temp_r22_2 = *(lbl_80285E88 + 0x80 + ((lbl_80367303 * 4) & 0x3FC));
        lbl_80367303 = temp_r6;
        GXLoadTexMtxImm(&sp34, temp_r22_2, 1, temp_r6);
        GXSetTexCoordGen2(temp_r29, 1, 4, temp_r22_2, 0, 0x7D);
    }
    if (M2C_FIELD(arg3, u16 *, 0) & 0x20) {
        temp_r31 = GXGetTexObjMipMap(&sp14);
        temp_r25 = GXGetTexObjFmt(&sp14);
        temp_r24 = GXGetTexObjHeight(&sp14);
        temp_r23 = GXGetTexObjWidth(&sp14);
        GXInitTexObj(&sp14, GXGetTexObjData(&sp14), temp_r23, temp_r24, temp_r25, 1, 1, temp_r31);
    }
    if ((u32) M2C_FIELD((M2C_FIELD(arg4, s32 *, 8) + (M2C_FIELD(arg3, u16 *, 4) * 8)), u32 *, 4) != 0U) {
        fn_8006EBC4(arg4, &sp14, &sp8, 0, M2C_FIELD(arg3, u16 *, 4));
        GXLoadTlut(&sp8, 0);
    }
    GXLoadTexObj(&sp14, temp_r30);
    GXSetTevOrder(temp_r28, temp_r29, temp_r30, 4);
    GXSetTevOp(temp_r28, 0);
}
#undef sp8
#undef sp14
#undef sp34
#undef sp64
#undef sp94
#undef spC4
#pragma use_lmw_stmw reset
