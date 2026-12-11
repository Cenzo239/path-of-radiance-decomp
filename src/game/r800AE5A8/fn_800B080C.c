#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_800B080C. Not built; compiles with cflags_game but does not match (167/175). */

s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
M2C_UNK fn_800B49D0();
M2C_UNK fn_800B49E0();
u32 fn_800B4A84();
M2C_UNK fn_8024DA2C();
s32 sprintf(void *buf, void *fmt, ...);
extern u8 fn_800AFF28[0x8e4];
extern u8 lbl_8026EB70[0xe0];
extern u8 lbl_80317338[0x26e0];
extern u8 lbl_80319AA8[0x100];
extern f32 lbl_80369CB0;
extern f32 lbl_80369CD4;

void fn_800B080C(s32 arg0, s32 arg1, s32 arg2) {
    s8 *var_r3;
    s32 temp_cr0_eq;
    u16 temp_r3;
    u16 temp_r3_2;
    u16 var_ctr;
    u16 var_r6;
    u32 temp_r3_3;
    u32 temp_r3_4;
    s8 *temp_r31;

    temp_r31 = (signed char *)(M2C_FIELD(lbl_80317338, s32 *, 0xF8) + (arg0 * 0x13C));
    temp_r3 = M2C_FIELD(temp_r31, u16 *, 0);
    temp_cr0_eq = temp_r3 == 0;
    if ((temp_cr0_eq == 0) && (temp_cr0_eq == 0)) {
        if (!(temp_r3 & 8)) {
            M2C_FIELD(temp_r31, u16 *, 0) = (u16) (temp_r3 | 4);
        } else {
            if (temp_r3 & 0x400) {
                M2C_FIELD((lbl_80317338 + (M2C_FIELD(temp_r31, u16 *, 2) * 2)), s16 *, 0x13E) = 0;
            }
            M2C_FIELD(temp_r31, u16 *, 0) = 0U;
            if ((u16) M2C_FIELD(lbl_80317338, u16 *, 0x124) == 0) {
                M2C_FIELD(lbl_80317338, s32 *, 0x128) = OSDisableInterrupts();
            }
            M2C_FIELD(lbl_80317338, u16 *, 0x124) = (u16) (M2C_FIELD(lbl_80317338, u16 *, 0x124) + 1);
            fn_800B49D0(M2C_FIELD(temp_r31, u32 *, 0x2C));
            fn_800B49D0(M2C_FIELD(temp_r31, u32 *, 0xB4));
            fn_8024DA2C(M2C_FIELD(temp_r31, s32 *, 0x50));
            if ((u16) M2C_FIELD(temp_r31, u16 *, 0x1E) == 2) {
                fn_8024DA2C(M2C_FIELD(temp_r31, s32 *, 0xD8));
            }
            if ((u16) M2C_FIELD(lbl_80317338, u16 *, 0x124) != 0) {
                temp_r3_2 = M2C_FIELD(lbl_80317338, u16 *, 0x124) - 1;
                M2C_FIELD(lbl_80317338, u16 *, 0x124) = temp_r3_2;
                if (temp_r3_2 == 0) {
                    OSRestoreInterrupts(M2C_FIELD(lbl_80317338, s32 *, 0x128));
                }
            }
            M2C_FIELD(lbl_80317338, s32 *, 0xFC) = -1;
        }
    }
    if (arg2 != 0) {
        var_r6 = 0;
        var_r3 = lbl_80317338;
        var_ctr = M2C_FIELD(lbl_80317338, u16 *, 0x13C);
        if ((s32) M2C_FIELD(lbl_80317338, u16 *, 0x13C) > 0) {
loop_16:
            if ((u16) M2C_FIELD(var_r3, u16 *, 0x13E) == 0) {
                M2C_FIELD((lbl_80317338 + (var_r6 * 2)), s16 *, 0x13E) = 1;
                M2C_FIELD(temp_r31, u16 *, 2) = var_r6;
            } else {
                var_r3 += 2;
                var_r6 += 1;
                var_ctr -= 1;
                if (var_ctr != 0) {
                    goto loop_16;
                }
            }
        }
        if ((s32) var_r6 < (s32) M2C_FIELD(lbl_80317338, u16 *, 0x13C)) {
            goto block_20;
        }
    } else {
block_20:
        M2C_FIELD(lbl_80317338, s32 *, 0xFC) = arg0;
        M2C_FIELD(temp_r31, s16 *, 0x78) = 0;
        M2C_FIELD(temp_r31, s32 *, 0x70) = 0;
        M2C_FIELD(temp_r31, s32 *, 0x60) = 0;
        M2C_FIELD(temp_r31, s32 *, 0x64) = 0;
        M2C_FIELD(temp_r31, s16 *, 0x80) = 0;
        M2C_FIELD(temp_r31, s16 *, 0x82) = 0;
        M2C_FIELD(temp_r31, s16 *, 0x84) = 0;
        M2C_FIELD(temp_r31, s16 *, 0x86) = 0;
        M2C_FIELD(temp_r31, s16 *, 0x88) = 0;
        M2C_FIELD(temp_r31, s16 *, 0x100) = 0;
        M2C_FIELD(temp_r31, s32 *, 0xF8) = 0;
        M2C_FIELD(temp_r31, s32 *, 0xE8) = 0;
        M2C_FIELD(temp_r31, s32 *, 0xEC) = 0;
        M2C_FIELD(temp_r31, s16 *, 0x108) = 0;
        M2C_FIELD(temp_r31, s16 *, 0x10A) = 0;
        M2C_FIELD(temp_r31, s16 *, 0x10C) = 0;
        M2C_FIELD(temp_r31, s16 *, 0x10E) = 0;
        M2C_FIELD(temp_r31, s16 *, 0x110) = 0;
        M2C_FIELD(temp_r31, s16 *, 6) = 0x40;
        M2C_FIELD(temp_r31, s16 *, 8) = 0;
        M2C_FIELD(temp_r31, f32 *, 0x10) = (f32) lbl_80369CB0;
        M2C_FIELD(temp_r31, f32 *, 0xC) = (f32) lbl_80369CD4;
        M2C_FIELD(temp_r31, f32 *, 0x14) = (f32) lbl_80369CD4;
        M2C_FIELD(temp_r31, u16 *, 0) = 1U;
        if (arg2 != 0) {
            M2C_FIELD(temp_r31, u16 *, 0) = (u16) (M2C_FIELD(temp_r31, u16 *, 0) | 0x400);
        }
        sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1E, arg1, lbl_8026EB70 + 0x23);
        temp_r3_3 = fn_800B4A84(lbl_80319AA8, 0, 0);
        M2C_FIELD(temp_r31, u32 *, 0x2C) = temp_r3_3;
        if (temp_r3_3 == 0U) {
            M2C_FIELD(temp_r31, u16 *, 0) = 0U;
            return;
        }
        temp_r3_4 = fn_800B4A84(lbl_80319AA8, 0, 0);
        M2C_FIELD(temp_r31, u32 *, 0xB4) = temp_r3_4;
        if (temp_r3_4 == 0U) {
            M2C_FIELD(temp_r31, u16 *, 0) = 0U;
            return;
        }
        fn_800B49E0(M2C_FIELD(temp_r31, u32 *, 0x2C), M2C_FIELD(temp_r31, s32 *, 0x54), 0x100, 0, fn_800AFF28);
    }
}
#pragma use_lmw_stmw reset
