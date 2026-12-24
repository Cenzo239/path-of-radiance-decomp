#ifndef GAME_RECORD_MAP_UNIT_SHOVE_NODE_H
#define GAME_RECORD_MAP_UNIT_SHOVE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitShoveNode MapUnitShoveNode;
struct MapUnitShoveNode {
      struct NodeHead node;
      struct Unit* unit;
      struct Unit* target;
      s8 hitCol;
      s8 hitRow;
      s8 aimCol;
      s8 aimRow;
      f32 spare;
      void (*landed)(void*);
      void* landedArg;
      u8 finished;
      u8 landedCalled;
      u8 _04a[0x2];
};
typedef char MapUnitShoveNodeSizeIs0x4c[sizeof(void*) != 4 || sizeof(struct MapUnitShoveNode) == 0x4c ? 1 : -1];

#endif
