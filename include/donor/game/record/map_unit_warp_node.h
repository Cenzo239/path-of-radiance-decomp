#ifndef GAME_RECORD_MAP_UNIT_WARP_NODE_H
#define GAME_RECORD_MAP_UNIT_WARP_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitWarpNode MapUnitWarpNode;
struct MapUnitWarpNode {
      struct NodeHead node;
      struct Unit* unit;
      u8* effect;
      u16 flags;
      u8 _03a[0x2];
      s32 col;
      s32 row;
};
typedef char MapUnitWarpNodeSizeIs0x44[sizeof(void*) != 4 || sizeof(struct MapUnitWarpNode) == 0x44 ? 1 : -1];

#endif
