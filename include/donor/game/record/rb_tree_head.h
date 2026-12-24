#ifndef GAME_RECORD_RB_TREE_HEAD_H
#define GAME_RECORD_RB_TREE_HEAD_H

#include <dolphin/types.h>

typedef struct RbTreeHead RbTreeHead;
struct RbTreeHead {
      u32 count;
      void* root;
      u32 leftmost;
      u32 header;
};
typedef char RbTreeHeadSizeIs0x10[sizeof(void*) != 4 || sizeof(struct RbTreeHead) == 0x10 ? 1 : -1];

#endif
