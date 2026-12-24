#ifndef GAME_RECORD_MAP_BATTLE_NODE_H
#define GAME_RECORD_MAP_BATTLE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct MapBattleNode MapBattleNode;
struct MapBattleNode {
      struct NodeHead node;
      void* scenery;
      u8 sceneMode;
      u8 _035[0x3];
      void* attackerSide;
      void* targetSide;
      u8 modelsKept;
      s8 resultsLeft;
      u8 hitCount;
      s8 markerBalance;
      s16 anim;
      s16 scriptPos;
};
typedef char MapBattleNodeSizeIs0x48[sizeof(void*) != 4 || sizeof(struct MapBattleNode) == 0x48 ? 1 : -1];

#endif
