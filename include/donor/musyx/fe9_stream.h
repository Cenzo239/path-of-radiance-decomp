#ifndef FE9_MUSYX_STREAM_H
#define FE9_MUSYX_STREAM_H

#include "musyx/fe9_synthdata.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef u32 (*SND_STREAM_UPDATE_CALLBACK)(void* buffer1, u32 len1, void* buffer2, u32 len2,
                                          u32 user);

typedef struct SND_ADPCMSTREAM_INFO {
      s16 coefTab[8][2];
} SND_ADPCMSTREAM_INFO;

typedef struct STREAM_INFO {
      u32 nextStreamHandle;
      u32 stid;
      u32 flags;
      u8 state;
      u8 type;
      u8 hwStreamHandle;
      u8 lastPSFromBuffer;
      SND_STREAM_UPDATE_CALLBACK updateFunction;
      s16* buffer;
      u32 size;
      u32 bytes;
      u32 last;
      SNDADPCMinfo adpcmInfo;
      volatile u32 voice;
      u32 user;
      u32 frq;
      u8 prio;
      u8 vol;
      u8 pan;
      u8 span;
      u8 auxa;
      u8 auxb;
      u8 orgPan;
      u8 orgSPan;
      u8 studio;
      u8 lpfEnable;
      u16 lpfA0;
      u16 lpfB0;
} STREAM_INFO;

#define STREAM_MAX_SLOTS 64

#define STREAM_STATE_FREE 0
#define STREAM_STATE_STARTING 1
#define STREAM_STATE_PLAYING 2
#define STREAM_STATE_INACTIVE 3

#ifdef FE9_STREAM_DATA

#else
extern STREAM_INFO lbl_8034D4B8[];
#endif

#ifdef __cplusplus
}
#endif

#endif
