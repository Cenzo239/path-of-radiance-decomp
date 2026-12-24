#ifndef GAME_RECORD_BATTLE_SUB_PROC_NODE_H
#define GAME_RECORD_BATTLE_SUB_PROC_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct BattleSubProcNode BattleSubProcNode;
struct BattleSubProcNode {
      struct NodeHead node;
      u8* scene;
      u8 _034[0x3c];
};
typedef char BattleSubProcNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct BattleSubProcNode) == 0x70 ? 1 : -1];

#endif
