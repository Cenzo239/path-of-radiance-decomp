#ifndef GAME_RECORD_STATUS_BOX_FIELDS_H
#define GAME_RECORD_STATUS_BOX_FIELDS_H

#include <dolphin/types.h>
#include "game/record/corner_ornament_fields.h"
#include "game/record/ui_frame_fields.h"

typedef struct StatusBoxFields StatusBoxFields;
struct StatusBoxFields {
      struct UiFrameFields frame;
      s16 potLeft;
      s16 points;
      void* unit;
      struct CornerOrnamentFields ornament1;
      struct CornerOrnamentFields ornament2;
};
typedef char StatusBoxFieldsSizeIs0x94[sizeof(void*) != 4 || sizeof(struct StatusBoxFields) == 0x94 ? 1 : -1];

#endif
