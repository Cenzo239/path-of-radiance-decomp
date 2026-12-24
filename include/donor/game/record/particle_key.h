#ifndef GAME_RECORD_PARTICLE_KEY_H
#define GAME_RECORD_PARTICLE_KEY_H

#include <dolphin/types.h>

typedef struct ParticleKey ParticleKey;
struct ParticleKey {
      u8 _000[0x2];
      s16 born;
      s16 dies;
      s16 x;
      s16 y;
      s16 z;
};
typedef char ParticleKeySizeIs0xc[sizeof(void*) != 4 || sizeof(struct ParticleKey) == 0xc ? 1 : -1];

#endif
