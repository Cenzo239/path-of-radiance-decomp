#ifndef GAME_RECORD_BATTLE_SLOT_H
#define GAME_RECORD_BATTLE_SLOT_H

#include <dolphin/types.h>

typedef struct BattleSlot BattleSlot;
struct BattleSlot {
      u8* unit;
      f32 hp;
      f32 maxHp;
      f32 change;
      f32 startHp;
};
typedef char BattleSlotSizeIs0x14[sizeof(void*) != 4 || sizeof(struct BattleSlot) == 0x14 ? 1 : -1];

#endif
