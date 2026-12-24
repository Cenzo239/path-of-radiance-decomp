#ifndef GAME_RECORD_UNIT_INFO_PANEL_FIELDS_H
#define GAME_RECORD_UNIT_INFO_PANEL_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct UnitInfoPanelFields UnitInfoPanelFields;
struct UnitInfoPanelFields {
      struct UiFrameFields frame;
      void* model;
      u32 layoutFlags;
      s16 clipLeft;
      s16 clipTop;
      s16 clipRight;
      s16 clipBottom;
      s32 shown;
      void* drawNode;
};
typedef char UnitInfoPanelFieldsSizeIs0x54[sizeof(void*) != 4 || sizeof(struct UnitInfoPanelFields) == 0x54 ? 1 : -1];

#endif
