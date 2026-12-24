#pragma force_active on
#include "musyx/fe9_synth.h"
#include "sdk_shared.h"
#include "sdk/musyx/hardware_stream_pos.h"
#include "sdk/musyx/hardware_volume.h"
#include "sdk/musyx/snd_service_convert.h"
#include "sdk/musyx/snd_service_rand.h"
#include "sdk/musyx/synth_adsr.h"
#include "sdk/runtime/runtime.h"

extern "C" {

extern CTRL_DEST lbl_8034D034[8][4];
extern CTRL_DEST lbl_8034CBB4[8][4];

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
#pragma dont_inline on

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

#pragma dont_inline on

#pragma fp_contract on

s32 fn_8024A6F8(s32 key);

#pragma dont_inline off

#pragma dont_inline on

s32 fn_8024B7DC(s32 vid);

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

void* fn_80250884(u16 cid);

s32 fn_80250B58(u8* self, u32* evt);

#define kf lbl_8029F1B0

void fn_8025164C(u8* self) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)self;
    u32 f;
    u32 of;
    u32 i;
    u32 frq;
    u32 ofrq;
    u32 no;
    s32 key;
    u8 oKey;

    frq = svoice->playFrq & 0xFFFFFF;
    ofrq = svoice->sInfo & 0xFFFFFF;

    if (ofrq == frq) {
        svoice->curNote = (u8)(svoice->sInfo >> 24);
        svoice->curDetune = 0;
    } else if (ofrq < frq) {
        f = (frq << 12) / ofrq;
        of = f >> 12;
        for (no = 0; no < 11; no++) {
            if (of < (1 << (no + 1))) {
                break;
            }
        }
        f /= (1 << no);
        for (i = 11;; i--) {
            if (f > kf[i]) {
                break;
            }
        }
        svoice->curNote = (svoice->sInfo >> 24) + (no * 12) + i;
        svoice->curDetune = ((f - kf[i]) * 100) / (kf[i + 1] - kf[i]);
    } else {
        f = (ofrq << 12) / frq;
        of = f >> 12;
        for (no = 0; no < 11; no++) {
            if (of < (1 << (no + 1))) {
                break;
            }
        }
        f /= (1 << no);
        for (i = 11;; i--) {
            if (f > kf[i]) {
                break;
            }
        }
        key = i + (no * 12);
        oKey = (svoice->sInfo >> 24);
        if (key > oKey) {
            svoice->curNote = svoice->curDetune = 0;
        } else {
            svoice->curNote = oKey - key;
            svoice->curDetune = ((kf[i] - f) * 100) / (kf[i + 1] - kf[i]);
        }
    }
}
#undef kf

typedef struct ADSR_INFO {
    union {
        struct {
              s32 atime;
              s32 dtime;
              u16 slevel;
              u16 rtime;
              s32 ascale;
              s32 dscale;
        } dls;
        struct {
              u16 atime;
              u16 dtime;
              u16 slevel;
              u16 rtime;
        } linear;
    } data;
} ADSR_INFO;

void fn_802517EC(Obj80259F48* self, Data8025AB3C* data) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)self;
    ADSR_INFO adsr;
    ADSR_INFO* adsr_ptr;
    s32 ascale;
    s32 dscale;
    f32 sScale;

    if ((adsr_ptr = (ADSR_INFO*)fn_80250884(data->f0 >> 8)) != 0) {
        if (!(u8)(data->f0 >> 24)) {
            adsr.data.linear.atime = adsr_ptr->data.linear.atime >> 8 | adsr_ptr->data.linear.atime << 8;
            adsr.data.linear.dtime = adsr_ptr->data.linear.dtime >> 8 | adsr_ptr->data.linear.dtime << 8;
            adsr.data.linear.slevel = adsr_ptr->data.linear.slevel >> 8 | adsr_ptr->data.linear.slevel << 8;
            adsr.data.linear.rtime = adsr_ptr->data.linear.rtime >> 8 | adsr_ptr->data.linear.rtime << 8;
            fn_80261934(svoice->id & 0xFF, &adsr, 0);
        } else {
            sScale = lbl_8029FF7C[(u16)(adsr_ptr->data.dls.slevel >> 8 | adsr_ptr->data.dls.slevel << 8) >> 5];
            adsr.data.dls.atime = ((u8*)&adsr_ptr->data.dls.atime)[0] << 0 | ((u8*)&adsr_ptr->data.dls.atime)[1] << 8 |
                                  ((u8*)&adsr_ptr->data.dls.atime)[2] << 16 | ((u8*)&adsr_ptr->data.dls.atime)[3] << 24;
            adsr.data.dls.dtime = ((u8*)&adsr_ptr->data.dls.dtime)[0] << 0 | ((u8*)&adsr_ptr->data.dls.dtime)[1] << 8 |
                                  ((u8*)&adsr_ptr->data.dls.dtime)[2] << 16 | ((u8*)&adsr_ptr->data.dls.dtime)[3] << 24;
            adsr.data.dls.slevel = lbl_8036C240 * sScale;
            adsr.data.dls.rtime = adsr_ptr->data.dls.rtime >> 8 | adsr_ptr->data.dls.rtime << 8;
            ascale = ((u8*)&adsr_ptr->data.dls.ascale)[0] << 0 | ((u8*)&adsr_ptr->data.dls.ascale)[1] << 8 |
                     ((u8*)&adsr_ptr->data.dls.ascale)[2] << 16 | ((u8*)&adsr_ptr->data.dls.ascale)[3] << 24;
            dscale = ((u8*)&adsr_ptr->data.dls.dscale)[0] << 0 | ((u8*)&adsr_ptr->data.dls.dscale)[1] << 8 |
                     ((u8*)&adsr_ptr->data.dls.dscale)[2] << 16 | ((u8*)&adsr_ptr->data.dls.dscale)[3] << 24;
            if (ascale != 0x80000000) {
                adsr.data.dls.atime += (s32)(1.1920929e-07f * svoice->orgVolume * ascale);
            }
            if (dscale != 0x80000000) {
                adsr.data.dls.dtime += (s32)(0.0078125f * svoice->orgNote * dscale);
            }
            fn_80261934(svoice->id & 0xFF, &adsr, 1);
        }
        svoice->cFlags |= 0x100;
    }
}
#undef lbl_8029FF7C

void fn_80251A44(Obj80259F48* self, Data8025AB3C* data) {
    f32 sScale;
    VoiceParams adsr;

    sScale = lbl_8029FF7C[fn_8025FC64(data->f0 >> 24, self->f_0x121, self->f_0x122) >> 7];
    adsr.pitchL = lbl_8029F1CC[fn_8025FC64(data->f0 >> 8, self->f_0x121, self->f_0x122) >> 7];
    adsr.pitchR = lbl_8029F1CC[fn_8025FC64(data->f0 >> 16, self->f_0x121, self->f_0x122) >> 7];
    adsr.pan = 193 - lbl_8029FB7C[(u32)(lbl_8036C260 * sScale)];
    adsr.level = lbl_8029F1CC[fn_8025FC64(data->f4, self->f_0x121, self->f_0x122) >> 7];
    adsr.f_0xc = -0x80000000;
    adsr.f_0x10 = -0x80000000;
    fn_80261934((u8)self->f_0xf4, &adsr, 2);
    self->f_0x118 |= 0x100;
}
#undef lbl_8029FF7C
#undef lbl_8029F1CC

void fn_80251B70(Obj80259F48* self, Data8025AB3C* data) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)self;
    ADSR_INFO adsr;
    ADSR_INFO* adsr_ptr;
    u32 sl;
    s32 ascale;
    s32 dscale;

    if ((adsr_ptr = (ADSR_INFO*)fn_80250884(data->f0 >> 8)) == 0) {
        return;
    }

    svoice->pitchADSRRange = ((s8)data->f4 << 8);
    if (svoice->pitchADSRRange >= 0) {
        svoice->pitchADSRRange += ((s16)(s8)(data->f4 >> 8) << 8) / 100;
    } else {
        svoice->pitchADSRRange -= ((s16)(s8)(data->f4 >> 8) << 8) / 100;
    }

    adsr.data.dls.atime = (((u8*)&adsr_ptr->data.dls.atime)[0] << 0) | (((u8*)&adsr_ptr->data.dls.atime)[1] << 8) |
                          (((u8*)&adsr_ptr->data.dls.atime)[2] << 16) | (((u8*)&adsr_ptr->data.dls.atime)[3] << 24);
    adsr.data.dls.dtime = (((u8*)&adsr_ptr->data.dls.dtime)[0] << 0) | (((u8*)&adsr_ptr->data.dls.dtime)[1] << 8) |
                          (((u8*)&adsr_ptr->data.dls.dtime)[2] << 16) | (((u8*)&adsr_ptr->data.dls.dtime)[3] << 24);
    adsr.data.dls.slevel = (adsr_ptr->data.dls.slevel >> 8) | (adsr_ptr->data.dls.slevel << 8);
    adsr.data.dls.rtime = (adsr_ptr->data.dls.rtime >> 8) | (adsr_ptr->data.dls.rtime << 8);
    ascale = (((u8*)&adsr_ptr->data.dls.ascale)[0] << 0) | (((u8*)&adsr_ptr->data.dls.ascale)[1] << 8) |
             (((u8*)&adsr_ptr->data.dls.ascale)[2] << 16) | (((u8*)&adsr_ptr->data.dls.ascale)[3] << 24);
    dscale = (((u8*)&adsr_ptr->data.dls.dscale)[0] << 0) | (((u8*)&adsr_ptr->data.dls.dscale)[1] << 8) |
             (((u8*)&adsr_ptr->data.dls.dscale)[2] << 16) | (((u8*)&adsr_ptr->data.dls.dscale)[3] << 24);

    if (ascale != 0x80000000) {
        adsr.data.dls.atime += (s32)((1.1920929e-07f * svoice->orgVolume) * (f32)ascale);
    }
    if (dscale != 0x80000000) {
        adsr.data.dls.dtime += (s32)((0.0078125f * svoice->orgNote) * (f32)dscale);
    }

    svoice->pitchADSR.mode = 1;
    svoice->pitchADSR.data.dls.aMode = 0;
    svoice->pitchADSR.data.dls.aTime = fn_80257940(adsr.data.dls.atime);
    svoice->pitchADSR.data.dls.dTime = fn_80257940(adsr.data.dls.dtime);
    sl = (adsr.data.dls.slevel >> 2);
    if (sl > 0x3ff) {
        sl = 0x3ff;
    }
    svoice->pitchADSR.data.dls.sLevel = 193 - lbl_8029FB7C[sl];
    svoice->pitchADSR.data.dls.rTime = adsr.data.dls.rtime;
    fn_80257C04((struct ADSR_VARS*)&svoice->pitchADSR);
    svoice->cFlags |= 0x20000000000ULL;
}

#pragma dont_inline off

static inline void DoPanningSetup(SYNTH_VOICE* svoice, MSTEP* cstep, u8 pi) {
    s32 width;
    u32 mstime;

    svoice->panTime[pi] = width = (u16)(cstep->para[0] >> 16);
    fn_8026146C(&svoice->panTime[pi]);
    mstime = (s8)(cstep->para[1]);
    svoice->panning[pi] = ((u8)(cstep->para[0] >> 8)) << 16;
    svoice->panTarget[pi] = svoice->panning[pi] + mstime * 0x10000;
    if (svoice->panTime[pi] != 0) {
        svoice->panDelta[pi] = (s32)(mstime << 16) / width;
    } else {
        svoice->panDelta[pi] = (s32)(mstime << 16);
    }
    svoice->cFlags |= 0x200000000000ULL;
}

void fn_80251DEC(SYNTH_VOICE* svoice, MSTEP* cstep) { DoPanningSetup(svoice, cstep, 0); }

void fn_80251E88(SYNTH_VOICE* svoice, MSTEP* cstep) { DoPanningSetup(svoice, cstep, 1); }
#pragma dont_inline reset

#pragma dont_inline off

static inline u32 TranslateVolume(u32 volume, u16 curve) {
    u8* ptr;
    u32 vlow;
    u32 vhigh;
    s32 d;

    if (curve != 0xFFFF) {
        if ((ptr = (u8*)fn_80250884(curve))) {
            vhigh = (volume >> 16) & 0xFFFF;
            vlow = volume & 0xFFFF;
            if (vhigh < 0x7f) {
                d = vlow * (ptr[vhigh + 1] - ptr[vhigh]);
                volume = d + ((u16)ptr[vhigh] << 16);
            } else {
                volume = ptr[vhigh] << 16;
            }
        }
    }
    return volume;
}

void fn_80251F24(Obj8025ADA8* self, Data8025AB3C* data) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)self;
    u32* cstep = (u32*)data;
    u16 curve;
    u16 scale;

    scale = (u16)(u8)(cstep[0] >> 8);
    if ((u8)(cstep[1] >> 8) == 0) {
        svoice->volume = (svoice->volume * scale) / 0x7f;
    } else {
        svoice->volume = (svoice->orgVolume * scale) / 0x7f;
    }
    svoice->volume += (u8)(cstep[0] >> 16) << 16;
    if (svoice->volume > 0x7f0000) {
        svoice->volume = 0x7f0000;
    }

    curve = (u8)(cstep[0] >> 0x18);
    curve |= ((u16)((u8)cstep[1]) << 8);

    svoice->volume = TranslateVolume(svoice->volume, curve);
    svoice->cFlags |= 0x100000000000ULL;
}

static inline void DoEnvelopeCalculation(SYNTH_VOICE* svoice, u32* cstep, s32 start_vol) {
    u32 tvol;
    u32 time;
    s32 mstime;
    u16 curve;

    time = (u16)(cstep[1] >> 16);
    if ((u8)(cstep[1] >> 8) & 1) {
        fn_8026146C(&time);
    } else {
        fn_8026147C(&time, svoice);
    }

    mstime = fn_802614C4(time);
    if (mstime == 0) {
        mstime = 1;
    }

    tvol = (svoice->volume * (u8)(cstep[0] >> 8) >> 7);
    tvol += (u8)(cstep[0] >> 16) << 16;
    if (tvol > 0x7f0000) {
        tvol = 0x7f0000;
    }

    curve = (u16)(u8)(cstep[0] >> 0x18);
    curve |= (((u16)(u8)cstep[1]) << 8);
    tvol = TranslateVolume(tvol, curve);
    svoice->envTarget = tvol;
    svoice->envCurrent = start_vol;
    svoice->envDelta = (s32)(tvol - start_vol) / mstime;
    svoice->volume = start_vol;
    svoice->cFlags |= 0x8000;
}

void fn_80252058(Obj8025ADA8* self, Data8025AB3C* data) {
    DoEnvelopeCalculation((SYNTH_VOICE*)self, (u32*)data, ((SYNTH_VOICE*)self)->volume);
}

void fn_80252188(Obj8025ADA8* self, Data8025AB3C* data) {
    DoEnvelopeCalculation((SYNTH_VOICE*)self, (u32*)data, 0);
}
#pragma dont_inline reset

#define svoice ((SYNTH_VOICE*)self)
#define cstep ((u32*)data)

void fn_802522C4(u8* self, Data8025AB3C* data) {
    u8 k1;
    u8 k2;
    u8 t;
    s32 i1;
    s32 i2;
    u8 detune;

    if (!(u8)(cstep[1] >> 8)) {
        k1 = (cstep[0] >> 8);
        k2 = (cstep[0] >> 24);
        if (k1 > k2) {
            t = k1;
            k1 = k2;
            k2 = t;
        }
    } else {
        i1 = svoice->curNote - (u8)(cstep[0] >> 8);
        i2 = svoice->curNote + (u8)(cstep[0] >> 24);
        k1 = i1 < 0 ? 0 : i1 > 127 ? 127 : i1;
        k2 = i2 < 0 ? 0 : i2 > 127 ? 127 : i2;
    }

    if ((u8)cstep[1]) {
        detune = ((u16)fn_802611F8() % 201) - 100;
    } else {
        detune = (u8)(cstep[0] >> 16);
    }

    cstep[0] = ((u8)detune << 16) | 0x19 | ((k1 + ((u16)fn_802611F8() % ((k2 - k1) + 1))) * 0x100);
    cstep[1] = 0;

    svoice->curNote = (u8)(cstep[0] >> 8) & 0x7f;
    svoice->curDetune = (s8)(cstep[0] >> 0x10);
    if (fn_802575A0((Obj80260364*)svoice) != 0) {
        fn_80260174(svoice->midi, svoice->midiSet, svoice->curNote & 0xff);
    }
    cstep[0] = 4;
    fn_80250B58((u8*)svoice, cstep);
}
#undef svoice
#undef cstep

#pragma dont_inline off

static inline void SelectSource(SYNTH_VOICE* svoice, CTRL_DEST* dest, u32* cstep, u64 tstflag,
                                u32 dirtyFlag) {
    u8 comb;
    s32 scale;

    if (!(svoice->cFlags & tstflag)) {
        comb = 0;
        svoice->cFlags |= tstflag;
    } else {
        comb = (u8)cstep[1];
    }

    scale = ((s16)(cstep[0] >> 16) << 16) / 100;
    if (scale < 0) {
        scale -= ((s8)(cstep[1] >> 0x10) << 8) / 100;
    } else {
        scale += ((s8)(cstep[1] >> 0x10) << 8) / 100;
    }

    fn_8025FFC8(dest, (u8)(cstep[0] >> 8), scale, comb, (u8)(cstep[1] >> 8) != 0);

    if ((dirtyFlag & 0x80000000) != 0) {
        fn_8025EEE8(svoice->midi, svoice->midiSet, dirtyFlag);
    } else {
        svoice->midiDirtyFlags |= dirtyFlag;
    }
}

void fn_80252460(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpVolume, arg, 0x80000, 1);
}

void fn_80252564(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpPanning, arg, 0x100000, 2);
}

void fn_80252668(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpPitchBend, arg, 0x200000, 8);
}

void fn_8025276C(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpModulation, arg, 0x400000, 0x20);
}

void fn_80252870(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpPedal, arg, 0x2000000, 0x40);
}

void fn_80252974(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpPortamento, arg, 0x1000000, 0x80);
}

void fn_80252A78(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpReverb, arg, 0x800000, 0x200);
}

void fn_80252B7C(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpPreAuxA, arg, 0x20000000, 0x100);
}

void fn_80252C80(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpPreAuxB, arg, 0x40000000, 0x400);
}

void fn_80252D84(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpPostAuxB, arg, 0x80000000, 0x800);
}

void fn_80252E88(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpSurroundPanning, arg, 0x4000000, 4);
}

void fn_80252F8C(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpDoppler, arg, 0x8000000, 0x10);
}

void fn_80253090(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpTremolo, arg, 0x10000000, 0x1000);
}

void fn_80253194(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpFilterSwitch, arg, 0x40, 0x2000);
}

void fn_80253298(void* r3, u32* arg) {
    SelectSource((SYNTH_VOICE*)r3, &((SYNTH_VOICE*)r3)->inpFilterParameter, arg, 0x800, 0x4000);
}
#pragma dont_inline reset

#pragma dont_inline off

void fn_8025339C(u8* self, Data8025AB3C* data) {
    u32 i;

    i = (u8)(data->f4 >> 0x18);
    SelectSource((SYNTH_VOICE*)self, &lbl_8034D034[((SYNTH_VOICE*)self)->studio][i], (u32*)data,
                 lbl_8029F3D0[i], lbl_8029F3F0[i]);
}

void fn_80253518(u8* self, Data8025AB3C* data) {
    u32 i;

    i = (u8)(data->f4 >> 0x18);
    SelectSource((SYNTH_VOICE*)self, &lbl_8034CBB4[((SYNTH_VOICE*)self)->studio][i], (u32*)data,
                 lbl_8029F400[i], lbl_8029F420[i]);
}
#pragma dont_inline reset

#pragma dont_inline on

#define NEXT_STAMP(id, next)           \
    do {                               \
        (next) = lbl_80368A48;         \
        do {                           \
            (id) = (next);             \
            (next) = (id) + 1;         \
        } while ((id) == 0xffffffff);  \
        lbl_80368A48 = (next);         \
    } while (0)

u32 fn_802575A0(Obj80260364* self);

u32 fn_80257C04(struct ADSR_VARS* adsr);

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

void fn_8025EEE8(u8 chan, u8 midiSet, u32 flag);

u16 fn_8025FC64(u8 ctrl, u8 channel, u8 set);

void fn_8025FFC8(void* destArg, u8 ctrl, s32 scale, u8 comb, u32 isVar);

void fn_80260174(u8 midi, u8 midiSet, u8 key);

void* fn_802612A0(void* key, void* base, s32 count, s32 size,
                  s32 (*cmp)(void*, void*));

void fn_8026147C(u32* p, struct SYNTH_VOICE* svoice);

void fn_80261934(u32 voice, void* params, s32 kind);

#pragma dont_inline off

#pragma dont_inline on

}
