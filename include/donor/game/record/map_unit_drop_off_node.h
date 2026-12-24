#ifndef GAME_RECORD_MAP_UNIT_DROP_OFF_NODE_H
#define GAME_RECORD_MAP_UNIT_DROP_OFF_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitDropOffNode MapUnitDropOffNode;
struct MapUnitDropOffNode {
      struct NodeHead node;
      struct Unit* rescuer;
      struct Unit* rescued;
      f32 fromX;
      f32 fromY;
      u8 _040[0x4];
      s32 col;
      s32 row;
      f32 timer;
};
typedef char MapUnitDropOffNodeSizeIs0x50[sizeof(void*) != 4 || sizeof(struct MapUnitDropOffNode) == 0x50 ? 1 : -1];

#endif
