#ifndef GAME_RECORD_LEVEL_UP_PANEL_FIELDS_H
#define GAME_RECORD_LEVEL_UP_PANEL_FIELDS_H

#include <dolphin/types.h>

struct SceneTextEffectPane;

typedef struct LevelUpPanelFields LevelUpPanelFields;
struct LevelUpPanelFields {
      u8 _000[0x38];
      struct SceneTextEffectPane* pane;
      u8 _03c[0x4];
      void* vtable;
      s32 depth;
      s32 x;
      s32 y;
      u8 r;
      u8 g;
      u8 b;
      u8 a;
      void* parent;
      s32 startX;
      s32 startY;
      void* skin;
      void* digits;
      void* label;
      s32 barKind;
      s32 maximum;
      s32 startValue;
      s32 value;
      s32 target;
      s32 startPercent;
      s32 percent;
      s32 percentTarget;
      s32 stepDelay;
      f32 flashAlpha;
      f32 flashStep;
      s32 flashFrames;
      u8 labelFades;
      u8 _09d[0x3];
};
typedef char LevelUpPanelFieldsSizeIs0xa0[sizeof(void*) != 4 || sizeof(struct LevelUpPanelFields) == 0xa0 ? 1 : -1];

#endif
