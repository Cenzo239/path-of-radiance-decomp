#ifndef GAME_RENDER_GFX_STATE_LOAD_TEXTURE_AND_PALETTE_H
#define GAME_RENDER_GFX_STATE_LOAD_TEXTURE_AND_PALETTE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_8000A03C(u32* texture, u32* palette, u8 tlutSlot, u16 flags);

#ifdef __cplusplus
}
#endif

#endif
