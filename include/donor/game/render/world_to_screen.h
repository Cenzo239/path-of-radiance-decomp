#ifndef GAME_RENDER_WORLD_TO_SCREEN_H
#define GAME_RENDER_WORLD_TO_SCREEN_H

#include <dolphin/types.h>

struct GCameraFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8005A1E8(struct GCameraFields* camera, f32* inWorld, f32* out);

#ifdef __cplusplus
}
#endif

#endif
