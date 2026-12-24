#ifndef GAME_RECORD_PARTICLE_BLOB_H
#define GAME_RECORD_PARTICLE_BLOB_H

#include <dolphin/types.h>

typedef struct ParticleBlob ParticleBlob;
struct ParticleBlob {
      u32 magic;
      u16 flags;
      u16 emitterCount;
};
typedef char ParticleBlobSizeIs0x8[sizeof(void*) != 4 || sizeof(struct ParticleBlob) == 0x8 ? 1 : -1];

#endif
