#ifndef GAME_RECORD_ARENA_BLOCK_H
#define GAME_RECORD_ARENA_BLOCK_H

#include <dolphin/types.h>

typedef struct ArenaBlock ArenaBlock;
struct ArenaBlock {
      u8 _000[0x8];
      u8* prev;
      u8* next;
      s32 size;
      void* heap;
      u8 _018[8];
};
typedef char ArenaBlockSizeIs0x20[sizeof(void*) != 4 || sizeof(struct ArenaBlock) == 0x20 ? 1 : -1];

#endif
