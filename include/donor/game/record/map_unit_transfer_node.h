#ifndef GAME_RECORD_MAP_UNIT_TRANSFER_NODE_H
#define GAME_RECORD_MAP_UNIT_TRANSFER_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct Unit;

typedef struct MapUnitTransferNode MapUnitTransferNode;
struct MapUnitTransferNode {
      struct NodeHead node;
      struct Unit* unit;
      u8 _034[0x4];
      s32 kind;
      s32 frames;
};
typedef char MapUnitTransferNodeSizeIs0x40[sizeof(void*) != 4 || sizeof(struct MapUnitTransferNode) == 0x40 ? 1 : -1];

#endif
