#ifndef GAME_RECORD_MAP_UNIT_DEAD_NODE_H
#define GAME_RECORD_MAP_UNIT_DEAD_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitDeadNode MapUnitDeadNode;
struct MapUnitDeadNode {
      struct NodeHead node;
      struct Unit* unit;
      s32 frame;
      u8 _038[0x4];
      s32 length;
};
typedef char MapUnitDeadNodeSizeIs0x40[sizeof(void*) != 4 || sizeof(struct MapUnitDeadNode) == 0x40 ? 1 : -1];

#endif
