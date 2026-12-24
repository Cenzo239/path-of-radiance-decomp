#ifndef GAME_RECORD_SCENERY_DECAL_H
#define GAME_RECORD_SCENERY_DECAL_H

#include <dolphin/types.h>

typedef struct SceneryDecal SceneryDecal;
struct SceneryDecal {
      f32 centreX;
      f32 centreY;
      f32 scaleX;
      f32 scaleY;
      f32 texW;
      f32 texH;
      u32 unk18;
      void* texBuf;
};
typedef char SceneryDecalSizeIs0x20[sizeof(void*) != 4 || sizeof(struct SceneryDecal) == 0x20 ? 1 : -1];

#endif
