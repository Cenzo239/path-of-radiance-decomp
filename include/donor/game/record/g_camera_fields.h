#ifndef GAME_RECORD_G_CAMERA_FIELDS_H
#define GAME_RECORD_G_CAMERA_FIELDS_H

#include <dolphin/types.h>

typedef struct GCameraFields GCameraFields;
struct GCameraFields {
      u16 flags;
      u8 _002[0x2];
      f32 viewport[6];
      u16 scissor[4];
      f32 projection[0x10];
      u8 _064[0x40];
      f32 view[0xc];
      f32 eye[3];
      f32 target[3];
      f32 up[3];
      f32 distance;
      f32 tilt;
      f32 angle;
      f32 _104;
      u8 _108[0xc];
      void* commandNodes;
      s16 commandSlotsUsed;
      s16 commandSlotCapacity;
      u32 commandLists[0x19];
      f32 nearPlane;
      f32 farPlane;
      f32 aspect;
      f32 fieldOfView;
};
typedef char GCameraFieldsSizeIs0x190[sizeof(void*) != 4 || sizeof(struct GCameraFields) == 0x190 ? 1 : -1];

#endif
