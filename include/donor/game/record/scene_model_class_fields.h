#ifndef GAME_RECORD_SCENE_MODEL_CLASS_FIELDS_H
#define GAME_RECORD_SCENE_MODEL_CLASS_FIELDS_H

#include <dolphin/types.h>

typedef struct SceneModelClassFields SceneModelClassFields;
struct SceneModelClassFields {
      u8 _000[0x28];
      s32 sortKey;
      u8 _02c[0x10];
      u8 active;
      u8 _03d[0x3];
      void* vtable;
      u8 _044[0x4];
      void* resident;
      void* skeleton;
      void* vertexColours;
      void* sheet;
      u8 clipMap[0x10];
};
typedef char SceneModelClassFieldsSizeIs0x68[sizeof(void*) != 4 || sizeof(struct SceneModelClassFields) == 0x68 ? 1 : -1];

#endif
