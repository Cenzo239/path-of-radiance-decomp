#ifndef SDK_DOLPHIN_GX_GXATTR_VTX_H
#define SDK_DOLPHIN_GX_GXATTR_VTX_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void GXSetVtxDesc(s32 attr, s32 type);
void __GXSetVCD(void);
void __GXCalculateVLim(void);
void GXClearVtxDesc(void);
void GXSetVtxAttrFmt(s32 format, s32 attr, s32 count, s32 type, u8 frac);
void __GXSetVAT(void);

#ifdef __cplusplus
}
#endif

#endif
