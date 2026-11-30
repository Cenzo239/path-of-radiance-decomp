/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_801D15D4. Not built; compiles with cflags_game but does not match (417/420). */
#include "m2c_prelude.h"

s64 OSGetTime(void);
f32 fn_800067BC();
M2C_UNK fn_8000C60C();
typedef struct {
    u8 r, g, b, a;
} Color;
extern Color lbl_8036C528;
extern Color lbl_8036C52C;

static s32 saved_reg_r29;
static s32 saved_reg_r30;
static s32 saved_reg_r31;
#pragma use_lmw_stmw on
void fn_801D15D4(s8 *arg0) {
    Color c18;
    Color sp14;
    Color sp10;
    Color spC;
    Color sp8;
    s16 temp_r3_2;
    s16 temp_r6;
    s16 var_r3_5;
    s32 temp_r11;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r10;
    s32 var_r27;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    s32 var_r3_7;
    s32 var_r3_8;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    s32 var_r5_6;
    s32 var_r5_7;
    s32 var_r5_8;
    s32 var_r5_9;
    s32 var_r8;
    u16 temp_r4;
    u32 temp_r9;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r3;
    u8 temp_r3_3;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 temp_r5_3;
    u8 temp_r5_4;
    u8 temp_r7;
    u8 var_r29;
    u8 var_r30;
    u8 var_r31;
    s8 *temp_r4_2;
    s8 *temp_r4_3;
    s8 *temp_r4_4;
    s8 *var_r28;
    s8 *var_r3_6;
    s8 *var_r4;
    s8 *var_r4_2;
    s8 *var_r7;

    var_r29 = saved_reg_r29;
    var_r30 = saved_reg_r30;
    var_r31 = saved_reg_r31;
    M2C_FIELD(arg0, u32 *, 0x14C) = (u32) (OSGetTime() / (s64) ((*(u32 *)0x800000F8 / 4) / 1000) % 3000);
    if (M2C_FIELD(arg0, s32 *, 8) & 2) {
        M2C_FIELD(arg0, u16 *, 0x154) = (u16) (M2C_FIELD(arg0, u16 *, 0x154) + 1);
        temp_r7 = M2C_FIELD(arg0, u8 *, 0x158);
        temp_r5 = M2C_FIELD(arg0, u8 *, 0x159);
        temp_r4 = M2C_FIELD(arg0, u16 *, 0x154);
        M2C_FIELD(arg0, s8 *, 0x20) = (s8) fn_800067BC(0, temp_r4, temp_r5, temp_r7, (f32) temp_r7, (f32) temp_r5, (f32) temp_r4, (f32) M2C_FIELD(arg0, u16 *, 0x156));
        if ((u16) M2C_FIELD(arg0, u16 *, 0x154) >= (u16) M2C_FIELD(arg0, u16 *, 0x156)) {
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & 0xFFFFFFFD);
        }
    }
    var_r4 = arg0;
    var_ctr = 0xA;
    do {
        temp_r0 = M2C_FIELD(var_r4, u8 *, 0x61);
        switch ((s8) temp_r0) {                     /* switch 1; irregular */
        case 0x1:                                   /* switch 1 */
            var_r3 = M2C_FIELD(var_r4, u8 *, 0x63) + 2;
            if (var_r3 >= 0xFF) {
                var_r3 = 0xFF;
                M2C_FIELD(var_r4, u8 *, 0x61) = 2U;
            }
            M2C_FIELD(var_r4, u8 *, 0x63) = (u8) var_r3;
            break;
        case 0x2:                                   /* switch 1 */
            var_r3_2 = M2C_FIELD(var_r4, u8 *, 0x63) - 2;
            if (var_r3_2 <= 0x96) {
                var_r3_2 = 0x96;
                M2C_FIELD(var_r4, u8 *, 0x61) = 3U;
            }
            M2C_FIELD(var_r4, u8 *, 0x63) = (u8) var_r3_2;
            break;
        case 0x3:                                   /* switch 1 */
            if (M2C_FIELD(var_r4, u8 *, 0x60) & 1) {
                M2C_FIELD(var_r4, u8 *, 0x61) = 4U;
            }
            if (M2C_FIELD(var_r4, u8 *, 0x60) & 2) {
                M2C_FIELD(var_r4, u8 *, 0x61) = 4U;
            }
            break;
        case 0x4:                                   /* switch 1 */
            var_r3_3 = M2C_FIELD(var_r4, u8 *, 0x63) + 2;
            if (var_r3_3 >= 0xFF) {
                var_r3_3 = 0xFF;
                M2C_FIELD(var_r4, u8 *, 0x61) = 5U;
            }
            M2C_FIELD(var_r4, u8 *, 0x63) = (u8) var_r3_3;
            break;
        case 0x5:                                   /* switch 1 */
            var_r5 = M2C_FIELD(var_r4, u8 *, 0x63) - 2;
            if (var_r5 <= 0x96) {
                temp_r3 = M2C_FIELD(var_r4, u8 *, 0x60);
                var_r5 = 0x96;
                if (temp_r3 & 1) {
                    M2C_FIELD(var_r4, u8 *, 0x60) = (u8) (temp_r3 & 0xFC);
                    M2C_FIELD(var_r4, u8 *, 0x61) = 3U;
                } else if (temp_r3 & 2) {
                    M2C_FIELD(var_r4, u8 *, 0x60) = (u8) (temp_r3 & 0xFE);
                    M2C_FIELD(var_r4, u8 *, 0x61) = 4U;
                } else {
                    M2C_FIELD(var_r4, u8 *, 0x61) = 3U;
                }
            }
            M2C_FIELD(var_r4, u8 *, 0x63) = (u8) var_r5;
            break;
        case 0x63:                                  /* switch 1 */
            var_r3_4 = M2C_FIELD(var_r4, u8 *, 0x63) - 2;
            if (var_r3_4 <= 0) {
                var_r3_4 = 0;
                M2C_FIELD(var_r4, u8 *, 0x61) = 0U;
            }
            M2C_FIELD(var_r4, u8 *, 0x63) = (u8) var_r3_4;
            break;
        }
        var_r4 += 0xE;
        var_ctr -= 1;
    } while (var_ctr != 0);
    var_r27 = 0;
    var_r28 = arg0;
    do {
        temp_r4_2 = M2C_FIELD(var_r28, s8 **, 0x2C);
        if (temp_r4_2 != NULL) {
            c18 = M2C_FIELD(M2C_FIELD(temp_r4_2, s8 **, 0x30), Color *, 0x38);
            var_r31 = c18.r;
            var_r30 = c18.g;
            var_r29 = c18.b;
        }
        temp_r0_2 = M2C_FIELD(var_r28, u8 *, 0x28);
        switch ((s8) temp_r0_2) {                   /* switch 2; irregular */
        case 3:                                     /* switch 2 */
            break;
        case 1:                                     /* switch 2 */
            var_r3_5 = M2C_FIELD(var_r28, u8 *, 0x29) + 5;
            if (var_r3_5 >= 0xFF) {
                var_r3_5 = 0xFF;
                M2C_FIELD(var_r28, u8 *, 0x28) = 3U;
            }
            M2C_FIELD(var_r28, u8 *, 0x29) = (u8) var_r3_5;
            if (temp_r4_2 != NULL) {
                sp10 = lbl_8036C528;
                temp_r4_3 = M2C_FIELD(temp_r4_2, s8 **, 0x30);
                sp10.r = var_r31;
                sp10.g = var_r30;
                sp10.b = var_r29;
                sp10.a = M2C_FIELD(var_r28, u8 *, 0x29);
                sp14 = sp10;
                M2C_FIELD(temp_r4_3, Color *, 0x38) = sp14;
            }
            break;
        case 5:                                     /* switch 2 */
            temp_r3_2 = (s16) M2C_FIELD(var_r28, u8 *, 0x29) - 5;
            if (temp_r3_2 <= 0) {
                M2C_FIELD(var_r28, u8 *, 0x28) = 0U;
                if (temp_r4_2 != NULL) {
                    fn_8000C60C(M2C_FIELD(var_r28, s8 **, 0x2C));
                    M2C_FIELD(var_r28, s8 **, 0x2C) = NULL;
                }
            } else {
                M2C_FIELD(var_r28, u8 *, 0x29) = (u8) temp_r3_2;
                if (temp_r4_2 != NULL) {
                    sp8 = lbl_8036C52C;
                    temp_r4_4 = M2C_FIELD(temp_r4_2, s8 **, 0x30);
                    sp8.r = var_r31;
                    sp8.g = var_r30;
                    sp8.b = var_r29;
                    sp8.a = M2C_FIELD(var_r28, u8 *, 0x29);
                    spC = sp8;
                    M2C_FIELD(temp_r4_4, Color *, 0x38) = spC;
                }
            }
            break;
        }
        var_r27 += 1;
        var_r28 += 8;
    } while (var_r27 < 7);
    var_r3_6 = arg0;
    var_ctr_2 = 4;
    do {
        temp_r0_3 = M2C_FIELD(var_r3_6, u8 *, 0xEC);
        switch ((s8) temp_r0_3) {                   /* switch 3; irregular */
        case 2:                                     /* switch 3 */
        case 0:                                     /* switch 3 */
            break;
        case 1:                                     /* switch 3 */
            var_r5_2 = M2C_FIELD(var_r3_6, u8 *, 0xF3) + 0xA;
            if (var_r5_2 > 0xFF) {
                var_r5_2 = 0xFF;
                M2C_FIELD(var_r3_6, u8 *, 0xEC) = 2U;
            }
            M2C_FIELD(var_r3_6, u8 *, 0xF3) = (u8) var_r5_2;
            break;
        case 3:                                     /* switch 3 */
            var_r5_3 = M2C_FIELD(var_r3_6, u8 *, 0xF3) - 0xA;
            if (var_r5_3 < 0) {
                var_r5_3 = 0;
                M2C_FIELD(var_r3_6, u8 *, 0xEC) = 0U;
            }
            M2C_FIELD(var_r3_6, u8 *, 0xF3) = (u8) var_r5_3;
            break;
        }
        temp_r0_4 = M2C_FIELD(var_r3_6, u8 *, 0xF4);
        switch ((s8) temp_r0_4) {                   /* switch 4; irregular */
        case 2:                                     /* switch 4 */
        case 0:                                     /* switch 4 */
            break;
        case 1:                                     /* switch 4 */
            var_r5_4 = M2C_FIELD(var_r3_6, u8 *, 0xFB) + 0xA;
            if (var_r5_4 > 0xFF) {
                var_r5_4 = 0xFF;
                M2C_FIELD(var_r3_6, u8 *, 0xF4) = 2U;
            }
            M2C_FIELD(var_r3_6, u8 *, 0xFB) = (u8) var_r5_4;
            break;
        case 3:                                     /* switch 4 */
            var_r5_5 = M2C_FIELD(var_r3_6, u8 *, 0xFB) - 0xA;
            if (var_r5_5 < 0) {
                var_r5_5 = 0;
                M2C_FIELD(var_r3_6, u8 *, 0xF4) = 0U;
            }
            M2C_FIELD(var_r3_6, u8 *, 0xFB) = (u8) var_r5_5;
            break;
        }
        var_r3_6 += 0x10;
        var_ctr_2 -= 1;
    } while (var_ctr_2 != 0);
    temp_r3_3 = M2C_FIELD(arg0, u8 *, 0x21);
    if (M2C_FIELD(arg0, s32 *, 8) & 4) {
        var_r3_7 = temp_r3_3 - 0xA;
        if (var_r3_7 < 0) {
            var_r3_7 = 0;
        }
    } else {
        var_r3_7 = temp_r3_3 + 0xA;
        if (var_r3_7 > 0xFF) {
            var_r3_7 = 0xFF;
        }
    }
    M2C_FIELD(arg0, u8 *, 0x21) = (u8) var_r3_7;
    temp_r5_2 = M2C_FIELD(arg0, u8 *, 0x14);
    if (M2C_FIELD(arg0, s32 *, 8) & (0x800 << 0)) {
        var_r5_6 = temp_r5_2 - 2;
        if (var_r5_6 < 0x32) {
            var_r5_6 = 0x32;
        }
    } else {
        var_r5_6 = temp_r5_2 + 2;
        if (var_r5_6 > 0x64) {
            var_r5_6 = 0x64;
        }
    }
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) var_r5_6;
    temp_r5_3 = M2C_FIELD(arg0, u8 *, 0x15);
    if (M2C_FIELD(arg0, s32 *, 8) & (0x800 * 2)) {
        var_r5_7 = temp_r5_3 - 2;
        if (var_r5_7 < 0x32) {
            var_r5_7 = 0x32;
        }
    } else {
        var_r5_7 = temp_r5_3 + 2;
        if (var_r5_7 > 0x64) {
            var_r5_7 = 0x64;
        }
    }
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) var_r5_7;
    temp_r5_4 = M2C_FIELD(arg0, u8 *, 0x16);
    if (M2C_FIELD(arg0, s32 *, 8) & (0x800 * 4)) {
        var_r5_8 = temp_r5_4 - 2;
        if (var_r5_8 < 0x32) {
            var_r5_8 = 0x32;
        }
    } else {
        var_r5_8 = temp_r5_4 + 2;
        if (var_r5_8 > 0x64) {
            var_r5_8 = 0x64;
        }
    }
    M2C_FIELD(arg0, u8 *, 0x16) = (u8) var_r5_8;
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x24), u32 *, 8) != 0U) {
        var_r5_9 = 0;
        var_r4_2 = arg0;
        var_r3_8 = 0;
loop_109:
        temp_r11 = 0x100 << var_r5_9;
        if ((var_r5_9 < 3) && ((u32) *(s32 *)(M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x24), u32 *, 8) + var_r3_8) != 0U)) {
            var_r10 = 0;
            if (M2C_FIELD(arg0, s32 *, 8) & temp_r11) {
                var_r8 = 0;
                M2C_FIELD(var_r4_2, s16 *, 0xE) = (s16) (M2C_FIELD(var_r4_2, s16 *, 0xE) + 1);
                temp_r9 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x24), u32 *, 8);
                var_r7 = (signed char *)(*(s32 *)(temp_r9 + var_r3_8));
loop_113:
                if (M2C_FIELD(var_r7, u16 *, 0) & 0x8000) {
                    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~temp_r11);
                } else {
                    temp_r6 = M2C_FIELD(var_r4_2, s16 *, 0xE);
                    var_r10 += M2C_FIELD(var_r7, u8 *, 0x13);
                    if (temp_r6 >= var_r10) {
                        if ((temp_r6 == var_r10) && (*(s32 *)(*(s32 *)(temp_r9 + var_r3_8) + (var_r8 + 0x16)) & 4)) {
                            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~temp_r11);
                        } else {
                            var_r7 += 0x16;
                            var_r8 += 0x16;
                            goto loop_113;
                        }
                    }
                }
            }
            var_r3_8 += 4;
            var_r4_2 += 2;
            var_r5_9 += 1;
            goto loop_109;
        }
    }
}
