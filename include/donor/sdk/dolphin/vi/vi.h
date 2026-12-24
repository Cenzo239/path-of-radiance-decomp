#ifndef SDK_DOLPHIN_VI_VI_H
#define SDK_DOLPHIN_VI_VI_H

#include <dolphin/types.h>

struct VIHorVerData;
struct VITimingData;

#ifdef __cplusplus
extern "C" {
#endif

VITimingData* getTiming(u32 mode);
void __VIInit(u32 mode);
void VIInit(void);
void VIWaitForRetrace(void);
void setFbbRegs(VIHorVerData* hv, u32* tfbb, u32* bfbb, u32* rtfbb, u32* rbfbb);
void VIFlush(void);
void VISetNextFrameBuffer(void* fb);
void VISetBlack(s32 black);
u32 VIGetRetraceCount(void);
void GetCurrentDisplayPosition(u32* hct, u32* vct);
u32 getCurrentFieldEvenOdd(void);
u32 VIGetNextField(void);
u32 VIGetCurrentLine(void);
u32 VIGetTvFormat(void);
u32 VIGetDTVStatus(void);
void __VIDisplayPositionToXY(u32 hct, u32 vct, s16* x, s16* y);
void __VIGetCurrentPosition(s16* x, s16* y);

#ifdef __cplusplus
}
#endif

#endif
