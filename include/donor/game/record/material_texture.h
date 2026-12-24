#ifndef GAME_RECORD_MATERIAL_TEXTURE_H
#define GAME_RECORD_MATERIAL_TEXTURE_H

#include <dolphin/types.h>

typedef struct MaterialTexture MaterialTexture;
struct MaterialTexture {
      u16 flags;
      u8 _002[0x2];
      u16 sheet;
      u8 _006[0x2];
      f32 scrollU;
      f32 scrollV;
      f32 scaleU;
      f32 scaleV;
      f32 angle;
};
typedef char MaterialTextureSizeIs0x1c[sizeof(void*) != 4 || sizeof(struct MaterialTexture) == 0x1c ? 1 : -1];

#endif
