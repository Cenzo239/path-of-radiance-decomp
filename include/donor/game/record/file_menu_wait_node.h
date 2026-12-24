#ifndef GAME_RECORD_FILE_MENU_WAIT_NODE_H
#define GAME_RECORD_FILE_MENU_WAIT_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct FileMenuWaitNode FileMenuWaitNode;
struct FileMenuWaitNode {
      struct NodeHead node;
      f32 elapsed;
      f32 frames;
      u8 _038[0x38];
};
typedef char FileMenuWaitNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct FileMenuWaitNode) == 0x70 ? 1 : -1];

#endif
