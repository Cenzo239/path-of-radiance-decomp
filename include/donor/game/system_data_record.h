#ifndef GAME_SYSTEM_DATA_RECORD_H
#define GAME_SYSTEM_DATA_RECORD_H

#include <dolphin/types.h>

typedef struct SystemData SystemData;
struct SystemData {
      s32 magic;
      s32 version;
      s64 seed;
      u16 flags;
      u8 clearRecords[0x1e];
      u32 illustFlags[4];
      u8 screenAdjust[4];
      u8 language;
      u8 _45[2];
      u8 saveSlot;
};
typedef char SystemDataSizeIs0x48[sizeof(void*) != 4 || sizeof(struct SystemData) == 0x48 ? 1 : -1];

#endif
