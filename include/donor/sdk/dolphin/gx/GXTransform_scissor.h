#ifndef SDK_DOLPHIN_GX_GXTRANSFORM_SCISSOR_H
#define SDK_DOLPHIN_GX_GXTRANSFORM_SCISSOR_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void GXGetViewportv(f32* vp);
void GXSetScissor(u32 left, u32 top, u32 width, u32 height);
void GXGetScissor(s32* left, s32* top, s32* wide, s32* high);
void GXSetScissorBoxOffset(s32 xOffset, s32 yOffset);
void GXSetClipMode(u32 mode);

#ifdef __cplusplus
}
#endif

#endif
