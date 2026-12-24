#ifndef FE9_MUSYX_SYNTH_H
#define FE9_MUSYX_SYNTH_H

#include <dolphin/types.h>
#include "musyx/fe9_adsr.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef enum {
    MAC_STATE_RUNNABLE = 0,
    MAC_STATE_YIELDED,
    MAC_STATE_STOPPED,
} MAC_STATE;

typedef struct MSTEP {
    u32 para[2];
} MSTEP;

typedef struct CALLSTACK {
    MSTEP* addr;
    MSTEP* curAddr;
} CALLSTACK;

typedef struct VID_LIST {
    struct VID_LIST* next;
    struct VID_LIST* prev;
    u32 vid;
    u32 root;
} VID_LIST;

typedef struct SYNTH_QUEUE {
      struct SYNTH_QUEUE* next;
      struct SYNTH_QUEUE* prev;
      u8 voice;
      u8 jobTabIndex;
} SYNTH_QUEUE;

typedef struct SYNTH_LFO {
    u32 time;
    u32 period;
    s16 value;
    s16 lastValue;
} SYNTH_LFO;

typedef struct CTRL_SOURCE {
    u8 midiCtrl;
    u8 combine;
    s32 scale;
} CTRL_SOURCE;

typedef struct CTRL_DEST {
    CTRL_SOURCE source[4];
    u16 oldValue;
    u8 numSource;
} CTRL_DEST;

#pragma pack(push, 4)
typedef struct SYNTH_VOICE {
    SYNTH_QUEUE lowPrecisionJob;
    SYNTH_QUEUE zeroOffsetJob;
    SYNTH_QUEUE eventJob;
    u64 lastLowCallTime;
    u64 lastZeroCallTime;
    MSTEP* addr;
    MSTEP* curAddr;
    struct SYNTH_VOICE* nextMacActive;
    struct SYNTH_VOICE* prevMacActive;
    struct SYNTH_VOICE* nextTimeQueueMacro;
    struct SYNTH_VOICE* prevTimeQueueMacro;
    MAC_STATE macState;
    MSTEP* trapEventAddr[3];
    MSTEP* trapEventCurAddr[3];
    u8 trapEventAny;
    CALLSTACK callStack[4];
    u8 callStackEntryNum;
    u8 callStackIndex;
    u64 macStartTime;
    u64 wait;
    u64 waitTime;
    u8 timeUsedByInput;
    u16 loop;
    s32 local_vars[16];
      u32 child;
      u32 parent;
      u32 id;
      VID_LIST* lbl_80359710;
      VID_LIST* vidMasterList;
      u32 allocId;
    u16 macroId;
    u8 keyGroup;
      u32 lastVID;
    u8 prio;
    u16 ageSpeed;
    u32 age;
    u64 cFlags;
      u8 block;
    u8 fxFlag;
    u8 vGroup;
    u8 studio;
    u8 track;
    u8 midi;
    u8 midiSet;
    u8 section;
    u32 sInfo;
    u32 playFrq;
    u16 sampleId;
    u16 curNote;
    s8 curDetune;
      u8 orgNote;
    u8 lastNote;
    u8 portType;
    u16 portLastCtrlState;
    u32 portDuration;
    u32 portCurPitch;
    u32 portTime;
    u8 vibKeyRange;
    u8 vibCentRange;
    u32 vibPeriod;
    u32 vibCurTime;
    s32 vibCurOffset;
    s16 vibModAddScale;
      u32 volume;
    u32 orgVolume;
    f32 lastVolFaderScale;
    u32 lastPan;
    u32 lastSPan;
    f32 treCurScale;
    u16 treScale;
    u16 treModAddScale;
      u32 panning[2];
    s32 panDelta[2];
    u32 panTarget[2];
    u32 panTime[2];
    u8 revVolScale;
    u8 revVolOffset;
    u8 volTable;
      u8 itdMode;
    s32 envDelta;
    u32 envTarget;
    u32 envCurrent;
    u32 sweepOff[2];
    s32 sweepAdd[2];
    s32 sweepCnt[2];
    u8 sweepNum[2];
    SYNTH_LFO lfo[2];
    u8 lfoUsedByInput[2];
    u8 pbLowerKeyRange;
    u8 pbUpperKeyRange;
    u16 pbLast;
    u32 lpfLowerFrqBoundary;
    u32 lpfUpperFrqBoundary;
    ADSR_VARS pitchADSR;
    s16 pitchADSRRange;
    u16 curPitch;
    struct {
        u8 vol;
        u8 pan;
        u8 midi;
        u8 midiSet;
        u8 section;
        u8 track;
        u8 vGroup;
        u8 studio;
        u8 itdMode;
    } setup;
    u32 midiDirtyFlags;
    CTRL_DEST inpVolume;
    CTRL_DEST inpPanning;
    CTRL_DEST inpSurroundPanning;
    CTRL_DEST inpPitchBend;
    CTRL_DEST inpDoppler;
    CTRL_DEST inpModulation;
    CTRL_DEST inpPedal;
    CTRL_DEST inpPortamento;
    CTRL_DEST inpPreAuxA;
    CTRL_DEST inpReverb;
    CTRL_DEST inpPreAuxB;
    CTRL_DEST inpPostAuxB;
    CTRL_DEST inpTremolo;
    CTRL_DEST inpFilterSwitch;
    CTRL_DEST inpFilterParameter;
    u8 mesgNum;
    u8 mesgRead;
    u8 mesgWrite;
    s32 mesgQueue[4];
    u16 curOutputVolume;
} SYNTH_VOICE;
#pragma pack(pop)

typedef struct SynthInfo {
      u32 mixFrq;
      u32 numSamples;
      u8 pbInfo[0x208];
      u8 voiceNum;
      u8 maxMusic;
      u8 maxSFX;
      u8 studioNum;
} SynthInfo;
#ifdef FE9_SYNTH_INFO_TYPED
extern SynthInfo lbl_8034C110;
#endif

#define FE9_SYNTH_VOICE_TYPED 1

typedef struct SYNTH_VOICELIST {
      u8 prev;
      u8 next;
      u16 user;
} SYNTH_VOICELIST;

typedef struct SYNTH_ROOTLIST {
      u16 next;
      u16 prev;
} SYNTH_ROOTLIST;

extern VID_LIST lbl_80359710[128];
extern SYNTH_VOICELIST voicePrioSortVoices[64];
extern u8 voicePrioSortVoicesRoot[256];
extern SYNTH_ROOTLIST voicePrioSortRootList[256];
extern SYNTH_VOICELIST lbl_8035A510[64];
extern u8 lbl_8035A610[64];
extern u8 lbl_8035A650[8][16];
extern VID_LIST* lbl_80368A40;
extern VID_LIST* lbl_80368A44;
extern u32 lbl_80368A48;
extern u16 lbl_80368A4C;
extern u8 lbl_80368A4E;
extern u8 lbl_80368A4F;
extern u8 lbl_80368A50;
extern u8 lbl_80368A51;
#define vidPool lbl_80359710
extern SYNTH_VOICE* lbl_803689A8;

#ifdef __cplusplus
}
#endif

#endif
