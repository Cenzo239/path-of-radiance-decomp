#ifndef GAME_RECORD_BATTLE_NAME_PLATE_NODE_H
#define GAME_RECORD_BATTLE_NAME_PLATE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct BattleNamePlateNode BattleNamePlateNode;
struct BattleNamePlateNode {
      struct NodeHead node;
      f32 x;
      f32 y;
      void* side;
      void* sheet;
      u8 alpha;
      u8 wobbleFrame;
      u8 wobbleLength;
      u8 wobbleMode;
      u8 fadeFrame;
      u8 fadeLength;
      u8 _046[0x2];
};
typedef char BattleNamePlateNodeSizeIs0x48[sizeof(void*) != 4 || sizeof(struct BattleNamePlateNode) == 0x48 ? 1 : -1];

#endif
