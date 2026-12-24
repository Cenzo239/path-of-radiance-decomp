#ifndef GAME_RECORD_TARGET_PICKER_NODE_H
#define GAME_RECORD_TARGET_PICKER_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct TargetPickerNode TargetPickerNode;
struct TargetPickerNode {
      struct NodeHead node;
      void* handler;
      f32 x;
      f32 y;
      s8 prevCol;
      s8 prevRow;
      s8 col;
      s8 row;
      struct PathNode* pathNode;
      struct PathNode* lastNode;
      s8 startCol;
      s8 startRow;
      u8 _04a[0x26];
};
typedef char TargetPickerNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct TargetPickerNode) == 0x70 ? 1 : -1];

#endif
