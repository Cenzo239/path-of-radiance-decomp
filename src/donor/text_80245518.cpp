#pragma force_active on
#include "musyx/fe9_seq_types.h"
#include "sdk_shared.h"
#include "musyx/fe9_seq.h"

extern "C" {

u32 __cvt_fp2unsigned(f64 value);

#pragma dont_inline on

#define JPEG_ROTL(w, at) (((w) << (at)) | ((w) >> (0x20 - (at))))

#define JPEG_NEXT_WORD(ctx, src, bits)                                        \
    do {                                                                      \
        (src) = *(const u32**)((ctx) + 0x69c) + 1;                            \
        *(const u32**)((ctx) + 0x69c) = (src);                                \
        (bits) = *(src);                                                      \
    } while (0)

static inline u32 seqPlayerOf(u32 handle) {
    u8* p;

    for (p = (u8*)lbl_80368974; p != 0; p = *(u8**)p) {
        if (*(u32*)(p + 0xc) == (handle & 0x7fffffff)) {
            return (handle & 0x80000000) | p[9];
        }
    }
    for (p = (u8*)lbl_80368970; p != 0; p = *(u8**)p) {
        if (*(u32*)(p + 0xc) == (handle & 0x7fffffff)) {
            return (handle & 0x80000000) | p[9];
        }
    }
    return 0xffffffff;
}

static inline s32 playerSlotOf(u32 id) {
    u8* q;

    for (q = (u8*)lbl_80368974; q != 0; q = *(u8**)q) {
        if (*(u32*)(q + 0xc) == (id & 0x7fffffff)) {
            return q[9];
        }
    }
    for (q = (u8*)lbl_80368970; q != 0; q = *(u8**)q) {
        if (*(u32*)(q + 0xc) == (id & 0x7fffffff)) {
            return q[9];
        }
    }
    return -1;
}

static inline s32 playerRefOf(u32 id) {
    s32 s = playerSlotOf(id);
    return (s == -1) ? -1 : (s32)((id & 0x80000000) | (u32)s);
}

static inline u8* playerAt(s32 ref) {
    return (u8*)lbl_8033F990 + (ref & 0x7fffffff) * 0x1888;
}

static inline void fadeBanks(u8* p, u32 vol, u32 fade, s32 mode) {
    s32 k;

    fn_8024A780(vol, fade, p[0xed0], mode, -1);
    for (k = 0; k < 0x40; k++) {
        if (p[0x324 + k] != p[0xed0]) {
            fn_8024A780(vol, fade, p[0x324 + k], 0, -1);
        }
    }
}

#pragma cplusplus off
#pragma dont_inline off

void fn_80245518(SND_CROSSFADE* ci, u32* new_seqId, u8 irq_call) {
    SND_PLAYPARA pp;
    u32 seqId;
    u16 time;

    seqId = seqGetPrivateIdInline(ci->seqId1);
    if ((ci->flags & SND_CROSSFADE_SYNC) != 0) {
        lbl_8033F990[seqId].syncCrossInfo = *ci;
        lbl_8033F990[seqId].syncActive = 1;
        lbl_8033F990[seqId].syncSeqIdPtr = new_seqId;
        lbl_8033F990[seqId].syncCrossInfo.flags &= ~SND_CROSSFADE_SYNC;
        *new_seqId = ci->seqId1 | SND_SEQ_CROSSFADE_ID;
        return;
    }
    if (irq_call) {
        time = ci->time1 < 5 ? 5 : ci->time1;
        if ((ci->flags & SND_CROSSFADE_PAUSE) != 0) {
            seqVolumeInline(0, time, ci->seqId1, SND_SEQVOL_PAUSE);
        } else if ((ci->flags & SND_CROSSFADE_MUTE) != 0) {
            seqVolumeInline(0, time, ci->seqId1, SND_SEQVOL_MUTE);
        } else {
            seqVolumeInline(0, time, ci->seqId1, SND_SEQVOL_STOP);
        }
    } else {
        if ((ci->flags & SND_CROSSFADE_PAUSE) != 0) {
            fn_8024B4B0(0, ci->time1, ci->seqId1, SND_SEQVOL_PAUSE);
        } else if ((ci->flags & SND_CROSSFADE_MUTE) != 0) {
            fn_8024B4B0(0, ci->time1, ci->seqId1, SND_SEQVOL_MUTE);
        } else {
            fn_8024B4B0(0, ci->time1, ci->seqId1, SND_SEQVOL_STOP);
        }
    }
    if (new_seqId == 0) {
        return;
    }
    if ((ci->flags & SND_CROSSFADE_CONTINUE) != 0) {
        if (seqGetPrivateIdInline(ci->seqId2) != SND_SEQ_ERROR_ID) {
            if (irq_call) {
                seqContinueInline(ci->seqId2);
                seqVolumeInline(ci->vol2, ci->time2, ci->seqId2, SND_SEQVOL_CONTINUE);
                if ((ci->flags & SND_CROSSFADE_TRACKMUTE) != 0) {
                    seqMuteInline(ci->seqId2, ci->trackMute2[0], ci->trackMute2[1]);
                }
                if ((ci->flags & SND_CROSSFADE_SPEED) != 0) {
                    seqSpeedInline(ci->seqId2, ci->speed2);
                }
            } else {
                fn_8024B420(ci->seqId2);
                fn_8024B4B0(ci->vol2, ci->time2, ci->seqId2, SND_SEQVOL_CONTINUE);
                if ((ci->flags & SND_CROSSFADE_TRACKMUTE) != 0) {
                    fn_8024B458(ci->seqId2, ci->trackMute2[0], ci->trackMute2[1]);
                }
                if ((ci->flags & SND_CROSSFADE_SPEED) != 0) {
                    fn_8024B3D8(ci->seqId2, ci->speed2);
                }
            }
            *new_seqId = ci->seqId2;
        } else {
            *new_seqId = SND_SEQ_ERROR_ID;
        }
    } else {
        pp.flags = SND_PLAYPARA_VOLUME;
        if ((ci->flags & SND_CROSSFADE_PAUSENEW) != 0) {
            pp.flags |= SND_PLAYPARA_PAUSE;
        }
        if ((ci->flags & SND_CROSSFADE_SPEED) != 0) {
            pp.flags |= SND_PLAYPARA_SPEED;
            pp.speed = ci->speed2;
        }
        if ((ci->flags & SND_CROSSFADE_TRACKMUTE) != 0) {
            pp.flags |= SND_PLAYPARA_TRACKMUTE;
            pp.trackMute[0] = ci->trackMute2[0];
            pp.trackMute[1] = ci->trackMute2[1];
        }
        pp.volume.time = ci->time2;
        pp.volume.target = ci->vol2;
        pp.numFaded = 0;
        if (irq_call != 0) {
            if ((*new_seqId = fn_80259430(ci->gid2, ci->sid2, ci->arr2, &pp, 1, ci->studio2)) !=
                    SND_SEQ_ERROR_ID &&
                (ci->flags & SND_CROSSFADE_MUTENEW) != 0) {
                seqMuteInline(*new_seqId, 0, 0);
            }
        } else {
            if ((*new_seqId = fn_80259584(ci->gid2, ci->sid2, ci->arr2, &pp, ci->studio2)) !=
                    SND_SEQ_ERROR_ID &&
                (ci->flags & SND_CROSSFADE_MUTENEW) != 0) {
                fn_8024B458(*new_seqId, 0, 0);
            }
        }
    }
}
#pragma cplusplus reset

#pragma dont_inline on

PrioNode* fn_80246070(u8 trackId) {
    TRACK* track;
    CPAT* pattern;
    SEQ_EVENT* ev;
    u32 patternTime;
    u32 pitchTime;
    u32 modTime;

    track = &lbl_80368968->track[trackId];
    pattern = &lbl_80368968->pattern[trackId];
    if (track->addr != 0) {
        ev = &lbl_80368968->event[trackId];
        ev->trackId = trackId;
        ev->info.pattern.base = pattern;
        if (pattern->addr == 0) {
        null_pattern_addr:
            if (track->addr->pattern == 0xffff) {
                track->addr = 0;
                return 0;
            }
            if (track->addr->pattern == 0xfffe) {
                if (lbl_80368968->trackSectionTab == 0) {
                    if (lbl_80368968->section[0].loopDisable) {
                        track->addr = 0;
                        return 0;
                    }
                } else if (lbl_80368968->section[lbl_80368968->trackSectionTab[trackId]].loopDisable) {
                    track->addr = 0;
                    return 0;
                }
                ev->type = 3;
                ev->time = track->addr->time;

                track->addr = &track->base[*(u16*)&track->addr->transpose];
                return (PrioNode*)ev;
            }
            ev->type = 4;
            ev->time = track->addr->time;
            ev->info.trackAddr = track->addr;
            ++track->addr;
            return (PrioNode*)ev;
        }
        pitchTime = pattern->pitchBend.nextTime;
        modTime = pattern->modulation.nextTime;
    loop:
        patternTime = pattern->addr->time + pattern->lTime;
        if (patternTime >= pitchTime) {
            goto use_pitch_time;
        }
        if (patternTime >= modTime) {
            goto use_mod_time;
        }
        if (pattern->addr->key == 0xff && pattern->addr->velocity == 0xff) {
            pattern->addr = 0;
            goto null_pattern_addr;
        }
        ev->info.trackAddr = (TENTRY*)pattern->addr;
        pattern->lTime = patternTime;
        if ((pattern->addr->key & 0x80) != 0) {
            pattern->addr = (NOTE_DATA*)((u8*)pattern->addr + 4);
            goto use_pattern_time;
        }
        if ((pattern->addr->key | pattern->addr->velocity) == 0) {
            pattern->addr = (NOTE_DATA*)((u8*)pattern->addr + 4);
            goto loop;
        }
        ++pattern->addr;
    use_pattern_time:
        ev->type = 0;
        ev->time = patternTime + pattern->baseTime;
        goto end;
    use_pitch_time:
        if (pitchTime < modTime) {
            ev->time = pitchTime + pattern->baseTime;
            ev->type = 2;
            goto end;
        }
    use_mod_time:
        ev->time = modTime + pattern->baseTime;
        ev->type = 1;
    end:
        return (PrioNode*)ev;
    }
    return 0;
}

static inline u8* seqDelta(u8* p, s16* value, u32* delay) {
    u32 d = p[0];
    u32 hi;

    if (d == 0x80 && p[1] == 0) {
        return 0;
    }
    if ((p[0] & 0x80) == 0) {
        p = p + 1;
    } else {
        d = ((p[0] & 0x7f) << 8) | p[1];
        p = p + 2;
    }
    if ((p[0] & 0x80) == 0) {
        *value = (s16)(s8)(p[0] | ((p[0] & 0x40) << 1));
        p = p + 1;
    } else {
        hi = (u32)(u16)((p[0] & 0x7f) << 8);
        *value = (s16)(hi | p[1] | ((hi & 0x4000) << 1));
        p = p + 2;
    }
    *delay = d;
    return p;
}

static inline void seqStepDelta(u8* st, u32 op, u32 curOff, u32 stepOff, u32 cursorOff, u32 dueOff) {
    u8* p;
    u32 d;

    *(s16*)(st + curOff) = (s16)(*(s16*)(st + curOff) + *(s16*)(st + stepOff));
    p = *(u8**)(st + cursorOff);
    if (p == 0) {
        *(u32*)(st + dueOff) = 0x7fffffff;
    } else {
        p = seqDelta(p, (s16*)(st + stepOff), &d);
        *(u8**)(st + cursorOff) = p;
        if (p == 0) {
            *(u32*)(st + dueOff) = 0x7fffffff;
        } else {
            *(u32*)(st + dueOff) = *(u32*)(st + dueOff) + (d & 0xffff);
        }
    }
    fn_8025FA50(op, st[0x28], lbl_80368960 & 0xff, (u16)*(s16*)(st + curOff));
}

static inline void seqSelectProgram(u8* pl, u32 ch, u32 prog) {
    u8* e;
    u8 idx;

    if (ch == 9) {
        idx = pl[0x98 + prog];
        if (idx != 0xff) {
            e = *(u8**)(pl + 0x94) + idx * 6;
            *(u16*)(pl + 0xea6) = *(u16*)e;
            pl[0xea8] = e[2];
            pl[0xea9] = e[3];
            pl[0xeaa] = idx;
        }
    } else {
        idx = pl[0x14 + prog];
        if (idx != 0xff) {
            e = *(u8**)(pl + 0x10) + idx * 6;
            *(u16*)(pl + 0xe70 + ch * 6) = *(u16*)e;
            pl[0xe72 + ch * 6] = e[2];
            pl[0xe73 + ch * 6] = e[3];
            pl[0xe74 + ch * 6] = idx;
        }
    }
}

static inline s32 seqClamp7(s32 v) {
    if (v >= 0x80) {
        return 0x7f;
    }
    return (v < 0) ? 0 : v;
}

#pragma cplusplus off
#pragma dont_inline off

static inline u8* GetStreamValue(u8* stream, u16* deltaTime, s16* deltaData) {
    u8 b1;
    u8 b2;
    s16 v;

    b1 = stream[0];
    b2 = stream[1];
    if (b1 == 0x80 && b2 == 0) {
        return 0;
    }
    if ((b1 & 0x80) != 0) {
        *deltaTime = (((u16)b1 & 0x7f) << 8) | b2;
        stream += 2;
    } else {
        *deltaTime = b1;
        stream += 1;
    }
    b1 = stream[0];
    b2 = stream[1];
    if ((b1 & 0x80) != 0) {
        v = (((u16)b1 & 0x7f) << 8) | b2;
        v |= (v & 0x4000) << 1;
        *deltaData = v;
        stream += 2;
    } else {
        b1 |= (b1 & 0x40) << 1;
        *deltaData = (s8)b1;
        stream += 1;
    }
    return stream;
}

static inline void InitStream(SEQ_STREAM* stream, u32 streamDataOffset) {
    u16 delta;

    if (streamDataOffset != 0) {
        if ((stream->nextAddr = GetStreamValue((u8*)(streamDataOffset + (u32)lbl_80368968->arrbase), &delta,
                                               &stream->nextDelta)) != 0) {
            stream->nextTime = delta;
        } else {
            stream->nextTime = 0x7fffffff;
        }
    } else {
        stream->nextTime = 0x7fffffff;
    }
}

static inline u16 HandleStream(SEQ_STREAM* stream) {
    u16 delta;

    stream->value += stream->nextDelta;
    if (stream->nextAddr != 0) {
        if ((stream->nextAddr = GetStreamValue(stream->nextAddr, &delta, &stream->nextDelta)) != 0) {
            stream->nextTime += delta;
        } else {
            stream->nextTime = 0x7fffffff;
        }
    } else {
        stream->nextTime = 0x7fffffff;
    }
    return stream->value;
}

static inline void KeyOffNotes(void) {
    NOTE* note;
    NOTE* nextNote;
    u32 i;

    for (i = 0; i < 2; ++i) {
        note = lbl_80368968->noteUsed[i];
        while (note != 0) {
            nextNote = note->next;
            fn_8024A6F8(note->id);
            if ((lbl_80368968->noteUsed[i] = note->next) != 0) {
                lbl_80368968->noteUsed[i]->prev = 0;
            }
            if ((note->next = lbl_80368968->noteKeyOff) != 0) {
                lbl_80368968->noteKeyOff->prev = note;
            }
            lbl_80368968->noteKeyOff = note;
            note = nextNote;
        }
    }
}

static inline NOTE* AllocateNote(u32 endTime, u8 section) {
    NOTE* n;
    NOTE* nl;
    NOTE* last_nl;

    if ((n = lbl_80368964) != 0) {
        if ((lbl_80368964 = n->next) != 0) {
            lbl_80368964->prev = 0;
        }
        n->endTime = endTime;
        n->section = section;
        n->timeIndex = lbl_80368968->section[section].timeIndex;
        last_nl = 0;
        for (nl = lbl_80368968->noteUsed[n->timeIndex]; nl != 0; last_nl = nl, nl = nl->next) {
            if (nl->endTime > n->endTime) {
                n->next = nl;
                n->prev = last_nl;
                if (last_nl != 0) {
                    last_nl->next = n;
                } else {
                    lbl_80368968->noteUsed[n->timeIndex] = n;
                }
                nl->prev = n;
                return n;
            }
        }
        n->prev = last_nl;
        if (last_nl != 0) {
            last_nl->next = n;
        } else {
            lbl_80368968->noteUsed[n->timeIndex] = n;
        }
        n->next = 0;
    }
    return n;
}

static inline void FreeNote(NOTE* n) {
    if (n->next != 0) {
        n->next->prev = n->prev;
    }
    if (n->prev != 0) {
        n->prev->next = n->next;
    } else {
        lbl_80368968->noteUsed[n->timeIndex] = n->next;
    }
    if ((n->next = lbl_80368964) != 0) {
        lbl_80368964->prev = n;
    }
    n->prev = 0;
    lbl_80368964 = n;
}

#define CLAMP(x, lo, hi) ((x) > (hi) ? (hi) : (x) < (lo) ? (lo) : (x))

struct PrioNode* fn_80246288(u8* evp, u8 secIndex, u32* loopFlag) {
    SEQ_EVENT* event = (SEQ_EVENT*)evp;
    CPAT* pa;
    NOTE_DATA* pe;
    s32 velocity;
    s32 key;
    u8 midi;
    u16 macId;
    NOTE* note;
    TENTRY* tEntry;
    CPAT* pattern;
    u32* pTab;
    SEQ_PATTERN* pptr;

    switch (event->type) {
    case 4:
        tEntry = event->info.trackAddr;
        pattern = &lbl_80368968->pattern[event->trackId];
        pTab = (u32*)(lbl_80368968->arrbase->pTab + (u32)lbl_80368968->arrbase);
        pptr = (SEQ_PATTERN*)(pTab[tEntry->pattern] + (u32)lbl_80368968->arrbase);
        pattern->addr = (NOTE_DATA*)&pptr->noteData;
        pattern->lTime = 0;
        pattern->baseTime = tEntry->time;
        pattern->patternInfo = tEntry;
        InitStream(&pattern->pitchBend, pptr->pitchBend);
        pattern->pitchBend.value = 0x2000;
        InitStream(&pattern->modulation, pptr->modulation);
        pattern->modulation.value = 0;
        pattern->midi = ((u8*)(lbl_80368968->arrbase->tmTab + (u32)lbl_80368968->arrbase))[event->trackId];
        if (tEntry->prgChange != 0xff) {
            DoPrgChange(lbl_80368968, tEntry->prgChange, pattern->midi);
        }
        if (tEntry->velocity != 0xff) {
            fn_8025F534(7, pattern->midi, lbl_80368960, tEntry->velocity);
        }
        break;
    case 0:
        pe = event->info.pattern.addr;
        pa = event->info.pattern.base;
        key = pe->key;
        velocity = pe->velocity;
        midi = pa->midi;
        if ((key & 0x80) != 0) {
            switch (velocity) {
            case 0:
                DoPrgChange(lbl_80368968, key & 0x7f, midi);
                break;
            case 1:
                fn_8025F534(0x82, midi, lbl_80368960, key & 0x7f);
                break;
            default:
                if ((velocity & 0x80) != 0x80) {
                    break;
                }
                switch (velocity & 0x7f) {
                case 0x68:
                    if (lbl_80368968->syncActive) {
                        fn_80245518(&lbl_80368968->syncCrossInfo, lbl_80368968->syncSeqIdPtr, 1);
                        lbl_80368968->syncActive = 0;
                    }
                    break;
                case 0x69:
                    lbl_8034BDD0[lbl_80368960][midi] = key & 0x7f;
                    break;
                case 0x6a:
                    lbl_8034BDD0[lbl_80368960][midi] = (key & 0x7f) + 0x80;
                    break;
                case 0x79:
                    fn_8025FB74(midi, lbl_80368960, 0);
                    break;
                case 0x7b:
                    KeyOffNotes();
                    break;
                default:
                    fn_8025F534(velocity & 0x7f, midi, lbl_80368960, key & 0x7f);
                    break;
                }
            }
            break;
        }
        if ((lbl_80368968->trackMute[event->trackId / 32] & (1 << (event->trackId & 0x1f))) != 0) {
            if ((macId = lbl_80368968->prgState[midi].macId) != 0xffff) {
                key += pa->patternInfo->transpose;
                key = CLAMP(key, 0, 0x7f);
                velocity += pa->patternInfo->velocityAdd;
                velocity = CLAMP(velocity, 0, 0x7f);
                if ((note = AllocateNote(event->time + pe->length, secIndex)) != 0) {
                    if ((note->id = fn_802488C8(
                             macId, lbl_80368968->prgState[midi].priority, lbl_80368968->prgState[midi].maxVoices,
                             lbl_80368968->groupID | (lbl_80368968->prgState[midi].program << 16) |
                                 ((midi == 9 ? 1 : 0) << 24),
                             key, velocity, 64, midi, lbl_80368960, secIndex, 0, event->trackId,
                             lbl_80368968->trackVolGroup[event->trackId], lbl_8036895C ? -1 : 0,
                             lbl_80368968->defStudio, lbl_8034CB64[lbl_80368968->defStudio * 2])) == 0xffffffff) {
                        FreeNote(note);
                    }
                }
            }
        }
        break;
    case 2:
        pa = event->info.pattern.base;
        fn_8025FA50(0x80, pa->midi, lbl_80368960, HandleStream(&pa->pitchBend));
        break;
    case 1:
        pa = event->info.pattern.base;
        fn_8025FA50(0x01, pa->midi, lbl_80368960, HandleStream(&pa->modulation));
        break;
    case 3:
        *loopFlag |= 1;
        return 0;
    }
    return fn_80246070(event->trackId);
}
#pragma cplusplus reset

void fn_80246D48(void) {
    u32 i;
    SEQ_EVENT* ev;

    if (lbl_80368968->trackSectionTab == 0) {
        for (i = 0; i < 0x40; i += 1) {
            if ((ev = (SEQ_EVENT*)fn_80246070(i)) != 0) {
                InsertGlobalEvent(lbl_80368968->section, ev);
            }
        }
    } else {
        for (i = 0; i < 0x40; i += 1) {
            if ((ev = (SEQ_EVENT*)fn_80246070(i)) != 0) {
                InsertGlobalEvent(lbl_80368968->section + lbl_80368968->trackSectionTab[i], ev);
            }
        }
    }
}

#pragma cplusplus off

static inline f32 fmodfInline(f32 x, f32 m) { return (f32)fn_802387A8(x, m); }
static inline f32 floorfInline(f32 x) { return (f32)floor(x); }

static inline void SetTickDelta(SEQ_SECTION* section, u32 deltaTime) {
    f32 tickDelta = (f32)section->bpm * (f32)deltaTime * (1.0f / 40960000.0f);

    tickDelta *= section->speed * (1.0f / 256.0f);
    section->tickDelta[section->timeIndex].low = fmodfInline(tickDelta * 65536.0f, 65536.0f);
    section->tickDelta[section->timeIndex].high = floorfInline(tickDelta);
}

static inline void HandleMasterTrack(u8 secIndex) {
    SEQ_SECTION* section;

    section = &lbl_80368968->section[secIndex];
    if (section->mTrack.base != 0) {
        while (section->mTrack.addr->time != -1) {
            if (section->mTrack.addr->time > section->time[section->timeIndex].high) {
                break;
            }
            if ((lbl_80368968->arrbase->info & 0x40000000) != 0) {
                fn_80247F1C((section->bpm = section->mTrack.addr->bpm) >> 10, lbl_80368960, secIndex);
            } else {
                fn_80247F1C(section->mTrack.addr->bpm, lbl_80368960, secIndex);
                section->bpm = section->mTrack.addr->bpm << 10;
            }
            ++section->mTrack.addr;
        }
    }
}

static inline u32 HandleNotes(void) {
    NOTE* note;
    u32 i;

    for (i = 0; i < 2; ++i) {
        note = lbl_80368968->noteUsed[i];
        if (note != 0) {
            while (note->endTime <= lbl_80368968->section[note->section].time[i].high) {
                fn_8024A6F8(note->id);
                if ((lbl_80368968->noteUsed[i] = note->next) != 0) {
                    lbl_80368968->noteUsed[i]->prev = 0;
                }
                if ((note->next = lbl_80368968->noteKeyOff) != 0) {
                    lbl_80368968->noteKeyOff->prev = note;
                }
                lbl_80368968->noteKeyOff = note;
                note = lbl_80368968->noteUsed[i];
                if (note == 0) {
                    break;
                }
            }
        }
    }
    return lbl_80368968->noteUsed[0] != 0 || lbl_80368968->noteUsed[1] != 0;
}

static inline void seqFreeKeyOffNote(NOTE* n) {
    if (n->next != 0) {
        n->next->prev = n->prev;
    }
    if (n->prev != 0) {
        n->prev->next = n->next;
    } else {
        lbl_80368968->noteKeyOff = n->next;
    }
    if ((n->next = lbl_80368964) != 0) {
        lbl_80368964->prev = n;
    }
    n->prev = 0;
    lbl_80368964 = n;
}

static inline void HandleKeyOffNotes(void) {
    NOTE* n;
    NOTE* nn;

    if (!lbl_80368968->keyOffCheck) {
        n = lbl_80368968->noteKeyOff;
        while (n != 0) {
            nn = n->next;
            if (n->id != 0xffffffff && fn_8024B7DC(n->id) == 0xffffffff) {
                seqFreeKeyOffNote(n);
            }
            n = nn;
        }
    }
    lbl_80368968->keyOffCheck = (lbl_80368968->keyOffCheck + 1) % 5;
}

#pragma cplusplus reset

#pragma cplusplus off

static inline u32 GetNextEventTime(SEQ_SECTION* section) {
    if (section->globalEventRoot == 0) {
        return 0;
    }
    return section->globalEventRoot->time;
}

static inline SEQ_EVENT* GetGlobalEvent(SEQ_SECTION* section) {
    SEQ_EVENT* ev;

    ev = section->globalEventRoot;
    if (ev != 0 && ((section->globalEventRoot = ev->next) != 0)) {
        section->globalEventRoot->prev = 0;
    }
    return ev;
}

static inline void RewindMTrack(u8 secIndex, u32 deltaTime) {
    if (lbl_80368968->section[secIndex].mTrack.base == 0) {
        return;
    }
    lbl_80368968->section[secIndex].mTrack.addr = lbl_80368968->section[secIndex].mTrack.base;
    HandleMasterTrack(secIndex);
    SetTickDelta(lbl_80368968->section + secIndex, deltaTime);
}

static inline void InitTrackEventsSection(u8 secIndex) {
    u32 i;
    SEQ_EVENT* ev;

    if (lbl_80368968->trackSectionTab == 0) {
        for (i = 0; i < 64; i += 1) {
            if ((ev = (SEQ_EVENT*)fn_80246070(i)) != 0) {
                InsertGlobalEvent(lbl_80368968->section, ev);
            }
        }
    } else {
        for (i = 0; i < 64; i += 1) {
            if ((secIndex == lbl_80368968->trackSectionTab[i]) && (ev = (SEQ_EVENT*)fn_80246070(i)) != 0) {
                InsertGlobalEvent(lbl_80368968->section + secIndex, ev);
            }
        }
    }
}

s32 fn_80246EBC(u8 secIndex, u32 deltaTime) {
    SEQ_EVENT* ev;
    u32 loopFlag;
    SEQ_SECTION* section;

    section = &lbl_80368968->section[secIndex];
    loopFlag = 0;
    while (GetNextEventTime(section) <= section->time[section->timeIndex].high) {
        if ((ev = GetGlobalEvent(section)) == 0) {
            if (!loopFlag) {
                return 0;
            }
            loopFlag = 0;
            section->timeIndex ^= 1;
            section->time[section->timeIndex].high = lbl_80368968->arrbase->loopPoint[secIndex];
            section->time[section->timeIndex].low = section->time[section->timeIndex ^ 1].low;
            RewindMTrack(secIndex, deltaTime);
            section->loopCnt += 1;
            InitTrackEventsSection(secIndex);
            continue;
        }
        if ((ev = (SEQ_EVENT*)fn_80246288((u8*)ev, secIndex, &loopFlag)) != 0) {
            InsertGlobalEvent(section, ev);
        }
    }
    return 1;
}
#pragma cplusplus reset

#pragma dont_inline on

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

void fn_80247358(u32 deltaTime) {
    u32 x;
    u32 i;
    u32 eventsActive;
    u32 notesActive;
    SEQ_INSTANCE* si;
    SEQ_INSTANCE* nextSi;

    if (deltaTime == 0) {
        return;
    }
    si = lbl_80368974;
    while (si != 0) {
        nextSi = si->next;
        lbl_80368968 = si;
        lbl_80368960 = si->index;
        lbl_8036895C = fn_8024ACB0(si->defVGroup);
        if (lbl_80368968->trackSectionTab == 0) {
            HandleMasterTrack(0);
            SetTickDelta(lbl_80368968->section, deltaTime);
            eventsActive = fn_80246EBC(0, deltaTime);
            notesActive = HandleNotes();
            HandleKeyOffNotes();
            for (i = 0; i < 2; ++i) {
                x = lbl_80368968->section[0].time[i].low + lbl_80368968->section[0].tickDelta[i].low;
                lbl_80368968->section[0].time[i].low = x & 0xffff;
                x >>= 16;
                lbl_80368968->section[0].time[i].high += x + lbl_80368968->section[0].tickDelta[i].high;
            }
        } else {
            eventsActive = 0;
            for (i = 0; i < 16; ++i) {
                HandleMasterTrack(i);
                SetTickDelta(&lbl_80368968->section[i], deltaTime);
                eventsActive |= fn_80246EBC(i, deltaTime);
            }
            notesActive = HandleNotes();
            HandleKeyOffNotes();

            for (i = 0; i < 16; ++i) {
                x = lbl_80368968->section[i].time[0].low + lbl_80368968->section[i].tickDelta[0].low;
                lbl_80368968->section[i].time[0].low = x & 0xffff;
                x >>= 16;
                lbl_80368968->section[i].time[0].high += x + lbl_80368968->section[i].tickDelta[0].high;
                x = lbl_80368968->section[i].time[1].low + lbl_80368968->section[i].tickDelta[1].low;
                lbl_80368968->section[i].time[1].low = x & 0xffff;
                x >>= 16;
                lbl_80368968->section[i].time[1].high += x + lbl_80368968->section[i].tickDelta[1].high;
            }
        }
        if (eventsActive == 0 && notesActive == 0) {
            for (i = 0; i < 16; ++i) {
                fn_8025FA50(0x40, i, lbl_80368960, 0);
            }
            if (si->prev != 0) {
                si->prev->next = nextSi;
            } else {
                lbl_80368974 = nextSi;
            }
            if (nextSi != 0) {
                nextSi->prev = si->prev;
            }
            ResetNotes(si);
            si->state = SEQ_STATE_FREE;
            si->prev = 0;
            if ((si->next = lbl_8036896C) != 0) {
                lbl_8036896C->prev = si;
            }
            lbl_8036896C = si;
        }
        si = nextSi;
    }
}
#pragma cplusplus reset

static inline void ClearNotes(void) {
    NOTE* ln = 0;
    s32 i;

    lbl_80368964 = &lbl_8033E590[0];
    for (i = 0; i < 256; ++i) {
        lbl_8033E590[i].prev = ln;
        if (ln != 0) {
            ln->next = &lbl_8033E590[i];
        }
        ln = &lbl_8033E590[i];
    }
    ln->next = 0;
}

void fn_80247D74(void) {
    u32 i;
    u32 j;

    lbl_80368974 = 0;
    lbl_80368970 = 0;
    for (i = 0; i < 8; ++i) {
        if (i == 0) {
            lbl_8036896C = &lbl_8033F990[i];
            lbl_8033F990[i].prev = 0;
        } else {
            lbl_8033F990[i - 1].next = &lbl_8033F990[i];
            lbl_8033F990[i].prev = &lbl_8033F990[i - 1];
        }
        lbl_8033F990[i].index = i;
        lbl_8033F990[i].state = SEQ_STATE_FREE;
        for (j = 0; j < 0x10; ++j) {
            lbl_8034BDD0[i][j] = 0xffff;
        }
    }
    lbl_8033F990[i - 1].next = 0;
    ClearNotes();
    lbl_80368958 = 0;
}

void fn_80247F1C(u32 a, u8 b, u8 c);

#pragma dont_inline on

s32 fn_802488C8(u16 word, u8 level, u8 prog, u32 owner, u8 note, u8 pan,
                u8 depth, u8 a8, u8 a9, u8 a10, u16 a11, u16 a12, u8 a13,
                s16 a14, u8 a15, u32 a16);

#pragma fp_contract on

s32 fn_8024A6F8(s32 key);

void fn_8024A780(u8 volume, u16 fade, u8 output, u8 onEnd, u32 handle);

s32 fn_8024ACB0(u8 i);

void fn_8024B3D8(u32 seqId, u16 speed);

void fn_8024B420(u32 r3);

void fn_8024B458(u32 seqId, u32 mask0, u32 mask1);

void fn_8024B4B0(u8 volume, u16 time, u32 seqId, u8 mode);

s32 fn_8024B7DC(s32 vid);

#define STREAM_FLUSH(s, at, len)                                              \
    fn_80262200(*(u8**)((s) + 0x14), (at), (len), (s)[0xe], 0, 0)

#define NEXT_STAMP(id, next)           \
    do {                               \
        (next) = lbl_80368A48;         \
        do {                           \
            (id) = (next);             \
            (next) = (id) + 1;         \
        } while ((id) == 0xffffffff);  \
        lbl_80368A48 = (next);         \
    } while (0)

u32 fn_80259430(u16 sgid, u16 sid, void* arrfile, struct SND_PLAYPARA* para, u8 irq_call, u8 studio);

u32 fn_80259584(u16 sgid, u16 sid, void* arrfile, struct SND_PLAYPARA* para, u8 studio);

extern f32 lbl_802A1BD8[];

extern const f32 lbl_8036C2AC;
extern const f32 lbl_8036C2C0;

#define MIX_SPREAD(lo, hi, i, f) ((lbl_8036C2AC - (f)) * (lo)[i] + (f) * (hi)[(i) + 1])

#pragma warn_uninitializedvar off
#pragma warn_uninitializedvar reset

void fn_8025F534(u8 op, u8 chan, u8 port, u8 v);

void fn_8025FA50(u8 op, u8 chan, u8 slot, u16 value);

void fn_8025FB74(u8 a, u8 b, u32 hard);

void* fn_802612A0(void* key, void* base, s32 count, s32 size,
                  s32 (*cmp)(void*, void*));

void fn_80262200(u8* dst, u32 offset, u32 size, u8 which, u32 a, u32 b);

#pragma dont_inline off

}
