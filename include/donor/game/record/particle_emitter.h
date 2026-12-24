#ifndef GAME_RECORD_PARTICLE_EMITTER_H
#define GAME_RECORD_PARTICLE_EMITTER_H

#include <dolphin/types.h>

typedef struct ParticleEmitter ParticleEmitter;
struct ParticleEmitter {
      u8 _000[0x6];
      u16 flags;
      u8 _008[0x2];
      s16 uvTrack;
      u8 _00c[0x2];
      s16 scaleA;
      s16 scaleX;
      s16 scaleB;
      s16 scaleY;
      u8 _016[0x4];
      s16 spin;
      u8 _01c[0x2];
      u16 particleCount;
      u8* keys;
      u8* index;
      u8* tracks;
      u8* keyFrames;
      u8 _030[0x4];
};
typedef char ParticleEmitterSizeIs0x34[sizeof(void*) != 4 || sizeof(struct ParticleEmitter) == 0x34 ? 1 : -1];

#endif
