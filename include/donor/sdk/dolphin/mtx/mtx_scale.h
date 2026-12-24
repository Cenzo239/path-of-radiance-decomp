#ifndef SDK_DOLPHIN_MTX_MTX_SCALE_H
#define SDK_DOLPHIN_MTX_MTX_SCALE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void PSMTXScale(register f32* m, register f32 xS, register f32 yS, register f32 zS);

#ifdef __cplusplus
}
#endif

#endif
