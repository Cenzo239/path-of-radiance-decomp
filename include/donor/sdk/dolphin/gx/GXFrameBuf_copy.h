#ifndef SDK_DOLPHIN_GX_GXFRAMEBUF_COPY_H
#define SDK_DOLPHIN_GX_GXFRAMEBUF_COPY_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void GXSetCopyClamp(u32 clamp);
f32 GXGetYScaleFactor(u16 efbHeight, u16 xfbHeight);
s32 GXSetDispCopyYScale(f32 scale);
void GXSetCopyClear(u8* colour, u32 depth);
void GXSetCopyFilter(u8 antialias, u8* pattern, u8 vfilter, u8* coeffs);
void GXSetDispCopyGamma(u32 gamma);
void GXCopyDisp(void* dest, u8 clear);
void GXCopyTex(void* dest, u8 clear);
void GXClearBoundingBox(void);

#ifdef __cplusplus
}
#endif

#endif
