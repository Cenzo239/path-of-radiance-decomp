#ifndef GAME_RECORD_ITEM_GRID_PANEL_FIELDS_H
#define GAME_RECORD_ITEM_GRID_PANEL_FIELDS_H

#include <dolphin/types.h>
#include "game/record/inset_pane_fields.h"

typedef struct ItemGridPanelFields ItemGridPanelFields;
struct ItemGridPanelFields {
      struct InsetPaneFields inset;
      void* recordIndex;
      u8* records;
};
typedef char ItemGridPanelFieldsSizeIs0x54[sizeof(void*) != 4 || sizeof(struct ItemGridPanelFields) == 0x54 ? 1 : -1];

#endif
