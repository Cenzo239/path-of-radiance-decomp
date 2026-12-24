#ifndef GAME_RECORD_MAP_CAMERA_FIELDS_H
#define GAME_RECORD_MAP_CAMERA_FIELDS_H

#include <dolphin/types.h>

typedef struct MapCameraFields MapCameraFields;
struct MapCameraFields {
      void* camera;
      f32 tiltGoal;
      f32 angleGoal;
      f32 distanceGoal;
      f32 tilt;
      f32 angle;
      f32 distance;
      u32 _1c;
      s32 zoomLevel;
      u8 active;
      u8 _025[0x3];
      f32 boundsLoX;
      f32 boundsLoY;
      f32 boundsLoZ;
      f32 boundsHiX;
      f32 boundsHiY;
      f32 boundsHiZ;
      f32 focusX;
      f32 focusY;
      f32 focusZ;
      f32 focusGoalX;
      f32 focusGoalY;
      f32 focusGoalZ;
      f32 lookOffsetX;
      f32 lookOffsetY;
      f32 lookOffsetZ;
      f32 centreOffsetX;
      f32 centreOffsetY;
      f32 centreOffsetZ;
      f32 gain;
      void* vtable;
};
typedef char MapCameraFieldsSizeIs0x78[sizeof(void*) != 4 || sizeof(struct MapCameraFields) == 0x78 ? 1 : -1];

#endif
