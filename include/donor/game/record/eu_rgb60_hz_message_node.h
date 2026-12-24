#ifndef GAME_RECORD_EU_RGB60_HZ_MESSAGE_NODE_H
#define GAME_RECORD_EU_RGB60_HZ_MESSAGE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct EuRgb60HzMessageNode EuRgb60HzMessageNode;
struct EuRgb60HzMessageNode {
      struct NodeHead node;
      u8 phase;
      u8 _031[0x3];
      void* message;
      s16 x;
      s16 y;
      s16 depth;
      s16 width;
      s16 height;
      u8 _042[0x2];
      u32 messageData;
      u8 _048[0x28];
};
typedef char EuRgb60HzMessageNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct EuRgb60HzMessageNode) == 0x70 ? 1 : -1];

#endif
