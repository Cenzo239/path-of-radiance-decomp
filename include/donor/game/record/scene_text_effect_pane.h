#ifndef GAME_RECORD_SCENE_TEXT_EFFECT_PANE_H
#define GAME_RECORD_SCENE_TEXT_EFFECT_PANE_H

#include <dolphin/types.h>

typedef struct SceneTextEffectPane SceneTextEffectPane;
struct SceneTextEffectPane {
      u8 _000[0x60];
      s32 x;
      s32 y;
      f32 offsetX;
      f32 fade;
};
typedef char SceneTextEffectPaneSizeIs0x70[sizeof(void*) != 4 || sizeof(struct SceneTextEffectPane) == 0x70 ? 1 : -1];

#endif
