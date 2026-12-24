#ifndef GAME_RECORD_LEVEL_UP_NODE_H
#define GAME_RECORD_LEVEL_UP_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct LevelUpResults;

typedef struct LevelUpNode LevelUpNode;
struct LevelUpNode {
      struct NodeHead node;
      struct LevelUpResults* state;
      u8 _034[0x3c];
};
typedef char LevelUpNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct LevelUpNode) == 0x70 ? 1 : -1];

#endif
