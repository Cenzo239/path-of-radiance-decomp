#ifndef GAME_TEAM_RECORD_H
#define GAME_TEAM_RECORD_H

#include <dolphin/types.h>

struct Unit;

typedef struct Team Team;
struct Team {
      struct Unit* first;
      struct Unit* last;
      u8 kind;
      u8 _9[3];
};
typedef char TeamSizeIs0xc[sizeof(void*) != 4 || sizeof(struct Team) == 0xc ? 1 : -1];

typedef struct Teams Teams;
struct Teams {
      struct Team teams[8];
      u32 _60;
};
typedef char TeamsSizeIs0x64[sizeof(void*) != 4 || sizeof(struct Teams) == 0x64 ? 1 : -1];

#endif
