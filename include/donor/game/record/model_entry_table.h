#ifndef GAME_RECORD_MODEL_ENTRY_TABLE_H
#define GAME_RECORD_MODEL_ENTRY_TABLE_H

#include <dolphin/types.h>

typedef struct ModelEntryTable ModelEntryTable;
struct ModelEntryTable {
      u8 _000[0x34];
      u8* entries;
      u8 _038[0x10];
      u8* relocBlock;
      u8 _04c[0x8];
      u16 count;
      u8 _056[0x2];
};
typedef char ModelEntryTableSizeIs0x58[sizeof(void*) != 4 || sizeof(struct ModelEntryTable) == 0x58 ? 1 : -1];

#endif
