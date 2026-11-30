/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_801D2118. Not built; compiles with cflags_game but does not match (428/443). */
#include "m2c_prelude.h"

M2C_UNK PSMTXConcat();
void PSMTXRotRad(void *m, s8 axis, f32 rad);
void PSMTXScaleApply(void *, void *, f32, f32, f32);
void PSMTXTransApply(void *, void *, f32, f32, f32);
M2C_UNK fn_80007340();
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
M2C_UNK fn_80009B8C();
M2C_UNK fn_80009B98();
M2C_UNK fn_80009BC0();
void fn_80009C0C(f32);
void fn_80009D74(f32, f32, f32, f32);
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
void fn_8004BD1C(void *, void *, f32);
M2C_UNK fn_8004DDB8();
M2C_UNK fn_8005F780();
M2C_UNK fn_8005F7B0();
M2C_UNK fn_8005F7E0();
M2C_UNK fn_80060060();
M2C_UNK fn_800609DC();
u8 fn_800BE890(s32);
M2C_UNK fn_8013F748();
extern u8 fn_80069F04[0x28];
extern u8 fn_8013F920[0xf0];
extern u8 fn_801D2E9C[0x34];
extern u8 lbl_80299980[0xc]; /* PTMF constant */
typedef struct {
    s32 this_delta;
    s32 v_offset;
    void *f_data;
} PTMF;
/* (obj->*m): what __ptmf_scall jumps to, and the adjusted this */
#define PTMF_THIS(m, obj) ((u8 *)(obj) + (m)->this_delta)
#define PTMF_FN(m, obj) ((m)->v_offset < 0 ? (m)->f_data \
    : *(void **)(*(u8 **)(PTMF_THIS(m, obj) + (s32)(m)->f_data) + (m)->v_offset))

extern f32 lbl_80367098;
extern f32 lbl_8036B5E0;
extern f32 lbl_8036B5E4;
extern f32 lbl_8036B5E8;
extern f32 lbl_8036B5F8;
extern f32 lbl_8036B5FC;
extern f32 lbl_8036B600;
extern f32 lbl_8036B604;
extern f32 lbl_8036B608;
extern f32 lbl_8036B60C;
extern f32 lbl_8036B610;

#define sp8 (*(s32 *)&m2c_stk.b[0x8])
#define spC (*(s32 *)&m2c_stk.b[0xC])
#define sp10 (*(s32 *)&m2c_stk.b[0x10])
#define sp14 (*(s32 *)&m2c_stk.b[0x14])
#define sp18 (*(s32 *)&m2c_stk.b[0x18])
#define sp1C (*(s32 *)&m2c_stk.b[0x1C])
#define sp20 (*(s32 *)&m2c_stk.b[0x20])
#define sp24 (*(s32 *)&m2c_stk.b[0x24])
#define sp28 (*(f32 *)&m2c_stk.b[0x28])
#define sp34 (*(M2C_UNK *)&m2c_stk.b[0x34])
#define sp64 (*(M2C_UNK *)&m2c_stk.b[0x64])
#define spA0 (*(s32 *)&m2c_stk.b[0xA0])
#define spA4 (*(s32 *)&m2c_stk.b[0xA4])
#define sp2C (*(f32 *)&m2c_stk.b[0x2C])
#pragma use_lmw_stmw on
void fn_801D2118(s8 *arg0, s32 arg1) {
    union { f64 align; u8 b[0x100]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py) */
    M2C_UNK *var_r26;
    M2C_UNK *var_r26_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f30;
    s16 temp_r0;
    s16 temp_r20;
    s16 temp_r27;
    s16 temp_r28;
    s16 temp_r28_2;
    s16 temp_r3;
    s16 temp_r4_3;
    s16 temp_r5;
    s16 temp_r6;
    s16 temp_r7;
    s16 temp_r8;
    s16 var_r21;
    s16 var_r21_2;
    s16 var_r22;
    s16 var_r22_2;
    s16 var_r3;
    s16 var_r3_2;
    s16 var_r4;
    s16 var_r4_2;
    s16 var_r5;
    s32 *temp_r28_3;
    s32 temp_r5_2;
    s32 temp_r6_2;
    s32 var_r25;
    s32 var_r25_2;
    u32 temp_r5_3;
    s8 *temp_r4;
    s8 *temp_r4_2;
    s8 *temp_r7_2;
    s8 *var_r20;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(void *), 0x40)(arg0);
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(), 0x14)(arg0, arg1);
    temp_r4 = arg0 + 0x64;
    temp_r7 = M2C_FIELD(arg0, s16 *, 0x12);
    temp_r8 = M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14);
    M2C_FIELD(arg0, s16 *, 0x64) = 0;
    temp_r6 = M2C_FIELD(arg0, s16 *, 0x16) - temp_r7;
    M2C_FIELD(arg0, s16 *, 0x66) = 0;
    M2C_FIELD(arg0, s16 *, 0x68) = temp_r6;
    M2C_FIELD(arg0, s16 *, 0x6A) = temp_r8;
    fn_8013F748(arg0, temp_r4, temp_r4, temp_r6, temp_r7, temp_r8);
    temp_r4_2 = arg0 + 0x68;
    fn_8013F748(arg0, temp_r4_2, temp_r4_2);
    fn_8000A258();
    fn_80009C0C(lbl_8036B5F8);
    fn_80009BC0(fn_8013F920, arg0 + 0x64);
    fn_8000A248();
    temp_r27 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s16 (**)(), 0x38)(arg0);
    temp_r28 = M2C_FIELD(arg0, s16 *, 0x54);
    var_r22 = temp_r28;
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(), 0x30)(arg0);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x5C);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x56);
    temp_r3 = (s16) temp_f1;
    if (temp_f1 < lbl_8036B5E4) {
        temp_f1_2 = ((f32) temp_r0 * lbl_8036B5E8) + M2C_FIELD(arg0, f32 *, 0x5C);
        M2C_FIELD(arg0, f32 *, 0x5C) = temp_f1_2;
        if (temp_f1_2 >= -lbl_80367098) {
            M2C_FIELD(arg0, f32 *, 0x5C) = (f32) lbl_8036B5E4;
        }
    } else if (temp_f1 > lbl_8036B5E4) {
        temp_f1_3 = -(((f32) temp_r0 * lbl_8036B5E8) - M2C_FIELD(arg0, f32 *, 0x5C));
        M2C_FIELD(arg0, f32 *, 0x5C) = temp_f1_3;
        if (temp_f1_3 <= lbl_80367098) {
            M2C_FIELD(arg0, f32 *, 0x5C) = (f32) lbl_8036B5E4;
        }
    }
    if (temp_r3 < 0) {
        var_r4 = -1;
    } else {
        var_r4 = temp_r3 > 0;
    }
    if ((var_r4 > 0) && (temp_r28 >= 0)) {
        var_r22 -= 1;
    }
    var_r26 = M2C_FIELD(arg0, M2C_UNK **, 0x74);
    var_r5 = var_r22;
    if (var_r22 >= 0) {
        while (var_r5 > 0) {
            var_r26 = M2C_FIELD(var_r26, M2C_UNK **, 4);
            var_r5 -= 1;
        }
    } else {
        while (var_r5 < 0) {
            var_r26 = (int *)(*var_r26);
            var_r5 += 1;
        }
    }
    temp_r28_2 = M2C_FIELD(arg0, s16 *, 0x60);
    var_r21 = (s16) ((s32) (-var_r4 & ~var_r4) >> 0x1F);
    var_r4_2 = temp_r27;
    if (var_r4 < 0) {
        var_r4_2 += 1;
    }
    var_r25 = var_r21 * temp_r0;
loop_25:
    if (var_r21 < var_r4_2) {
        if ((u32) var_r22 < (u32) M2C_FIELD(arg0, u32 *, 0x6C)) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(), 0x3C)(arg0, temp_r28_2, (s16) (temp_r3 + (var_r25 + M2C_FIELD(arg0, s16 *, 0x62))), var_r26 + 8);
            var_r26 = M2C_FIELD(var_r26, M2C_UNK **, 4);
            var_r25 += temp_r0;
            var_r21 += 1;
            var_r22 += 1;
            goto loop_25;
        }
    }
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(), 0x14)(arg0, arg1);
    var_r22_2 = M2C_FIELD(arg0, s16 *, 0x54);
    if ((var_r4 > 0) && (var_r22_2 >= 0)) {
        var_r22_2 -= 1;
    }
    var_r26_2 = M2C_FIELD(arg0, M2C_UNK **, 0x74);
    var_r3 = var_r22_2;
    if (var_r22_2 >= 0) {
        while (var_r3 > 0) {
            var_r26_2 = M2C_FIELD(var_r26_2, M2C_UNK **, 4);
            var_r3 -= 1;
        }
    } else {
        while (var_r3 < 0) {
            var_r26_2 = (int *)(*var_r26_2);
            var_r3 += 1;
        }
    }
    temp_r5 = M2C_FIELD(arg0, s16 *, 0x60);
    PSMTXRotRad(&sp34, 0x79, lbl_8036B5FC);
    PSMTXRotRad(&sp64, 0x78, lbl_8036B600);
    PSMTXConcat(&sp64, &sp34, &sp64);
    PSMTXScaleApply(&sp64, &sp64, lbl_8036B604, lbl_8036B604, lbl_8036B604);
    fn_8000A258();
    fn_80009D74(lbl_8036B5E4, lbl_8036B5E4, lbl_8036B608 + (f32) M2C_FIELD(arg0, s16 *, 0x22), lbl_8036B5E0);
    fn_8000A174(0, 0x410);
    fn_80009B8C(0xFF);
    if ((s16) M2C_FIELD(arg0, f32 *, 0x5C) != 0) {
        fn_80009BC0(fn_8013F920, arg0 + 0x64);
    }
    fn_8000A248();
    fn_80007898(0xB);
    fn_80007340(fn_801D2E9C, NULL);
    fn_80007884();
    fn_8000A258();
    fn_80009C0C(lbl_8036B60C);
    fn_8000A248();
    var_r3_2 = temp_r27;
    var_r21_2 = (s16) ((s32) (-var_r4 & ~var_r4) >> 0x1F);
    if (var_r4 < 0) {
        var_r3_2 += 1;
    }
    var_r25_2 = var_r21_2 * temp_r0;
loop_49:
    if (var_r21_2 < var_r3_2) {
        if ((u32) var_r22_2 < (u32) M2C_FIELD(arg0, u32 *, 0x6C)) {
            temp_r28_3 = M2C_FIELD(var_r26_2, s32 **, 0xC);
            if (temp_r28_3 != NULL) {
                temp_r5_2 = (s16) (temp_r5 - 0x10) + M2C_FIELD(arg0, s16 *, 0xA);
                spA0 = 0x43300000;
                spA4 = temp_r5_2 ^ 0x80000000;
                temp_f30 = (f32) ((s16) (temp_r3 + (var_r25_2 + M2C_FIELD(arg0, s16 *, 0x62) + M2C_FIELD(arg0, s16 *, 0x56))) + M2C_FIELD(arg0, s16 *, 0xC));
                fn_8004BD1C(M2C_FIELD(var_r26_2, void **, 0x10), &sp28, lbl_8036B604);
                PSMTXTransApply(&sp64, temp_r28_3 + 0x10, (f32) temp_r5_2 + sp28, temp_f30 + sp2C, (f32) M2C_FIELD(arg0, s16 *, 0x22));
                if (fn_800BE890(M2C_FIELD(var_r26_2, s32 *, 8)) != 0) {
                    *temp_r28_3 &= 0xFFFDFFFF;
                } else {
                    *temp_r28_3 |= 0x20000;
                }
                fn_8005F7E0(temp_r28_3, 0x80, 0x80, 0x80);
                fn_8005F7B0(temp_r28_3, 0xFF);
                fn_8005F780(temp_r28_3, 0xFF);
                fn_80060060(temp_r28_3);
                fn_800609DC(temp_r28_3);
                fn_80007898(0xB);
                fn_80007340(fn_80069F04, temp_r28_3);
                fn_80007884();
            }
            var_r26_2 = M2C_FIELD(var_r26_2, M2C_UNK **, 4);
            var_r25_2 += temp_r0;
            var_r21_2 += 1;
            var_r22_2 += 1;
            goto loop_49;
        }
    }
    fn_8004DDB8(M2C_FIELD(arg0, s16 *, 0x22) - 1);
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(), 0x14)(arg0, arg1);
    fn_8000A258();
    fn_80009C0C(lbl_8036B610);
    fn_8000A248();
    temp_r4_3 = M2C_FIELD(arg0, s16 *, 0x54);
    temp_r5_3 = M2C_FIELD(arg0, u32 *, 0x6C);
    M2C_FIELD(arg0, s8 *, 0x84) = (s8) (temp_r4_3 > 0);
    temp_r20 = M2C_FIELD(arg0, s16 *, 0x54);
    temp_r6_2 = (s16) temp_r5_3 - M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s16 (**)(), 0x38)(arg0, temp_r4_3, temp_r5_3);
    M2C_FIELD(arg0, s8 *, 0xAC) = (s8) (temp_r20 < temp_r6_2);
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x78), M2C_UNK (**)(), 0x2C)(arg0 + 0x78, 0x10, temp_r6_2);
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xA0), M2C_UNK (**)(), 0x2C)(arg0 + 0xA0, 0x10);
    temp_r7_2 = M2C_FIELD(arg0, s8 **, 0x48);
    M2C_FIELD(temp_r7_2, s16 *, 0x3C) = (s16) ((s16) temp_r5_3 * temp_r0);
    sp24 = arg1;
    M2C_FIELD(temp_r7_2, s16 *, 0x3E) = (s16) (temp_r27 * temp_r0);
    M2C_FIELD(temp_r7_2, s16 *, 0x40) = (s16) ((temp_r0 * M2C_FIELD(arg0, s16 *, 0x54)) - temp_r3);
    sp14 = arg1;
    var_r20 = M2C_FIELD(arg0, s8 **, 0x44);
    {
        PTMF pm = *(PTMF *)lbl_80299980;
        void *obj;
        while (var_r20 != (s8 *) (arg0 + 0x40)) {
            obj = M2C_FIELD(var_r20, void **, 8);
            ((void (*)(void *, void *))PTMF_FN(&pm, obj))(PTMF_THIS(&pm, obj), (void *)arg1);
        var_r20 = M2C_FIELD(var_r20, s8 **, 4);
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
#undef sp34
#undef sp64
#undef spA0
#undef spA4
#undef sp2C
