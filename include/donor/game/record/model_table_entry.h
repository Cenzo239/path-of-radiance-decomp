#ifndef GAME_RECORD_MODEL_TABLE_ENTRY_H
#define GAME_RECORD_MODEL_TABLE_ENTRY_H

#include <dolphin/types.h>

typedef struct ModelTableEntry ModelTableEntry;
struct ModelTableEntry {
      char* name;
      u16 flags;
      u8 _006[0x2];
      u8 rgb[3];
      u8 _00b[0xd];
      u32* hooks;
      u8 _01c[0x4];
};
typedef char ModelTableEntrySizeIs0x20[sizeof(void*) != 4 || sizeof(struct ModelTableEntry) == 0x20 ? 1 : -1];

#endif
