#ifndef SDK_DOLPHIN_MTX_VEC_DOT_CROSS_H
#define SDK_DOLPHIN_MTX_VEC_DOT_CROSS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void PSVECDotProduct(void* a, void* b, f32 c);
void PSVECCrossProduct(void* a, void* b, void* c);

#ifdef __cplusplus
}
#endif

#endif
