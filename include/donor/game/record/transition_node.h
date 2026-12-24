#ifndef GAME_RECORD_TRANSITION_NODE_H
#define GAME_RECORD_TRANSITION_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct TransitionNode TransitionNode;
struct TransitionNode {
      struct NodeHead node;
      u8 kind;
      u8 _031;
      u16 state;
      u16 counter;
      u16 length;
      f32 from;
      f32 to;
      s32 colour;
      u8 _044[0x4];
      void* frame;
      u8 texObj[0x20];
      u8 _06c[0x4];
};
typedef char TransitionNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct TransitionNode) == 0x70 ? 1 : -1];

#endif
