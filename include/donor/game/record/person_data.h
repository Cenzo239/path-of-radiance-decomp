#ifndef GAME_RECORD_PERSON_DATA_H
#define GAME_RECORD_PERSON_DATA_H

#include <dolphin/types.h>

struct SupportList;

typedef struct PersonData PersonData;
struct PersonData {
      char* id;
      char* name;
      char* help;
      char* face;
      char* job;
      u8 _014[0x4];
      s16 number;
      u8 level;
      s8 baseBuild;
      s8 baseWeight;
      s8 baseStats[8];
      u8 growths[8];
      u8 growthCounters[8];
      u8 weaponRanks[8];
      u8 _03d[0x3];
      u32 skillFlags[4];
      struct SupportList* supports;
      u8 affinity;
      u8 biorhythmCycle;
      u8 transformGauge;
      u8 _057;
      s16 biorhythmOffset;
      u16 listOrder;
      char* animKeys[2];
};
typedef char PersonDataSizeIs0x64[sizeof(void*) != 4 || sizeof(struct PersonData) == 0x64 ? 1 : -1];

#endif
