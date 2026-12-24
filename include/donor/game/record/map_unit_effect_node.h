#ifndef GAME_RECORD_MAP_UNIT_EFFECT_NODE_H
#define GAME_RECORD_MAP_UNIT_EFFECT_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct MapUnitEffectNode MapUnitEffectNode;
struct MapUnitEffectNode {
      struct NodeHead node;
      u8* state;
      u8 _034[0x4];
      s64 startTime;
};
typedef char MapUnitEffectNodeSizeIs0x40[sizeof(void*) != 4 || sizeof(struct MapUnitEffectNode) == 0x40 ? 1 : -1];

#endif
