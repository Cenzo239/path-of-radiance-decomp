#ifndef GAME_UNIT_TEAM_LIST_H
#define GAME_UNIT_TEAM_LIST_H

#include <dolphin/types.h>
struct Team;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80015718(void* teamRaw, void* unitRaw);
void fn_800157DC(void* teamRaw, void* unitRaw);
void fn_800158A0(Team* team);

#ifdef __cplusplus
}
#endif

#endif
