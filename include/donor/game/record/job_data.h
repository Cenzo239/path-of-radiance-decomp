#ifndef GAME_RECORD_JOB_DATA_H
#define GAME_RECORD_JOB_DATA_H

#include <dolphin/types.h>

typedef struct JobData JobData;
struct JobData {
      char* id;
      char* name;
      char* help;
      char* nextClass;
      u32 _10;
      char* defaultWeapon;
      char* animKey;
      u32 skillFlags[4];
      u8 weaponRanks[8];
      u32 ranksWord;
      s16 number;
      u16 effectiveTags;
      u8 baseBuild;
      u8 baseWeight;
      u8 baseMove;
      u8 _3f;
      u8 skillCapacity;
      u8 sight;
      u8 moveType;
      u8 weaponTypeCodes;
      u8 baseStats[8];
      u8 maxStats[8];
      u8 growths[8];
      s8 foeGrowthBonus[8];
};
typedef char JobDataSizeIs0x64[sizeof(void*) != 4 || sizeof(struct JobData) == 0x64 ? 1 : -1];

#endif
