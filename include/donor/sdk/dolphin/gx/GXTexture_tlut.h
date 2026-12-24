#ifndef SDK_DOLPHIN_GX_GXTEXTURE_TLUT_H
#define SDK_DOLPHIN_GX_GXTEXTURE_TLUT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void GXLoadTlut(void* tlutObj, u32 tlutName);
void GXInitTlutRegion(void* region, u32 tmem, s32 size);

#ifdef __cplusplus
}
#endif

#endif
