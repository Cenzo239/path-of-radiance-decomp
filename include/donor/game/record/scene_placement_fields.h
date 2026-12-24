#ifndef GAME_RECORD_SCENE_PLACEMENT_FIELDS_H
#define GAME_RECORD_SCENE_PLACEMENT_FIELDS_H

#include <dolphin/types.h>

typedef struct ScenePlacementFields ScenePlacementFields;
struct ScenePlacementFields {
      u8 _000[0x40];
      void* vtable;
      u8 _044[0x4];
      f32 x;
      f32 y;
      f32 z;
      f32 rotX;
      f32 rotY;
      f32 rotZ;
      f32 facing[3];
      f32 scaleX;
      f32 scaleY;
      f32 scaleZ;
      f32 targetX;
      f32 targetY;
      f32 targetZ;
      f32 velX;
      f32 velY;
      f32 velZ;
      f32 accelX;
      f32 accelY;
      f32 accelZ;
      s32 moveFrames;
      f32 rampStart;
      f32 rampStep;
      f32 topSpeed;
      void* owner;
      void* effectNode;
      f32 offset[3];
      u32 frameCount;
      u8 doneFlag;
      u8 _0c5[0x3];
};
typedef char ScenePlacementFieldsSizeIs0xc8[sizeof(void*) != 4 || sizeof(struct ScenePlacementFields) == 0xc8 ? 1 : -1];

#endif
