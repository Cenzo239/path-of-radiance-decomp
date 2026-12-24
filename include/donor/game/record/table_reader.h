#ifndef GAME_RECORD_TABLE_READER_H
#define GAME_RECORD_TABLE_READER_H

#include <dolphin/types.h>

typedef struct TableReader TableReader;
struct TableReader {
      u32 _0;
      u32 _4;
      u32 _8;
      u32 _c;
      u32 _10;
      u8** sections;
      s32 sectionCount;
      u8* section;
      s32 sectionIndex;
      s32 recordIndex;
      u8 filterName[0x18];
      u32 filter[8];
};
typedef char TableReaderSizeIs0x60[sizeof(void*) != 4 || sizeof(struct TableReader) == 0x60 ? 1 : -1];

#endif
