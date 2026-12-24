#ifndef GAME_RECORD_PARTICLE_PLACEMENT_H
#define GAME_RECORD_PARTICLE_PLACEMENT_H

#include <dolphin/types.h>

typedef struct ParticlePlacement ParticlePlacement;
struct ParticlePlacement {
      u8 _000[0xc];
      s32 rotationOrder;
      f32 moveX;
      f32 moveY;
      f32 moveZ;
      f32 rotX;
      f32 rotY;
      f32 rotZ;
      f32 scaleX;
      f32 scaleY;
      f32 scaleZ;
};
typedef char ParticlePlacementSizeIs0x34[sizeof(void*) != 4 || sizeof(struct ParticlePlacement) == 0x34 ? 1 : -1];

#endif
