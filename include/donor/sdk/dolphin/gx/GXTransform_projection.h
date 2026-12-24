#ifndef SDK_DOLPHIN_GX_GXTRANSFORM_PROJECTION_H
#define SDK_DOLPHIN_GX_GXTRANSFORM_PROJECTION_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void GXSetProjection(const f32* mtx, s32 type);
void GXSetProjectionv(const f32* ptr);

#ifdef __cplusplus
}
#endif

#endif
