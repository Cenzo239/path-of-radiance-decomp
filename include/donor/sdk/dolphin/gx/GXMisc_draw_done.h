#ifndef SDK_DOLPHIN_GX_GXMISC_DRAW_DONE_H
#define SDK_DOLPHIN_GX_GXMISC_DRAW_DONE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void GXDrawDone(void);
void GXPixModeSync(void);
void GXPokeAlphaMode(u32 func, u8 threshold);
void GXPokeAlphaRead(u32 a);

#ifdef __cplusplus
}
#endif

#endif
