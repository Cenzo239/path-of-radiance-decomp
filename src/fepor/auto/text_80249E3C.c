// Segment 0x80249e3c-0x8024a34c of fepor unit text_80249DD0 (tools/carve.py).
#include "common.h"

/* MusyX synth.c: job queues, master faders, and the per-frame synth handler. */
void fn_80254F00(u32 arg0);
void fn_80248D28(u32 voice);
void fn_8024946C(u32 voice);
u32 fn_802616F4(u32 voice);
u16 fn_8026083C(void *sv);
void fn_802551F0(void *sv, u32 pitchTooHigh);
void fn_80261B64(u32 voice, u8 priority);
void fn_80261BA0(u32 voice);
u32 fn_80257D7C(void *adsr);
u8 fn_802616EC(void);
void fn_80244D64(s32 seqId);
void fn_80244AE8(s32 seqId);
void fn_80245290(s32 seqId, s32 arg1, s32 arg2);
s32 fn_80260A7C(u8 studio, u8 index, u8 chan, u8 set);
s32 fn_80260B30(u8 studio, u8 index, u8 chan, u8 set);
void fn_802624D8(void);

typedef struct SynthQueue {
    struct SynthQueue *next;    /* 0x0 */
    struct SynthQueue *prev;    /* 0x4 */
    u8 voice;                   /* 0x8 */
    u8 jobTabIndex;             /* 0x9 */
} SynthQueue;

typedef struct SynthJobTab {
    SynthQueue *lowPrecision;   /* 0x0 */
    SynthQueue *event;          /* 0x4 */
    SynthQueue *zeroOffset;     /* 0x8 */
} SynthJobTab;

typedef struct SynthMasterFader {
    f32 volume;                 /* 0x00 */
    f32 target;                 /* 0x04 */
    f32 start;                  /* 0x08 */
    f32 time;                   /* 0x0C */
    f32 deltaTime;              /* 0x10 */
    f32 pauseVol;               /* 0x14 */
    f32 pauseTarget;            /* 0x18 */
    f32 pauseStart;             /* 0x1C */
    f32 pauseTime;              /* 0x20 */
    f32 pauseDeltaTime;         /* 0x24 */
    s32 seqId;                  /* 0x28 */
    u8 seqMode;                 /* 0x2C */
    u8 type;                    /* 0x2D */
} SynthMasterFader;

typedef struct SynthAuxInfo {
    s16 para[4];                /* 0x0 */
    u8 pad8[4];
} SynthAuxInfo;

typedef void (*SynthAuxCb)(s32 reason, SynthAuxInfo *info, s32 user);

typedef struct SynthInfo {
    u32 mixFrq;                 /* 0x0 */
    u32 numSamples;             /* 0x4 */
    u8 pad8[0x20C];
} SynthInfo;

typedef struct SynthHandleVoice {
    u8 pad0[0x34];
    u32 addr;                   /* 0x034 */
    u8 pad38[0x70];
    u8 timeUsedByInput;         /* 0x0A8 */
    u8 padA9[0x6B];
    u32 cFlags[2];              /* 0x114: one u64, not 8-aligned */
    u8 block;                   /* 0x11C */
    u8 pad11D[2];
    u8 prio;                    /* 0x11F */
    u8 pad120[0xC8];
    u8 pitchADSR[0x38];         /* 0x1E8 */
    u32 curPitch;               /* 0x220 */
    u8 pad224[0x234];
} SynthHandleVoice;
#define SV_FLAGS(sv) (*(u64 *)(sv)->cFlags)

/* The synth statics lie in one .bss run; the definitions go in reverse address order. */
#ifndef TARGET_PC
static SynthAuxCb lbl_8034CB44[8];          /* synthAuxBCallback */
static s32 lbl_8034CB24[8];                 /* synthAuxBUser */
static SynthAuxCb lbl_8034CB04[8];          /* synthAuxACallback */
static s32 lbl_8034CAE4[8];                 /* synthAuxAUser */
static SynthJobTab lbl_8034C964[32];        /* synthJobTable */
static u8 lbl_8034C924[0x40];
static SynthMasterFader lbl_8034C324[32];   /* synthMasterFader */
static SynthInfo lbl_8034C110;              /* synthInfo */
static u8 lbl_8034BED0[0x240];
static void StaticPool_8034BED0(void **p) {
    *p = lbl_8034BED0;
    *p = &lbl_8034C110;
    *p = lbl_8034C324;
    *p = lbl_8034C924;
    *p = lbl_8034C964;
    *p = lbl_8034CAE4;
    *p = lbl_8034CB04;
    *p = lbl_8034CB24;
    *p = lbl_8034CB44;
}
#else
extern SynthAuxCb lbl_8034CB44[8];          /* synthAuxBCallback */
extern s32 lbl_8034CB24[8];                 /* synthAuxBUser */
extern SynthAuxCb lbl_8034CB04[8];          /* synthAuxACallback */
extern s32 lbl_8034CAE4[8];                 /* synthAuxAUser */
extern SynthJobTab lbl_8034C964[32];        /* synthJobTable */
extern SynthMasterFader lbl_8034C324[32];   /* synthMasterFader */
extern SynthInfo lbl_8034C110;              /* synthInfo */
#endif
extern u8 lbl_80368979;                 /* synthJobTableIndex */
extern SynthHandleVoice *lbl_803689A8;  /* synthVoice */
extern u32 lbl_803689A0;                /* synthMasterFaderActiveFlags */
extern u32 lbl_8036899C;                /* synthMasterFaderPauseActiveFlags */
extern u8 lbl_80368994[8];              /* synthAuxAMIDI */
extern u8 lbl_8036898C[8];              /* synthAuxAMIDISet */
extern u8 lbl_80368984[8];              /* synthAuxBMIDI */
extern u8 lbl_8036897C[8];              /* synthAuxBMIDISet */
extern u64 lbl_803689B8;                /* synthRealTime */

static inline void LowPrecisionHandler(u32 i) {
    SynthHandleVoice *sv = &lbl_803689A8[i];
    if (sv->block == 0) {
        fn_80248D28(i);
    }
}

static inline void ZeroOffsetHandler(u32 i) {
    SynthHandleVoice *sv = &lbl_803689A8[i];
    if (sv->block == 0) {
        fn_8024946C(i);
    }
}

static inline void EventHandler(u32 i) {
    SynthHandleVoice *sv;
    if (lbl_803689A8[i].block != 0) {
        return;
    }
    sv = (SynthHandleVoice *)((u8 *)lbl_803689A8 + i * sizeof(SynthHandleVoice));
    if (fn_802616F4(i) != 0 || sv->addr != 0) {
        fn_802551F0(sv, fn_8026083C(sv) > 0x1F80);
        if ((SV_FLAGS(sv) & 0x20) != 0) {
            SV_FLAGS(sv) &= ~0x20ULL;
            SV_FLAGS(sv) |= 0x10;
            fn_80261B64(i, sv->prio);
        }
        if ((SV_FLAGS(sv) & 0x10000000090ULL) == 0x90) {
            SV_FLAGS(sv) &= ~0x90ULL;
            fn_80261BA0(i);
            if ((SV_FLAGS(sv) & 0x20000000000ULL) != 0 && fn_80257D7C(sv->pitchADSR) != 0) {
                SV_FLAGS(sv) &= ~0x20000000000ULL;
            }
        }
    }
    if (sv->timeUsedByInput != 0) {
        sv->timeUsedByInput = 0;
        sv->curPitch = 0x7FFF;
    }
}

static inline void HandleJobQueue(SynthQueue **queueRoot, void (*handler)(u32)) {
    SynthQueue *jq;
    SynthQueue *nextJq;
    for (jq = *queueRoot; jq != NULL; jq = nextJq) {
        nextJq = jq->next;
        jq->jobTabIndex = 0xFF;
        handler(jq->voice);
    }
    *queueRoot = NULL;
}

static inline void HandleVoices(void) {
    SynthJobTab *jTab = &lbl_8034C964[lbl_80368979];
    HandleJobQueue(&jTab->lowPrecision, LowPrecisionHandler);
    HandleJobQueue(&jTab->event, EventHandler);
    HandleJobQueue(&jTab->zeroOffset, ZeroOffsetHandler);
    lbl_80368979 = (lbl_80368979 + 1) & 0x1F;
}

#pragma fp_contract off
void fn_80249E3C(u32 deltaTime) {
    u32 i;
    u32 s;
    SynthMasterFader *smf;
    u32 bit;
    SynthAuxInfo infoA;
    SynthAuxInfo infoB;

    if (lbl_8034C110.numSamples == 0) {
        return;
    }
    fn_80254F00(deltaTime);
    HandleVoices();
    if (fn_802616EC() == 0) {
        if ((lbl_803689A0 | lbl_8036899C) != 0) {
            for (i = 0, bit = 1, smf = lbl_8034C324; i < 32; ++i, bit <<= 1, ++smf) {
                if ((lbl_803689A0 & bit) != 0) {
                    smf->volume = smf->target - smf->time * (smf->target - smf->start);
                    if ((smf->time -= smf->deltaTime) <= 0.0f) {
                        smf->volume = smf->target;
                        switch (smf->seqMode) {
                        case 1:
                            fn_80244D64(smf->seqId);
                            break;
                        case 2:
                            fn_80244AE8(smf->seqId);
                            break;
                        case 3:
                            fn_80245290(smf->seqId, 0, 0);
                            break;
                        }
                        lbl_803689A0 &= ~bit;
                        if (lbl_803689A0 == 0 && lbl_8036899C == 0) {
                            break;
                        }
                    }
                }
                if ((lbl_8036899C & bit) != 0) {
                    smf->pauseVol = smf->pauseTarget - smf->pauseTime * (smf->pauseTarget - smf->pauseStart);
                    if ((smf->pauseTime -= smf->pauseDeltaTime) <= 0.0f) {
                        smf->pauseVol = smf->pauseTarget;
                        lbl_8036899C &= ~bit;
                        if (lbl_8036899C == 0 && lbl_803689A0 == 0) {
                            break;
                        }
                    }
                }
            }
        }
        for (s = 0; s < 8; ++s) {
            if (lbl_80368994[s] != 0xFF) {
                for (i = 0; i < 4; ++i) {
                    infoA.para[i] = fn_80260A7C(s, i, lbl_80368994[s], lbl_8036898C[s]);
                }
                lbl_8034CB04[s](1, &infoA, lbl_8034CAE4[s]);
            }
            if (lbl_80368984[s] != 0xFF) {
                for (i = 0; i < 4; ++i) {
                    infoB.para[i] = fn_80260B30(s, i, lbl_80368984[s], lbl_8036897C[s]);
                }
                lbl_8034CB44[s](1, &infoB, lbl_8034CB24[s]);
            }
        }
    }
    fn_802624D8();
    lbl_803689B8 += deltaTime;
}
#pragma fp_contract on
