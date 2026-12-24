#ifndef GAME_RECORD_UNIT_INFO_CARD_H
#define GAME_RECORD_UNIT_INFO_CARD_H

#include <dolphin/types.h>

typedef struct UnitInfoCard UnitInfoCard;
struct UnitInfoCard {
      u32 flags;
      s16 helpMode;
      s16 slideTimer;
      u8 upperAlpha;
      s8 page;
      u8 alpha;
      u8 _00b[0x1];
      f32 upperX;
      f32 upperY;
      f32 x;
      f32 y;
      s32 cursor;
      s32 direction;
      s16 ailments[5];
      u16 ailmentTurns[5];
      u32 skills[8];
      struct Unit* unit;
      void* portrait;
      void* drawNode;
      f32 modelAngle;
};
typedef char UnitInfoCardSizeIs0x68[sizeof(void*) != 4 || sizeof(struct UnitInfoCard) == 0x68 ? 1 : -1];

#endif
