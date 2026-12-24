#ifndef GAME_RECORD_CLASS_SLOT_ROW_H
#define GAME_RECORD_CLASS_SLOT_ROW_H

#include <dolphin/types.h>

typedef struct ClassSlotRow ClassSlotRow;
struct ClassSlotRow {
      void* owner;
      u8 slot;
      u8 _005[0x3];
};
typedef char ClassSlotRowSizeIs0x8[sizeof(void*) != 4 || sizeof(struct ClassSlotRow) == 0x8 ? 1 : -1];

#endif
