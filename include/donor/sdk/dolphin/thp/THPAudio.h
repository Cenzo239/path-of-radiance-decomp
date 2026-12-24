#ifndef SDK_DOLPHIN_THP_THPAUDIO_H
#define SDK_DOLPHIN_THP_THPAUDIO_H

#include <dolphin/types.h>

struct THPAdpcmState;

#ifdef __cplusplus
extern "C" {
#endif

u32 THPAudioDecode(s16* audioBuffer, u8* audioFrame, s32 flag);
s32 __THPAudioGetNewSample(THPAdpcmState* info);
void __THPAudioInitialize(THPAdpcmState* info, u8* ptr);

#ifdef __cplusplus
}
#endif

#endif
