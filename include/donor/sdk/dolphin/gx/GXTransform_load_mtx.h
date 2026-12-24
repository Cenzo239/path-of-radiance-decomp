#ifndef SDK_DOLPHIN_GX_GXTRANSFORM_LOAD_MTX_H
#define SDK_DOLPHIN_GX_GXTRANSFORM_LOAD_MTX_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void GXLoadPosMtxImm(void* a, void* b);
void GXLoadNrmMtxImm(void* a, void* b, void* c, f32 d, f32 e);

#ifdef __cplusplus
}
#endif

#endif
