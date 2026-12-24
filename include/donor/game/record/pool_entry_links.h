#ifndef GAME_RECORD_POOL_ENTRY_LINKS_H
#define GAME_RECORD_POOL_ENTRY_LINKS_H

#include <dolphin/types.h>

typedef struct PoolEntryLinks PoolEntryLinks;
struct PoolEntryLinks {
      u8* next;
      u8* prev;
};
typedef char PoolEntryLinksSizeIs0x8[sizeof(void*) != 4 || sizeof(struct PoolEntryLinks) == 0x8 ? 1 : -1];

#endif
