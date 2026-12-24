#ifndef GAME_RECORD_MAP_UNIT_FOOT_NODE_H
#define GAME_RECORD_MAP_UNIT_FOOT_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitFootNode MapUnitFootNode;
struct MapUnitFootNode {
      struct NodeHead node;
      struct Unit* unit;
};
typedef char MapUnitFootNodeSizeIs0x34[sizeof(void*) != 4 || sizeof(struct MapUnitFootNode) == 0x34 ? 1 : -1];

#endif
