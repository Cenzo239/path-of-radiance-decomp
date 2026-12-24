#ifndef GAME_RECORD_MAP_UNIT_BOUNCE_NODE_H
#define GAME_RECORD_MAP_UNIT_BOUNCE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitBounceNode MapUnitBounceNode;
struct MapUnitBounceNode {
      struct NodeHead node;
      struct Unit* unit;
      f32 startX;
      f32 startY;
      f32 startHeight;
      f32 speed;
      f32 gravity;
      f32 timer;
      f32 damping;
};
typedef char MapUnitBounceNodeSizeIs0x50[sizeof(void*) != 4 || sizeof(struct MapUnitBounceNode) == 0x50 ? 1 : -1];

#endif
