#ifndef SDK_MUSYX_SYNTH_ADSR_H
#define SDK_MUSYX_SYNTH_ADSR_H

#include <dolphin/types.h>

struct ADSR_VARS;

#ifdef __cplusplus
extern "C" {
#endif

u32 fn_80257940(s32 tc);
s32 fn_80257998(ADSR_VARS* adsr);
s32 fn_80257C2C(ADSR_VARS* adsr, u32 rtime);
u32 fn_80257D7C(ADSR_VARS* adsr);
u32 fn_80257EE4(ADSR_VARS* adsr, u16* adsr_start, u16* adsr_delta);
u32 fn_8025807C(ADSR_VARS* adsr, u16* adsr_start, u16* adsr_delta);

#ifdef __cplusplus
}
#endif

#endif
