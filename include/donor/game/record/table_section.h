#ifndef GAME_RECORD_TABLE_SECTION_H
#define GAME_RECORD_TABLE_SECTION_H

#include <dolphin/types.h>

typedef struct TableSection TableSection;
struct TableSection {
      s32 recordCount;
      u8* records;
};
typedef char TableSectionSizeIs0x8[sizeof(void*) != 4 || sizeof(struct TableSection) == 0x8 ? 1 : -1];

#endif
