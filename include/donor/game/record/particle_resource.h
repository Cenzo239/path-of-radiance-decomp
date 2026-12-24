#ifndef GAME_RECORD_PARTICLE_RESOURCE_H
#define GAME_RECORD_PARTICLE_RESOURCE_H

#include <dolphin/types.h>
#include "game/record/particle_tex_def.h"

typedef struct ParticleResource ParticleResource;
struct ParticleResource {
      u8 _000[0x6];
      u8 hasArt;
      u8 _007[0xd];
      struct ParticleTexDef* texDef;
};
typedef char ParticleResourceSizeIs0x18[sizeof(void*) != 4 || sizeof(struct ParticleResource) == 0x18 ? 1 : -1];

#endif
