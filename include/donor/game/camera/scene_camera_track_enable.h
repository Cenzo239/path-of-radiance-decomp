#ifndef GAME_CAMERA_SCENE_CAMERA_TRACK_ENABLE_H
#define GAME_CAMERA_SCENE_CAMERA_TRACK_ENABLE_H

#include <dolphin/types.h>
struct SceneCameraTrackFields;

#ifdef __cplusplus
extern "C" {
#endif

u8 fn_800E903C(SceneCameraTrackFields* p);
void fn_800E9044(SceneCameraTrackFields* p);
void fn_800E9050(SceneCameraTrackFields* p);

#ifdef __cplusplus
}
#endif

#endif
