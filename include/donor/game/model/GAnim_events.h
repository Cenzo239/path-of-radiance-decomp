#ifndef GAME_MODEL_GANIM_EVENTS_H
#define GAME_MODEL_GANIM_EVENTS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_800653C8(void* track, u16* out);
s32 fn_80065484(void* track, s32 after, u16 key);
s32 fn_8006555C(void* track, s32 before, u16 key);
void* fn_80065634(void* track, s32 time);
void* fn_800656C8(void* joint, void* out);
void fn_80065AF8(void* owner, void* jointNode, void* pose, void* tint);

#ifdef __cplusplus
}
#endif

#endif
