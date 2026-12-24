#ifndef GAME_RECORD_BATTLE_PREVIEW_SETUP_H
#define GAME_RECORD_BATTLE_PREVIEW_SETUP_H

#include <dolphin/types.h>
#include "game/record/battle_preview_fighter.h"

typedef struct BattlePreviewSetup BattlePreviewSetup;
struct BattlePreviewSetup {
      struct BattlePreviewFighter fighters[3];
      s32 terrain;
      s32 sky;
      void* musicCue;
      s32 mode;
      u8 clearModelFlag400;
      u8 active;
      u8 _44a[0x2];
      s32 counter;
      u8 zoomFollowsFighters;
      u8 _451[0x3];
      u8 script[0x408];
};
typedef char BattlePreviewSetupSizeIs0x85c[sizeof(void*) != 4 || sizeof(struct BattlePreviewSetup) == 0x85c ? 1 : -1];

#endif
