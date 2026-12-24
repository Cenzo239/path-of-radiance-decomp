#ifndef GAME_RECORD_UNIT_LIST_ROW_H
#define GAME_RECORD_UNIT_LIST_ROW_H

#include <dolphin/types.h>

typedef struct UnitListRow UnitListRow;
struct UnitListRow {
      u32 unit;
      u32 actor;
      u32 item;
      u32 talk[4];
      u8 attack;
      u8 hit;
      u8 avoid;
      u8 critical;
      u8 critEvade;
      u8 itemKind;
      u8 range;
      u8 _023;
};
typedef char UnitListRowSizeIs0x24[sizeof(void*) != 4 || sizeof(struct UnitListRow) == 0x24 ? 1 : -1];

#endif
