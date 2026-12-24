#ifndef GAME_RECORD_CARD_MESSAGE_NODE_H
#define GAME_RECORD_CARD_MESSAGE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct CardMessageNode CardMessageNode;
struct CardMessageNode {
      struct NodeHead node;
      s32 status;
      char* text;
      s16 fade;
      s16 fadeStep;
      u8 _03c[0x34];
};
typedef char CardMessageNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct CardMessageNode) == 0x70 ? 1 : -1];

#endif
