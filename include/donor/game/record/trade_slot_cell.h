#ifndef GAME_RECORD_TRADE_SLOT_CELL_H
#define GAME_RECORD_TRADE_SLOT_CELL_H

#include <dolphin/types.h>
#include "game/itemslot_type.h"

typedef struct TradeSlotCell TradeSlotCell;
struct TradeSlotCell {
      s16 x;
      s16 y;
      struct ItemSlot slot;
      u8 pickable;
      u8 _00d[0x3];
};
typedef char TradeSlotCellSizeIs0x10[sizeof(void*) != 4 || sizeof(struct TradeSlotCell) == 0x10 ? 1 : -1];

#endif
