#ifndef GAME_RECORD_MAP_UNIT_RESCUE_NODE_H
#define GAME_RECORD_MAP_UNIT_RESCUE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitRescueNode MapUnitRescueNode;
struct MapUnitRescueNode {
      struct NodeHead node;
      struct Unit* rescuer;
      struct Unit* rescued;
      f32 fromX;
      f32 fromY;
      u8 _040[0x4];
      f32 timer;
};
typedef char MapUnitRescueNodeSizeIs0x48[sizeof(void*) != 4 || sizeof(struct MapUnitRescueNode) == 0x48 ? 1 : -1];

#endif
