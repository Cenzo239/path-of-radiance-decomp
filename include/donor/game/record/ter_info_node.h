#ifndef GAME_RECORD_TER_INFO_NODE_H
#define GAME_RECORD_TER_INFO_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct TerInfoNode TerInfoNode;
struct TerInfoNode {
      struct NodeHead node;
      f32 slide;
      f32 slideY;
      u8* sheet;
      u8 _03c;
      u8 fadeLevel;
      u8 fadeFrame;
      u8 fadeFull;
      u8 fadeLength;
      u8 _041;
      s16 ballistaKind0;
      s16 ballistaKind1;
      s16 ballistaKind2;
      s16 ballistaKind3;
      u8 _04a[0x2];
      u32 ballistaLabel0;
      u32 ballistaLabel1;
      u32 ballistaLabel2;
      u32 ballistaLabel3;
};
typedef char TerInfoNodeSizeIs0x5c[sizeof(void*) != 4 || sizeof(struct TerInfoNode) == 0x5c ? 1 : -1];

#endif
