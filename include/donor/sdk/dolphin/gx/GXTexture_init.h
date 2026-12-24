#ifndef SDK_DOLPHIN_GX_GXTEXTURE_INIT_H
#define SDK_DOLPHIN_GX_GXTEXTURE_INIT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

u32 GXGetTexBufferSize(u16 width, u16 height, u32 format, u8 mipmap, u8 maxLod);
void GXInitTexObjFilter(u32* mode0, s32 minFilter, s32 magFilter);

#ifdef __cplusplus
}
#endif

#endif
