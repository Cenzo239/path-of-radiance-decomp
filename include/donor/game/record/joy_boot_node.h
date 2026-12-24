#ifndef GAME_RECORD_JOY_BOOT_NODE_H
#define GAME_RECORD_JOY_BOOT_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct JoyBootNode JoyBootNode;
struct JoyBootNode {
      struct NodeHead node;
      u8* image;
      s32 size;
      s32 channel;
      u32 bootResult;
      u32 received;
      u32 sent;
      s16 frames;
      u8 percent;
      u8 gbaStatus;
      u8 state;
      u8 _04d[0x23];
};
typedef char JoyBootNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct JoyBootNode) == 0x70 ? 1 : -1];

#endif
