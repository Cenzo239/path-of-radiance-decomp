#include "m2c_prelude.h"

/* wip draft (hand, from asm; replaces the m2c draft whose GQR writes and psq loads/stores were M2C_ERROR / uninitialised
 * stack reads): fn_8006CF60. Morph-target blend of a model's vertex buffers: copies the base positions (s16 x3) and normals
 * (s8 x3) to the work buffers, finds the two morph keys around the current frame and adds their quantised deltas weighted
 * by t and 1 - t. Dequantisation runs through GQR2 (deltas: s8, scale from the morph header), GQR3 (positions: s16,
 * scale from the model) and GQR4 (normals: s8, scale 7); OSInitFastCast's values are restored at the end.
 * The delta tables hold a byte offset step (in vertices) followed by the three deltas.
 * Not built; does not match (psq_l/psq_st helpers instead of the original's direct paired-single code). */

void DCFlushRange(void *addr, u32 nbytes);
void *memcpy(void *dst, const void *src, u32 n);
extern f32 lbl_803692B8; /* 1.0f */

typedef struct MorphKey_8006CF60 {
    s32 frame;
    s32 posFirst;
    s32 posCount;
    s32 nrmFirst;
    s32 nrmCount;
    s32 pad14[2];
} MorphKey_8006CF60;

#ifdef __MWERKS__
#define GQR_LOAD(name, qr) \
    static inline f32 name(register const void *p) { register f32 r; asm { psq_l r, 0(p), 1, qr } return r; }
#define GQR_STORE(name, qr) \
    static inline void name(register f32 v, register void *p) { asm { psq_st v, 0(p), 1, qr } }
#else
#define GQR_LOAD(name, qr) static inline f32 name(const void *p) { return 0.0f; }
#define GQR_STORE(name, qr) static inline void name(f32 v, void *p) { }
#endif
GQR_LOAD(LdQ2_8006CF60, 2)
GQR_LOAD(LdQ3_8006CF60, 3)
GQR_LOAD(LdQ4_8006CF60, 4)
GQR_STORE(StQ3_8006CF60, 3)
GQR_STORE(StQ4_8006CF60, 4)

static inline void SetGQR2_8006CF60(register u32 v) {
#ifdef __MWERKS__
    asm { mtspr 0x392, v }
#endif
}
static inline void SetGQR3_8006CF60(register u32 v) {
#ifdef __MWERKS__
    asm { mtspr 0x393, v }
#endif
}
static inline void SetGQR4_8006CF60(register u32 v) {
#ifdef __MWERKS__
    asm { mtspr 0x394, v }
#endif
}

/* pos[k] += delta[k] * w, requantised as s16 (GQR3) through a stack temporary */
static inline void AddPos_8006CF60(s16 *v, u8 *d, f32 w) {
    u16 tmp;
    StQ3_8006CF60(LdQ3_8006CF60(v) + LdQ2_8006CF60(d) * w, &tmp);
    *v = tmp;
}

/* nrm[k] += delta[k] * w, requantised as s8 (GQR4) */
static inline void AddNrm_8006CF60(s8 *v, u8 *d, f32 w) {
    s8 tmp;
    StQ4_8006CF60(LdQ4_8006CF60(v) + LdQ2_8006CF60(d) * w, &tmp);
    *v = tmp;
}

void fn_8006CF60(u8 *obj) {
    u8 *model = *(u8 **)(obj + 0x48);
    u8 *anim = *(u8 **)(obj + 0x50);
    MorphKey_8006CF60 *next = *(MorphKey_8006CF60 **)(anim + 0x20);
    MorphKey_8006CF60 *prev;
    s32 n;
    s32 i;
    f32 t;
    f32 w;
    u32 g;
    u8 *d;
    s16 *pos;
    s8 *nrm;

    memcpy(*(void **)(obj + 0x6C), *(void **)(model + 0x24),
           *(u16 *)(model + 0x4C) * 6 + *(u16 *)(model + 0x4E) * 3);

    /* prev stays unset when the first key is already past the frame (as in the original) */
    for (n = *(s32 *)(anim + 0x1C); n > 0; n--) {
        if (*(f32 *)(obj + 0x58) < (f32)next->frame) break;
        prev = next;
        next++;
    }

    g = (anim[8] << 8) | 6;
    SetGQR2_8006CF60(g | (g << 16));
    g = (model[0x5C] << 8) | 7;
    SetGQR3_8006CF60(g | (g << 16));

    t = (*(f32 *)(obj + 0x58) - (f32)prev->frame) / (f32)(next->frame - prev->frame);

    w = t;
    pos = *(s16 **)(obj + 0x6C);
    d = *(u8 **)(anim + 0x24) + next->posFirst * 4;
    for (i = 0; i < next->posCount; i++, d += 4) {
        pos = (s16 *)((u8 *)pos + d[0] * 6);
        AddPos_8006CF60(&pos[0], d + 1, w);
        AddPos_8006CF60(&pos[1], d + 2, w);
        AddPos_8006CF60(&pos[2], d + 3, w);
    }
    w = lbl_803692B8 - w;
    pos = *(s16 **)(obj + 0x6C);
    d = *(u8 **)(anim + 0x24) + prev->posFirst * 4;
    for (i = 0; i < prev->posCount; i++, d += 4) {
        pos = (s16 *)((u8 *)pos + d[0] * 6);
        AddPos_8006CF60(&pos[0], d + 1, w);
        AddPos_8006CF60(&pos[1], d + 2, w);
        AddPos_8006CF60(&pos[2], d + 3, w);
    }

    g = (anim[9] << 8) | 6;
    SetGQR2_8006CF60(g | (g << 16));
    SetGQR4_8006CF60(0x07060706);

    w = lbl_803692B8 - w;
    nrm = *(s8 **)(obj + 0x70);
    d = *(u8 **)(anim + 0x28) + next->nrmFirst * 4;
    for (i = 0; i < next->nrmCount; i++, d += 4) {
        nrm += d[0] * 3;
        AddNrm_8006CF60(&nrm[0], d + 1, w);
        AddNrm_8006CF60(&nrm[1], d + 2, w);
        AddNrm_8006CF60(&nrm[2], d + 3, w);
    }
    w = lbl_803692B8 - w;
    nrm = *(s8 **)(obj + 0x70);
    d = *(u8 **)(anim + 0x28) + prev->nrmFirst * 4;
    for (i = 0; i < prev->nrmCount; i++, d += 4) {
        nrm += d[0] * 3;
        AddNrm_8006CF60(&nrm[0], d + 1, w);
        AddNrm_8006CF60(&nrm[1], d + 2, w);
        AddNrm_8006CF60(&nrm[2], d + 3, w);
    }

    DCFlushRange(*(void **)(obj + 0x6C), *(u16 *)(model + 0x4C) * 6 + *(u16 *)(model + 0x4E) * 3);
    M2C_InitFastCast();
}
