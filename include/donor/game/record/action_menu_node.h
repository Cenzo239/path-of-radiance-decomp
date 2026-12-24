#ifndef GAME_RECORD_ACTION_MENU_NODE_H
#define GAME_RECORD_ACTION_MENU_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct ActionMenuNode ActionMenuNode;
struct ActionMenuNode {
      struct NodeHead node;
      s16 x;
      s16 y;
      s16 width;
      s16 height;
      s16 cursorX;
      s16 cursorY;
      void* owner;
      u8 rows[0x20];
      s8 rowCount;
      u8 animState;
      s8 selected;
      s8 prevSelected;
};
typedef char ActionMenuNodeSizeIs0x64[sizeof(void*) != 4 || sizeof(struct ActionMenuNode) == 0x64 ? 1 : -1];

#endif
