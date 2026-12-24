#ifndef GAME_RECORD_MAP_UNIT_ROTATION_NODE_H
#define GAME_RECORD_MAP_UNIT_ROTATION_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitRotationNode MapUnitRotationNode;
struct MapUnitRotationNode {
      struct NodeHead node;
      struct Unit* unit;
      f32 heading;
      s32 frames;
      s32 frame;
      f32 from;
      f32 to;
      u8 _048[0x28];
};
typedef char MapUnitRotationNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct MapUnitRotationNode) == 0x70 ? 1 : -1];

#endif
