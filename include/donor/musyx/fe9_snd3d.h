#ifndef FE9_MUSYX_SND3D_H
#define FE9_MUSYX_SND3D_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct SND_FVECTOR {
      f32 x;
      f32 y;
      f32 z;
} SND_FVECTOR;

typedef struct SND_FMATRIX {
      f32 m[3][3];
      f32 t[3];
} SND_FMATRIX;

typedef struct SND_PARAMETER {
      u16 ctrl;
    union _paraData {
        u8 value7;
        u16 value14;
    } paraData;
} SND_PARAMETER;

typedef struct SND_PARAMETER_INFO {
      u8 numPara;
      SND_PARAMETER* paraArray;
} SND_PARAMETER_INFO;

typedef struct SND_LISTENER {
      struct SND_LISTENER* next;
      struct SND_LISTENER* prev;
      u32 flags;
      SND_FVECTOR pos;
      f32 volPosOff;
      SND_FVECTOR dir;
      SND_FVECTOR heading;
      SND_FVECTOR right;
      SND_FVECTOR up;
      SND_FMATRIX mat;
      f32 surroundDisFront;
      f32 surroundDisBack;
      f32 soundSpeed;
      f32 vol;
      f32 oneMeter;
} SND_LISTENER;

typedef struct SND_EMITTER {
      struct SND_EMITTER* next;
      struct SND_EMITTER* prev;
      SND_PARAMETER_INFO* paraInfo;
      u32 flags;
      SND_FVECTOR pos;
      SND_FVECTOR dir;
      f32 maxDis;
      f32 maxVol;
      f32 minVol;
      f32 volPush;
      u32 vid;
      u32 group;
      u16 fxid;
      u8 studio;
      u8 maxVoices;
      u16 VolLevelCnt;
      f32 fade;
      u32 userData;
} SND_EMITTER;

#define SND_EMITTER_CONTINOUS 0x00000001
#define SND_EMITTER_RESTARTABLE 0x00000002
#define SND_EMITTER_PAUSABLE 0x00000004
#define SND_EMITTER_DOPPLERFX 0x00000008
#define SND_EMITTER_ITD 0x00000010
#define SND_EMITTER_HARDSTART 0x00000020
#define SND_EMITTER_NOSILENTSTART 0x00000040

typedef struct START_LIST {
      struct START_LIST* next;
      f32 vol;
      f32 xPan;
      f32 yPan;
      f32 zPan;
      f32 pitch;
      f32 lpfFactor;
      SND_EMITTER* em;
} START_LIST;

typedef struct RUN_LIST {
      struct RUN_LIST* next;
      f32 vol;
      SND_EMITTER* em;
} RUN_LIST;

typedef struct START_GROUP {
      u32 id;
      struct START_LIST* list;
      struct RUN_LIST* running;
      u16 numRunning;
} START_GROUP;

#ifdef FE9_SND3D_TYPED
extern START_GROUP lbl_8035BF18[64];
extern START_LIST lbl_8035C918[64];
extern RUN_LIST lbl_8035C318[128];
#endif

#ifdef __cplusplus
}
#endif

#endif
