#ifndef GAME_RECORD_TRADE_NODE_H
#define GAME_RECORD_TRADE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct TradeNode TradeNode;
struct TradeNode {
      struct NodeHead node;
      void* unitA;
      void* unitB;
      s16 arrowX;
      s16 arrowY;
      u8 side;
      u8 row;
      u8 savedSide;
      u8 savedRow;
      s8 half;
      u8 holding;
      u8 phase;
      u8 swapped;
      u8 topLocked;
      u8 promptId;
      u8 _046[0x2];
};
typedef char TradeNodeSizeIs0x48[sizeof(void*) != 4 || sizeof(struct TradeNode) == 0x48 ? 1 : -1];

#endif
