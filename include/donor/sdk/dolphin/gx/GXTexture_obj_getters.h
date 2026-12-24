#ifndef SDK_DOLPHIN_GX_GXTEXTURE_OBJ_GETTERS_H
#define SDK_DOLPHIN_GX_GXTEXTURE_OBJ_GETTERS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

u32 GXGetTexObjWidth(void* p);
u32 GXGetTexObjHeight(void* p);
u32 GXGetTexObjFmt(void* p);
u32 GXGetTexObjMipMap(void* p);
u8 GXGetTexObjMinFilt(void* p);

#ifdef __cplusplus
}
#endif

#endif
