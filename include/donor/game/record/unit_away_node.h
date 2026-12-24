#ifndef GAME_RECORD_UNIT_AWAY_NODE_H
#define GAME_RECORD_UNIT_AWAY_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct UnitAwayNode UnitAwayNode;
struct UnitAwayNode {
      struct NodeHead node;
      struct Unit* unit;
      s32 frame;
      u32 dir;
      s32 speed;
      f32 x;
      f32 y;
      f32 z;
      f32 offsetX;
      f32 offsetY;
      f32 prevOffsetX;
      f32 prevOffsetY;
      f32 dirX;
      f32 dirY;
      u8 focus;
      u8 _065[0xb];
};
typedef char UnitAwayNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct UnitAwayNode) == 0x70 ? 1 : -1];

#endif
