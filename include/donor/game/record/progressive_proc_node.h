#ifndef GAME_RECORD_PROGRESSIVE_PROC_NODE_H
#define GAME_RECORD_PROGRESSIVE_PROC_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct ProgressiveProcNode ProgressiveProcNode;
struct ProgressiveProcNode {
      struct NodeHead node;
      void* messageData;
      s32 savedHeap;
      s32 logoHeap;
      u8 _03c[0x34];
};
typedef char ProgressiveProcNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct ProgressiveProcNode) == 0x70 ? 1 : -1];

#endif
