#ifndef GAME_RECORD_PARTICLE_TEX_DEF_H
#define GAME_RECORD_PARTICLE_TEX_DEF_H

#include <dolphin/types.h>

typedef struct ParticleTexDef ParticleTexDef;
struct ParticleTexDef {
      u16 flags;
      u8 _002[0x2];
      u16 texIndex;
      u8 _006[0x2];
      f32 offU;
      f32 offV;
      f32 scaleU;
      f32 scaleV;
      f32 spin;
};
typedef char ParticleTexDefSizeIs0x1c[sizeof(void*) != 4 || sizeof(struct ParticleTexDef) == 0x1c ? 1 : -1];

#endif
