#ifndef GAME_RECORD_PARTICLE_UV_TRACKS_H
#define GAME_RECORD_PARTICLE_UV_TRACKS_H

#include <dolphin/types.h>

typedef struct ParticleUvTracks ParticleUvTracks;
struct ParticleUvTracks {
      u8 _000[0xc];
      u32 transU;
      u32 transV;
      u32 rotate;
      u32 scaleU;
      u32 scaleV;
};
typedef char ParticleUvTracksSizeIs0x20[sizeof(void*) != 4 || sizeof(struct ParticleUvTracks) == 0x20 ? 1 : -1];

#endif
