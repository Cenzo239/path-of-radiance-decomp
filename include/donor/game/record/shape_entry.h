#ifndef GAME_RECORD_SHAPE_ENTRY_H
#define GAME_RECORD_SHAPE_ENTRY_H

#include <dolphin/types.h>

typedef struct ShapeEntry ShapeEntry;
struct ShapeEntry {
      u8 _000[0x4];
      struct ShapeEntry* next;
      u16 flags;
      s16 material;
      s16 bone;
      s16 posMtxId;
      u32 vertexFormat;
      void* displayList;
      u32 displayListSize;
      u8* envelope;
};
typedef char ShapeEntrySizeIs0x20[sizeof(void*) != 4 || sizeof(struct ShapeEntry) == 0x20 ? 1 : -1];

#endif
