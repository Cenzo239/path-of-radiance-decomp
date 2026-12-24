#ifndef GAME_RECORD_PARTICLE_ANIM_INDEX_H
#define GAME_RECORD_PARTICLE_ANIM_INDEX_H

#include <dolphin/types.h>

typedef struct ParticleAnimIndex ParticleAnimIndex;
struct ParticleAnimIndex {
      u16 number;
      u8 _002[0x2];
      u16 firstTrack;
      u16 trackCount;
};
typedef char ParticleAnimIndexSizeIs0x8[sizeof(void*) != 4 || sizeof(struct ParticleAnimIndex) == 0x8 ? 1 : -1];

#endif
