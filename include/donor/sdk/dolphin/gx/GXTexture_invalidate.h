#ifndef SDK_DOLPHIN_GX_GXTEXTURE_INVALIDATE_H
#define SDK_DOLPHIN_GX_GXTEXTURE_INVALIDATE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void GXInvalidateTexAll(void);
u32 GXSetTexRegionCallback(u32 val);
u32 GXSetTlutRegionCallback(u32 val);

#ifdef __cplusplus
}
#endif

#endif
