#ifndef GAME_RECORD_LEVEL_UP_RESULTS_H
#define GAME_RECORD_LEVEL_UP_RESULTS_H

#include <dolphin/types.h>

typedef struct LevelUpResults LevelUpResults;
struct LevelUpResults {
      u32 flags;
      s32 state;
      s32 rowIndex;
      s32 timer;
      s32 mode;
      void* unit;
      void* resident;
      u8 level;
      s8 before[0xa];
      s8 gain[0xa];
      u8 _031[0x3];
      f32 levelScale;
      f32 rowScale[0xa];
      s32 drawTick;
      s32 rows[0x28];
      f32 cardScale;
      void* job;
      u8 slotIndex;
      u8 _10d[0x3];
      void* portraitOwner;
};
typedef char LevelUpResultsSizeIs0x114[sizeof(void*) != 4 || sizeof(struct LevelUpResults) == 0x114 ? 1 : -1];

#endif
