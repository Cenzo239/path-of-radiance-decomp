#ifndef GAME_MAP_MAP_HELP_BALLOON_H
#define GAME_MAP_MAP_HELP_BALLOON_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_80166AE8(s32 x, s32 y, void* name, void* owner);
void fn_80166CB0(void* node);
s32 fn_80166D8C(void*);
void fn_80166DD0(void* helpBalloon, f32 newAnchorX, f32 newAnchorY, void* item);
void fn_80167190(void* helpBalloon, f32 newAnchorX, f32 newAnchorY, void* text);
void fn_801673D0(void* helpBalloon);
void fn_8016746C(void* helpBalloon, f32 x, f32 y, void* owner, void* target);
void fn_8016758C(void* helpBalloon, f32 x, f32 y, void* owner, void* target);
void fn_801676AC(void* self, void* node);
void fn_80168D3C(void* p);
void fn_80168D68(void* node);
void fn_80168DE0(void);

#ifdef __cplusplus
}
#endif

#endif
