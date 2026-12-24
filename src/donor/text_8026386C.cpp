#pragma force_active on
#include "sdk_shared.h"
#include "sdk/musyx/hardware_stream_pos.h"
#include "sdk/musyx/hardware_volume.h"
#include "sdk/musyx/hw_dolphin_dsp.h"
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

extern u32 lbl_802A4560[];

extern const f32 lbl_8036C378;
extern const f32 lbl_8036C380;
extern const f32 lbl_8036C384;
extern const f32 lbl_8036C388;
extern const f32 lbl_8036C38C;
extern const f64 lbl_8036C390;
extern const f32 lbl_8036C39C;

#pragma dont_inline off

static inline void revStdSeek(RevLine* line, s32 taps) {
    line->rd = line->wr - taps * 4;
    while ((s32)line->rd < 0) {
        line->rd += line->size;
    }
}

static inline void revStdAlloc(RevLine* line, s32 samples) {
    s32 bytes = samples * 4;

    line->size = bytes;
    line->base = (u8*)fn_802637A4(bytes);
    memset(line->base, 0, bytes);
    line->last = lbl_8036C378;
    revStdSeek(line, samples >> 1);
    line->wr = 0;
    line->rd = 0;
}

#pragma fp_contract off
u32 fn_8026386C(RevStd* rev, f32 coloration, f32 time, f32 mix, f32 damping,
                f32 preDelay) {
    u8 i;
    u8 k;

    if ((coloration < lbl_8036C378 || coloration > 1.0f) ||
        (time < lbl_8036C380 || time > lbl_8036C384) ||
        (mix < lbl_8036C378 || mix > 1.0f) ||
        (damping < lbl_8036C378 || damping > 1.0f) ||
        (preDelay < lbl_8036C378 || preDelay > lbl_8036C388)) {
        return 0;
    }

    memset(rev, 0, 0x13c);
    for (k = 0; k < 3; ++k) {
        for (i = 0; i < 2; ++i) {
            revStdAlloc(&rev->comb[i + k * 2], lbl_802A4560[i] + 2);
            revStdSeek(&rev->comb[i + k * 2], lbl_802A4560[i]);
            rev->combGain[i + k * 2] = (f32)pow(
                lbl_8036C390, (f64)((s32)(lbl_802A4560[i] * -3) / (time * 32000.0f)));
        }
        for (i = 0; i < 2; ++i) {
            revStdAlloc(&rev->ap[i + k * 2], lbl_802A4560[i + 2] + 2);
            revStdSeek(&rev->ap[i + k * 2], lbl_802A4560[i + 2]);
        }
        rev->damp[k] = lbl_8036C378;
    }

    rev->apGain = coloration;
    rev->mix = mix;
    rev->dampCoef = damping;
    if (rev->dampCoef < 0.05f) {
        rev->dampCoef = 0.05f;
    }
    rev->dampCoef = 1.0f - (0.05f + lbl_8036C39C * rev->dampCoef);

    if (lbl_8036C378 != preDelay) {
        rev->preLen = (s32)(lbl_8036C38C * preDelay);
        for (k = 0; k < 3; ++k) {
            rev->preRing[k] = (f32*)fn_802637A4(rev->preLen << 2);
            memset(rev->preRing[k], 0, rev->preLen << 2);
            rev->preHead[k] = rev->preRing[k];
        }
    } else {
        rev->preLen = 0;
        for (k = 0; k < 3; ++k) {
            rev->preHead[k] = 0;
            rev->preRing[k] = 0;
        }
    }
    return 1;
}

}
