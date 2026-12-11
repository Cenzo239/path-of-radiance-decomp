#include "m2c_prelude.h"

/* wip draft (m2c, compile errors fixed by repair_draft.py; quantised first half rewritten by hand from the asm): fn_80063614.
 * Samples animation channels at a frame. Flag 0x10 in the header: quantised tracks of {s16 frame, s16 value} keys whose
 * values are dequantised with GQR5 = s16 scaled by 2^-shift (psq_l); the original sets GQR5 per channel and switches it to
 * scale 0 for the two key frames of the interpolation. Otherwise float tracks with linear / hermite segments.
 * Not built; does not match. */

extern f32 lbl_803691E4;
extern f32 lbl_803691EC;
extern f32 lbl_803691F0;
extern f32 lbl_803691F4;
extern f32 lbl_803691F8;

typedef struct QKey_80063614 { s16 frame; s16 value; } QKey_80063614;
typedef struct QChan_80063614 { u16 out; u8 shift; u8 pad3; u16 pad4; u16 count; s32 keys; } QChan_80063614;

static inline void SetGQR5_80063614(register u32 v) {
#ifdef __MWERKS__
    asm { mtspr 0x395, v }
#endif
}

/* psq_l with GQR5: (f32)*p * 2^-scale */
static inline f32 LoadQ5_80063614(register const s16 *p) {
    register f32 r;
#ifdef __MWERKS__
    asm { psq_l r, 0(p), 1, 5 }
#endif
    return r;
}

/* psq_lx with GQR5: (f32)*(s16 *)((u8 *)base + off) * 2^-scale */
static inline f32 LoadQ5x_80063614(register const void *base, register s32 off) {
    register f32 r;
#ifdef __MWERKS__
    asm { psq_lx r, base, off, 1, 5 }
#endif
    return r;
}

/* Same search as fn_80064F24: index of the key at or before `key`, -1 if none. */
static inline s32 Find_80063614(QKey_80063614 *e, s32 key, s32 n) {
    s32 lo, hi; s32 r;
    if (n == 0) return -1;
    hi = n - 1;
    lo = 0;
    while (lo <= hi) {
        r = lo + ((hi - lo) >> 1);
        if ((u16)e[r].frame < key) lo = r + 1;
        else if ((u16)e[r].frame > key) hi = r - 1;
        else return r;
    }
    if (hi < 0) return -1;
    if (lo > n - 1) return n - 1;
    if (e[lo].frame <= key) return lo;
    return lo - 1;
}

void fn_80063614(s8 *arg0, s8 *arg1, s16 arg2, f32 *arg3, f32 farg0) {
    f32 temp_f10;
    f32 temp_f3;
    f32 temp_f4_2;
    f32 temp_f6;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 var_f5;
    f32 var_f7;
    s32 temp_r10;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r31_2;
    s32 var_r7_2;
    s8 *temp_r11;
    s8 *var_r11_2;
    s8 *var_r5_2;

    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x10) {
        s32 frame = arg2;
        s32 i;
        QChan_80063614 *c = (QChan_80063614 *)(M2C_FIELD(arg0, s32 *, 0x24)) + M2C_FIELD(arg1, s32 *, 8);
        for (i = 0; i < M2C_FIELD(arg1, s32 *, 0xC); i++, c++) {
            QKey_80063614 *keys = (QKey_80063614 *)(M2C_FIELD(arg0, s32 *, 0x2C)) + c->keys;
            u32 g;
            f32 v;
            g = (c->shift << 8) | 7;
            g |= g << 16;
            SetGQR5_80063614(g);
            if (frame >= keys[c->count - 1].frame) {
                v = LoadQ5x_80063614(keys, c->count * 4 - 2);
            } else if (frame < keys[0].frame) {
                v = LoadQ5_80063614(&keys[0].value);
            } else {
                QKey_80063614 *k = &keys[Find_80063614(keys, frame, c->count)];
                f32 v0 = LoadQ5_80063614(&k[0].value);
                f32 v1 = LoadQ5_80063614(&k[1].value);
                f32 t0, t1;
                SetGQR5_80063614(0x70007);
                t0 = LoadQ5_80063614(&k[0].frame);
                t1 = LoadQ5_80063614(&k[1].frame);
                v = v0 + ((v1 - v0) * (farg0 - t0)) / (t1 - t0);
            }
            arg3[c->out] = v;
        }
        return;
    }
    var_r7_2 = 0;
    var_r5_2 = (signed char *)(M2C_FIELD(arg0, s32 *, 0x24) + (M2C_FIELD(arg1, s32 *, 8) * 0x14));
    while (var_r7_2 < (s32) M2C_FIELD(arg1, s32 *, 0xC)) {
        temp_r31_2 = M2C_FIELD(var_r5_2, s32 *, 4);
        if (temp_r31_2 == 0) {
            var_f7 = M2C_FIELD(var_r5_2, f32 *, 0x10);
        } else {
            temp_r10 = *(s16 *)(((s32) farg0 * 2) + (M2C_FIELD(arg0, s32 *, 0x28) + (M2C_FIELD(var_r5_2, s32 *, 8) * 2)));
            var_r11_2 = (signed char *)(M2C_FIELD(arg0, s32 *, 0x2C) + (M2C_FIELD(var_r5_2, s32 *, 0xC) * 0x10));
            if (temp_r10 < 0) {
                var_f5 = lbl_803691E4;
                var_f7 = M2C_FIELD(var_r5_2, f32 *, 0x10);
            } else {
                temp_r11 = var_r11_2 + (temp_r10 * 0x10);
                var_f7 = M2C_FIELD(temp_r11, f32 *, 4);
                var_r11_2 = temp_r11 + 0x10;
                var_f5 = (f32) M2C_FIELD(temp_r11, s32 *, 0);
            }
            if (temp_r10 == (s32) (temp_r31_2 - 1)) {

            } else {
                temp_r0 = M2C_FIELD(var_r5_2, s32 *, 0);
                temp_f3 = M2C_FIELD(var_r11_2, f32 *, 4);
                temp_f4_2 = (f32) M2C_FIELD(var_r11_2, s32 *, 0);
                if (temp_r0 < 0x1F) {
                    if (temp_r0 < 0x1B) {
                        goto block_40;
                    }
                    temp_f8 = M2C_FIELD(var_r11_2, f32 *, 0xC);
                    if (temp_f8 < lbl_803691EC) {
                        temp_f6 = temp_f4_2 - var_f5;
                        temp_f10 = (farg0 - var_f5) / temp_f6;
                        temp_f9 = temp_f10 * temp_f10;
                        temp_f8_2 = temp_f10 * temp_f9;
                        var_f7 += ((temp_f8_2 - temp_f9) * (temp_f6 * temp_f8)) + ((((lbl_803691F0 * temp_f8_2) + (lbl_803691F4 * temp_f9)) * (temp_f3 - var_f7)) + ((temp_f10 + -((lbl_803691F8 * temp_f9) - temp_f8_2)) * (temp_f6 * M2C_FIELD(var_r11_2, f32 *, 8))));
                    }
                } else {
block_40:
                    var_f7 += (temp_f3 - var_f7) * ((farg0 - var_f5) / (temp_f4_2 - var_f5));
                }
            }
        }
        temp_r0_2 = M2C_FIELD(var_r5_2, s32 *, 0);
        var_r7_2 += 1;
        var_r5_2 += 0x14;
        arg3[temp_r0_2] = var_f7;
    }
}
