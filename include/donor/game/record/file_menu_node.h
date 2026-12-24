#ifndef GAME_RECORD_FILE_MENU_NODE_H
#define GAME_RECORD_FILE_MENU_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct FileMenuState;

typedef struct FileMenuNode FileMenuNode;
struct FileMenuNode {
      struct NodeHead node;
      struct FileMenuState* state;
      u32 mode;
      u8 _038[0x38];
};
typedef char FileMenuNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct FileMenuNode) == 0x70 ? 1 : -1];

#endif
