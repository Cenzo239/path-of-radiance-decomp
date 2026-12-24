#ifndef GAME_RECORD_DEBUG_ID_ROW_H
#define GAME_RECORD_DEBUG_ID_ROW_H

#include <dolphin/types.h>

typedef struct DebugIdRow DebugIdRow;
struct DebugIdRow {
      u8 _000[0x4];
      s16 id;
      u8 _006[0x2];
};
typedef char DebugIdRowSizeIs0x8[sizeof(void*) != 4 || sizeof(struct DebugIdRow) == 0x8 ? 1 : -1];

#endif
