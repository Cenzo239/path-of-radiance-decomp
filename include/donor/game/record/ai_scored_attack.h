#ifndef GAME_RECORD_AI_SCORED_ATTACK_H
#define GAME_RECORD_AI_SCORED_ATTACK_H

#include <dolphin/types.h>

struct Unit;

typedef struct AiScoredAttack AiScoredAttack;
struct AiScoredAttack {
      u8 col;
      u8 row;
      u16 weaponSlot;
      struct Unit* target;
      s32 score;
};
typedef char AiScoredAttackSizeIs0xc[sizeof(void*) != 4 || sizeof(struct AiScoredAttack) == 0xc ? 1 : -1];

#endif
