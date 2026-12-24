#ifndef GAME_RECORD_PREP_UNIT_PLACE_NODE_H
#define GAME_RECORD_PREP_UNIT_PLACE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct PrepUnitPlaceNode PrepUnitPlaceNode;
struct PrepUnitPlaceNode {
      struct NodeHead node;
      void* unit;
      f32 start[3];
      f32 control[3];
      f32 end[3];
      s8 col;
      s8 row;
      s16 step;
      s16 frames;
      u8 _05e[0x2];
};
typedef char PrepUnitPlaceNodeSizeIs0x60[sizeof(void*) != 4 || sizeof(struct PrepUnitPlaceNode) == 0x60 ? 1 : -1];

#endif
