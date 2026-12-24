#ifndef GAME_RECORD_SCENE_CAMERA_TRACK_FIELDS_H
#define GAME_RECORD_SCENE_CAMERA_TRACK_FIELDS_H

#include <dolphin/types.h>
#include "game/record/tween_vec3_fields.h"

typedef struct SceneCameraTrackFields SceneCameraTrackFields;
struct SceneCameraTrackFields {
      u8 _000[0x28];
      u32 flags;
      u8 _02c[0x14];
      void* vtable;
      u8 _044[0x4];
      f32 camPosX;
      f32 camPosY;
      f32 camPosZ;
      f32 rotX;
      f32 rotY;
      f32 rotZ;
      f32 aimX;
      f32 aimY;
      f32 aimZ;
      u8 _06c[0xc];
      f32 moveTargetX;
      f32 moveTargetY;
      f32 moveTargetZ;
      f32 moveStepX;
      f32 moveStepY;
      f32 moveStepZ;
      u8 _090[0xc];
      s32 moveFrames;
      u8 _0a0[0xc];
      u8 enabled;
      u8 _0ad[0x3];
      u32 className[3];
      u32 entityNames[9];
      u32 followIndex;
      f32 posX;
      f32 posY;
      f32 posZ;
      f32 lookX;
      f32 lookY;
      f32 lookZ;
      u8 attract;
      u8 eye;
      u8 _0fe[0x2];
      f32 range;
      f32 zoom;
      f32 shakeAmplitude;
      f32 shakeStep;
      f32 shakeDecay;
      f32 shakePhase;
      f32 shakeOffsetA;
      f32 shakeOffsetB;
      u32 shakeFrames;
      u8 shakeSecondAxis;
      u8 _125[0x3];
      void* camera;
      void* followed;
      u8 _130[0x4];
      struct TweenVec3 lookTween;
      struct TweenVec3 rotTween;
      struct TweenVec3 _1f4Tween;
      struct TweenVec3 rangeTween;
      u32 animDriver;
};
typedef char SceneCameraTrackFieldsSizeIs0x2b8[sizeof(void*) != 4 || sizeof(struct SceneCameraTrackFields) == 0x2b8 ? 1 : -1];

#endif
