#ifndef GAME_RECORD_DISPOS_NODE_H
#define GAME_RECORD_DISPOS_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct DisposNode DisposNode;
struct DisposNode {
      struct NodeHead node;
      u8 group[0x30];
      u8 mode;
      u8 started;
      u8 progress;
      u8 count;
      u8 facing;
      u8 wait;
      u8 _066[0x2];
      u8* slots;
};
typedef char DisposNodeSizeIs0x6c[sizeof(void*) != 4 || sizeof(struct DisposNode) == 0x6c ? 1 : -1];

#endif
