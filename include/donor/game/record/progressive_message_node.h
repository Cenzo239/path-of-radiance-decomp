#ifndef GAME_RECORD_PROGRESSIVE_MESSAGE_NODE_H
#define GAME_RECORD_PROGRESSIVE_MESSAGE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct ProgressiveMessageNode ProgressiveMessageNode;
struct ProgressiveMessageNode {
      struct NodeHead node;
      u8 phase;
      u8 _031[0x3];
      char* message;
      s16 x;
      s16 y;
      s16 depth;
      s16 width;
      s16 height;
      u8 _042[0x2];
      void* resident;
      u8 _048[0x28];
};
typedef char ProgressiveMessageNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct ProgressiveMessageNode) == 0x70 ? 1 : -1];

#endif
