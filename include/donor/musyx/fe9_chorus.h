#ifndef FE9_MUSYX_CHORUS_H
#define FE9_MUSYX_CHORUS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

#define SND_AUX_REASON_BUFFERUPDATE 0
#define SND_AUX_REASON_PARAMETERUPDATE 1
#define SND_AUX_NUMPARAMETERS 4

typedef struct SND_AUX_INFO {
    union SND_AUX_DATA {
        struct SND_AUX_BUFFERUPDATE {
              s32* left;
              s32* right;
              s32* surround;
        } bufferUpdate;
        struct SND_AUX_PARAMETERUPDATE {
              u16 para[SND_AUX_NUMPARAMETERS];
        } parameterUpdate;
    } data;
} SND_AUX_INFO;

typedef struct _SND_CHORUS_SRCINFO {
      s32* dest;
      s32* smpBase;
      s32* old;
      u32 posLo;
      u32 posHi;
      u32 pitchLo;
      u32 pitchHi;
      u32 trigger;
      u32 target;
} _SND_CHORUS_SRCINFO;

#define _SND_CHORUS_NUM_BLOCKS 3

typedef struct _SND_CHORUS_WORK {
      s32* lastLeft[_SND_CHORUS_NUM_BLOCKS];
      s32* lastRight[_SND_CHORUS_NUM_BLOCKS];
      s32* lastSur[_SND_CHORUS_NUM_BLOCKS];
      u8 currentLast;
      s32 oldLeft[4];
      s32 oldRight[4];
      s32 oldSur[4];
      u32 currentPosLo;
      u32 currentPosHi;
      s32 pitchOffset;
      u32 pitchOffsetPeriodCount;
      u32 pitchOffsetPeriod;
      _SND_CHORUS_SRCINFO src;
} _SND_CHORUS_WORK;

typedef struct SND_AUX_CHORUS {
      _SND_CHORUS_WORK work;
      u32 baseDelay;
      u32 variation;
      u32 period;
} SND_AUX_CHORUS;

#ifdef __cplusplus
}
#endif

#endif
