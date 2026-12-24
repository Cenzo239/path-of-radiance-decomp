#ifndef GAME_RECORD_PARTICLE_STATE_H
#define GAME_RECORD_PARTICLE_STATE_H

#include <dolphin/types.h>

typedef struct ParticleState ParticleState;
struct ParticleState {
      u8 _000[0x30];
      f32 time;
      u8* blob;
      u8** arrays;
};
typedef char ParticleStateSizeIs0x3c[sizeof(void*) != 4 || sizeof(struct ParticleState) == 0x3c ? 1 : -1];

#endif
