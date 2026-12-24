#ifndef GAME_RECORD_VI_ADJUSTMENT_PROC_NODE_H
#define GAME_RECORD_VI_ADJUSTMENT_PROC_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct CornerOrnamentFields;

typedef struct ViAdjustmentProcNode ViAdjustmentProcNode;
struct ViAdjustmentProcNode {
      struct NodeHead node;
      void* sheet;
      u8 changed;
      u8 _035[0x3];
      struct CornerOrnamentFields* arrows[6];
      u8 _050[0x20];
};
typedef char ViAdjustmentProcNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct ViAdjustmentProcNode) == 0x70 ? 1 : -1];

#endif
