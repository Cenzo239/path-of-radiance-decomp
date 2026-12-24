#ifndef GAME_RECORD_CLIP_MAP_ENTRY_H
#define GAME_RECORD_CLIP_MAP_ENTRY_H

#include <dolphin/types.h>

typedef struct ClipMapEntry ClipMapEntry;
struct ClipMapEntry {
      u8 name[0xc];
      void* clip;
};
typedef char ClipMapEntrySizeIs0x10[sizeof(void*) != 4 || sizeof(struct ClipMapEntry) == 0x10 ? 1 : -1];

#endif
