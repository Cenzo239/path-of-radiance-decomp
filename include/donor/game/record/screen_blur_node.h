#ifndef GAME_RECORD_SCREEN_BLUR_NODE_H
#define GAME_RECORD_SCREEN_BLUR_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct ScreenBlurNode ScreenBlurNode;
struct ScreenBlurNode {
      struct NodeHead node;
      u8* buffer;
      u8 strength;
      s8 step;
      s8 stepDelta;
      u8 skipDraw;
};
typedef char ScreenBlurNodeSizeIs0x38[sizeof(void*) != 4 || sizeof(struct ScreenBlurNode) == 0x38 ? 1 : -1];

#endif
