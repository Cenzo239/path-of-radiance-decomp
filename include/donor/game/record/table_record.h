#ifndef GAME_RECORD_TABLE_RECORD_H
#define GAME_RECORD_TABLE_RECORD_H

#include <dolphin/types.h>

typedef struct TableRecord TableRecord;
struct TableRecord {
      char name[0x18];
      u8 value[0x20];
};
typedef char TableRecordSizeIs0x38[sizeof(void*) != 4 || sizeof(struct TableRecord) == 0x38 ? 1 : -1];

#endif
