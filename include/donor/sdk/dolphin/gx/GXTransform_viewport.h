#ifndef SDK_DOLPHIN_GX_GXTRANSFORM_VIEWPORT_H
#define SDK_DOLPHIN_GX_GXTRANSFORM_VIEWPORT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void GXSetViewportJitter(f32 left, f32 top, f32 width, f32 height, f32 nearZ, f32 farZ, u32 field);
void GXSetViewport(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f);

#ifdef __cplusplus
}
#endif

#endif
