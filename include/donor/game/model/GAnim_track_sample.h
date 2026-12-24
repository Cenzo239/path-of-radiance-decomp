#ifndef GAME_MODEL_GANIM_TRACK_SAMPLE_H
#define GAME_MODEL_GANIM_TRACK_SAMPLE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

f32 fn_80063C2C(void* anim, s32 track, f32 t);
f32 fn_80063EC8(void* anim, s32 track, f32 t);
f32 fn_80064164(void* anim, s32 track, f32 t);
f32 fn_80064400(void* anim, s32 track, f32 t);
f32 fn_8006469C(void* anim, s32 track, f32 t);
s32 fn_80064938(void* anim, s32 idx, void* out, f32 t);

#ifdef __cplusplus
}
#endif

#endif
