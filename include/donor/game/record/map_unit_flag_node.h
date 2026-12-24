#ifndef GAME_RECORD_MAP_UNIT_FLAG_NODE_H
#define GAME_RECORD_MAP_UNIT_FLAG_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitFlagNode MapUnitFlagNode;
struct MapUnitFlagNode {
      struct NodeHead node;
      struct Unit* unit;
};
typedef char MapUnitFlagNodeSizeIs0x34[sizeof(void*) != 4 || sizeof(struct MapUnitFlagNode) == 0x34 ? 1 : -1];

#endif
