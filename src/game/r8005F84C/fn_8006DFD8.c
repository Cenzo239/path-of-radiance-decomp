#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c; GX FIFO register writes fixed by hand to the original widths u8/u32/u16, volatile): fn_8006DFD8. Not built; does not match. */

M2C_UNK GXAbortFrame();
M2C_UNK GXAdjustForOverscan();
M2C_UNK GXCopyDisp();
s32 GXGetCPUFifo();
s32 GXGetFifoBase();
s32 GXGetFifoSize();
f32 GXGetYScaleFactor(u16, u16);
s32 GXInit();
M2C_UNK GXInitFifoBase();
u16 GXReadDrawSync();
M2C_UNK GXSetCPUFifo();
M2C_UNK GXSetColorUpdate();
M2C_UNK GXSetCopyFilter();
M2C_UNK GXSetDispCopyDst();
M2C_UNK GXSetDispCopyGamma();
M2C_UNK GXSetDispCopySrc();
u32 GXSetDispCopyYScale(f32);
M2C_UNK GXSetDrawSync();
M2C_UNK GXSetGPFifo();
M2C_UNK GXSetGPMetric();
M2C_UNK GXSetPixelFmt();
M2C_UNK GXSetScissor();
void GXSetViewport(f32, f32, f32, f32, f32, f32);
M2C_UNK GXSetZMode();
s32 MemAlloc();
void OSPanic(void *file, s32 line, void *msg, ...);
void OSReport(void *fmt, ...);
M2C_UNK VIConfigure();
M2C_UNK VIFlush();
u32 VIGetRetraceCount();
s32 VIGetTvFormat();
M2C_UNK VISetBlack();
M2C_UNK VISetNextFrameBuffer();
M2C_UNK VIWaitForRetrace();
M2C_UNK __copy();
M2C_UNK fn_8006DDDC();
M2C_UNK fn_8009E870();
M2C_UNK fn_800C4588();
extern u8 GXEurgb60Hz480IntDf[0x3c];
extern u8 GXMpal480IntDf[0x3c];
extern u8 GXNtsc480IntDf[0x3c];
extern u8 GXPal528IntDf[0x3c];
extern u8 lbl_8026B990[0x178];
extern u8 lbl_80311C68[0x40];
extern u8 lbl_80366DE0;
extern u32 lbl_80367310;
extern u32 lbl_80367314;
extern u32 lbl_80367318;
extern s32 lbl_80367320;
extern s8 *lbl_80367324;
extern u32 lbl_80367330;
extern u32 lbl_80367334;
extern u32 lbl_803682A0;
extern s32 lbl_803682A4;
extern f32 lbl_803692C8;
extern f32 lbl_803692CC;

void fn_8006DFD8(void) {
    M2C_UNK sp8;
    s8 *temp_r27;
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r3;
    s32 var_r25;
    u16 temp_r27_2;
    u16 temp_r4;
    u32 var_r3;

    var_r25 = 0;
    GXSetZMode(1, 3, 1);
    GXSetColorUpdate(1);
    GXCopyDisp(lbl_80367318, 1);
    GXSetDrawSync(0xB00B);
    lbl_80367330 = 0U;
    while ((GXReadDrawSync() != -0x4FF5U) && (var_r25 == 0)) {
        if ((u32) lbl_80367330 >= (u32) lbl_80367334) {
            OSReport(lbl_8026B990 + 0xF9);
            var_r25 = 1;
            fn_8006DDDC();
            temp_r27 = lbl_80367324;
            temp_r28 = MemAlloc(0x10000, lbl_8026B990, 0);
            temp_r30 = GXGetCPUFifo();
            temp_r29 = GXGetFifoBase(temp_r30);
            temp_r30_2 = GXGetFifoSize(temp_r30);
            GXAbortFrame();
            GXInitFifoBase(&sp8, temp_r28, 0x10000);
            GXSetCPUFifo(&sp8);
            GXSetGPFifo(&sp8);
            if (temp_r27 != NULL) {
                M2C_FIELD(lbl_80311C68, s32 *, 0) = (s32) M2C_FIELD(temp_r27, s32 *, 0);
                M2C_FIELD(lbl_80311C68, u16 *, 4) = (u16) M2C_FIELD(temp_r27, u16 *, 4);
                M2C_FIELD(lbl_80311C68, u16 *, 6) = (u16) M2C_FIELD(temp_r27, u16 *, 6);
                M2C_FIELD(lbl_80311C68, u16 *, 8) = (u16) M2C_FIELD(temp_r27, u16 *, 8);
                M2C_FIELD(lbl_80311C68, u16 *, 0xA) = (u16) M2C_FIELD(temp_r27, u16 *, 0xA);
                M2C_FIELD(lbl_80311C68, u16 *, 0xC) = (u16) M2C_FIELD(temp_r27, u16 *, 0xC);
                M2C_FIELD(lbl_80311C68, u16 *, 0xE) = (u16) M2C_FIELD(temp_r27, u16 *, 0xE);
                M2C_FIELD(lbl_80311C68, u16 *, 0x10) = (u16) M2C_FIELD(temp_r27, u16 *, 0x10);
                M2C_FIELD(lbl_80311C68, s32 *, 0x14) = (s32) M2C_FIELD(temp_r27, s32 *, 0x14);
                M2C_FIELD(lbl_80311C68, u8 *, 0x18) = (u8) M2C_FIELD(temp_r27, u8 *, 0x18);
                M2C_FIELD(lbl_80311C68, u8 *, 0x19) = (u8) M2C_FIELD(temp_r27, u8 *, 0x19);
                { s32 i; for (i = 0; i < 0x18; i += 4) { M2C_FIELD(lbl_80311C68, s32 *, 0x1A + i) = M2C_FIELD(temp_r27, s32 *, 0x1A + i); } }
                __copy(lbl_80311C68 + 0x32, temp_r27 + 0x32, 7);
                lbl_80367324 = lbl_80311C68;
            } else {
                temp_r3 = VIGetTvFormat();
                switch (temp_r3) {                  /* irregular */
                case 0:
                    lbl_80367324 = GXNtsc480IntDf;
                    break;
                case 1:
                    lbl_80367324 = GXPal528IntDf;
                    break;
                case 5:
                    lbl_80367324 = GXEurgb60Hz480IntDf;
                    break;
                case 2:
                    lbl_80367324 = GXMpal480IntDf;
                    break;
                default:
                    OSPanic(lbl_8026B990 + 1, 0xDF, lbl_8026B990 + 0xC);
                    break;
                }
                GXAdjustForOverscan(lbl_80367324, lbl_80311C68, 0, 0x10);
                lbl_80367324 = lbl_80311C68;
            }
            lbl_80367320 = GXInit(temp_r29, temp_r30_2);
            temp_r4 = M2C_FIELD(lbl_80367324, u16 *, 4);
            GXSetViewport(lbl_803692C8, lbl_803692C8, (f32) temp_r4, (f32) M2C_FIELD(lbl_80367324, u16 *, 6), lbl_803692C8, lbl_803692CC);
            GXSetScissor(0, 0, M2C_FIELD(lbl_80367324, u16 *, 4), M2C_FIELD(lbl_80367324, u16 *, 6));
            temp_r27_2 = GXSetDispCopyYScale(GXGetYScaleFactor(M2C_FIELD(lbl_80367324, u16 *, 6), M2C_FIELD(lbl_80367324, u16 *, 8)));
            GXSetDispCopySrc(0, 0, M2C_FIELD(lbl_80367324, u16 *, 4), M2C_FIELD(lbl_80367324, u16 *, 6));
            GXSetDispCopyDst(M2C_FIELD(lbl_80367324, u16 *, 4), temp_r27_2);
            GXSetCopyFilter(M2C_FIELD(lbl_80367324, u8 *, 0x19), lbl_80367324 + 0x1A, 1, lbl_80367324 + 0x32);
            if ((u8) M2C_FIELD(lbl_80367324, u8 *, 0x19) != 0) {
                GXSetPixelFmt(2, 0);
            } else {
                GXSetPixelFmt(1, 0);
            }
            GXCopyDisp(lbl_80367318, 1);
            GXSetDispCopyGamma(0);
            VIConfigure(lbl_80367324);
            VISetNextFrameBuffer(lbl_80367310);
            lbl_80367318 = lbl_80367314;
            VIFlush();
            VIWaitForRetrace();
            if (M2C_FIELD(lbl_80367324, s32 *, 0) & 1) {
                VIWaitForRetrace();
            }
            fn_800C4588(temp_r28);
            GXSetGPMetric(0x23, 0x16);
            *(volatile u8 *)0xCC008000 = 0x61;
            *(volatile u32 *)0xCC008000 = 0x2402C004;
            *(volatile u8 *)0xCC008000 = 0x61;
            *(volatile u32 *)0xCC008000 = 0x23000020;
            *(volatile u8 *)0xCC008000 = 0x10;
            *(volatile u16 *)0xCC008000 = 0;
            *(volatile u16 *)0xCC008000 = 0x1006;
            *(volatile u32 *)0xCC008000 = 0x84400;
        }
    }
    fn_8009E870();
    if (((u32) lbl_803682A0 != VIGetRetraceCount()) && !(lbl_803682A4 & 8)) {
        lbl_803682A4 |= 4;
    }
    VISetNextFrameBuffer(lbl_80367318);
    if ((u8) lbl_80366DE0 != 0) {
        VISetBlack(0);
        lbl_80366DE0 = 0;
    }
    VIFlush();
    if (lbl_803682A4 & 1) {
        if (!(lbl_803682A4 & 4)) {
            VIWaitForRetrace();
        }
        lbl_803682A4 &= 0xFFFFFFFB;
    }
    VIWaitForRetrace();
    var_r3 = lbl_80367310;
    if ((u32) lbl_80367318 == var_r3) {
        var_r3 = lbl_80367314;
    }
    lbl_80367318 = var_r3;
}
#pragma use_lmw_stmw reset
