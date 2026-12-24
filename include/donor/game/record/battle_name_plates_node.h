#ifndef GAME_RECORD_BATTLE_NAME_PLATES_NODE_H
#define GAME_RECORD_BATTLE_NAME_PLATES_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct BattleNamePlatesNode BattleNamePlatesNode;
struct BattleNamePlatesNode {
      struct NodeHead node;
      u8 mode;
      u8 frame;
      u8 _32[0x2];
      void* sheet;
      void* plates[2];
      void* sides[2];
};
typedef char BattleNamePlatesNodeSizeIs0x48[sizeof(void*) != 4 || sizeof(struct BattleNamePlatesNode) == 0x48 ? 1 : -1];

#endif
