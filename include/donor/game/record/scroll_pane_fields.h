#ifndef GAME_RECORD_SCROLL_PANE_FIELDS_H
#define GAME_RECORD_SCROLL_PANE_FIELDS_H

#include <dolphin/types.h>
#include "game/record/menu_node_fields.h"

typedef struct ScrollPaneFields ScrollPaneFields;
struct ScrollPaneFields {
      struct MenuNodeFields node;
      s16 x;
      s16 y;
      s16 width;
      s16 height;
      s16 insetX;
      s16 insetY;
      s16 rowOffsetX;
      s16 rowOffsetY;
      f32 depth;
      s16 rowHeight;
      s16 openFrames;
};
typedef char ScrollPaneFieldsSizeIs0x20[sizeof(void*) != 4 || sizeof(struct ScrollPaneFields) == 0x20 ? 1 : -1];

#endif
