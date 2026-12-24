#pragma force_active on
#define FE9_SYNTH_JOBTAB_TYPED 1
#define FE9_SYNTH_INFO_TYPED 1
#include "musyx/fe9_synth.h"
#include "musyx/fe9_synthdata.h"
#include "sdk_shared.h"

extern "C" {

#define synthVoiceNum (lbl_8034C110.voiceNum)

#pragma cplusplus off
typedef struct SYNTH_JOBTAB {
      SYNTH_QUEUE* lowPrecision;
      SYNTH_QUEUE* event;
      SYNTH_QUEUE* zeroOffset;
} SYNTH_JOBTAB;

u8 lbl_80368978 = 0;
u8 lbl_80368979 = 0;

u8 lbl_8034D034[0x480];
u8 lbl_8034CBB4[0x480];
u32 lbl_8034CB74[0x10];
u8 lbl_8034CB64[0x10];
u32 lbl_8034CB44[8];
u32 lbl_8034CB24[8];
u32 lbl_8034CB04[8];
u32 lbl_8034CAE4[8];
SYNTH_JOBTAB lbl_8034C964[32];
u8 lbl_8034C924[0x40];
SYNTHMasterFader lbl_8034C324[32];
SynthInfo lbl_8034C110;
u32 lbl_8034BED0[9][16];

u64 lbl_803689B8;
u8 lbl_803689B0[8];
MsgFn lbl_803689AC;
SYNTH_VOICE* lbl_803689A8;
u32 lbl_803689A4;
u32 lbl_803689A0;
u32 lbl_8036899C;
u8 lbl_80368994[8];
u8 lbl_8036898C[8];
u8 lbl_80368984[8];
u8 lbl_8036897C[8];
#pragma cplusplus reset
#ifndef TRUE
#define TRUE 1
#define FALSE 0
#endif

u32 __cvt_fp2unsigned(f64 value);

extern u8 lbl_8034D034[];
extern u8 lbl_8034CBB4[];

#pragma dont_inline on

#define JPEG_ROTL(w, at) (((w) << (at)) | ((w) >> (0x20 - (at))))

#define JPEG_NEXT_WORD(ctx, src, bits)                                        \
    do {                                                                      \
        (src) = *(const u32**)((ctx) + 0x69c) + 1;                            \
        *(const u32**)((ctx) + 0x69c) = (src);                                \
        (bits) = *(src);                                                      \
    } while (0)

#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
void fn_80244AE8(u32 key);
#pragma dont_inline on

void fn_80244D64(u32 seqId);

void fn_80245290(u32 key, u32 mask0, u32 mask1);

#pragma warn_uninitializedvar off
#pragma warn_uninitializedvar reset

#define SEQ_TEMPO_TO(CH)                                                       \
    {                                                                          \
        u8* rec = ((u8*)lbl_80368968) + 0x1508 + (u8)(CH) * 0x38;                     \
        if (*(u32*)rec != 0) {                                                 \
            while (**(u32**)(rec + 0x4) != 0xffffffffu) {                      \
                u32* at = *(u32**)(rec + 0x4);                                 \
                if (at[0] > *(u32*)(rec + 0x24 + rec[0x30] * 8)) {             \
                    break;                                                     \
                }                                                              \
                if ((*(u32*)(*(u8**)(((u8*)lbl_80368968) + 0x118) + 0x10) &           \
                     0x40000000) != 0) {                                       \
                    u32 tempo = at[1];                                         \
                    *(u32*)(rec + 0x8) = tempo;                                \
                    fn_80247F1C(tempo >> 10, (u8)lbl_80368960, (u8)(CH));      \
                } else {                                                       \
                    fn_80247F1C(at[1], (u8)lbl_80368960, (u8)(CH));            \
                    *(u32*)(rec + 0x8) =                                       \
                        *(u32*)(*(u8**)(rec + 0x4) + 4) << 10;                 \
                }                                                              \
                *(u8**)(rec + 0x4) = *(u8**)(rec + 0x4) + 8;                   \
            }                                                                  \
        }                                                                      \
    }

#define SEQ_CHANNEL_STEP(CH, RATE)                                             \
    {                                                                          \
        u8* rec = ((u8*)lbl_80368968) + 0x1508 + (CH) * 0x38;                         \
        f32 step = lbl_8036C1B0 *                                              \
                   ((f32)(u32)*(u32*)(rec + 0x8) * (f32)(u32)(RATE)) *         \
                   (lbl_8036C1B4 * (f32)(u32)*(u16*)(rec + 0x32));             \
        *(u32*)(rec + 0xc + rec[0x30] * 8) =                                   \
            __cvt_fp2unsigned((f32)fn_802387A8(lbl_8036C1B8 * step, lbl_8036C1C0));  \
        *(s32*)(rec + 0x10 + rec[0x30] * 8) = (s32)(f32)floor(step);     \
    }

#define SEQ_RETIRE_NOTES()                                                     \
    {                                                                          \
        s32 k;                                                                 \
        for (k = 0; k < 2; k++) {                                              \
            PrioNode* n = *(PrioNode**)(((u8*)lbl_80368968) + 0xe64 + k * 4);         \
            while (n != 0 &&                                                   \
                   *(s32*)((u8*)n + 0xc) <=                                    \
                       *(s32*)(((u8*)lbl_80368968) + *(u8*)((u8*)n + 0x10) * 0x38 +   \
                               0x152c + k * 8)) {                              \
                fn_8024A6F8((s32)n->key);                                      \
                *(PrioNode**)(((u8*)lbl_80368968) + 0xe64 + k * 4) = n->next;         \
                if (n->next != 0) {                                            \
                    (*(PrioNode**)(((u8*)lbl_80368968) + 0xe64 + k * 4))->prev = 0;   \
                }                                                              \
                n->next = *(PrioNode**)(((u8*)lbl_80368968) + 0xe6c);                 \
                if (*(PrioNode**)(((u8*)lbl_80368968) + 0xe6c) != 0) {                \
                    (*(PrioNode**)(((u8*)lbl_80368968) + 0xe6c))->prev = n;           \
                }                                                              \
                *(PrioNode**)(((u8*)lbl_80368968) + 0xe6c) = n;                       \
                n = *(PrioNode**)(((u8*)lbl_80368968) + 0xe64 + k * 4);               \
            }                                                                  \
        }                                                                      \
    }

#define SEQ_SWEEP(BUSY)                                                        \
    {                                                                          \
        (BUSY) = (*(u32*)(((u8*)lbl_80368968) + 0xe64) != 0 ||                        \
                  *(u32*)(((u8*)lbl_80368968) + 0xe68) != 0);                         \
        if (((u8*)lbl_80368968)[0xf02] == 0) {                                        \
            PrioNode* n;                                                       \
            PrioNode* nx;                                                      \
            for (n = *(PrioNode**)(((u8*)lbl_80368968) + 0xe6c); n != 0; n = nx) {    \
                nx = n->next;                                                  \
                if (n->key == 0xffffffffu ||                                   \
                    fn_8024B7DC((s32)n->key) != 0xffffffffu) {                 \
                    continue;                                                  \
                }                                                              \
                if (n->next != 0) {                                            \
                    n->next->prev = n->prev;                                   \
                }                                                              \
                if (n->prev != 0) {                                            \
                    n->prev->next = n->next;                                   \
                } else {                                                       \
                    *(PrioNode**)(((u8*)lbl_80368968) + 0xe6c) = n->next;             \
                }                                                              \
                n->next = (PrioNode*)lbl_80368964;                             \
                if (lbl_80368964 != 0) {                                       \
                    ((PrioNode*)lbl_80368964)->prev = n;                       \
                }                                                              \
                n->prev = 0;                                                   \
                lbl_80368964 = (struct NOTE*)n;                                         \
            }                                                                  \
        }                                                                      \
        ((u8*)lbl_80368968)[0xf02] = (u8)((((u8*)lbl_80368968)[0xf02] + 1) % 5);             \
    }

#define SEQ_ADVANCE_CLOCK(CH)                                                  \
    {                                                                          \
        u32 t;                                                                 \
        t = *(u32*)(((u8*)lbl_80368968) + 0x1528 + (CH) * 0x38) +                     \
            *(u32*)(((u8*)lbl_80368968) + 0x1514 + (CH) * 0x38);                      \
        *(u32*)(((u8*)lbl_80368968) + 0x1528 + (CH) * 0x38) = t & 0xffff;             \
        *(u32*)(((u8*)lbl_80368968) + 0x152c + (CH) * 0x38) =                         \
            *(u32*)(((u8*)lbl_80368968) + 0x1518 + (CH) * 0x38) +                     \
            *(u32*)(((u8*)lbl_80368968) + 0x152c + (CH) * 0x38) + (t >> 16);          \
        t = *(u32*)(((u8*)lbl_80368968) + 0x1530 + (CH) * 0x38) +                     \
            *(u32*)(((u8*)lbl_80368968) + 0x151c + (CH) * 0x38);                      \
        *(u32*)(((u8*)lbl_80368968) + 0x1530 + (CH) * 0x38) = t & 0xffff;             \
        *(u32*)(((u8*)lbl_80368968) + 0x1534 + (CH) * 0x38) =                         \
            *(u32*)(((u8*)lbl_80368968) + 0x1520 + (CH) * 0x38) +                     \
            *(u32*)(((u8*)lbl_80368968) + 0x1534 + (CH) * 0x38) + (t >> 16);          \
    }

#define SEQ_SPLICE_TO_FREE(PL, OFF)                                            \
    {                                                                          \
        PrioNode* tail = *(PrioNode**)((PL) + (OFF));                          \
        if (tail != 0) {                                                       \
            while (tail->next != 0) {                                          \
                tail = tail->next;                                             \
            }                                                                  \
            if (lbl_80368964 != 0) {                                           \
                tail->next = (PrioNode*)lbl_80368964;                          \
                ((PrioNode*)lbl_80368964)->prev = tail;                        \
            }                                                                  \
            lbl_80368964 = *(struct NOTE**)((PL) + (OFF));                              \
            *(u32*)((PL) + (OFF)) = 0;                                         \
        }                                                                      \
    }

#pragma cplusplus off
#pragma dont_inline off

void fn_80247F1C(u32 bpm, u8 set, u8 section) {
    if (set == 0xFF) {
        set = 8;
    }
    lbl_8034BED0[set][section] = ((bpm << 3) * 1536) / 240;
}

u32 fn_80247F60(SYNTH_VOICE* svoice) {
    return lbl_8034BED0[svoice->midiSet == 0xFF ? 8 : svoice->midiSet][svoice->section];
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus off
#pragma dont_inline off

void fn_80247F94(SYNTH_VOICE* svoice) {
    if (svoice->cFlags & 0x20000) {
        return;
    }
    if (svoice->portType == 1) {
        if (!(svoice->cFlags & 0x1000)) {
            svoice->portTime = 0;
        } else {
            svoice->portTime = svoice->portDuration;
        }
    } else {
        svoice->portTime = svoice->portDuration;
    }
    svoice->portCurPitch = svoice->lastNote << 16;
}

u32 fn_8024800C(u8 key, u8 midi, u8 midiSet, u32 isMaster, u32* rejected) {
    u32 i;
    u32 vid;
    u32 id;
    SYNTH_VOICE* sv;
    SYNTH_VOICE* last_sv;
    u32 legatoVoiceIsStarting;

    legatoVoiceIsStarting = FALSE;
    vid = 0xFFFFFFFF;

    for (i = 0, sv = lbl_803689A8; i < synthVoiceNum; ++i, sv++) {
        if (sv->block == 0 && sv->id != 0xFFFFFFFF && sv->midi == midi && sv->midiSet == midiSet) {
            if ((sv->cFlags & 2) != 0) {
                legatoVoiceIsStarting = TRUE;
            }
            if ((sv->cFlags & 0x10) != 0 && (sv->cFlags & 0x10000000008ULL) != 0x8 && fn_802616F4(i)) {
                if (vid == 0xFFFFFFFF && (sv->cFlags & 0x20002) == 0x20002) {
                    *rejected = TRUE;
                    return 0xFFFFFFFF;
                }
                last_sv = sv;
                sv->portCurPitch = (sv->curNote * 65536) + (sv->curDetune * 65536) / 100;
                sv->lastNote = sv->curNote;
                sv->curNote = key + ((sv->curNote & 0xff) - sv->orgNote);
                sv->orgNote = key;
                sv->curDetune = 0;
                sv->portTime = 0;
                sv->cFlags |= 0x20000;
                fn_80255B20(&lbl_803689A8[i]);
                if (vid == 0xFFFFFFFF) {
                    sv->child = 0xFFFFFFFF;
                    sv->parent = 0xFFFFFFFF;
                    vid = fn_80255E9C(&lbl_803689A8[i], isMaster);
                    id = sv->id;
                } else {
                    lbl_803689A8[id & 0xff].child = sv->id;
                    sv->parent = id;
                    id = sv->id;
                    fn_80255E9C(&lbl_803689A8[i], FALSE);
                }
            }
        }
    }

    if (vid != 0xFFFFFFFF) {
        fn_80257614((struct Obj80260364*)last_sv);
        fn_80260174(last_sv->midi, last_sv->midiSet, last_sv->curNote);
        *rejected = FALSE;
    } else {
        *rejected = legatoVoiceIsStarting;
    }
    return vid;
}

static inline u32 check_portamento(u8 key, u8 midi, u8 midiSet, u32 newVID, u32* vid) {
    u32 rejected;

    if (fn_8025FC64(65, midi, midiSet) > 8064) {
        *vid = fn_8024800C(key & 0x7f, midi, midiSet, newVID, &rejected);
        return !rejected;
    }
    *vid = 0xFFFFFFFF;
    return 1;
}

typedef struct LAYER {
      u16 id;
      u8 keyLow;
      u8 keyHigh;
      s8 transpose;
      u8 volume;
      s16 prioOffset;
      u8 panning;
      u8 reserved[3];
} LAYER;

typedef struct KEYMAP {
      u16 id;
      s8 transpose;
      u8 panning;
      s16 prioOffset;
      u8 reserved[2];
} KEYMAP;

#define CLAMP(value, min, max) ((value) > (max) ? (max) : (value) < (min) ? (min) : (value))
#define CLAMP_INV(value, min, max) ((value) < (min) ? (min) : (value) > (max) ? (max) : (value))

u32 fn_802482AC(u16 layerID, s16 prio, u8 maxVoices, u32 allocId, u8 key, u8 vol, u8 panning,
                u8 midi, u8 midiSet, u8 section, u16 step, u16 trackid, u32 vidFlag,
                u8 vGroup, u8 studio, u32 itd) {
    u16 n;
    u32 vid;
    u32 new_id;
    u32 id;
    LAYER* l;
    s32 p;
    s32 k;
    u8 v;
    u8 mKey;

    vid = 0xFFFFFFFF;
    if ((l = (LAYER*)fn_8025094C(layerID, &n)) == 0) {
        goto end;
    }

    mKey = key & 0x7f;
    for (; n != 0; --n, l++) {
        if (l->id == 0xffff || l->keyLow > mKey || l->keyHigh < mKey) {
            continue;
        }

        k = mKey + l->transpose;
        k = CLAMP(k, 0, 127);

        if ((l->id & 0xC000) == 0) {
            if (check_portamento(k, midi, midiSet, 0, &new_id)) {
                if (new_id != 0xFFFFFFFF) {
                    goto apply_new_id;
                } else {
                    goto start_new_id;
                }
            }
            continue;
        }

    start_new_id:
        if ((l->panning & 0x80) == 0) {
            p = l->panning - 0x40;
            p += panning;
            p = CLAMP_INV(p, 0, 0x7f);
        } else {
            p = 0x80;
        }

        v = (vol * l->volume) / 0x7f;
        prio += l->prioOffset;
        prio = CLAMP(prio, 0, 0xff);

        switch (l->id & 0xC000) {
        case 0:
            new_id = fn_802555A0(l->id, prio, maxVoices, allocId, k | (key & 0x80), v, p, midi, midiSet,
                              section, step, trackid, 0, vGroup, studio, itd);
            break;
        case 0x4000:
            new_id = fn_8024866C(l->id, prio, maxVoices, allocId, k | (key & 0x80), v, p, midi, midiSet,
                                 section, step, trackid, 0, vGroup, studio, itd);
            break;
        case 0x8000:
            new_id = fn_802482AC(l->id, prio, maxVoices, allocId, k | (key & 0x80), v, p, midi, midiSet,
                                 section, step, trackid, 0, vGroup, studio, itd);
            break;
        }

        if (new_id != 0xFFFFFFFF) {
        apply_new_id:
            if (vid == 0xFFFFFFFF) {
                if (vidFlag != 0) {
                    vid = (u32)fn_80255E88(&lbl_803689A8[new_id & 0xff]);
                } else {
                    vid = new_id;
                }
            } else {
                lbl_803689A8[id & 0xff].child = new_id;
                lbl_803689A8[new_id & 0xff].parent = id;
            }
            id = new_id;
            while (lbl_803689A8[id & 0xff].child != 0xFFFFFFFF) {
                lbl_803689A8[id & 0xff].block = 1;
                id = lbl_803689A8[id & 0xff].child;
            }
            lbl_803689A8[id & 0xff].block = 1;
        }
    }

end:
    return vid;
}

u32 fn_8024866C(u16 keymapID, s16 prio, u8 maxVoices, u32 allocId, u8 key, u8 vol, u8 panning,
                u8 midi, u8 midiSet, u8 section, u16 step, u16 trackid, u32 vidFlag,
                u8 vGroup, u8 studio, u32 itd) {
    u8 o;
    KEYMAP* keymap;
    s32 p;
    s32 k;
    u32 vid;

    if ((keymap = (KEYMAP*)fn_802508E0(keymapID)) != 0) {
        o = key & 0x7f;
        if (keymap[o].id != 0xffff && (keymap[o].id & 0xc000) != 0x4000) {
            if ((keymap[o].panning & 0x80) == 0) {
                p = (keymap[key].panning - 0x40);
                p += panning;
                if (p < 0) {
                    panning = 0;
                } else if (p > 0x7f) {
                    panning = 0x7f;
                } else {
                    panning = p;
                }
            } else {
                panning = 0x80;
            }

            k = (key & 0x7f) + keymap[o].transpose;
            k = CLAMP(k, 0, 127);

            prio += keymap[o].prioOffset;
            prio = CLAMP(prio, 0, 0xff);

            if ((keymap[o].id & 0xc000) == 0) {
                if (!check_portamento(k & 0xff, midi, midiSet, vidFlag, &vid)) {
                    return 0xffffffff;
                }
                if (vid != 0xffffffff) {
                    return vid;
                }
                return fn_802555A0(keymap[o].id, prio, maxVoices, allocId, k | (key & 0x80), vol, panning,
                                midi, midiSet, section, step, trackid, vidFlag, vGroup, studio, itd);
            }

            return fn_802482AC(keymap[o].id, prio, maxVoices, allocId, k | (key & 0x80), vol, panning,
                               midi, midiSet, section, step, trackid, vidFlag & 0xff, vGroup, studio, itd);
        }
    }

    return 0xFFFFFFFF;
}

static inline void unblockAllAllocatedVoices(u32 vid) {
    u32 id;

    id = fn_80255FB0(vid);
    while (id != 0xFFFFFFFF) {
        lbl_803689A8[id & 0xff].block = 0;
        id = lbl_803689A8[id & 0xff].child;
    }
}

s32 fn_802488C8(u16 id, u8 prio, u8 max, u32 sourceID, u8 key, u8 vol, u8 panning, u8 midi,
                u8 midiSet, u8 section, u16 step, u16 trackid, u8 vGroup, s16 prioOffset,
                u8 studio, u32 itd) {
    prio += prioOffset;
    prio = CLAMP(prio, 0, 0xff);

    switch (id & 0xC000) {
    case 0: {
        u32 vid;
        if (!check_portamento(key, midi, midiSet, 1, &vid)) {
            return 0xFFFFFFFF;
        }
        if (vid != 0xFFFFFFFF) {
            return vid;
        }
        return fn_802555A0(id, prio, max, sourceID, key, vol, panning, midi, midiSet, section, step,
                        trackid, 1, vGroup, studio, itd);
    }
    case 0x4000: {
        u32 vid = fn_8024866C(id, prio, max, sourceID, key, vol, panning, midi, midiSet, section,
                              step, trackid, 1, vGroup, studio, itd);
        if (vid != 0xFFFFFFFF) {
            unblockAllAllocatedVoices(vid);
        }
        return vid;
    }
    case 0x8000: {
        u32 vid = fn_802482AC(id, prio, max, sourceID, key, vol, panning, midi, midiSet, section,
                              step, trackid, 1, vGroup, studio, itd);
        if (vid != 0xFFFFFFFF) {
            unblockAllAllocatedVoices(vid);
        }
        return vid;
    }
    default:
        return 0xFFFFFFFF;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma peephole reset
#pragma dont_inline on

#pragma cplusplus off
#pragma dont_inline off

static inline u32 apply_portamento(SYNTH_VOICE* svoice, u32 ccents, u32 deltaTime) {
    u32 old_portCurPitch;

    if ((svoice->cFlags & 0x400) != 0 && (int)((svoice->portDuration - svoice->portTime) >> 8) > 0) {
        old_portCurPitch = svoice->portCurPitch;
        svoice->portCurPitch += (int)deltaTime * ((int)(ccents - svoice->portCurPitch) >> 8) /
                                (int)((svoice->portDuration - svoice->portTime) >> 8);

        if ((old_portCurPitch < ccents && svoice->portCurPitch < ccents) ||
            (old_portCurPitch > ccents && (svoice->portCurPitch > ccents))) {
            ccents = svoice->portCurPitch;
            svoice->portTime += deltaTime;
        } else {
            svoice->portTime = svoice->portDuration;
        }
    }
    return ccents;
}

static inline u32 convert_cents(SYNTH_VOICE* svoice, u32 ccents) {
    u32 curDetune;
    u32 cpitch;

    cpitch = fn_8025785C(ccents / 65536, svoice->sInfo) * 65536;
    if ((curDetune = ccents & 0xffff) != 0) {
        cpitch += curDetune * ((fn_80257820(cpitch / 65536) & 0xffff) - (cpitch / 65536));
    }
    return cpitch;
}

static inline void UpdateTimeMIDICtrl(SYNTH_VOICE* sv) {
    if (!sv->timeUsedByInput) {
        return;
    }
    sv->timeUsedByInput = 0;
    sv->midiDirtyFlags = 0x7fff;
}

void fn_80248D28(u32 i) {
    u32 j;
    s32 pbend;
    u32 ccents;
    u32 cpitch;
    u16 Modulation;
    u16 portamento;
    u32 lowDeltaTime;
    SYNTH_VOICE* sv;
    u32 cntDelta;
    u32 addFactor;
    u16 adsr_start;
    u16 adsr_delta;
    s32 vrange;
    s32 voff;

    sv = &lbl_803689A8[i];
    if (!fn_802616F4(i) && sv->addr == 0) {
        goto end;
    }

    lowDeltaTime = lbl_803689B8 - sv->lastLowCallTime;
    sv->lastLowCallTime = lbl_803689B8;
    for (j = 0; j < 2; ++j) {
        if (sv->lfo[j].period == 0) {
            continue;
        }
        sv->lfo[j].time += lowDeltaTime;
        sv->lfo[j].value = fn_80261214((sv->lfo[j].time % sv->lfo[j].period * 16) / (sv->lfo[j].period / 256));
        if (sv->lfo[j].value != sv->lfo[j].lastValue) {
            sv->lfo[j].lastValue = sv->lfo[j].value;
            if (sv->lfoUsedByInput[j]) {
                sv->lfoUsedByInput[j] = 0;
                sv->midiDirtyFlags |= 0x7fff;
            }
        }
    }

    if ((sv->cFlags & 0x2000) != 0) {
        sv->vibCurTime += lowDeltaTime;
        sv->vibCurOffset = fn_80261214((sv->vibCurTime % sv->vibPeriod * 16) / (sv->vibPeriod / 256));
    }

    if (sv->sweepNum[0] | sv->sweepNum[1]) {
        cntDelta = (lowDeltaTime << 8) >> 4;
        addFactor = (lowDeltaTime << 4) >> 4;
        for (j = 0; j < 2; ++j) {
            if (sv->sweepNum[j] == 0) {
                continue;
            }
            sv->sweepCnt[j] -= cntDelta;
            if (sv->sweepCnt[j] <= 0) {
                sv->sweepCnt[j] = sv->sweepNum[j] << 16;
                sv->sweepOff[j] = 0;
            } else {
                sv->sweepOff[j] += (sv->sweepAdd[j] >> 12) * addFactor;
            }
        }
    }

    for (j = 0; j < 2; ++j) {
        if (sv->panning[j] == sv->panTarget[j]) {
            continue;
        }
        sv->panTime[j] -= lowDeltaTime;
        if ((s32)sv->panTime[j] <= 0) {
            sv->panning[j] = sv->panTarget[j];
            sv->panTime[j] = 0;
        } else {
            sv->panning[j] = sv->panTarget[j] - (sv->panTime[j] / 256) * sv->panDelta[j];
            sv->panning[j] = CLAMP_INV((s32)sv->panning[j], 0, 0x7f0000u);
        }
        sv->cFlags |= 0x200000000000ULL;
    }

    if ((sv->cFlags & 0x20000000000ULL) != 0 &&
        fn_8025807C((struct ADSR_VARS*)&sv->pitchADSR, &adsr_start, &adsr_delta)) {
        sv->cFlags &= ~0x20000000000ULL;
    }

    ccents = sv->curNote * 65536 + (sv->curDetune * 65536) / 100;
    if ((sv->cFlags & 0x10030) != 0) {
        if (sv->midi != 0xff) {
            pbend = fn_80260764(sv);
            sv->pbLast = pbend;
            goto pbend_adjust;
        }
    } else {
        pbend = sv->pbLast;
    pbend_adjust:
        if (pbend != 0x2000) {
            if ((pbend -= 0x2000) < 0) {
                ccents += sv->pbLowerKeyRange * pbend * 8;
            } else {
                ccents += sv->pbUpperKeyRange * pbend * 8;
            }
        }
    }

    if ((sv->cFlags & 0x2000) != 0) {
        Modulation = fn_802607F4(sv);
        vrange = sv->vibKeyRange * 256 + (sv->vibCentRange * 256) / 100;
        if (sv->vibModAddScale != 0) {
            vrange += (sv->vibModAddScale * (Modulation >> 7)) >> 7;
        }
        if ((sv->cFlags & 0x4000) != 0) {
            voff = (sv->vibCurOffset * (Modulation >> 7)) >> 7;
        } else {
            voff = sv->vibCurOffset;
        }
        ccents += (vrange * voff) >> 4;
    }

    if (sv->midi != 0xff) {
        portamento = fn_8025FC64(65, sv->midi, sv->midiSet);
        if (portamento != sv->portLastCtrlState || (sv->cFlags & 0x21000) == 0x20000) {
            if (portamento <= 0x1f80) {
                sv->cFlags &= ~0x400;
            } else {
                if ((sv->cFlags & 0x400) == 0) {
                    fn_80247F94(sv);
                }
                sv->cFlags |= 0x400;
            }
            sv->cFlags |= 0x1000;
            sv->portLastCtrlState = portamento;
        }
    }

    ccents = apply_portamento(sv, ccents, lowDeltaTime);
    if ((sv->cFlags & 0x20000000000ULL) != 0) {
        ccents += sv->pitchADSRRange * (sv->pitchADSR.currentVolume >> 16) >> 7;
    }

    cpitch = convert_cents(sv, ccents);
    cpitch += sv->sweepOff[0] + sv->sweepOff[1];
    cpitch = ((cpitch >> 16) * fn_802607AC(sv)) >> 13;
    sv->curPitch = cpitch;

    fn_80261BC8(i, cpitch);
    fn_80249C1C(sv, 0, 0xf00);

end:
    UpdateTimeMIDICtrl(sv);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus off
#pragma dont_inline off
#pragma fp_contract off
#define SYNTH_FLAG_MONO 1
#define SYNTH_FLAG_SURROUND 2

void fn_8024946C(u32 i) {
    SYNTH_VOICE* sv;
    u32 lowDeltaTime;
    u16 Modulation;
    f32 vol;
    f32 auxa;
    f32 auxb;
    f32 f;
    f32 voiceVol;
    u32 volUpdate;
    f32 lfo;
    f32 scale;
    f32 mscale;
    s32 pan;
    f32 preVol;
    f32 postVol;
    u16 para;
    u16 a0;
    u16 b0;
    u32 frq;

    sv = &lbl_803689A8[i];
    if (!fn_802616F4(i) && sv->addr == 0) {
        goto end;
    }

    lowDeltaTime = lbl_803689B8 - sv->lastZeroCallTime;
    sv->lastZeroCallTime = lbl_803689B8;

    if ((sv->cFlags & 0x8000) != 0) {
        sv->envCurrent += sv->envDelta * (lowDeltaTime >> 8);
        if (sv->envDelta < 0) {
            if ((s32)sv->envTarget >= (s32)sv->envCurrent) {
                sv->envCurrent = sv->envTarget;
                sv->cFlags &= ~0x8000;
            }
        } else if ((s32)sv->envTarget <= (s32)sv->envCurrent) {
            sv->envCurrent = sv->envTarget;
            sv->cFlags &= ~0x8000;
        }
        sv->volume = sv->envCurrent;
        volUpdate = TRUE;
    } else {
        volUpdate = (sv->cFlags & 0x100000000000ULL) != 0;
    }

    sv->cFlags &= ~0x100000000000ULL;

    f = lbl_8034C324[sv->vGroup].pauseVol * lbl_8034C324[sv->vGroup].volume *
        lbl_8034C324[sv->fxFlag ? 22 : 21].volume;

    if (sv->track != 0xff) {
        vol = f * (f32)lbl_8034C924[sv->track] * (1.f / 127.f);
    } else {
        vol = f;
    }

    if (vol != sv->lastVolFaderScale) {
        sv->lastVolFaderScale = vol;
        volUpdate = TRUE;
    }

    voiceVol = (f32)sv->volume * (1.f / (8192.f * 1016.f));

    if ((sv->treScale | sv->treModAddScale) != 0) {
        Modulation = fn_802607F4(sv);
        lfo = (f32)(8192 - ((8192 - ((s16)fn_802609A4(sv) - 8192)) >> 1)) * (1.f / 8192.f);
        mscale = 1.f - (f32)Modulation * (4096 - sv->treModAddScale) * 1.490207e-08f;
        scale = (f32)sv->treScale * mscale * (1.f / 4096.f);
        if (sv->treCurScale < scale) {
            if ((sv->treCurScale += 0.2f) > scale) {
                sv->treCurScale = scale;
            }
        } else if (sv->treCurScale > scale) {
            if ((sv->treCurScale -= 0.2f) < scale) {
                sv->treCurScale = scale;
            }
        }
        voiceVol *= 1.f - lfo * (1.f - sv->treCurScale);
        volUpdate = TRUE;
    }

    if ((lbl_803689A4 & SYNTH_FLAG_MONO) == 0) {
        if ((sv->cFlags & 0x200000000000ULL) != 0 || (sv->midiDirtyFlags & 0x6) != 0) {
            sv->cFlags &= ~0x200000000000ULL;
            pan = sv->panning[0] + (fn_802606D4(sv) - 8192) * 0x200;
            sv->lastPan = CLAMP_INV(pan, 0, 0x7f0000);

            if ((lbl_803689A4 & SYNTH_FLAG_SURROUND) != 0) {
                if ((sv->lastSPan = sv->panning[1] + fn_8026071C(sv) * 512) > 0x7f0000) {
                    sv->lastSPan = 0x7f0000;
                }
            } else {
                sv->lastSPan = 0;
            }

            volUpdate = TRUE;
        } else if ((lbl_803689A4 & SYNTH_FLAG_SURROUND) == 0) {
            sv->lastSPan = 0;
        }
    } else {
        sv->lastPan = 0x400000;
        sv->lastSPan = 0;
        volUpdate |= (sv->cFlags & 0x200000000000ULL) != 0;
        sv->cFlags &= ~0x200000000000ULL;
    }

    if (volUpdate || (sv->midiDirtyFlags & 0xf01) != 0) {
        preVol = voiceVol;
        postVol = voiceVol * vol * (f32)fn_8026068C(sv) * (1.f / 16383.f);
        auxa = ((f32)sv->revVolOffset * (1.f / 127.f)) +
               ((preVol * (f32)fn_80260884(sv) * (1.f / 16383.f)) +
                ((f32)sv->revVolScale * (postVol * (f32)fn_802608CC(sv) * (1.f / 16383.f)) *
                 (1.f / 127.f)));
        auxb = (preVol * (f32)fn_80260914(sv) * (1.f / 16383.f)) +
               (postVol * (f32)fn_8026095C(sv) * (1.f / 16383.f));
        sv->curOutputVolume = (u16)(postVol * 32767.f);
        fn_80261E6C(i, sv->volTable, postVol, sv->lastPan, sv->lastSPan, auxa, auxb);
    }

    if (sv->midiDirtyFlags & 0x6000) {
        if (fn_802609EC(sv) > 0x1FFF) {
            para = fn_80260A34(sv);
            frq = sv->lpfLowerFrqBoundary +
                  (u32)((1.f - ((1.f / 16383.f) * para)) * (sv->lpfUpperFrqBoundary - sv->lpfLowerFrqBoundary));
            fn_80261C98(frq, (s16*)&a0, (s16*)&b0);
            fn_80261D90(i, 1, a0, b0);
        } else {
            fn_80261D90(i, 0, 0, 0);
        }
    }

    if (sv->age != 0) {
        if ((s32)(sv->age -= sv->ageSpeed * lowDeltaTime) < 0) {
            sv->age = 0;
        }
        fn_8026171C(i, sv->prio << 24 | sv->age >> 15);
    }

    fn_80249C1C(sv, 1, (5 - fn_802616EC()) * 256);

end:
    UpdateTimeMIDICtrl(sv);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma peephole reset

#pragma cplusplus off

void fn_80249C1C(SYNTH_VOICE* svoice, s32 jobType, u32 deltaTime) {
    SYNTH_QUEUE* newJq;
    SYNTH_QUEUE** root;
    u8 jobTabIndex;
    SYNTH_JOBTAB* jobTab;

    jobTabIndex = ((deltaTime / 256) + lbl_80368979) & 0x1f;
    jobTab = &lbl_8034C964[jobTabIndex];

    switch (jobType) {
    case 0:
        newJq = &svoice->lowPrecisionJob;
        if (newJq->jobTabIndex != 0xff) {
            if (newJq->jobTabIndex == jobTabIndex) {
                return;
            }
            if (newJq->next != 0) {
                newJq->next->prev = newJq->prev;
            }
            if (newJq->prev != 0) {
                newJq->prev->next = newJq->next;
            } else {
                lbl_8034C964[newJq->jobTabIndex].lowPrecision = newJq->next;
            }
        }
        root = &jobTab->lowPrecision;
        break;
    case 1:
        newJq = &svoice->zeroOffsetJob;
        if (newJq->jobTabIndex != 0xff) {
            if (newJq->jobTabIndex == jobTabIndex) {
                return;
            }
            if (newJq->next != 0) {
                newJq->next->prev = newJq->prev;
            }
            if (newJq->prev != 0) {
                newJq->prev->next = newJq->next;
            } else {
                lbl_8034C964[newJq->jobTabIndex].zeroOffset = newJq->next;
            }
        }
        root = &jobTab->zeroOffset;
        break;
    case 2:
        newJq = &svoice->eventJob;
        if (newJq->jobTabIndex != 0xff) {
            return;
        }
        root = &jobTab->event;
        break;
    default:
        break;
    }

    newJq->jobTabIndex = jobTabIndex;
    if ((newJq->next = *root) != 0) {
        (*root)->prev = newJq;
    }
    newJq->prev = 0;
    *root = newJq;
}
#pragma cplusplus reset

void fn_80249D6C(SYNTH_VOICE* svoice) {
    svoice->lastLowCallTime = lbl_803689B8;
    svoice->lastZeroCallTime = lbl_803689B8;
    fn_80249C1C(svoice, 0, 0);
    fn_80249C1C(svoice, 1, 0);
}

void fn_80249DD0(struct SYNTH_VOICE* svoice) {
    fn_80249C1C(svoice, 0, 0);
    fn_80249C1C(svoice, 1, 0);
}

void fn_80249E14(struct SYNTH_VOICE* svoice) { fn_80249C1C(svoice, 2, 0); }

#pragma fp_contract off
void fn_80249E3C(u32 deltaTime);

#pragma cplusplus off
#pragma dont_inline off
#pragma fp_contract off

#define SND_AUX_NUMPARAMETERS 4
#define SND_AUX_REASON_PARAMETERUPDATE 1

typedef struct SND_AUX_INFO {
    union {
        struct {
            s32* left;
            s32* right;
            s32* surround;
        } bufferUpdate;
        struct {
            u16 para[SND_AUX_NUMPARAMETERS];
        } parameterUpdate;
    } data;
} SND_AUX_INFO;

typedef void (*SND_AUX_CALLBACK)(u8 reason, SND_AUX_INFO* info, void* user);

static inline void EventHandler(u32 i) {
    SYNTH_VOICE* sv;

    sv = &lbl_803689A8[i];
    if (!fn_802616F4(i) && sv->addr == 0) {
        goto end;
    }

    fn_802551F0(sv, fn_8026083C(sv) > 0x1f80);

    if ((sv->cFlags & 0x20) != 0) {
        sv->cFlags &= ~0x20;
        sv->cFlags |= 0x10;
        fn_80261B64(i, sv->studio);
    }

    if ((sv->cFlags & 0x10000000090ULL) == 0x90) {
        sv->cFlags &= ~0x90;
        fn_80261BA0(i);
        if ((sv->cFlags & 0x20000000000ULL) != 0 && fn_80257D7C((struct ADSR_VARS*)&sv->pitchADSR)) {
            sv->cFlags &= ~0x20000000000ULL;
        }
    }

end:
    UpdateTimeMIDICtrl(sv);
}

static inline void HandleJobQueue(SYNTH_QUEUE** queueRoot, void (*handler)(u32)) {
    SYNTH_QUEUE* jq;
    SYNTH_QUEUE* nextJq;

    jq = *queueRoot;
    while (jq != 0) {
        nextJq = jq->next;
        jq->jobTabIndex = 0xff;
        if (!lbl_803689A8[jq->voice].block) {
            handler(jq->voice);
        }
        jq = nextJq;
    }
    *queueRoot = 0;
}

static inline void HandleVoices(void) {
    SYNTH_JOBTAB* jTab = &lbl_8034C964[lbl_80368979];
    HandleJobQueue(&jTab->lowPrecision, fn_80248D28);
    HandleJobQueue(&jTab->event, EventHandler);
    HandleJobQueue(&jTab->zeroOffset, fn_8024946C);
    lbl_80368979 = (lbl_80368979 + 1) & 0x1f;
}

static inline void HandleFaderTermination(SYNTHMasterFader* smf) {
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
}

void fn_80249E3C(u32 deltaTime) {
    u32 i;
    u32 s;
    SYNTHMasterFader* smf;
    u32 testFlag;

    if (lbl_8034C110.numSamples == 0) {
        return;
    }

    fn_80254F00(deltaTime);
    HandleVoices();

    if (fn_802616EC() == 0) {
        if ((lbl_803689A0 | lbl_8036899C) != 0) {
            for (i = 0, smf = lbl_8034C324, testFlag = 1; i < 32; testFlag <<= 1, ++i, ++smf) {
                if ((lbl_803689A0 & testFlag) != 0) {
                    smf->volume = smf->target - smf->time * (smf->target - smf->start);
                    if ((smf->time -= smf->deltaTime) <= 0.f) {
                        smf->volume = smf->target;
                        HandleFaderTermination(smf);
                        if ((lbl_803689A0 &= ~testFlag) == 0 &&
                            lbl_8036899C == 0) {
                            break;
                        }
                    }
                }

                if ((lbl_8036899C & testFlag) != 0) {
                    smf->pauseVol = smf->pauseTarget - smf->pauseTime * (smf->pauseTarget - smf->pauseStart);
                    if ((smf->pauseTime -= smf->pauseDeltaTime) <= 0.f) {
                        smf->pauseVol = smf->pauseTarget;
                        if ((lbl_8036899C &= ~testFlag) == 0 &&
                            lbl_803689A0 == 0) {
                            break;
                        }
                    }
                }
            }
        }

        for (s = 0; s < 8; ++s) {
            if (lbl_80368994[s] != 0xff) {
                SND_AUX_INFO info;
                for (i = 0; i < SND_AUX_NUMPARAMETERS; ++i) {
                    info.data.parameterUpdate.para[i] = fn_80260A7C(s, i, lbl_80368994[s], lbl_8036898C[s]);
                }
                ((SND_AUX_CALLBACK)lbl_8034CB04[s])(SND_AUX_REASON_PARAMETERUPDATE, &info,
                                                         (void*)lbl_8034CAE4[s]);
            }

            if (lbl_80368984[s] != 0xff) {
                SND_AUX_INFO info;
                for (i = 0; i < SND_AUX_NUMPARAMETERS; ++i) {
                    info.data.parameterUpdate.para[i] = fn_80260B30(s, i, lbl_80368984[s], lbl_8036897C[s]);
                }
                ((SND_AUX_CALLBACK)lbl_8034CB44[s])(SND_AUX_REASON_PARAMETERUPDATE, &info,
                                                         (void*)lbl_8034CB24[s]);
            }
        }
    }

    fn_802624D8();
    lbl_803689B8 += deltaTime;
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma peephole reset
#pragma fp_contract on

#pragma cplusplus off
u32 fn_8024A34C(u16 fid, u8 key, u8 vol, u8 pan, u8 studio, u32 itd) {
    FX_TAB* fx;
    u32 v;

    v = 0xffffffff;
    if ((fx = (FX_TAB*)fn_802509D8(fid)) != 0) {
        if (key == 0xff) {
            key = fx->key;
        }
        if (vol == 0xff) {
            vol = fx->volume;
        }
        if (pan == 0xff) {
            pan = fx->panning;
        }
        v = fn_802488C8(fx->macro, fx->priority, fx->maxVoices, fid | 0x80000000, key | 0x80, vol, pan, 0xff,
                        0xff, 0, 0, 0xff, fx->vGroup, 0, studio, itd);
    }
    return v;
}
#pragma cplusplus reset

s32 fn_8024A430(u16 key) {
    u8* p = (u8*)fn_802509D8(key);
    if (p == 0) return 0;
    {
        u32 v = (u32)(u16)key | 0x80000000u;
        u32 local;
        if (fn_80256738(p[5], p[4], v, 1, &local) != 0) {
            return (v == local) ? 1 : 0;
        }
        return 0;
    }
}

#pragma cplusplus off
u32 fn_8024A4AC(u32 vid, u8 ctrl, u8 value) {
    u32 i;
    u32 ret;

    ret = 0;
    vid = fn_80255FB0(vid);
    while (vid != 0xffffffff) {
        i = vid & 0xff;
        if (vid == lbl_803689A8[i].id) {
            if ((lbl_803689A8[i].cFlags & 0x2) != 0) {
                fn_8025F534(ctrl, i, lbl_803689A8[i].setup.midiSet, value);
            } else {
                fn_8025F534(ctrl, i, lbl_803689A8[i].midiSet, value);
            }
            vid = lbl_803689A8[i].child;
            ret = 1;
        } else {
            return ret;
        }
    }
    return ret;
}
#pragma cplusplus reset

#pragma cplusplus off
u32 fn_8024A590(u32 vid, u8 ctrl, u16 value) {
    u32 i;
    u32 ret;

    ret = 0;
    vid = fn_80255FB0(vid);
    while (vid != 0xffffffff) {
        i = vid & 0xff;
        if (vid == lbl_803689A8[i].id) {
            if ((lbl_803689A8[i].cFlags & 0x2) != 0) {
                fn_8025FA50(ctrl, i, lbl_803689A8[i].setup.midiSet, value);
            } else {
                fn_8025FA50(ctrl, i, lbl_803689A8[i].midiSet, value);
            }
            vid = lbl_803689A8[i].child;
            ret = 1;
        } else {
            return ret;
        }
    }
    return ret;
}
#pragma cplusplus reset

void fn_8024A674(struct SYNTH_VOICE* dest, struct SYNTH_VOICE* src) {
    fn_80260060(7, dest, src);
    fn_80260060(0xa, dest, src);
    fn_80260060(0x5b, dest, src);
    fn_80260060(0x80, dest, src);
    fn_80260060(0x84, dest, src);
}

s32 fn_8024A6F8(s32 key) {
    u32 off;
    s32 result;
    result = 0;
    if (lbl_80368978 != 0) {
        key = fn_80255FB0((u32)key);
        while ((u32)key != 0xFFFFFFFFu) {
            u8* base = (u8*)lbl_803689A8;
            u8* entry;
            off = (u32)(u8)key * 0x458;
            entry = base;
            entry += off;
            if ((u32)key == *(u32*)(entry + 0xf4)) {
                fn_80255100(entry);
                result = 1;
            }
            key = *(s32*)((u8*)lbl_803689A8 + off + 0xec);
        }
    }
    return result;
}

#pragma cplusplus off
#pragma dont_inline off
#pragma fp_contract off
#define SND_USERMUSIC_VOLGROUPS 0xFA
#define SND_USERFX_VOLGROUPS 0xFB
#define SND_USERALL_VOLGROUPS 0xFC
#define SND_MUSIC_VOLGROUPS 0xFD
#define SND_FX_VOLGROUPS 0xFE
#define SND_ALL_VOLGROUPS 0xFF

static inline void SetupFader(SYNTHMasterFader* smf, u8 volume, u32 time, u8 seqMode, u32 seqId) {
    smf->seqMode = seqMode;
    smf->seqId = seqId;
    if (time != 0) {
        smf->start = smf->volume;
        smf->target = (f32)volume * (1.f / 127.f);
        smf->time = 1.f;
        smf->deltaTime = 1280.f / (f32)time;
    } else {
        smf->volume = smf->target = (f32)volume * (1.f / 127.f);
        if (smf->seqId != 0xFFFFFFFF) {
            HandleFaderTermination(smf);
        }
    }
}

void fn_8024A780(u8 volume, u16 time, u8 vGroup, u8 seqMode, u32 seqId) {
    u32 ltime;
    u32 i;
    u8 type;
    SYNTHMasterFader* smf;

    if ((ltime = time) != 0) {
        fn_8026146C(&ltime);
    }

    switch (vGroup) {
    case SND_ALL_VOLGROUPS:
        for (smf = lbl_8034C324, i = 0; i < 32; ++i, ++smf) {
            if (smf->type == 0 || smf->type == 1) {
                SetupFader(smf, volume, ltime, seqMode, 0xFFFFFFFF);
                lbl_803689A0 |= 1 << i;
            }
        }
        return;

    case SND_USERALL_VOLGROUPS:
        for (smf = lbl_8034C324, i = 0; i < 32; ++i, ++smf) {
            if (smf->type == 2 || smf->type == 3) {
                SetupFader(smf, volume, ltime, seqMode, 0xFFFFFFFF);
                lbl_803689A0 |= 1 << i;
            }
        }
        return;

    case SND_USERMUSIC_VOLGROUPS:
        type = 2;
        goto setup_type;

    case SND_USERFX_VOLGROUPS:
        type = 3;
        goto setup_type;

    case SND_MUSIC_VOLGROUPS:
        type = 0;
        goto setup_type;

    case SND_FX_VOLGROUPS:
        type = 1;
        goto setup_type;

    setup_type:
        for (smf = lbl_8034C324, i = 0; i < 32; ++i, ++smf) {
            if (smf->type == type) {
                SetupFader(smf, volume, ltime, seqMode, 0xFFFFFFFF);
                lbl_803689A0 |= 1 << i;
            }
        }
        return;

    default:
        SetupFader(&lbl_8034C324[vGroup], volume, ltime, seqMode, seqId);
        lbl_803689A0 |= 1 << vGroup;
        return;
    }
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

s32 fn_8024ACB0(u8 i) {
    SYNTHMasterFader* e = &lbl_8034C324[i];
    if (e->type != 4 && (lbl_803689A0 & (1 << i)) && e->start > e->target) {
        return 1;
    }
    return 0;
}

void fn_8024AD04(u8 i, u8 v) {
    if (lbl_80368978 == 0) return;
    lbl_8034C324[i].type = v;
}

u32 fn_8024AD2C(s32 op, u32 id) {
    u32 off;
    u8* rec;
    u32 ret = 0;

    switch (op) {
    case 0:
        off = (id & 0xff) * 0x458;
        rec = (u8*)lbl_803689A8;
        if (rec[off + 0x11c] == 0) {
            fn_80258488(fn_80262510(id & 0xff));
            rec = (u8*)lbl_803689A8 + off;
            if (id == *(u32*)(rec + 0xf4)) {
                fn_80255054(rec);
            }
        }
        break;
    case 1:
        fn_80256FF0(id & 0xff);
        break;
    case 2:
        ret = fn_802581BC(id);
        break;
    case 3:
        fn_80258488(fn_80262510(id & 0xff));
        break;
    }
    return ret;
}

#pragma cplusplus off
#pragma dont_inline off
#pragma fp_contract off

typedef struct synthITDInfo {
      u8 music;
      u8 sfx;
} synthITDInfo;

static inline void synthInitJobQueue(void) {
    u8 i;

    for (i = 0; i < 32; ++i) {
        lbl_8034C964[i].lowPrecision = 0;
        lbl_8034C964[i].event = 0;
        lbl_8034C964[i].zeroOffset = 0;
    }
    lbl_80368979 = 0;
}

void fn_8024ADFC(u32 mixFrq, u32 numVoices) {
    u32 i;

    lbl_803689B8 = 0;
    lbl_8034C110.mixFrq = mixFrq;
    fn_80247F1C(120, 255, 0);
    lbl_803689A4 = 0;
    lbl_803689AC = 0;

    lbl_803689A8 = (SYNTH_VOICE*)fn_802637A4(numVoices * sizeof(SYNTH_VOICE));
    memset(lbl_803689A8, 0, numVoices * sizeof(SYNTH_VOICE));

    for (i = 0; i < numVoices; ++i) {
        lbl_803689A8[i].id = 0xffffffff;
        lbl_803689A8[i].cFlags = 0;
        lbl_803689A8[i].age = 0;
        lbl_803689A8[i].prio = 0;
        lbl_803689A8[i].midi = 0xff;
        lbl_803689A8[i].volume = 0;
        lbl_803689A8[i].volTable = 0;
        lbl_803689A8[i].revVolScale = 128;
        lbl_803689A8[i].revVolOffset = 0;
        lbl_803689A8[i].panning[0] = lbl_803689A8[i].panTarget[0] = 0x400000;
        lbl_803689A8[i].panning[1] = lbl_803689A8[i].panTarget[1] = 0;
        lbl_803689A8[i].sweepOff[0] = 0;
        lbl_803689A8[i].sweepOff[1] = 0;
        lbl_803689A8[i].sweepNum[0] = 0;
        lbl_803689A8[i].sweepNum[1] = 0;
        lbl_803689A8[i].block = 0;
        lbl_803689A8[i].vGroup = 23;
        lbl_803689A8[i].keyGroup = 0;
        lbl_803689A8[i].itdMode = 1;
        lbl_803689A8[i].lfo[0].period = 0;
        lbl_803689A8[i].lfo[0].value = 0;
        lbl_803689A8[i].lfo[0].lastValue = 0x7fff;
        lbl_803689A8[i].lfo[1].period = 0;
        lbl_803689A8[i].lfo[1].value = 0;
        lbl_803689A8[i].lfo[1].lastValue = 0x7fff;
        lbl_803689A8[i].portTime = 25600;
        lbl_803689A8[i].portType = 0;
        lbl_803689A8[i].studio = 0;
        lbl_803689A8[i].lowPrecisionJob.voice = i;
        lbl_803689A8[i].lowPrecisionJob.jobTabIndex = 0xff;
        lbl_803689A8[i].zeroOffsetJob.voice = i;
        lbl_803689A8[i].zeroOffsetJob.jobTabIndex = 0xff;
        lbl_803689A8[i].eventJob.voice = i;
        lbl_803689A8[i].eventJob.jobTabIndex = 0xff;
    }

    for (i = 0; i < 32; ++i) {
        lbl_8034C324[i].volume = 0.f;
        lbl_8034C324[i].pauseVol = 1.f;
        lbl_8034C324[i].type = 4;
    }

    lbl_803689A0 = 0;
    lbl_8036899C = 0;
    lbl_8034C324[31].type = 1;

    for (i = 0; i < 8; ++i) {
        lbl_8034C324[i + 23].type = 0;
    }

    lbl_8034C324[21].volume = 1.f;
    lbl_8034C324[22].volume = 1.f;
    fn_80260BE4(0);

    for (i = 0; i < 8; ++i) {
        lbl_8034CB04[i] = 0;
        lbl_80368994[i] = 0xff;
        lbl_8034CB44[i] = 0;
        lbl_80368984[i] = 0xff;
        ((synthITDInfo*)lbl_8034CB64)[i].sfx = 0;
        ((synthITDInfo*)lbl_8034CB64)[i].music = 0;
    }

    fn_802559D8();
    fn_80255A40();
    fn_80256974();

    for (i = 0; i < 16; ++i) {
        lbl_8034CB74[i] = 0;
    }

    fn_802576DC();
    synthInitJobQueue();
    fn_80261714((u32)fn_8024AD2C);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma peephole reset

s32 fn_8024B7DC(s32 vid);

    extern "C" void fn_80261E6C(u32 v, u8 table, f32 vol, u32 pan, u32 span, f32 auxa, f32 auxb);

#define STREAM_FLUSH(s, at, len)                                              \
    fn_80262200(*(u8**)((s) + 0x14), (at), (len), (s)[0xe], 0, 0)

#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on

void* fn_802508E0(u16 cid);

void* fn_8025094C(u16 cid, u16* n);

void* fn_802509D8(u16 fid);

void fn_80254F00(u32 ticks);

void fn_80255054(u8* self);

void fn_80255100(void* r3);

void fn_802551F0(void* r3, u32 hold);

s32 fn_802555A0(u16 key, u8 seed, u8 prog, u32 owner, u8 note, u8 pan,
                u8 depth, u8 chan, u8 a9, u8 a10, u16 a11, u16 a12, u8 a13,
                u8 a14, u8 a15, u32 a16);

void fn_802559D8(void);

void fn_80255A40(void);

void fn_80255B20(void* arg);
#pragma dont_inline on

u32 fn_80255E88(void* p);

#define NEXT_STAMP(id, next)           \
    do {                               \
        (next) = lbl_80368A48;         \
        do {                           \
            (id) = (next);             \
            (next) = (id) + 1;         \
        } while ((id) == 0xffffffff);  \
        lbl_80368A48 = (next);         \
    } while (0)

u32 fn_80255E9C(void* self, u32 keep);

s32 fn_80255FB0(u32 key);

s32 fn_80256738(u8 priority, u8 maxVoices, u32 allocId, u8 fxFlag, u32* currentAllocId);

void fn_80256974(void);

void fn_80256FF0(u32 voice);

void fn_80257614(Obj80260364* p);

void fn_802576DC(void);

s32 fn_80257820(u16 x);

u32 fn_8025785C(u8 key, u32 sInfo);

u32 fn_80257D7C(struct ADSR_VARS* adsr);

u32 fn_8025807C(struct ADSR_VARS* adsr, u16* adsr_start, u16* adsr_delta);

u32 fn_802581BC(u32 key);

void fn_80258488(u32 key);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on

extern f32 lbl_802A1BD8[];

extern const f32 lbl_8036C2AC;
extern const f32 lbl_8036C2C0;

#define MIX_SPREAD(lo, hi, i, f) ((lbl_8036C2AC - (f)) * (lo)[i] + (f) * (hi)[(i) + 1])

#pragma warn_uninitializedvar off
#pragma warn_uninitializedvar reset

void fn_8025F534(u8 op, u8 chan, u8 port, u8 v);

void fn_8025FA50(u8 op, u8 chan, u8 slot, u16 value);

u16 fn_8025FC64(u8 ctrl, u8 channel, u8 set);

void fn_80260060(u8 ctrl, void* dvoice, void* svoice);

void fn_80260174(u8 midi, u8 midiSet, u8 key);

u16 fn_8026068C(void* sv);

u16 fn_802606D4(void* sv);

u16 fn_8026071C(void* sv);

u16 fn_80260764(void* sv);

u16 fn_802607AC(void* sv);

u16 fn_802607F4(void* sv);

u16 fn_8026083C(void* sv);

u16 fn_80260884(void* sv);

u16 fn_802608CC(void* sv);

u16 fn_80260914(void* sv);

u16 fn_8026095C(void* sv);

u16 fn_802609A4(void* sv);

u16 fn_802609EC(void* sv);

u16 fn_80260A34(void* sv);

u16 fn_80260A7C(u8 studio, u8 index, u8 midi, u8 midiSet);

u16 fn_80260B30(u8 studio, u8 index, u8 midi, u8 midiSet);

void fn_80260BE4(u8* p);

s16 fn_80261214(u16 angle);

void* fn_802612A0(void* key, void* base, s32 count, s32 size,
                  s32 (*cmp)(void*, void*));

extern "C" void fn_8026146C(u32* p);

extern "C" u8 fn_802616EC(void);

u32 fn_802616F4(u32 i);

extern "C" void fn_80261714(u32 v);

void fn_8026171C(s32 i, u32 v);

void fn_80261B64(s32 i, u8 studio);

void fn_80261BA0(s32 i);

void fn_80261BC8(u32 v, u16 speed);

void fn_80261C98(u32 tick, s16* left, s16* right);

void fn_80261D90(s32 i, u8 mode, u16 a, u16 b);

void fn_80261E6C(u32 v, u8 table, f32 vol, u32 pan, u32 span, f32 auxa, f32 auxb);

void fn_80262200(u8* dst, u32 offset, u32 size, u8 which, u32 a, u32 b);

void fn_802624D8(void);

s32 fn_80262510(s32 i);

void* fn_802637A4(s32 a);

#pragma dont_inline off

#pragma dont_inline on

}
