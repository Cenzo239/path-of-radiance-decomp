#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_80142ED0. Not built; compiles with cflags_game but does not match (308/325). */

M2C_UNK fn_80009B98();
M2C_UNK fn_80009BC0();
M2C_UNK fn_80009C0C(f32);
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
s32 fn_8000E0E4(u8 *);
M2C_UNK fn_8001019C();
s32 fn_80010B78(s32 str, s32 n, f32 scale);
s32 fn_8003A064(u32 x);
s32 fn_8003A114(u32 x);
M2C_UNK fn_8007B4D8();
M2C_UNK fn_8007B990();
s8 *fn_8007BA4C(s32 name, s32 flags);
M2C_UNK fn_8013F748();
extern u8 fn_8013F920[0xf0];
extern u8 lbl_80276B3C[0x8];
extern u8 lbl_802922FC[0xc]; /* PTMF constant */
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

void fn_80142ED0(s8 *arg0, s32 arg1) {
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    M2C_UNK *var_r27;
    M2C_UNK *var_r4_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s16 temp_r0;
    s16 temp_r20;
    s16 temp_r21;
    s16 temp_r21_2;
    s16 temp_r24;
    s16 temp_r28;
    s16 temp_r31;
    s16 temp_r4_4;
    s16 temp_r5;
    s16 temp_r6;
    s16 temp_r6_2;
    s16 temp_r7;
    s16 temp_r8;
    s16 var_r22;
    s16 var_r22_2;
    s16 var_r25;
    s16 var_r3;
    s16 var_r3_2;
    s16 var_r4;
    s16 var_r5;
    s32 temp_r19;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r7_2;
    s32 var_r20;
    u16 temp_r3_4;
    u16 temp_r4_3;
    s8 *temp_r26;
    s8 *temp_r27;
    s8 *temp_r3_3;
    s8 *temp_r4;
    s8 *temp_r4_2;
    s8 *temp_r6_3;
    s8 *var_r21;
    s8 *var_r23;
    s8 *var_r27_2;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(void *), 0x4C)(arg0);
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s32), 0x14)(arg0, arg1);
    temp_r4 = arg0 + 0x114;
    temp_r7 = M2C_FIELD(arg0, s16 *, 0x12);
    temp_r8 = M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14);
    M2C_FIELD(arg0, s16 *, 0x114) = 0;
    temp_r6 = M2C_FIELD(arg0, s16 *, 0x16) - temp_r7;
    M2C_FIELD(arg0, s16 *, 0x116) = 0;
    M2C_FIELD(arg0, s16 *, 0x118) = temp_r6;
    M2C_FIELD(arg0, s16 *, 0x11A) = temp_r8;
    fn_8013F748(arg0, temp_r4, temp_r4, temp_r6, temp_r7, temp_r8);
    temp_r4_2 = arg0 + 0x118;
    fn_8013F748(arg0, temp_r4_2, temp_r4_2);
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s32 (**)(s8 *), 0x30)(arg0);
    temp_r4_3 = temp_r3 * 0xC;
    temp_r28 = M2C_FIELD(arg0, s16 *, 0x80);
    temp_r26 = arg0 + (temp_r3 * 2);
    var_r25 = M2C_FIELD(temp_r26, s16 *, 0x4E);
    temp_r27 = arg0 + (temp_r4_3 + 0x90);
    temp_r31 = (s16) M2C_FIELD(temp_r27, s32 *, 0);
    fn_8000A258(temp_r4_3);
    fn_80009BC0(fn_8013F920, arg0 + 0x114);
    fn_80009C0C((-1.0f));
    fn_8000A248();
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x84);
    temp_r0 = (s16) temp_f1;
    if (temp_f1 < (0.0f)) {
        temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x84) + (8.0f);
        M2C_FIELD(arg0, f32 *, 0x84) = temp_f1_2;
        if (temp_f1_2 >= -lbl_80367098) {
            M2C_FIELD(arg0, f32 *, 0x84) = (f32) (0.0f);
        }
    } else if (temp_f1 > (0.0f)) {
        temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x84) - (8.0f);
        M2C_FIELD(arg0, f32 *, 0x84) = temp_f1_3;
        if (temp_f1_3 <= lbl_80367098) {
            M2C_FIELD(arg0, f32 *, 0x84) = (f32) (0.0f);
        }
    }
    if (temp_r0 < 0) {
        var_r3 = -1;
    } else {
        var_r3 = temp_r0 > 0;
    }
    if ((var_r3 > 0) && (var_r25 > 0)) {
        var_r25 -= 1;
    }
    var_r27 = M2C_FIELD(temp_r27, M2C_UNK **, 8);
    var_r4 = var_r25;
    if (var_r25 >= 0) {
        while (var_r4 > 0) {
            var_r27 = M2C_FIELD(var_r27, M2C_UNK **, 4);
            var_r4 -= 1;
        }
    } else {
        while (var_r4 < 0) {
            var_r27 = (int *)(*var_r27);
            var_r4 += 1;
        }
    }
    temp_r6_2 = M2C_FIELD(arg0, s16 *, 0x8E) + M2C_FIELD(arg0, s16 *, 0x8A) + 4;
    var_r5 = temp_r28;
    temp_r24 = M2C_FIELD(arg0, s16 *, 0x8C) + M2C_FIELD(arg0, s16 *, 0x88);
    var_r22 = (s16) ((s32) (-var_r3 & ~var_r3) >> 0x1F);
    if (var_r3 < 0) {
        var_r5 += 1;
    }
    var_r20 = temp_r6_2 + (var_r22 << 5);
loop_25:
    if (var_r22 < var_r5) {
        if (var_r22 < (s32) (temp_r31 - var_r25)) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s16, s16, M2C_UNK, s8 *, s32), 0x44)(arg0, temp_r24, (s16) (temp_r0 + var_r20), -1, (s8 *)var_r27 + 8, M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s32 (**)(s8 *, s8 *), 0x40)(arg0, (s8 *)var_r27 + 8));
            var_r27 = M2C_FIELD(var_r27, M2C_UNK **, 4);
            var_r20 += 0x20;
            var_r22 += 1;
            goto loop_25;
        }
    }
    temp_r3_2 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s32 (**)(s8 *), 0x30)(arg0);
    temp_r3_3 = arg0 + ((temp_r3_2 * 0xC) + 0x90);
    if ((u32) M2C_FIELD(temp_r3_3, u32 *, 0) == 0U) {
        var_r27_2 = NULL;
    } else {
        var_r4_2 = M2C_FIELD(temp_r3_3, M2C_UNK **, 8);
        var_r3_2 = *(arg0 + ((temp_r3_2 * 2) + 0x64));
        if (var_r3_2 >= 0) {
            while (var_r3_2 > 0) {
                var_r4_2 = M2C_FIELD(var_r4_2, M2C_UNK **, 4);
                var_r3_2 -= 1;
            }
        } else {
            while (var_r3_2 < 0) {
                var_r4_2 = (int *)(*var_r4_2);
                var_r3_2 += 1;
            }
        }
        var_r27_2 = (s8 *)var_r4_2 + 8;
    }
    if (var_r27_2 == NULL) {
        temp_r5 = M2C_FIELD(arg0, s16 *, 0x12);
        temp_r19 = fn_8000E0E4(lbl_80276B3C + 0x39);
        temp_r21 = M2C_FIELD(arg0, s16 *, 0x16) - temp_r5;
        temp_r20 = (s16) ((s32) (temp_r21 - fn_80010B78(temp_r19, -1, (1.0f))) >> 1);
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        fn_8001019C((s16) (temp_r20 + M2C_FIELD(arg0, s16 *, 0x8C)), temp_r6_2, 0, temp_r19);
    }
    if (var_r27_2 != NULL) {
        temp_r7_2 = M2C_FIELD(arg0, s32 *, 0x11C);
        if ((temp_r7_2 != 0) && ((u32) M2C_FIELD(var_r27_2, u32 *, 4) != 0U)) {
            temp_r21_2 = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0x8C) + (s16) (M2C_FIELD(arg0, s16 *, 0x16) - M2C_FIELD(arg0, s16 *, 0x12))) >> 1);
            var_r22_2 = M2C_FIELD(arg0, s16 *, 0x8E) + (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14));
            if ((temp_r7_2 == 1) || (temp_r7_2 == 2)) {
                var_r23 = fn_8007BA4C(fn_8003A064(M2C_FIELD(var_r27_2, u32 *, 4)), 0x100);
            } else {
                var_r23 = fn_8007BA4C(fn_8003A114(M2C_FIELD(var_r27_2, u32 *, 4)), 0x100);
            }
            temp_r4_4 = M2C_FIELD(arg0, s16 *, 0xA);
            M2C_FIELD(var_r23, u16 *, 0x46) = (u16) (M2C_FIELD(var_r23, u16 *, 0x46) & 0xFFFE);
            temp_r3_4 = M2C_FIELD(var_r23, u16 *, 0x46);
            M2C_FIELD(var_r23, u16 *, 0x46) = (u16) (temp_r3_4 | ((s16) (temp_r4_4 + ((s16) (M2C_FIELD(arg0, s16 *, 0xE) - temp_r4_4) >> 1)) < 0x130));
            fn_8000A258(temp_r3_4, 0x130);
            fn_80009C0C((1.5f));
            fn_8000A248();
            if ((s32) M2C_FIELD(arg0, s32 *, 0x11C) == 2) {
                var_r22_2 += M2C_FIELD(M2C_FIELD(var_r23, s8 **, 0x34), s16 *, 0x1E);
            }
            fn_8007B4D8(temp_r21_2, var_r22_2, 0x7F, var_r23);
            fn_8007B990(var_r23);
        }
    }
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    temp_r6_3 = M2C_FIELD(arg0, s8 **, 0x48);
    M2C_FIELD(temp_r6_3, s16 *, 0x3C) = (s16) (temp_r31 << 5);
    M2C_FIELD(temp_r6_3, s16 *, 0x3E) = (s16) (temp_r28 << 5);
    M2C_FIELD(temp_r6_3, s16 *, 0x40) = (s16) ((M2C_FIELD(temp_r26, s16 *, 0x4E) << 5) - temp_r0);
    sp14 = arg1;
    var_r21 = M2C_FIELD(arg0, s8 **, 0x44);
    sp24 = arg1;
    {
        PTMF pm = *(PTMF *)lbl_802922FC;
        void *obj;
        while (var_r21 != (s8 *) (arg0 + 0x40)) {
            obj = M2C_FIELD(var_r21, void **, 8);
            ((void (*)(void *, void *))PTMF_FN(&pm, obj))(PTMF_THIS(&pm, obj), (void *)arg1);
        var_r21 = M2C_FIELD(var_r21, s8 **, 4);
        }
    }
}
#pragma use_lmw_stmw reset
