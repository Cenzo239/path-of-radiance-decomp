#ifndef FE9_MUSYX_SEQ_H
#define FE9_MUSYX_SEQ_H

#include "musyx/fe9_seq_types.h"

#ifdef __cplusplus
extern "C" {
#endif

#define SEQ_STATE_FREE 0
#define SEQ_STATE_PLAYING 1
#define SEQ_STATE_PAUSED 2

#define SND_SEQ_ERROR_ID 0xffffffff
#define SND_SEQ_CROSSFADE_ID 0x80000000

s32 fn_80257224(u32 id);

static inline u32 seqGetPrivateIdInline(u32 seqId) {
    SEQ_INSTANCE* si;

    for (si = lbl_80368974; si != 0; si = si->next) {
        if (si->publicId == (seqId & 0x7fffffff)) {
            return (seqId & SND_SEQ_CROSSFADE_ID) | si->index;
        }
    }
    for (si = lbl_80368970; si != 0; si = si->next) {
        if (si->publicId == (seqId & 0x7fffffff)) {
            return (seqId & SND_SEQ_CROSSFADE_ID) | si->index;
        }
    }
    return SND_SEQ_ERROR_ID;
}

static inline void StartPause(SEQ_INSTANCE* si) {
    if (si->prev != 0) {
        si->prev->next = si->next;
    } else {
        lbl_80368974 = si->next;
    }
    if (si->next != 0) {
        si->next->prev = si->prev;
    }
    if ((si->next = lbl_80368970) != 0) {
        lbl_80368970->prev = si;
    }
    si->prev = 0;
    lbl_80368970 = si;
    si->state = SEQ_STATE_PAUSED;
}

static inline void ResetNotes(SEQ_INSTANCE* seq) {
    NOTE* n;
    u32 i;

    for (i = 0; i < 2; ++i) {
        n = seq->noteUsed[i];
        if (n != 0) {
            for (; n->next != 0; n = n->next) {
            }
            if (lbl_80368964 != 0) {
                n->next = lbl_80368964;
                lbl_80368964->prev = n;
            }
            lbl_80368964 = seq->noteUsed[i];
            seq->noteUsed[i] = 0;
        }
    }
    n = seq->noteKeyOff;
    if (n != 0) {
        for (; n->next != 0; n = n->next) {
        }
        if (lbl_80368964 != 0) {
            n->next = lbl_80368964;
            lbl_80368964->prev = n;
        }
        lbl_80368964 = seq->noteKeyOff;
        seq->noteKeyOff = 0;
    }
}

static inline void KillNotes(SEQ_INSTANCE* seq) {
    NOTE* n;
    u32 i;

    for (i = 0; i < 2; ++i) {
        for (n = seq->noteUsed[i]; n != 0; n = n->next) {
            fn_80257224(n->id);
        }
    }
    for (n = seq->noteKeyOff; n != 0; n = n->next) {
        fn_80257224(n->id);
    }
}

static inline void InsertGlobalEvent(SEQ_SECTION* section, SEQ_EVENT* event) {
    SEQ_EVENT* el;
    SEQ_EVENT* last_el;

    last_el = 0;
    el = section->globalEventRoot;
    for (; el != 0; last_el = el, el = el->next) {
        if (el->time > event->time) {
            event->next = el;
            event->prev = last_el;
            if (last_el != 0) {
                last_el->next = event;
            } else {
                section->globalEventRoot = event;
            }
            el->prev = event;
            return;
        }
    }
    event->prev = last_el;
    if (last_el != 0) {
        last_el->next = event;
    } else {
        section->globalEventRoot = event;
    }
    event->next = 0;
}

static inline void seqSpeedInline(u32 seqId, u16 speed) {
    u32 i;

    seqId = seqGetPrivateIdInline(seqId);
    if ((seqId & SND_SEQ_CROSSFADE_ID) == 0) {
        for (i = 0; i < 16; ++i) {
            lbl_8033F990[seqId].section[i].speed = speed;
        }
    } else {
        seqId &= ~SND_SEQ_CROSSFADE_ID;
        lbl_8033F990[seqId].syncCrossInfo.flags |= SND_CROSSFADE_SPEED;
        lbl_8033F990[seqId].syncCrossInfo.speed2 = speed;
    }
}

static inline void seqContinueInline(u32 seqId) {
    SEQ_INSTANCE* si;

    seqId = seqGetPrivateIdInline(seqId);
    if ((seqId & SND_SEQ_CROSSFADE_ID) == 0) {
        si = &lbl_8033F990[seqId];
        if (si->state == SEQ_STATE_PAUSED) {
            if (si->prev != 0) {
                si->prev->next = si->next;
            } else {
                lbl_80368970 = si->next;
            }
            if (si->next != 0) {
                si->next->prev = si->prev;
            }
            if ((si->next = lbl_80368974) != 0) {
                lbl_80368974->prev = si;
            }
            si->prev = 0;
            lbl_80368974 = si;
            si->state = SEQ_STATE_PLAYING;
        }
    } else {
        lbl_8033F990[seqId & ~SND_SEQ_CROSSFADE_ID].syncCrossInfo.flags &= ~SND_CROSSFADE_PAUSENEW;
    }
}

static inline void seqMuteInline(u32 seqId, u32 mask1, u32 mask2) {
    seqId = seqGetPrivateIdInline(seqId);
    if (seqId == SND_SEQ_ERROR_ID) {
        return;
    }
    if ((seqId & SND_SEQ_CROSSFADE_ID) == 0) {
        lbl_8033F990[seqId].trackMute[0] = mask1;
        lbl_8033F990[seqId].trackMute[1] = mask2;
    } else {
        seqId &= ~SND_SEQ_CROSSFADE_ID;
        lbl_8033F990[seqId].syncCrossInfo.flags |= SND_CROSSFADE_TRACKMUTE;
        lbl_8033F990[seqId].syncCrossInfo.trackMute2[0] = mask1;
        lbl_8033F990[seqId].syncCrossInfo.trackMute2[1] = mask2;
    }
}

static inline void seqVolumeInline(u8 volume, u16 time, u32 seqId, u8 mode) {
    u32 i;
    u32 pub_id;

    pub_id = seqId;
    seqId = seqGetPrivateIdInline(seqId);
    if (seqId == SND_SEQ_ERROR_ID) {
        return;
    }
    if ((seqId & SND_SEQ_CROSSFADE_ID) == 0) {
        fn_8024A780(volume, time, lbl_8033F990[seqId].defVGroup, mode, pub_id);
        for (i = 0; i < 64; ++i) {
            if (lbl_8033F990[seqId].trackVolGroup[i] != lbl_8033F990[seqId].defVGroup) {
                fn_8024A780(volume, time, lbl_8033F990[seqId].trackVolGroup[i], 0, SND_SEQ_ERROR_ID);
            }
        }
    } else {
        seqId &= ~SND_SEQ_CROSSFADE_ID;
        switch (mode & 0xf) {
        case SND_SEQVOL_CONTINUE:
            lbl_8033F990[seqId].syncCrossInfo.vol2 = volume;
            break;
        case SND_SEQVOL_STOP:
            lbl_8033F990[seqId].syncSeqIdPtr = 0;
            break;
        case SND_SEQVOL_PAUSE:
            lbl_8033F990[seqId].syncCrossInfo.flags |= SND_CROSSFADE_PAUSENEW;
            lbl_8033F990[seqId].syncCrossInfo.vol2 = volume;
            break;
        case SND_SEQVOL_MUTE:
            lbl_8033F990[seqId].syncCrossInfo.flags |= SND_CROSSFADE_MUTENEW;
            lbl_8033F990[seqId].syncCrossInfo.vol2 = volume;
            break;
        }
    }
}

static inline void DoPrgChange(SEQ_INSTANCE* seq, u8 prg, u8 midi) {
    lbl_8034BDD0[lbl_80368960][midi] = 0xffff;
    if (midi != 9) {
        prg = seq->normTrans[prg];
        if (prg == 0xff) {
            return;
        }
        seq->prgState[midi].macId = seq->normtab[prg].macro;
        seq->prgState[midi].priority = seq->normtab[prg].prio;
        seq->prgState[midi].maxVoices = seq->normtab[prg].maxVoices;
        seq->prgState[midi].program = prg;
        return;
    }
    prg = seq->drumTrans[prg];
    if (prg == 0xff) {
        return;
    }
    seq->prgState[midi].macId = seq->drumtab[prg].macro;
    seq->prgState[midi].priority = seq->drumtab[prg].prio;
    seq->prgState[midi].maxVoices = seq->drumtab[prg].maxVoices;
    seq->prgState[midi].program = prg;
}

#ifdef __cplusplus
}
#endif

#endif
