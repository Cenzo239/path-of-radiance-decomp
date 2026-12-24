#ifndef GAME_RECORD_UNIT_INFO_NODE_H
#define GAME_RECORD_UNIT_INFO_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct UnitInfoNode UnitInfoNode;
struct UnitInfoNode {
      struct NodeHead node;
      void* unit;
      u8 _034[0x2];
      s16 faceFrame;
      u8 alpha;
      u8 fadeStep;
      u8 fullAlpha;
      u8 fadeLength;
      u8 _03c[0x4];
      void* sheet;
      s16 x;
      s16 y;
};
typedef char UnitInfoNodeSizeIs0x48[sizeof(void*) != 4 || sizeof(struct UnitInfoNode) == 0x48 ? 1 : -1];

#endif
