#ifndef GAME_RECORD_UI_STRIP_FRAME_FIELDS_H
#define GAME_RECORD_UI_STRIP_FRAME_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct UiStripFrameFields UiStripFrameFields;
struct UiStripFrameFields {
      struct UiFrameFields frame;
      void* slot;
      void* unit;
      u8 arrowDirection;
      u8 _045;
      s16 contentHeight;
      u8 frameShown;
      u8 _049;
      s16 itemX;
      s16 itemY;
      u8 _04e[0x2];
};
typedef char UiStripFrameFieldsSizeIs0x50[sizeof(void*) != 4 || sizeof(struct UiStripFrameFields) == 0x50 ? 1 : -1];

#endif
