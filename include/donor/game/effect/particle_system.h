#ifndef GAME_EFFECT_PARTICLE_SYSTEM_H
#define GAME_EFFECT_PARTICLE_SYSTEM_H

#include <dolphin/types.h>
struct ActorNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8014EFB8(void* emit, void* sys, void* list, void* owner, void* pack);
void fn_801502EC(void* sys, void* list, void* owner, void* pack);
void fn_801505A8(void* srcNode, void* dstNode);
void fn_801506AC(ActorNode* actor);
void fn_80150F38(void* node);
void fn_80150FEC(ActorNode* actor);

#ifdef __cplusplus
}
#endif

#endif
