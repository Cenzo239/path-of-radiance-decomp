#ifndef GAME_RECORD_DRAW_STATE_NODE_H
#define GAME_RECORD_DRAW_STATE_NODE_H

#include <dolphin/types.h>
#include "game/record/draw_state.h"

typedef struct DrawStateNode DrawStateNode;
struct DrawStateNode {
      u8* next;
      u8* records;
      u32 checksum;
      s16 mtxSlot;
      u8 _00e[0x2];
      struct DrawState state;
};
typedef char DrawStateNodeSizeIs0x80[sizeof(void*) != 4 || sizeof(struct DrawStateNode) == 0x80 ? 1 : -1];

#endif
