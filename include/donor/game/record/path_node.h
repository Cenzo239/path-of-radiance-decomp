#ifndef GAME_RECORD_PATH_NODE_H
#define GAME_RECORD_PATH_NODE_H

#include <dolphin/types.h>

typedef struct PathNode PathNode;
struct PathNode {
      s8 col;
      s8 row;
      u8 unitId;
      u8 extra;
      struct PathNode* prev;
      struct PathNode* next;
      struct PathNode* above;
      struct PathNode* below;
};
typedef char PathNodeSizeIs0x14[sizeof(void*) != 4 || sizeof(struct PathNode) == 0x14 ? 1 : -1];

#endif
