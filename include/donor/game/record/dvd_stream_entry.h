#ifndef GAME_RECORD_DVD_STREAM_ENTRY_H
#define GAME_RECORD_DVD_STREAM_ENTRY_H

#include <dolphin/types.h>

typedef struct DvdStreamEntry DvdStreamEntry;
struct DvdStreamEntry {
      char path[0x40];
      u8 fileInfo[0x34];
      u32 fileLength;
      u8 _078[0x4];
      s32 buffer;
      s32 remaining;
      s32 fileOffset;
      s32 done;
      void* callback;
      u16 flags;
      u16 type;
      u16 extra;
      u8 _096[0x2];
};
typedef char DvdStreamEntrySizeIs0x98[sizeof(void*) != 4 || sizeof(struct DvdStreamEntry) == 0x98 ? 1 : -1];

#endif
