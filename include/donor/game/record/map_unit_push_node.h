#ifndef GAME_RECORD_MAP_UNIT_PUSH_NODE_H
#define GAME_RECORD_MAP_UNIT_PUSH_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct MapUnitPushNode MapUnitPushNode;
struct MapUnitPushNode {
      struct NodeHead node;
      u8 _030[0x30];
      s32 frame;
};
typedef char MapUnitPushNodeSizeIs0x64[sizeof(void*) != 4 || sizeof(struct MapUnitPushNode) == 0x64 ? 1 : -1];

#endif
