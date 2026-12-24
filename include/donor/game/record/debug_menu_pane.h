#ifndef GAME_RECORD_DEBUG_MENU_PANE_H
#define GAME_RECORD_DEBUG_MENU_PANE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct MenuNode;

typedef struct DebugMenuPane DebugMenuPane;
struct DebugMenuPane {
      struct NodeHead node;
      s16 x;
      s16 y;
      s16 width;
      s16 height;
      u8 _038[0x4];
      struct MenuNode* owner;
};
typedef char DebugMenuPaneSizeIs0x40[sizeof(void*) != 4 || sizeof(struct DebugMenuPane) == 0x40 ? 1 : -1];

#endif
