#ifndef GAME_RECORD_PARTICLE_KEY_TRACK_H
#define GAME_RECORD_PARTICLE_KEY_TRACK_H

#include <dolphin/types.h>

typedef struct ParticleKeyTrack ParticleKeyTrack;
struct ParticleKeyTrack {
      u16 channel;
      u8 exponent;
      u8 _003[0x3];
      u16 count;
      u32 start;
};
typedef char ParticleKeyTrackSizeIs0xc[sizeof(void*) != 4 || sizeof(struct ParticleKeyTrack) == 0xc ? 1 : -1];

#endif
