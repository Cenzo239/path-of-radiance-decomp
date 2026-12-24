#ifndef GAME_RECORD_PARTICLE_H
#define GAME_RECORD_PARTICLE_H

#include <dolphin/types.h>

typedef struct Particle Particle;
struct Particle {
      f32 pos[3];
      f32 velocity[3];
      f32 age;
      f32 scaleX;
      f32 scaleY;
      f32 roll;
      u8 colour[4];
};
typedef char ParticleSizeIs0x2c[sizeof(void*) != 4 || sizeof(struct Particle) == 0x2c ? 1 : -1];

#endif
