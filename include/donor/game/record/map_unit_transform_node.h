#ifndef GAME_RECORD_MAP_UNIT_TRANSFORM_NODE_H
#define GAME_RECORD_MAP_UNIT_TRANSFORM_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitTransformNode MapUnitTransformNode;
struct MapUnitTransformNode {
      struct NodeHead node;
      struct Unit* unit;
      s32 speed;
      s32 spare;
      u8 play;
      u8 done;
      u8 fastForward;
      u8 _03f[0x1];
};
typedef char MapUnitTransformNodeSizeIs0x40[sizeof(void*) != 4 || sizeof(struct MapUnitTransformNode) == 0x40 ? 1 : -1];

#endif
