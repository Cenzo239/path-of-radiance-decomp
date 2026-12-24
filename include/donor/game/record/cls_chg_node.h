#ifndef GAME_RECORD_CLS_CHG_NODE_H
#define GAME_RECORD_CLS_CHG_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct LevelUpResults;

typedef struct ClsChgNode ClsChgNode;
struct ClsChgNode {
      struct NodeHead node;
      struct LevelUpResults* state;
      u8 _034[0x3c];
};
typedef char ClsChgNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct ClsChgNode) == 0x70 ? 1 : -1];

#endif
