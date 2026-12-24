#ifndef GAME_RECORD_WIPE_NODE_H
#define GAME_RECORD_WIPE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct WipeNode WipeNode;
struct WipeNode {
      struct NodeHead node;
      u8 _030[0x2];
      u16 state;
      u16 counter;
      u16 length;
};
typedef char WipeNodeSizeIs0x38[sizeof(void*) != 4 || sizeof(struct WipeNode) == 0x38 ? 1 : -1];

#endif
