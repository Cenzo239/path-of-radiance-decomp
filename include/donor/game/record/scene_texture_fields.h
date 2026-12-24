#ifndef GAME_RECORD_SCENE_TEXTURE_FIELDS_H
#define GAME_RECORD_SCENE_TEXTURE_FIELDS_H

#include <dolphin/types.h>

typedef struct SceneTextureFields SceneTextureFields;
struct SceneTextureFields {
      u8 _000[0x48];
      void* sheet;
      u8 _04c[0x8];
      s32 cellW;
      s32 cellH;
      s32 columns;
      s32 cellCount;
      s32 originU;
      s32 originV;
      u32 tlut;
};
typedef char SceneTextureFieldsSizeIs0x70[sizeof(void*) != 4 || sizeof(struct SceneTextureFields) == 0x70 ? 1 : -1];

#endif
