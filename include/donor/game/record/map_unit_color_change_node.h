#ifndef GAME_RECORD_MAP_UNIT_COLOR_CHANGE_NODE_H
#define GAME_RECORD_MAP_UNIT_COLOR_CHANGE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitColorChangeNode MapUnitColorChangeNode;
struct MapUnitColorChangeNode {
      struct NodeHead node;
      struct Unit* unit;
      u8 from[4];
      u8 to[4];
      s32 frames;
      s32 frame;
};
typedef char MapUnitColorChangeNodeSizeIs0x44[sizeof(void*) != 4 || sizeof(struct MapUnitColorChangeNode) == 0x44 ? 1 : -1];

#endif
