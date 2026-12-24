#ifndef GAME_RECORD_MAP_UNIT_QUAKE_NODE_H
#define GAME_RECORD_MAP_UNIT_QUAKE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitQuakeNode MapUnitQuakeNode;
struct MapUnitQuakeNode {
      struct NodeHead node;
      struct Unit* unit;
      f32 phaseStep;
      s32 length;
      f32 amplitude;
      s32 frame;
      f32 phase;
};
typedef char MapUnitQuakeNodeSizeIs0x48[sizeof(void*) != 4 || sizeof(struct MapUnitQuakeNode) == 0x48 ? 1 : -1];

#endif
