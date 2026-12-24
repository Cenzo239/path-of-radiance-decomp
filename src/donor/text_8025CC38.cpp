#pragma force_active on
#include "sdk_shared.h"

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

void fn_80247F1C(u32 a, u8 b, u8 c);

#pragma dont_inline on

#pragma fp_contract off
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

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on

extern f32 lbl_802A1BD8[];

extern const f32 lbl_8036C2C0;

#pragma cplusplus off
#pragma dont_inline off
#pragma fp_contract off

typedef struct SAL_VOLINFO {
      f32 volL;
      f32 volR;
      f32 volS;
      f32 volAuxAL;
      f32 volAuxAR;
      f32 volAuxAS;
      f32 volAuxBL;
      f32 volAuxBR;
      f32 volAuxBS;
} SAL_VOLINFO;

typedef struct SAL_PANINFO {
      u32 pan_i;
      u32 pan_im;
      u32 span_i;
      u32 span_im;
      u32 rpan_i;
      u32 rpan_im;
      f32 pan_f;
      f32 pan_fm;
      f32 span_f;
      f32 span_fm;
      f32 rpan_f;
      f32 rpan_fm;
} SAL_PANINFO;

static f32 lbl_802A1BD8[129] = {
    0.f,           3.0518499e-05f, 0.000152593f,  0.000396741f,  0.00070192601f,
    0.00112918f,   0.001648f,      0.00222785f,   0.0029297799f, 0.00372326f,
    0.0046082898f, 0.00558489f,    0.0066530402f, 0.0078432597f, 0.0091250297f,
    0.0104984f,    0.0119633f,     0.0135502f,    0.0151982f,    0.0169988f,
    0.0188604f,    0.0208441f,     0.0229194f,    0.025116701f,  0.027405599f,
    0.0298166f,    0.032319099f,   0.0349437f,    0.037659802f,  0.040467501f,
    0.043427799f,  0.046479698f,   0.049623098f,  0.052888598f,  0.056276102f,
    0.059785798f,  0.063386902f,   0.067110203f,  0.0709555f,    0.074922897f,
    0.078981899f,  0.083162896f,   0.087466002f,  0.091921799f,  0.096469f,
    0.101138f,     0.10593f,       0.110843f,     0.115879f,     0.121036f,
    0.12634701f,   0.13174801f,    0.13730299f,   0.142979f,     0.14877801f,
    0.15472899f,   0.160772f,      0.166997f,     0.173315f,     0.179785f,
    0.186407f,     0.193121f,      0.200018f,     0.20700701f,   0.21417899f,
    0.22147299f,   0.228919f,      0.236488f,     0.24420901f,   0.252083f,
    0.260079f,     0.26825801f,    0.276559f,     0.28501201f,   0.29364899f,
    0.30240801f,   0.31131899f,    0.32038301f,   0.32960001f,   0.33899999f,
    0.34852099f,   0.358226f,      0.36808401f,   0.37809399f,   0.38828701f,
    0.398633f,     0.40913099f,    0.41981301f,   0.43064699f,   0.44166401f,
    0.45286399f,   0.46421701f,    0.47575301f,   0.48744199f,   0.499313f,
    0.51139897f,   0.523606f,      0.53602701f,   0.54863101f,   0.56141901f,
    0.57438898f,   0.587542f,      0.60087901f,   0.61439902f,   0.62813199f,
    0.64201802f,   0.65614802f,    0.67043102f,   0.68492699f,   0.699637f,
    0.71452999f,   0.72963703f,    0.74492598f,   0.76042998f,   0.77614701f,
    0.792077f,     0.808191f,      0.82454902f,   0.84109002f,   0.85784501f,
    0.87484401f,   0.89205599f,    0.90945202f,   0.927122f,     0.94500601f,
    0.96307302f,   0.98141402f,    1.f,           1.f,
};

static f32 pan_tab[4] = {
    0.f,
    0.7079f,
    1.0f,
    1.0f,
};

static f32 pan_tab_dpl2[4] = {
    0.575f,
    0.7079f,
    1.f,
    1.f,
};

static inline f32 fmodf(f32 x, f32 y) { return (f32)fn_802387A8(x, y); }

static inline void CalcBus(f32* vol_tab, f32* vl, f32* vr, f32* lbl_8035A6D0, f32 vol, SAL_PANINFO* pi) {
    u32 i;
    f32 f;
    f32 v;

    i = vol * 127.f;
    v = (vol * 127) - (f32)i;
    f = (1.f - v) * vol_tab[i] + v * vol_tab[i + 1];
    *lbl_8035A6D0 = f * ((1.f - pi->span_f) * pan_tab[pi->span_i] + pi->span_f * pan_tab[pi->span_i + 1]) *
          0.7079f;
    f = f * ((1.f - pi->span_fm) * pan_tab[pi->span_im] + pi->span_fm * pan_tab[pi->span_im + 1]);
    *vr = f * ((1.f - pi->pan_f) * pan_tab[pi->pan_i] + pi->pan_f * pan_tab[pi->pan_i + 1]);
    *vl = f * ((1.f - pi->pan_fm) * pan_tab[pi->pan_im] + pi->pan_fm * pan_tab[pi->pan_im + 1]);
}

static inline void CalcBusDPL2(f32* vol_tab, f32* fvl, f32* fvr, f32* rvl, f32* rvr, f32 vol,
                               SAL_PANINFO* pi) {
    u32 i;
    f32 f;
    f32 v;
    f32 lbl_8035A6D0;

    i = vol * 127;
    f = vol * 127 - (f32)i;
    v = (1.f - f) * vol_tab[i] + f * vol_tab[i + 1];
    lbl_8035A6D0 = v * ((1.f - pi->span_f) * pan_tab[pi->span_i] + pi->span_f * pan_tab[pi->span_i + 1]);
    v *= (1.f - pi->span_fm) * pan_tab[pi->span_im] + pi->span_fm * pan_tab[pi->span_im + 1];
    *fvr = v * ((1.f - pi->pan_f) * pan_tab[pi->pan_i] + pi->pan_f * pan_tab[pi->pan_i + 1]);
    *fvl = v * ((1.f - pi->pan_fm) * pan_tab[pi->pan_im] + pi->pan_fm * pan_tab[pi->pan_im + 1]);
    *rvr = lbl_8035A6D0 * ((1.f - pi->rpan_f) * pan_tab_dpl2[pi->rpan_i] + pi->rpan_f * pan_tab[pi->rpan_i + 1]);
    *rvl = lbl_8035A6D0 * ((1.f - pi->rpan_fm) * pan_tab_dpl2[pi->rpan_im] + pi->rpan_fm * pan_tab[pi->rpan_im + 1]);
}

void fn_8025CC38(u8 voltab_index, SAL_VOLINFO* vi, u32 pan, u32 span, u32 itd, u32 dpl2, f32 vol,
                 f32 auxa, f32 auxb) {
    f32* vol_tab;
    f32 p;
    f32 sp;
    SAL_PANINFO pi;

    if (voltab_index == 0) {
        vol_tab = lbl_802A1BD8;
    } else {
        vol_tab = lbl_8029FF7C;
    }

    if (pan == 0x800000) {
        pan = 0;
        span = 0x7f0000;
    }

    pan = (pan <= 0x10000 ? 0 : pan - 0x10000);
    span = (span <= 0x10000 ? 0 : span - 0x10000);

    p = pan * 2.4220301e-07f;
    sp = span * 2.4220301e-07f;

    if (dpl2 != 0) {
        pi.rpan_f = fmodf(p, 1.f);
        pi.rpan_i = p;
        pi.rpan_fm = fmodf(2.f - p, 1.f);
        pi.rpan_im = 2.f - p;
    }

    if (itd != 0) {
        p = (p - 1.f) * 0.76604f + 1.f;
    }

    pi.pan_f = fmodf(p, 1.f);
    pi.pan_i = p;
    pi.span_f = fmodf(sp, 1.f);
    pi.span_i = sp;
    p = 2.f - p;
    sp = 2.f - sp;
    pi.pan_fm = fmodf(p, 1.f);
    pi.pan_im = p;
    pi.span_fm = fmodf(sp, 1.f);
    pi.span_im = sp;

    if (!dpl2) {
        CalcBus(vol_tab, &vi->volL, &vi->volR, &vi->volS, vol, &pi);
        CalcBus(vol_tab, &vi->volAuxAL, &vi->volAuxAR, &vi->volAuxAS, auxa, &pi);
        CalcBus(vol_tab, &vi->volAuxBL, &vi->volAuxBR, &vi->volAuxBS, auxb, &pi);
    } else {
        CalcBusDPL2(vol_tab, &vi->volL, &vi->volR, &vi->volAuxBL, &vi->volAuxBR, vol, &pi);
        CalcBus(vol_tab, &vi->volAuxAL, &vi->volAuxAR, &vi->volAuxAS, auxa, &pi);
        vi->volS = 0.f;
        vi->volAuxBS = 0.f;
    }
}
#undef lbl_8029FF7C
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma peephole reset

static inline f32 sndSqrtInline(f32 v) {
    f64 g;

    if (v <= 0.0f) {
        return v;
    }
    g = __frsqrte((f64)v);
    g = (0.5 * g) * (3.0 - ((f64)v * g) * g);
    g = (0.5 * g) * (3.0 - ((f64)v * g) * g);
    g = (0.5 * g) * (3.0 - ((f64)v * g) * g);
    return (f32)((f64)v * g);
}

static inline f32 sndDist(f32 ax, f32 ay, f32 az, f32 bx, f32 by, f32 bz) {
    f32 dx = ax - bx;
    f32 dy = ay - by;
    f32 dz = az - bz;
    return sndSqrtInline(dx * dx + dy * dy + dz * dz);
}

#pragma dont_inline on

#pragma warn_uninitializedvar off
#pragma warn_uninitializedvar reset

void* fn_802612A0(void* key, void* base, s32 count, s32 size,
                  s32 (*cmp)(void*, void*));

void fn_80262200(u8* dst, u32 offset, u32 size, u8 which, u32 a, u32 b);

#pragma dont_inline off

#pragma dont_inline on

}
