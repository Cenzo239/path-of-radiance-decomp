#ifndef GAME_BATTLE_RECORD_H
#define GAME_BATTLE_RECORD_H

#include <dolphin/types.h>
#include "game/unit_record.h"

typedef struct BattleScript BattleScript;
struct BattleScript {
      s16 cursor;
      s16 count;
      u32 cells[0xff];
      u32 openSlot;
      u8 defenderFirst;
      u8 _405[3];
};

typedef struct Battle Battle;
struct Battle {
      struct BattleUnit sides[3];
      struct BattleScript script;
      s32 counter;
      u32 flags;
      u8* message;
      char* caption;
      u32 weatherHash;
      void* triangleMates[2];
};
typedef char BattleSizeIs0xcc4[sizeof(void*) != 4 || sizeof(struct Battle) == 0xcc4 ? 1 : -1];

#endif
