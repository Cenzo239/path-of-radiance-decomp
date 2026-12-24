#ifndef GAME_RECORD_BATTLE_PREVIEW_FIGHTER_H
#define GAME_RECORD_BATTLE_PREVIEW_FIGHTER_H

#include <dolphin/types.h>

typedef struct BattlePreviewFighter BattlePreviewFighter;
struct BattlePreviewFighter {
      u8 animSet[0x40];
      u8 weaponModel[0x40];
      u8 modelCaption[0x80];
      u8 caption[0x40];
      s32 hp;
      s32 damage;
      s32 hit;
      s32 crit;
      s32 _150;
      s32 _154;
      u8 _158[0xc];
      s32 skin;
};
typedef char BattlePreviewFighterSizeIs0x168[sizeof(void*) != 4 || sizeof(struct BattlePreviewFighter) == 0x168 ? 1 : -1];

#endif
