#ifndef GAME_RECORD_UNIT_STAT_PAGE_FIELDS_H
#define GAME_RECORD_UNIT_STAT_PAGE_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct UnitStatPageFields UnitStatPageFields;
struct UnitStatPageFields {
      struct UiFrameFields frame;
      s16 scissorX;
      s16 scissorY;
      s16 scissorWidth;
      s16 scissorHeight;
      void* unit;
      u8 showCard;
      u8 _049[0x3];
};
typedef char UnitStatPageFieldsSizeIs0x4c[sizeof(void*) != 4 || sizeof(struct UnitStatPageFields) == 0x4c ? 1 : -1];

#endif
