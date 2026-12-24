#ifndef GAME_TEXT_FONT_SYSTEM_INIT_H
#define GAME_TEXT_FONT_SYSTEM_INIT_H

#include <dolphin/types.h>

struct TileSpriteFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_800110B8();
void fn_800111FC();
u32 pictureGlyphRendererGet();
s32 fn_80011264(void* input_object);
s32 fn_800112C0(void* input_object);
u16 fn_8001131C(struct TileSpriteFields* tileSprite);
u16 fn_80011368(struct TileSpriteFields* tileSprite);
u32 fn_800113B4();
u32 fn_800113BC();

#ifdef __cplusplus
}
#endif

#endif
