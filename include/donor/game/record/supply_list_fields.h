#ifndef GAME_RECORD_SUPPLY_LIST_FIELDS_H
#define GAME_RECORD_SUPPLY_LIST_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct SupplyListFields SupplyListFields;
struct SupplyListFields {
      struct UiFrameFields frame;
      void* unit;
};
typedef char SupplyListFieldsSizeIs0x40[sizeof(void*) != 4 || sizeof(struct SupplyListFields) == 0x40 ? 1 : -1];

#endif
