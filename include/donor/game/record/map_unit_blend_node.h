#ifndef GAME_RECORD_MAP_UNIT_BLEND_NODE_H
#define GAME_RECORD_MAP_UNIT_BLEND_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct ActorNode;
struct Unit;

typedef struct MapUnitBlendNode MapUnitBlendNode;
struct MapUnitBlendNode {
      struct NodeHead node;
      struct Unit* unit;
      struct ActorNode* actor;
      s32 motion;
      s32 frames;
      s32 frame;
      u8 _044[0x2c];
};
typedef char MapUnitBlendNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct MapUnitBlendNode) == 0x70 ? 1 : -1];

#endif
