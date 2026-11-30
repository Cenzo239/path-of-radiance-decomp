/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_801D2C30. Not built; compiles with cflags_game but does not match (114/125). */
#include "m2c_prelude.h"

u32 fn_80016BDC(s32 id);
s32 fn_80019CC0(char *idName);
char *fn_800506E0(void *arg0, s32 arg1);
void fn_8006140C(s8 *h);
void fn_800616A0(s8 *h);
s8 *fn_80061870(void);
void *fn_800639B4(void *a);
s32 fn_800BE728(s32 i);
u8 fn_800BE800(s32 i);
s32 fn_800BE914(void);
void fn_801C1824(void *out, void *list, void *a, void *b);

typedef struct {
    s32 id;
    s8 *handle;
    u32 data;
} Entry;

void fn_801D2FE4(void *out, void *list, void *pos, Entry *e);

#pragma use_lmw_stmw on
void fn_801D2C30(s8 *arg0) {
    Entry e;
    s32 sp18;
    s32 sp14;
    M2C_UNK sp10;
    s32 spC;
    M2C_UNK sp8;
    s16 temp_r3_4;
    s16 temp_r3_5;
    s16 var_r30;
    s32 temp_r25;
    s32 temp_r29;
    s32 temp_r31;
    s32 var_r28;
    u32 temp_r25_2;
    u32 temp_r3_3;
    u32 var_r26;
    u8 temp_r3;

    temp_r29 = (int)(arg0 + 0x70);
    var_r30 = M2C_FIELD(arg0, s16 *, 0x4E);
    sp18 = temp_r29;
    sp14 = M2C_FIELD(arg0, s32 *, 0x74);
    fn_801C1824(&sp10, arg0 + 0x6C, &sp14, &sp18);
    temp_r31 = fn_800BE914();
    var_r28 = 0;
    while (var_r28 < temp_r31) {
        if (fn_800BE800(var_r28) != 0) {
            e.id = var_r28;
            e.handle = NULL;
            e.data = 0U;
            temp_r25 = fn_800BE728(var_r28);
            var_r26 = 0U;
            temp_r3 = (u8)fn_80019CC0((char *)temp_r25);
            switch ((s32) temp_r3) {
            case 5:
                break;
            case 1:
                var_r26 = fn_80016BDC(temp_r25);
                break;
            }
            if (var_r26 != 0U) {
                if (e.handle != NULL) {
                    fn_800616A0(e.handle);
                }
                e.handle = fn_80061870();
                M2C_FIELD(e.handle, s32 *, 4) = (s32) (var_r26 + 0x1C);
                M2C_FIELD(e.handle, s32 *, 0) = (s32) (M2C_FIELD(e.handle, s32 *, 0) | 0x50020000 | 0x8400);
                M2C_FIELD(e.handle, s32 *, 0x44) = (s32)fn_800639B4(fn_800506E0((void *)var_r26, 0));
                e.data = var_r26;
                M2C_FIELD(e.handle, u32 *, 0x90) = var_r26;
                fn_8006140C(e.handle);
            }
            spC = temp_r29;
            fn_801D2FE4(&sp8, arg0 + 0x6C, &spC, &e);
            if (e.handle != NULL) {
                fn_800616A0(e.handle);
            }
        }
        var_r28 += 1;
    }
    temp_r25_2 = M2C_FIELD(arg0, u32 *, 0x6C);
    temp_r3_3 = temp_r25_2 - 1;
    if ((u32) var_r30 > temp_r3_3) {
        var_r30 = (s16) temp_r3_3;
    }
    if (var_r30 < 0) {
        var_r30 = 0;
    }
    temp_r3_4 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s16 (**)(s8 *), 0x38)(arg0);
    if (temp_r25_2 <= (u32) temp_r3_4) {
        M2C_FIELD(arg0, s16 *, 0x4E) = var_r30;
        M2C_FIELD(arg0, s16 *, 0x54) = 0;
        return;
    }
    temp_r3_5 = M2C_FIELD(arg0, s16 *, 0x54);
    if ((u32) (temp_r25_2 - temp_r3_5) < (u32) temp_r3_4) {
        M2C_FIELD(arg0, s16 *, 0x4E) = var_r30;
        M2C_FIELD(arg0, s16 *, 0x54) = (s16) (temp_r25_2 - temp_r3_4);
        return;
    }
    if ((temp_r3_5 < var_r30) && ((s32) (var_r30 - temp_r3_5) < (s32) (temp_r3_4 - 1))) {
        M2C_FIELD(arg0, s16 *, 0x4E) = var_r30;
        return;
    }
    if (var_r30 == 0) {
        M2C_FIELD(arg0, s16 *, 0x54) = var_r30;
        M2C_FIELD(arg0, s16 *, 0x4E) = var_r30;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x4E) = var_r30;
    M2C_FIELD(arg0, s16 *, 0x54) = (s16) (var_r30 - 1);
}
