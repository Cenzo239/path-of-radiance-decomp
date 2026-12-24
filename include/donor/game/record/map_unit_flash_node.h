#ifndef GAME_RECORD_MAP_UNIT_FLASH_NODE_H
#define GAME_RECORD_MAP_UNIT_FLASH_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitFlashNode MapUnitFlashNode;
struct MapUnitFlashNode {
      struct NodeHead node;
      struct Unit* unit;
      u8 saved[4];
      u8 to[4];
      u8 _03c[0x4];
      s32 length;
      s32 frame;
};
typedef char MapUnitFlashNodeSizeIs0x48[sizeof(void*) != 4 || sizeof(struct MapUnitFlashNode) == 0x48 ? 1 : -1];

#endif
