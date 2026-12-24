#ifndef GAME_RECORD_BATTLE_ROUND_REQUEST_H
#define GAME_RECORD_BATTLE_ROUND_REQUEST_H

#include <dolphin/types.h>

typedef struct BattleRoundRequest BattleRoundRequest;
struct BattleRoundRequest {
      void* actorA;
      void* actorB;
      u32 gaugeA;
      u32 gaugeB;
      s32 turn;
      u8 side;
      u8 _015[0x3];
      s32 anim;
      s32 outcome;
      s32 damageA;
      s32 damageB;
      s32 repeated;
      s32 followedUp;
      s32 skills[8];
      s32 skillCount;
      s32 foeSkillCount;
};
typedef char BattleRoundRequestSizeIs0x58[sizeof(void*) != 4 || sizeof(struct BattleRoundRequest) == 0x58 ? 1 : -1];

#endif
