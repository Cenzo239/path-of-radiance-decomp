#ifndef GAME_RECORD_SCRIPTED_CAMERA_TRACK_FIELDS_H
#define GAME_RECORD_SCRIPTED_CAMERA_TRACK_FIELDS_H

#include <dolphin/types.h>

typedef struct ScriptedCameraTrackFields ScriptedCameraTrackFields;
struct ScriptedCameraTrackFields {
      void* owner;
      u8 _004[0x3c];
      void* vtable;
      u8 _044[0x4];
      u32 keyVectorCap;
      s32 keyVectorCount;
      u8* keyVector;
      u8 name[0xc];
      u8 folder[0xc];
      void* camera;
      s32 keyCount;
      s32 currentKey;
      u8 lookYFlipped;
      u8 eyeXFlipped;
      u8 _07a[0x2];
};
typedef char ScriptedCameraTrackFieldsSizeIs0x7c[sizeof(void*) != 4 || sizeof(struct ScriptedCameraTrackFields) == 0x7c ? 1 : -1];

#endif
