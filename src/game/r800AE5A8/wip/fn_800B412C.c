/* wip draft (m2c): fn_800B412C. Not built; compiles with cflags_game but does not match (354/363). */
#include "m2c_prelude.h"

u32 AIGetDMALength();
s32 AIGetDMAStartAddr();
M2C_UNK AIInit();
s32 AIRegisterDMACallback();
M2C_UNK ARAlloc();
M2C_UNK ARInit();
M2C_UNK ARQInit();
s8 * MemAlloc();
s32 OSCreateThread();
void OSReport(void *fmt, ...);
M2C_UNK OSResumeThread();
M2C_UNK fn_8024B8EC();
M2C_UNK fn_8024B94C(s32);
M2C_UNK fn_8024BA38();
M2C_UNK fn_8024CE1C();
M2C_UNK fn_8025EC48();
M2C_UNK fn_802624DC();
M2C_UNK fn_80263830();
M2C_UNK fn_80263CF0();
M2C_UNK fn_80264B7C();
M2C_UNK fn_80265230();
M2C_UNK memset();
extern u8 fn_800AEB90[0x130];
extern u8 fn_800B47F0[0x1d8];
extern u8 fn_80263C94[0x5c];
extern u8 fn_80264F74[0x2bc];
extern u8 lbl_8026EB70[0xe0];
extern u8 lbl_80312BD0[0x450];
extern s32 lbl_80369CA8;
extern s32 lbl_80369CAC;
extern f32 lbl_80369CD8;
extern f32 lbl_80369CDC;
extern f32 lbl_80369CE0;
extern f32 lbl_80369CE4;
extern f32 lbl_80369CE8;
extern f32 lbl_80369CEC;

#pragma use_lmw_stmw on
void fn_800B412C(void) {
    s32 sp14;
    s32 sp10;
    s32 sp8;
    s32 var_ctr;
    s32 var_r28;
    u32 temp_r3_6;
    s8 *temp_r3;
    s8 *temp_r3_10;
    s8 *temp_r3_11;
    s8 *temp_r3_12;
    s8 *temp_r3_13;
    s8 *temp_r3_14;
    s8 *temp_r3_2;
    s8 *temp_r3_3;
    s8 *temp_r3_4;
    s8 *temp_r3_5;
    s8 *temp_r3_7;
    s8 *temp_r3_8;
    s8 *temp_r3_9;
    s8 *temp_r4;
    s8 *temp_r5;
    s8 *temp_r8;
    s8 *temp_r9;
    s8 *var_r27;
    s8 *var_r3;

    sp10 = lbl_80369CA8;
    sp14 = lbl_80369CAC;
    ARInit(lbl_80312BD0, 8);
    ARQInit();
    AIInit(0);
    ARAlloc(0xBFC000);
    fn_802624DC(&sp10);
    fn_8025EC48(0x40, 0x40, 0x40, 1, 1, 0xBFC000);
    temp_r3 = lbl_80312BD0 + 0x20;
    M2C_FIELD(temp_r3, s8 *, 0x1C4) = 0;
    M2C_FIELD(temp_r3, f32 *, 0x1D0) = (f32) lbl_80369CD8;
    M2C_FIELD(temp_r3, f32 *, 0x1D8) = (f32) lbl_80369CDC;
    M2C_FIELD(temp_r3, f32 *, 0x1D4) = (f32) lbl_80369CE0;
    M2C_FIELD(temp_r3, f32 *, 0x1C8) = (f32) (0.0f);
    M2C_FIELD(temp_r3, f32 *, 0x1DC) = (f32) (0.0f);
    M2C_FIELD(temp_r3, f32 *, 0x1CC) = (f32) lbl_80369CE4;
    fn_80263CF0(temp_r3, (0.0f), lbl_80369CE0, lbl_80369CDC, lbl_80369CD8);
    temp_r3_2 = lbl_80312BD0 + 0x200;
    M2C_FIELD(temp_r3_2, s8 *, 0x13C) = 0;
    M2C_FIELD(temp_r3_2, f32 *, 0x148) = (f32) lbl_80369CE8;
    M2C_FIELD(temp_r3_2, f32 *, 0x150) = (f32) lbl_80369CDC;
    M2C_FIELD(temp_r3_2, f32 *, 0x14C) = (f32) lbl_80369CEC;
    M2C_FIELD(temp_r3_2, f32 *, 0x140) = (f32) lbl_80369CEC;
    M2C_FIELD(temp_r3_2, f32 *, 0x144) = (f32) lbl_80369CEC;
    fn_80263830(temp_r3_2, lbl_80369CDC, lbl_80369CE8);
    temp_r3_3 = lbl_80312BD0 + 0x354;
    M2C_FIELD(temp_r3_3, s32 *, 0x90) = 0xA;
    M2C_FIELD(temp_r3_3, s32 *, 0x94) = 0;
    M2C_FIELD(temp_r3_3, s32 *, 0x98) = 0x1F4;
    fn_80265230(temp_r3_3, 0, 0xA);
    temp_r3_4 = lbl_80312BD0 + 0x3F0;
    M2C_FIELD(temp_r3_4, s32 *, 0x3C) = 0x96;
    M2C_FIELD(temp_r3_4, s32 *, 0x40) = 0x96;
    M2C_FIELD(temp_r3_4, s32 *, 0x44) = 0x32;
    M2C_FIELD(temp_r3_4, s32 *, 0x48) = 0x1E;
    M2C_FIELD(temp_r3_4, s32 *, 0x4C) = 0x1E;
    M2C_FIELD(temp_r3_4, s32 *, 0x50) = 0x1E;
    M2C_FIELD(temp_r3_4, s32 *, 0x54) = 0x32;
    M2C_FIELD(temp_r3_4, s32 *, 0x58) = 0x32;
    M2C_FIELD(temp_r3_4, s32 *, 0x5C) = 0x32;
    fn_80264B7C(temp_r3_4, 0x32, 0x96);
    sp8 = 0;
    fn_8024BA38(0, fn_80263C94, lbl_80312BD0 + 0x20, 0xFF, 0, fn_80264F74, lbl_80312BD0 + 0x354, 0xFF);
    fn_8024B8EC(0x7F, 0, 0xFF);
    M2C_FIELD((lbl_80312BD0 + 0x4768), s32 *, 0x130) = 1;
    fn_8024B94C(1);
    temp_r4 = lbl_80312BD0 + 0x4768;
    M2C_FIELD(temp_r4, s32 *, 0x6D8) = AIRegisterDMACallback(fn_800AEB90);
    temp_r3_5 = lbl_80312BD0 + 0x4768;
    M2C_FIELD(temp_r3_5, s32 *, 0x450) = (s32) (AIGetDMAStartAddr(temp_r4) | 0x80000000);
    temp_r3_6 = AIGetDMALength(temp_r3_5);
    temp_r8 = lbl_80312BD0 + 0x4768;
    M2C_FIELD(temp_r8, u32 *, 0x454) = temp_r3_6;
    if (temp_r3_6 > 0x280U) {
        OSReport(lbl_8026EB70);
loop_2:
        goto loop_2;
    }
    M2C_FIELD(temp_r8, s16 *, 0x44C) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x26DC) = 0;
    M2C_FIELD(temp_r8, s16 *, 0x120) = 0xA;
    M2C_FIELD(temp_r8, s16 *, 0x122) = 0x1F4;
    M2C_FIELD(temp_r8, s32 *, 0xE0) = 0;
    M2C_FIELD(temp_r8, s32 *, 0xE4) = 0;
    M2C_FIELD(temp_r8, s16 *, 0x12C) = 0;
    M2C_FIELD(temp_r8, s16 *, 0x13C) = 0;
    M2C_FIELD(temp_r8, s32 *, 0xE8) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x444) = 0;
    temp_r5 = lbl_80312BD0 + 0x4768;
    M2C_FIELD(temp_r5, s8 **, 0x448) = MemAlloc((s8 *)0x20000, lbl_8026EB70 + 0x2E, 0, 0xA, 0);
    M2C_FIELD(temp_r5, s32 *, 0xEC) = 0;
    temp_r3_7 = MemAlloc((s8 *)0x80, lbl_8026EB70 + 0x2E, 0);
    M2C_FIELD((lbl_80312BD0 + 0x4768), s8 **, 0xF0) = temp_r3_7;
    if (temp_r3_7 == NULL) {
loop_4:
        goto loop_4;
    }
    M2C_FIELD(temp_r3_7, s32 *, 0) = -1;
    M2C_FIELD(temp_r3_7, s32 *, 8) = 0;
    M2C_FIELD(temp_r3_7, s32 *, 0x10) = -1;
    M2C_FIELD(temp_r3_7, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r3_7, s32 *, 0x20) = -1;
    M2C_FIELD(temp_r3_7, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r3_7, s32 *, 0x30) = -1;
    M2C_FIELD(temp_r3_7, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r3_7, s32 *, 0x40) = -1;
    M2C_FIELD(temp_r3_7, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r3_7, s32 *, 0x50) = -1;
    M2C_FIELD(temp_r3_7, s32 *, 0x58) = 0;
    M2C_FIELD(temp_r3_7, s32 *, 0x60) = -1;
    M2C_FIELD(temp_r3_7, s32 *, 0x68) = 0;
    M2C_FIELD(temp_r3_7, s32 *, 0x70) = -1;
    M2C_FIELD(temp_r3_7, s32 *, 0x78) = 0;
    var_r3 = MemAlloc((s8 *)0x320, lbl_8026EB70 + 0x2E, 0, -1);
    M2C_FIELD((lbl_80312BD0 + 0x4768), s8 **, 0xF4) = var_r3;
    if (var_r3 == NULL) {
loop_6:
        goto loop_6;
    }
    var_ctr = 4;
    do {
        M2C_FIELD(var_r3, s16 *, 0) = 0;
        M2C_FIELD(var_r3, s32 *, 0xC) = -1;
        M2C_FIELD(var_r3, s16 *, 2) = 0;
        M2C_FIELD(var_r3, s16 *, 4) = 0x7F;
        M2C_FIELD(var_r3, s16 *, 6) = 0x40;
        M2C_FIELD(var_r3, s16 *, 0x14) = 0;
        M2C_FIELD(var_r3, s32 *, 0x20) = -1;
        M2C_FIELD(var_r3, s16 *, 0x16) = 0;
        M2C_FIELD(var_r3, s16 *, 0x18) = 0x7F;
        M2C_FIELD(var_r3, s16 *, 0x1A) = 0x40;
        M2C_FIELD(var_r3, s16 *, 0x28) = 0;
        M2C_FIELD(var_r3, s32 *, 0x34) = -1;
        M2C_FIELD(var_r3, s16 *, 0x2A) = 0;
        M2C_FIELD(var_r3, s16 *, 0x2C) = 0x7F;
        M2C_FIELD(var_r3, s16 *, 0x2E) = 0x40;
        M2C_FIELD(var_r3, s16 *, 0x3C) = 0;
        M2C_FIELD(var_r3, s32 *, 0x48) = -1;
        M2C_FIELD(var_r3, s16 *, 0x3E) = 0;
        M2C_FIELD(var_r3, s16 *, 0x40) = 0x7F;
        M2C_FIELD(var_r3, s16 *, 0x42) = 0x40;
        M2C_FIELD(var_r3, s16 *, 0x50) = 0;
        M2C_FIELD(var_r3, s32 *, 0x5C) = -1;
        M2C_FIELD(var_r3, s16 *, 0x52) = 0;
        M2C_FIELD(var_r3, s16 *, 0x54) = 0x7F;
        M2C_FIELD(var_r3, s16 *, 0x56) = 0x40;
        M2C_FIELD(var_r3, s16 *, 0x64) = 0;
        M2C_FIELD(var_r3, s32 *, 0x70) = -1;
        M2C_FIELD(var_r3, s16 *, 0x66) = 0;
        M2C_FIELD(var_r3, s16 *, 0x68) = 0x7F;
        M2C_FIELD(var_r3, s16 *, 0x6A) = 0x40;
        M2C_FIELD(var_r3, s16 *, 0x78) = 0;
        M2C_FIELD(var_r3, s32 *, 0x84) = -1;
        M2C_FIELD(var_r3, s16 *, 0x7A) = 0;
        M2C_FIELD(var_r3, s16 *, 0x7C) = 0x7F;
        M2C_FIELD(var_r3, s16 *, 0x7E) = 0x40;
        M2C_FIELD(var_r3, s16 *, 0x8C) = 0;
        M2C_FIELD(var_r3, s32 *, 0x98) = -1;
        M2C_FIELD(var_r3, s16 *, 0x8E) = 0;
        M2C_FIELD(var_r3, s16 *, 0x90) = 0x7F;
        M2C_FIELD(var_r3, s16 *, 0x92) = 0x40;
        M2C_FIELD(var_r3, s16 *, 0xA0) = 0;
        M2C_FIELD(var_r3, s32 *, 0xAC) = -1;
        M2C_FIELD(var_r3, s16 *, 0xA2) = 0;
        M2C_FIELD(var_r3, s16 *, 0xA4) = 0x7F;
        M2C_FIELD(var_r3, s16 *, 0xA6) = 0x40;
        M2C_FIELD(var_r3, s16 *, 0xB4) = 0;
        M2C_FIELD(var_r3, s32 *, 0xC0) = -1;
        M2C_FIELD(var_r3, s16 *, 0xB6) = 0;
        M2C_FIELD(var_r3, s16 *, 0xB8) = 0x7F;
        M2C_FIELD(var_r3, s16 *, 0xBA) = 0x40;
        var_r3 += 0xC8;
        var_ctr -= 1;
    } while (var_ctr != 0);
    temp_r3_8 = MemAlloc((s8 *)0x3B4, lbl_8026EB70 + 0x2E, 0);
    M2C_FIELD((lbl_80312BD0 + 0x4768), s8 **, 0xF8) = temp_r3_8;
    if (temp_r3_8 == NULL) {
loop_10:
        goto loop_10;
    }
    var_r27 = temp_r3_8;
    var_r28 = 0;
loop_12:
    M2C_FIELD(var_r27, s16 *, 0) = 0;
    temp_r3_9 = MemAlloc((s8 *)0x8000, lbl_8026EB70 + 0x2E, 0);
    if (temp_r3_9 == NULL) {
loop_13:
        goto loop_13;
    }
    M2C_FIELD(var_r27, s8 **, 0x58) = temp_r3_9;
    temp_r3_10 = MemAlloc((s8 *)0x8000, lbl_8026EB70 + 0x2E, 0);
    if (temp_r3_10 == NULL) {
loop_15:
        goto loop_15;
    }
    M2C_FIELD(var_r27, s8 **, 0x5C) = temp_r3_10;
    temp_r3_11 = MemAlloc((s8 *) fn_8024CE1C(0xE00, 0), lbl_8026EB70 + 0x2E, 0);
    if (temp_r3_11 == NULL) {
loop_17:
        goto loop_17;
    }
    M2C_FIELD(var_r27, s8 **, 0x54) = temp_r3_11;
    temp_r3_12 = MemAlloc((s8 *)0x8000, lbl_8026EB70 + 0x2E, 0);
    if (temp_r3_12 == NULL) {
loop_19:
        goto loop_19;
    }
    M2C_FIELD(var_r27, s8 **, 0xE0) = temp_r3_12;
    temp_r3_13 = MemAlloc((s8 *)0x8000, lbl_8026EB70 + 0x2E, 0);
    if (temp_r3_13 == NULL) {
loop_21:
        goto loop_21;
    }
    M2C_FIELD(var_r27, s8 **, 0xE4) = temp_r3_13;
    temp_r3_14 = MemAlloc((s8 *) fn_8024CE1C(0xE00, 0), lbl_8026EB70 + 0x2E, 0);
    if (temp_r3_14 == NULL) {
loop_23:
        goto loop_23;
    }
    var_r28 += 1;
    M2C_FIELD(var_r27, s8 **, 0xDC) = temp_r3_14;
    var_r27 += 0x13C;
    if (var_r28 >= 3) {
        temp_r9 = lbl_80312BD0 + 0x4768;
        M2C_FIELD(temp_r9, M2C_UNK **, 0x100) = fn_80263C94;
        M2C_FIELD(temp_r9, s8 **, 0x104) = (s8 *) (lbl_80312BD0 + 0x20);
        M2C_FIELD(temp_r9, s8 *, 0x108) = 0xFF;
        M2C_FIELD(temp_r9, s32 *, 0x10C) = 0;
        M2C_FIELD(temp_r9, M2C_UNK **, 0x110) = fn_80264F74;
        M2C_FIELD(temp_r9, s8 **, 0x114) = (s8 *) (lbl_80312BD0 + 0x354);
        M2C_FIELD(temp_r9, s8 *, 0x118) = 0xFF;
        M2C_FIELD(temp_r9, s32 *, 0x11C) = 0;
        memset(lbl_80312BD0 + 0x6E48, 0, 0x40, fn_80264F74, 0, 0xFF, temp_r9);
        memset(lbl_80312BD0 + 0x6E98, 0, 0x40);
        memset(lbl_80312BD0 + 0x6E88, 0, 0x10);
        if (OSCreateThread(lbl_80312BD0 + 0x450, fn_800B47F0, 0, lbl_80312BD0 + 0x768 + 0x4000, 0x4000, 0x10, 1) == 0) {
loop_26:
            goto loop_26;
        }
        OSResumeThread(lbl_80312BD0 + 0x450);
        return;
    }
    goto loop_12;
}
