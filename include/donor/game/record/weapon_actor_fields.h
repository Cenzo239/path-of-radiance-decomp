#ifndef GAME_RECORD_WEAPON_ACTOR_FIELDS_H
#define GAME_RECORD_WEAPON_ACTOR_FIELDS_H

#include <dolphin/types.h>

typedef struct WeaponActorFields WeaponActorFields;
struct WeaponActorFields {
      u8 _000[0x10];
      u32 baseName[3];
      u8 _01c[0x24];
      void* vtable;
      u8 _044[0x4];
      f32 x;
      f32 y;
      f32 z;
      f32 rotX;
      f32 rotY;
      f32 rotZ;
      u8 _060[0x18];
      f32 targetX;
      f32 targetY;
      f32 targetZ;
      f32 velX;
      f32 velY;
      f32 velZ;
      f32 accelX;
      f32 accelY;
      f32 accelZ;
      u8 _09c[0x10];
      void* owner;
      u8 _0b0[0x30];
      void* rig;
      void* shadow;
      u8 _0e8[0x4];
      u32 attachActor;
      u32 attachBone;
      u8 _0f4[0x24];
      u32 name[3];
      s32 kind;
      s32 missile;
      u32 effectId[3];
      u32 damageEffId[3];
      void* effectObject;
      s32 itemSlot;
      u8 flying;
      u8 landed;
      u8 _14e[0x2];
      f32 startX;
      f32 startY;
      f32 startZ;
      f32 landing[3];
      f32 _168;
      f32 arcAngle;
      f32 _170;
      f32 _174;
      f32 arcStep;
      f32 _17c;
      f32 arcHeight;
      u32 savedAttachActor;
      u32 savedAttachBone;
};
typedef char WeaponActorFieldsSizeIs0x18c[sizeof(void*) != 4 || sizeof(struct WeaponActorFields) == 0x18c ? 1 : -1];

#endif
