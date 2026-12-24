#ifndef GAME_RECORD_PRICE_PANE_FIELDS_H
#define GAME_RECORD_PRICE_PANE_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct PricePaneFields PricePaneFields;
struct PricePaneFields {
      struct UiFrameFields frame;
      void* entry;
      s16 marginX;
      s16 marginY;
};
typedef char PricePaneFieldsSizeIs0x44[sizeof(void*) != 4 || sizeof(struct PricePaneFields) == 0x44 ? 1 : -1];

#endif
