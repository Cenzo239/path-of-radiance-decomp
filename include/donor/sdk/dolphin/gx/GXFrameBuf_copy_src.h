#ifndef SDK_DOLPHIN_GX_GXFRAMEBUF_COPY_SRC_H
#define SDK_DOLPHIN_GX_GXFRAMEBUF_COPY_SRC_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void GXSetCoPlanar(u8 enable);
void __GXSetGenMode(void);
void GXAdjustForOverscan(u8* src, u8* dst, u16 hor, u16 ver);
void GXSetDispCopySrc(u16 left, u16 top, u16 width, u16 height);
void GXSetTexCopySrc(u16 left, u16 top, u16 width, u16 height);

#ifdef __cplusplus
}
#endif

#endif
