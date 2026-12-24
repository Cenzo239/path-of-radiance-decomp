#ifndef GAME_RECORD_ARENA_HEAP_H
#define GAME_RECORD_ARENA_HEAP_H

#include <dolphin/types.h>

typedef struct ArenaHeap ArenaHeap;
struct ArenaHeap {
      u32 magic;
      char name[0xb];
      u8 nameEnd;
      u8* next;
      u8* used;
      u8* free;
      u32 span;
};
typedef char ArenaHeapSizeIs0x20[sizeof(void*) != 4 || sizeof(struct ArenaHeap) == 0x20 ? 1 : -1];

#endif
