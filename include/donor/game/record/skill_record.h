#ifndef GAME_RECORD_SKILL_RECORD_H
#define GAME_RECORD_SKILL_RECORD_H

#include <dolphin/types.h>

typedef struct SkillRecord SkillRecord;
struct SkillRecord {
      char* pid;
      u8 _004[0x10];
      char* effectId;
      u8 index;
      u8 icon;
      u8 cost;
      u8 mustCount;
      u8 anyCount;
      u8 _01d[0x3];
      u8* mustList;
      u8* anyList;
};
typedef char SkillRecordSizeIs0x28[sizeof(void*) != 4 || sizeof(struct SkillRecord) == 0x28 ? 1 : -1];

#endif
