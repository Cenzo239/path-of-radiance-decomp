#ifndef SDK_DOLPHIN_MTX_VEC_NORMALIZE_MAG_H
#define SDK_DOLPHIN_MTX_VEC_NORMALIZE_MAG_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void PSVECNormalize(register f32* v, register f32* out);
f32 PSVECMag(register f32* v);

#ifdef __cplusplus
}
#endif

#endif
