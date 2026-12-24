#ifndef GAME_RECORD_SCENE_EFFECT_BASE_FIELDS_H
#define GAME_RECORD_SCENE_EFFECT_BASE_FIELDS_H

#include <dolphin/types.h>

typedef struct SceneEffectBaseFields SceneEffectBaseFields;
struct SceneEffectBaseFields {
      void* owner;
      u8 className[0xc];
      u8 name[0xc];
      u8 layerName[0xc];
      u32 sortKey;
      u8 shown;
      u8 _02d[0x3];
      u32 _30;
      u32 _34;
      void* layer;
      u8 active;
      u8 _03d[0x3];
      void* vtable;
};
typedef char SceneEffectBaseFieldsSizeIs0x44[sizeof(void*) != 4 || sizeof(struct SceneEffectBaseFields) == 0x44 ? 1 : -1];

#endif
