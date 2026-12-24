#ifndef GAME_RECORD_UNIT_WALK_NODE_H
#define GAME_RECORD_UNIT_WALK_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;
struct Vec3;

typedef struct UnitWalkNode UnitWalkNode;
struct UnitWalkNode {
      struct NodeHead node;
      struct Unit* unit;
      u8* actor;
      f32 span;
      f32 frame;
      s8 fromCol;
      s8 fromRow;
      s8 toCol;
      s8 toRow;
      f32 fromHeight;
      f32 toHeight;
      f32 distance;
      u8 alphaFrom;
      u8 alphaTo;
      u16 flags;
      u8* steps;
      u8 stepIndex;
      u8 stepCount;
      u8 lastDir;
      u8 _05b[0xf];
      s8 voice;
      u8 _06b[0x1];
      struct Vec3* heights;
};
typedef char UnitWalkNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct UnitWalkNode) == 0x70 ? 1 : -1];

#endif
