#ifndef GAME_UNIT_TEAM_RELATION_H
#define GAME_UNIT_TEAM_RELATION_H

#include <dolphin/types.h>

struct Team;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_80015610(void* teamA, struct Team* teamB);
s32 fn_80015648(u8 teamA, u8 teamB);
s32 fn_80015680(void* team);
void fn_800156A0(void* team, void* p4Raw);

#ifdef __cplusplus
}
#endif

#endif
