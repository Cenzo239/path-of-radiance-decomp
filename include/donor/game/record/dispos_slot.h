#ifndef GAME_RECORD_DISPOS_SLOT_H
#define GAME_RECORD_DISPOS_SLOT_H

#include <dolphin/types.h>

typedef struct DisposSlot DisposSlot;
struct DisposSlot {
      u8* record;
      void* unit;
      s8 startCol;
      s8 startRow;
      s8 destCol;
      s8 destRow;
      u8 path[0x100];
      u8 flags;
      u8 title;
      u8 _10e[0x2];
};
typedef char DisposSlotSizeIs0x110[sizeof(void*) != 4 || sizeof(struct DisposSlot) == 0x110 ? 1 : -1];

#endif
