#ifndef SDK_DOLPHIN_GX_GXATTR_ARRAY_H
#define SDK_DOLPHIN_GX_GXATTR_ARRAY_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void GXSetArray(s32 attr, void* base, s32 stride);
void GXInvalidateVtxCache(void);

#ifdef __cplusplus
}
#endif

#endif
