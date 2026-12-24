#ifndef GAME_RECORD_MAP_UNIT_SHOOT_NODE_H
#define GAME_RECORD_MAP_UNIT_SHOOT_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct MapUnitShootNode MapUnitShootNode;
struct MapUnitShootNode {
      struct NodeHead node;
      u8* effect;
      f32 from[3];
      f32 to[3];
      f32 duration;
      f32 elapsed;
};
typedef char MapUnitShootNodeSizeIs0x54[sizeof(void*) != 4 || sizeof(struct MapUnitShootNode) == 0x54 ? 1 : -1];

#endif
