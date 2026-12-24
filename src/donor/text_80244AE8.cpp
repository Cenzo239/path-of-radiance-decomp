#pragma force_active on
#include "musyx/fe9_seq_types.h"
#include "sdk_shared.h"
#include "musyx/fe9_seq.h"
#include "sdk/musyx/hardware_stream_pos.h"
#include "sdk/musyx/hardware_volume.h"
#include "sdk/musyx/snd_synthapi_fx.h"
#include "sdk/runtime/runtime.h"

extern "C" {

#pragma dont_inline on

#define JPEG_ROTL(w, at) (((w) << (at)) | ((w) >> (0x20 - (at))))

#define JPEG_NEXT_WORD(ctx, src, bits)                                        \
    do {                                                                      \
        (src) = *(const u32**)((ctx) + 0x69c) + 1;                            \
        *(const u32**)((ctx) + 0x69c) = (src);                                \
        (bits) = *(src);                                                      \
    } while (0)

#pragma dont_inline off

void fn_80244AE8(u32 seqId) {
    SEQ_INSTANCE* si;

    seqId = seqGetPrivateIdInline(seqId);
    if (seqId == SND_SEQ_ERROR_ID) {
        return;
    }
    if ((seqId & SND_SEQ_CROSSFADE_ID) == 0) {
        si = &lbl_8033F990[seqId];
        if (si->state == SEQ_STATE_PLAYING) {
            StartPause(si);
            KillNotes(si);
            ResetNotes(si);
        }
    } else {
        si = &lbl_8033F990[seqId & ~SND_SEQ_CROSSFADE_ID];
        if (si->state != SEQ_STATE_FREE) {
            si->syncCrossInfo.flags |= 8;
        }
    }
}

#pragma dont_inline on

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

static inline void seqReleaseList(u8* pl, u32 off) {
    u8* head = *(u8**)(pl + off);
    u8* tail;

    if (head == 0) {
        return;
    }
    for (tail = head; *(u8**)tail != 0; tail = *(u8**)tail) {
    }
    if (lbl_80368964 != 0) {
        *(u8**)tail = (u8*)lbl_80368964;
        *(u8**)((u8*)lbl_80368964 + 4) = tail;
    }
    lbl_80368964 = (struct NOTE*)head;
    *(u8**)(pl + off) = 0;
}

#pragma dont_inline off

void fn_80244D64(u32 seqId) {
    SEQ_INSTANCE* si;

    if ((seqId = seqGetPrivateIdInline(seqId)) == SND_SEQ_ERROR_ID) {
        return;
    }
    if ((seqId & SND_SEQ_CROSSFADE_ID) == 0) {
        si = &lbl_8033F990[seqId];
        switch (si->state) {
        case SEQ_STATE_PLAYING:
            if (si->prev != 0) {
                si->prev->next = si->next;
            } else {
                lbl_80368974 = si->next;
            }
            KillNotes(&lbl_8033F990[seqId]);
            ResetNotes(&lbl_8033F990[seqId]);
            break;
        case SEQ_STATE_PAUSED:
            if (si->prev != 0) {
                si->prev->next = si->next;
            } else {
                lbl_80368970 = si->next;
            }
            break;
        }
        if (si->next != 0) {
            si->next->prev = si->prev;
        }
        si->state = SEQ_STATE_FREE;
        if (lbl_8036896C != 0) {
            lbl_8036896C->prev = si;
        }
        si->next = lbl_8036896C;
        si->prev = 0;
        lbl_8036896C = si;
    } else {
        si = &lbl_8033F990[seqId & ~SND_SEQ_CROSSFADE_ID];
        if (si->state != SEQ_STATE_FREE) {
            si->syncSeqIdPtr = 0;
        }
    }
}

#pragma warn_uninitializedvar off
#pragma warn_uninitializedvar reset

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

void fn_80247F1C(u32 bpm, u8 set, u8 section);

#pragma fp_contract on

s32 fn_8024A6F8(s32 key);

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

extern f32 lbl_802A1BD8[];

extern const f32 lbl_8036C2AC;
extern const f32 lbl_8036C2C0;

#define MIX_SPREAD(lo, hi, i, f) ((lbl_8036C2AC - (f)) * (lo)[i] + (f) * (hi)[(i) + 1])

#pragma warn_uninitializedvar off
#pragma warn_uninitializedvar reset

void* fn_802612A0(void* key, void* base, s32 count, s32 size,
                  s32 (*cmp)(void*, void*));

#pragma dont_inline off

}
