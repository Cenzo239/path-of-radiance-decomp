#ifndef GAME_RECORD_SCENE_PROP_FIELDS_H
#define GAME_RECORD_SCENE_PROP_FIELDS_H

#include <dolphin/types.h>

typedef struct ScenePropFields ScenePropFields;
struct ScenePropFields {
      u8 _000[0x40];
      void* vtable;
      u8 _044[0x4];
      f32 x;
      f32 y;
      f32 z;
      f32 rotX;
      f32 rotY;
      f32 rotZ;
      u8 _060[0xc];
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
      u32 modelName[3];
      u32 clipName[3];
      s32 clipLength;
      s32 clipFrame;
      u8 playing;
      u8 loop;
      u8 _0d2[0x1];
      u8 hasShadow;
      u8 _0d4[0x8];
      void* scene;
      void* rig;
      void* shadow;
      void* ribbon;
      void* attachActor;
      s32 attachBone;
      u32 bindingsHead;
      u32 bindingCount;
      u8* bindings;
      void* currentBinding;
      f32 fadeSpeed;
      f32 fadeLevel;
      f32 tintLevel;
      f32 tintStep;
      s32 tintFrames;
};
typedef char ScenePropFieldsSizeIs0x118[sizeof(void*) != 4 || sizeof(struct ScenePropFields) == 0x118 ? 1 : -1];

#endif
