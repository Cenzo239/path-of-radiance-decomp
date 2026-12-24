#ifndef GAME_RECORD_SCENE_SPRITE_EFFECT_FIELDS_H
#define GAME_RECORD_SCENE_SPRITE_EFFECT_FIELDS_H

#include <dolphin/types.h>
#include "game/record/scene_effect_base_fields.h"

typedef struct SceneSpriteEffectFields SceneSpriteEffectFields;
struct SceneSpriteEffectFields {
      struct SceneEffectBaseFields base;
      u8 _044[0x4];
      void* sheet;
      s32 sheetWidth;
      s32 sheetHeight;
      s32 cellWidth;
      s32 cellHeight;
      s32 columns;
      s32 cellCount;
      u32 srcX;
      u32 srcY;
      s32 blend;
};
typedef char SceneSpriteEffectFieldsSizeIs0x70[sizeof(void*) != 4 || sizeof(struct SceneSpriteEffectFields) == 0x70 ? 1 : -1];

#endif
