#ifndef GAME_RECORD_LIST_BLOCK_H
#define GAME_RECORD_LIST_BLOCK_H

#include <dolphin/types.h>

typedef struct ListBlock ListBlock;
struct ListBlock {
      u32 count;
      void* last;
      void* first;
};
typedef char ListBlockSizeIs0xc[sizeof(void*) != 4 || sizeof(struct ListBlock) == 0xc ? 1 : -1];

#endif
