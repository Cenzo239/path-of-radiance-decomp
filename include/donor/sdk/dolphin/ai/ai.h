#ifndef SDK_DOLPHIN_AI_AI_H
#define SDK_DOLPHIN_AI_AI_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void* AIRegisterDMACallback(void* cb);
void AIInitDMA(u32 start, u32 length);
void AIStartDMA(void);
u32 AIGetDMAStartAddr(void);
u32 AIGetDMALength(void);
void AISetStreamPlayState(u32 on);
u32 AIGetStreamPlayState(void);
void AISetDSPSampleRate(u32 mode);
u32 AIGetDSPSampleRate(void);
void __AI_set_stream_sample_rate(u32 mode);
u32 AIGetStreamSampleRate(void);
void AISetStreamVolLeft(u8 vol);
u8 AIGetStreamVolLeft(void);
void AISetStreamVolRight(u8 vol);
u8 AIGetStreamVolRight(void);
void AIInit(u8* stack);
void __AICallbackStackSwitch(void* run);
void __AI_SRC_INIT(void);

#ifdef __cplusplus
}
#endif

#endif
