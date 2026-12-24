#ifndef GAME_RECORD_CONDITIONS_NODE_H
#define GAME_RECORD_CONDITIONS_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct UnitListGroupNode;

typedef struct ConditionsNode ConditionsNode;
struct ConditionsNode {
      struct NodeHead node;
      s32 showFlags;
      u8 tornDown;
      u8 state;
      s16 slideFrames;
      void* sheet;
      struct UnitListGroupNode* unitList;
      void* selected;
      s32 moveFrames;
      s16 cursorX;
      s16 cursorY;
      s16 fromX;
      s16 fromY;
      s16 toX;
      s16 toY;
      void* portrait;
      u8 fadeAlpha;
      u8 listAlpha;
      u8 pulse;
      u8 pulseStep;
      f32 listOffset;
      void* drawNode;
};
typedef char ConditionsNodeSizeIs0x64[sizeof(void*) != 4 || sizeof(struct ConditionsNode) == 0x64 ? 1 : -1];

#endif
