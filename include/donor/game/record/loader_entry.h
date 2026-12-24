#ifndef GAME_RECORD_LOADER_ENTRY_H
#define GAME_RECORD_LOADER_ENTRY_H

#include <dolphin/types.h>

typedef struct LoaderEntry LoaderEntry;
struct LoaderEntry {
      char name[0x29];
      s8 heapIndex;
      u8 _02a[2];
      u32 hash;
      u16 flags;
      u16 slot;
      u32 startTime;
      u8* data;
      u32 size;
      u8 _040[0x2c];
      u8* aramSource;
      u8 _070[4];
      u32 fileLength;
      u8 _078[4];
};
typedef char LoaderEntrySizeIs0x7c[sizeof(void*) != 4 || sizeof(struct LoaderEntry) == 0x7c ? 1 : -1];

#endif
