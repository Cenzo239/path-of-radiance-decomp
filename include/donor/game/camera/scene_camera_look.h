#ifndef GAME_CAMERA_SCENE_CAMERA_LOOK_H
#define GAME_CAMERA_SCENE_CAMERA_LOOK_H

#include <dolphin/types.h>
struct SceneCameraTrackFields;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_800E8F00(SceneCameraTrackFields* sceneCameraTrack);
void fn_800E8FAC(void* p, u32 v);
u8 fn_800E8FB4(void* p);
void fn_800E8FBC(void* p, f32 a, f32 b, f32 c);
void fn_800E8FCC(void* dst, void* src);

#ifdef __cplusplus
}
#endif

#endif
