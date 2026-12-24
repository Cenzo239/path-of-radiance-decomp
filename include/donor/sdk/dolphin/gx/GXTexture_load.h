#ifndef SDK_DOLPHIN_GX_GXTEXTURE_LOAD_H
#define SDK_DOLPHIN_GX_GXTEXTURE_LOAD_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void GXLoadTexObj(void* a, s32 b);
void GXInitTlutObj(void* p, u32 b, u32 c, u16 e);
u32 GXGetTlutObjData(void* p);
u32 GXGetTlutObjNumEntries(void* p);

#ifdef __cplusplus
}
#endif

#endif
