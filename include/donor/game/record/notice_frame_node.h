#ifndef GAME_RECORD_NOTICE_FRAME_NODE_H
#define GAME_RECORD_NOTICE_FRAME_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct NoticeFrameNode NoticeFrameNode;
struct NoticeFrameNode {
      struct NodeHead node;
      u8* ramp;
      s32 x;
      s32 y;
      s32 widthA;
      s32 widthB;
      s32 heightA;
      s32 heightB;
      u8 steppedCorner;
      u8 _04d[0x23];
};
typedef char NoticeFrameNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct NoticeFrameNode) == 0x70 ? 1 : -1];

#endif
