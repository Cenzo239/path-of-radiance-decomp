#ifndef GAME_RECORD_SUPPLY_ROW_FIELDS_H
#define GAME_RECORD_SUPPLY_ROW_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct SupplyRowFields SupplyRowFields;
struct SupplyRowFields {
      struct UiFrameFields frame;
      void* item;
      s16 marginX;
      s16 marginY;
};
typedef char SupplyRowFieldsSizeIs0x44[sizeof(void*) != 4 || sizeof(struct SupplyRowFields) == 0x44 ? 1 : -1];

#endif
