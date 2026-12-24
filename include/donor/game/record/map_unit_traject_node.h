#ifndef GAME_RECORD_MAP_UNIT_TRAJECT_NODE_H
#define GAME_RECORD_MAP_UNIT_TRAJECT_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitTrajectNode MapUnitTrajectNode;
struct MapUnitTrajectNode {
      struct NodeHead node;
      struct Unit* unit;
      u32 colour;
      void* ribbon;
};
typedef char MapUnitTrajectNodeSizeIs0x3c[sizeof(void*) != 4 || sizeof(struct MapUnitTrajectNode) == 0x3c ? 1 : -1];

#endif
