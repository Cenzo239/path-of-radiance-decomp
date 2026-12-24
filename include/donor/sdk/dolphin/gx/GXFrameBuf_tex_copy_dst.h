#ifndef SDK_DOLPHIN_GX_GXFRAMEBUF_TEX_COPY_DST_H
#define SDK_DOLPHIN_GX_GXFRAMEBUF_TEX_COPY_DST_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void GXSetTexCopyDst(u16 width, u16 height, s32 format, u8 mipmap);

#ifdef __cplusplus
}
#endif

#endif
