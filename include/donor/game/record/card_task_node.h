#ifndef GAME_RECORD_CARD_TASK_NODE_H
#define GAME_RECORD_CARD_TASK_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct CardTaskNode CardTaskNode;
struct CardTaskNode {
      struct NodeHead node;
      u8 _030[0x24];
      void* block;
      u8 _058[0x8];
      u32 arg0;
      u32 arg1;
      u32 arg2;
      u8 _06c[0x4];
};
typedef char CardTaskNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct CardTaskNode) == 0x70 ? 1 : -1];

#endif
