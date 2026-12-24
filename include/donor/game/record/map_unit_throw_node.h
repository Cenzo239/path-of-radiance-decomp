#ifndef GAME_RECORD_MAP_UNIT_THROW_NODE_H
#define GAME_RECORD_MAP_UNIT_THROW_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitThrowNode MapUnitThrowNode;
struct MapUnitThrowNode {
      struct NodeHead node;
      struct Unit* unit;
      f32 startX;
      f32 startY;
      f32 startHeight;
      f32 endX;
      f32 endY;
      f32 endHeight;
      u8 _04c[0x4];
      s32 frame;
      s32 length;
};
typedef char MapUnitThrowNodeSizeIs0x58[sizeof(void*) != 4 || sizeof(struct MapUnitThrowNode) == 0x58 ? 1 : -1];

#endif
