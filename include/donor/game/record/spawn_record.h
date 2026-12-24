#ifndef GAME_RECORD_SPAWN_RECORD_H
#define GAME_RECORD_SPAWN_RECORD_H

#include <dolphin/types.h>

typedef struct SpawnRecord SpawnRecord;
struct SpawnRecord {
      char* person;
      char* job;
      u8 flags;
      u8 team;
      u8 level;
      u8 col;
      u8 row;
      u8 destCol;
      u8 destRow;
      u8 _00f;
      char* items[8];
      u8 itemFlags[8];
      char* aiAttack;
      char* aiMove;
      char* aiControl;
      char* aiMoveType;
      char* skills[5];
      u8 statBonus[8];
      u8 transformGauge;
      u8 _065;
      u8 aiPriority;
      u8 title;
};
typedef char SpawnRecordSizeIs0x68[sizeof(void*) != 4 || sizeof(struct SpawnRecord) == 0x68 ? 1 : -1];

#endif
