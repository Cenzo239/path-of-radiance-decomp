#ifndef GAME_RECORD_EU_RGB60_HZ_PROC_NODE_H
#define GAME_RECORD_EU_RGB60_HZ_PROC_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct EuRgb60HzProcNode EuRgb60HzProcNode;
struct EuRgb60HzProcNode {
      struct NodeHead node;
      void* messageData;
      s32 savedHeap;
      s32 logoHeap;
      u8 _03c[0x34];
};
typedef char EuRgb60HzProcNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct EuRgb60HzProcNode) == 0x70 ? 1 : -1];

#endif
