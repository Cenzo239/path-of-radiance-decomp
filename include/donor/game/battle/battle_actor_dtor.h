#ifndef GAME_BATTLE_BATTLE_ACTOR_DTOR_H
#define GAME_BATTLE_BATTLE_ACTOR_DTOR_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void* fn_801179DC(void* battleActor, s16 freeFlag);
void* fn_80117A94(void* battleActor, void* owner, void* actorName, void* faceName, void* shotData, u8 shotFlag);

#ifdef __cplusplus
}
#endif

#endif
