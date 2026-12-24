#ifndef GAME_RECORD_ENTRY_POOL_H
#define GAME_RECORD_ENTRY_POOL_H

#include <dolphin/types.h>

typedef struct EntryPool EntryPool;
struct EntryPool {
      u8* entries;
      u8** freeList;
      u8** freeTop;
      u8* head;
      u8* tail;
      s32 count;
      s32 capacity;
};
typedef char EntryPoolSizeIs0x1c[sizeof(void*) != 4 || sizeof(struct EntryPool) == 0x1c ? 1 : -1];

#endif
