#ifndef SDK_DOLPHIN_GX_GXGEOMETRY_BEGIN_H
#define SDK_DOLPHIN_GX_GXGEOMETRY_BEGIN_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void __GXSetDirtyState(void);
void GXBegin(u32 kind, u32 format, u16 count);

#ifdef __cplusplus
}
#endif

#endif
