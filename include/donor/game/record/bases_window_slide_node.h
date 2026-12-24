#ifndef GAME_RECORD_BASES_WINDOW_SLIDE_NODE_H
#define GAME_RECORD_BASES_WINDOW_SLIDE_NODE_H

#include <dolphin/types.h>
#include "game/record/list_pane.h"

typedef struct BasesWindowSlideNode BasesWindowSlideNode;
struct BasesWindowSlideNode {
      struct ListPane proc;
      s16 startX;
      s16 startY;
      u32 target;
      s32 mode;
};
typedef char BasesWindowSlideNodeSizeIs0x4c[sizeof(void*) != 4 || sizeof(struct BasesWindowSlideNode) == 0x4c ? 1 : -1];

#endif
