#pragma force_active on
#include "sdk_shared.h"
#include "musyx/fe9_chorus.h"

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

#pragma fp_contract on

s32 fn_8024A6F8(s32 key);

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

extern f32 lbl_802A1BD8[];

extern const f32 lbl_8036C2AC;
extern const f32 lbl_8036C2C0;

#define MIX_SPREAD(lo, hi, i, f) ((lbl_8036C2AC - (f)) * (lo)[i] + (f) * (hi)[(i) + 1])

#pragma warn_uninitializedvar off
#pragma warn_uninitializedvar reset

void* fn_802612A0(void* key, void* base, s32 count, s32 size,
                  s32 (*cmp)(void*, void*));

void fn_80262200(u8* dst, u32 offset, u32 size, u8 which, u32 a, u32 b);

#pragma dont_inline off

#pragma dont_inline on

extern const f64 lbl_8036C3F0;

asm void fn_80264BF0(register struct _SND_CHORUS_SRCINFO* src) {
    nofralloc
    stwu r1, -0x40(r1)
    stmw r26, 0x28(r1)
    lwz r4, 0xc(r3)
    lwz r5, 0x10(r3)
    lwz r6, 0x14(r3)
    lwz r8, 0x1c(r3)
    lwz r7, 0x20(r3)
    lwz r31, 0x4(r3)
    lwz r30, 0x0(r3)
    lwz r9, 0x8(r3)
    lis r10, 0x4330
    stw r10, 0x8(r1)
    stw r10, 0x10(r1)
    stw r10, 0x18(r1)
    stw r10, 0x20(r1)
    lis r10, lbl_8036C3F0@ha
    lfd f9, lbl_8036C3F0@l(r10)
    slwi r10, r5, 2
    lwz r11, 0x0(r9)
    lwz r29, 0x4(r9)
    lwz r28, 0x8(r9)
    lwzx r27, r31, r10
    xoris r11, r11, 0x8000
    xoris r29, r29, 0x8000
    stw r11, 0xc(r1)
    xoris r28, r28, 0x8000
    stw r29, 0x14(r1)
    xoris r27, r27, 0x8000
    stw r28, 0x1c(r1)
    lfd f1, 0x8(r1)
    stw r27, 0x24(r1)
    lfd f2, 0x10(r1)
    fsubs f1, f1, f9
    lfd f3, 0x18(r1)
    fsubs f2, f2, f9
    lfd f4, 0x20(r1)
    fsubs f3, f3, f9
    fsubs f4, f4, f9
    li r26, -0x4
    lis r12, lbl_802A4590@ha
    addi r12, r12, lbl_802A4590@l
    li r9, 0xa0
    mtctr r9
_l1:
    rlwinm r10, r4, 7, 21, 27
    addc r4, r4, r6
    add r10, r10, r12
    mcrxr cr0
    lfs f5, 0x0(r10)
    beq _l2
    lfs f6, 0x4(r10)
    fmuls f10, f1, f5
    lfs f7, 0x8(r10)
    fmadds f10, f2, f6, f10
    lfs f8, 0xc(r10)
    fmadds f10, f3, f7, f10
    addi r30, r30, 0x4
    fmadds f10, f4, f8, f10
    fctiwz f10, f10
    stfiwx f10, r26, r30
    bdnz _l1
    b _l5
_l2:
    addi r5, r5, 0x1
    lfs f6, 0x4(r10)
    fmuls f10, f1, f5
    cmpw r5, r8
    fmr f1, f2
    lfs f7, 0x8(r10)
    fmadds f10, f2, f6, f10
    fmr f2, f3
    lfs f8, 0xc(r10)
    fmadds f10, f3, f7, f10
    addi r30, r30, 0x4
    fmr f3, f4
    bne+ _l3
    mr r5, r7
_l3:
    fmadds f10, f4, f8, f10
    slwi r9, r5, 2
    bdz _l4
    lwzx r10, r9, r31
    fctiwz f10, f10
    xoris r10, r10, 0x8000
    stw r10, 0xc(r1)
    stfiwx f10, r26, r30
    lfd f4, 0x8(r1)
    fsubs f4, f4, f9
    b _l1
_l4:
    fctiwz f10, f10
    stfiwx f10, r26, r30
_l5:
    lwz r9, 0x8(r3)
    fctiwz f1, f1
    fctiwz f2, f2
    fctiwz f3, f3
    stfiwx f1, r0, r9
    addi r10, r9, 0x4
    stfiwx f2, r0, r10
    addi r10, r9, 0x8
    stfiwx f3, r0, r10
    stw r4, 0xc(r3)
    stw r5, 0x10(r3)
    lmw r26, 0x28(r1)
    addi r1, r1, 0x40
    blr
}

asm void fn_80264D88(register struct _SND_CHORUS_SRCINFO* src) {
    nofralloc
    stwu r1, -0x40(r1)
    stmw r26, 0x28(r1)
    lwz r4, 0xc(r3)
    lwz r5, 0x10(r3)
    lwz r6, 0x14(r3)
    lwz r8, 0x1c(r3)
    lwz r7, 0x20(r3)
    lwz r31, 0x4(r3)
    lwz r30, 0x0(r3)
    lwz r9, 0x8(r3)
    lis r10, 0x4330
    stw r10, 0x8(r1)
    stw r10, 0x10(r1)
    stw r10, 0x18(r1)
    stw r10, 0x20(r1)
    lis r10, lbl_8036C3F0@ha
    lfd f9, lbl_8036C3F0@l(r10)
    slwi r10, r5, 2
    lwz r11, 0x0(r9)
    lwz r29, 0x4(r9)
    lwz r28, 0x8(r9)
    lwzx r27, r31, r10
    xoris r11, r11, 0x8000
    xoris r29, r29, 0x8000
    stw r11, 0xc(r1)
    xoris r28, r28, 0x8000
    stw r29, 0x14(r1)
    xoris r27, r27, 0x8000
    stw r28, 0x1c(r1)
    lfd f1, 0x8(r1)
    stw r27, 0x24(r1)
    lfd f2, 0x10(r1)
    fsubs f1, f1, f9
    lfd f3, 0x18(r1)
    fsubs f2, f2, f9
    lfd f4, 0x20(r1)
    fsubs f3, f3, f9
    fsubs f4, f4, f9
    li r26, -0x4
    lis r12, lbl_802A4590@ha
    addi r12, r12, lbl_802A4590@l
    li r9, 0xa0
    mtctr r9
_l1:
    rlwinm r10, r4, 7, 21, 27
    addc r4, r4, r6
    add r10, r10, r12
    mcrxr cr0
    addi r5, r5, 0x1
    lfs f5, 0x0(r10)
    beq _l3
    lfs f6, 0x4(r10)
    fmuls f10, f1, f5
    cmpw r5, r8
    fmr f1, f2
    lfs f7, 0x8(r10)
    fmadds f10, f2, f6, f10
    fmr f2, f3
    lfs f8, 0xc(r10)
    fmadds f10, f3, f7, f10
    addi r30, r30, 0x4
    fmr f3, f4
    bne+ _l2
    mr r5, r7
_l2:
    fmadds f10, f4, f8, f10
    slwi r9, r5, 2
    bdz _l6
    lwzx r10, r9, r31
    fctiwz f10, f10
    xoris r10, r10, 0x8000
    stw r10, 0xc(r1)
    stfiwx f10, r26, r30
    lfd f4, 0x8(r1)
    fsubs f4, f4, f9
    b _l1
_l3:
    cmpw r5, r8
    lfs f6, 0x4(r10)
    bne+ _l4
    mr r5, r7
_l4:
    slwi r11, r5, 2
    addi r5, r5, 0x1
    lwzx r29, r11, r31
    fmuls f10, f1, f5
    cmpw r5, r8
    xoris r29, r29, 0x8000
    fmr f1, f3
    lfs f7, 0x8(r10)
    stw r29, 0xc(r1)
    fmadds f10, f2, f6, f10
    lfs f8, 0xc(r10)
    fmadds f10, f3, f7, f10
    lfd f3, 0x8(r1)
    fmr f2, f4
    addi r30, r30, 0x4
    fsubs f3, f3, f9
    bne+ _l5
    mr r5, r7
_l5:
    fmadds f10, f4, f8, f10
    slwi r9, r5, 2
    bdz _l6
    lwzx r10, r9, r31
    fctiwz f10, f10
    xoris r10, r10, 0x8000
    stw r10, 0xc(r1)
    stfiwx f10, r26, r30
    lfd f4, 0x8(r1)
    fsubs f4, f4, f9
    b _l1
_l6:
    fctiwz f10, f10
    stfiwx f10, r26, r30
    lwz r9, 0x8(r3)
    fctiwz f1, f1
    fctiwz f2, f2
    fctiwz f3, f3
    stfiwx f1, r0, r9
    addi r10, r9, 0x4
    stfiwx f2, r0, r10
    addi r10, r9, 0x8
    stfiwx f3, r0, r10
    stw r4, 0xc(r3)
    stw r5, 0x10(r3)
    lmw r26, 0x28(r1)
    addi r1, r1, 0x40
    blr
}

#pragma cplusplus off
void fn_80264F74(u8 reason, SND_AUX_INFO* info, void* user) {
    SND_AUX_CHORUS* c;
    s32 *leftD, *rightD, *surD, *leftS, *rightS, *surS;
    u32 i;
    u8 nextCurrentLast;

    switch (reason) {
    case SND_AUX_REASON_BUFFERUPDATE:
        c = (SND_AUX_CHORUS*)user;
        nextCurrentLast = (c->work.currentLast + 1) % 3;
        leftD = c->work.lastLeft[nextCurrentLast];
        rightD = c->work.lastRight[nextCurrentLast];
        surD = c->work.lastSur[nextCurrentLast];
        leftS = info->data.bufferUpdate.left;
        rightS = info->data.bufferUpdate.right;
        surS = info->data.bufferUpdate.surround;

        for (i = 0; i < 160; ++i) {
            *leftD = *leftS++;
            leftD++;
            *rightD = *rightS++;
            rightD++;
            *surD = *surS++;
            surD++;
        }

        c->work.src.pitchHi = (c->work.pitchOffset >> 0x10) + 1;
        c->work.src.pitchLo = ((c->work.pitchOffset & 0xFFFF) << 16);
        if (--c->work.pitchOffsetPeriodCount == 0) {
            c->work.pitchOffsetPeriodCount = c->work.pitchOffsetPeriod;
            c->work.pitchOffset = -c->work.pitchOffset;
        }

        for (i = 0; i < 3; ++i) {
            c->work.src.posHi = c->work.currentPosHi;
            c->work.src.posLo = c->work.currentPosLo;
            switch (i) {
            case 0:
                c->work.src.smpBase = c->work.lastLeft[0];
                c->work.src.dest = info->data.bufferUpdate.left;
                c->work.src.old = c->work.oldLeft;
                break;
            case 1:
                c->work.src.smpBase = c->work.lastRight[0];
                c->work.src.dest = info->data.bufferUpdate.right;
                c->work.src.old = c->work.oldRight;
                break;
            case 2:
                c->work.src.smpBase = c->work.lastSur[0];
                c->work.src.dest = info->data.bufferUpdate.surround;
                c->work.src.old = c->work.oldSur;
                break;
            }

            switch (c->work.src.pitchHi) {
            case 0:
                fn_80264BF0(&c->work.src);
                break;
            case 1:
                fn_80264D88(&c->work.src);
                break;
            }
        }

        c->work.currentPosHi = c->work.src.posHi % 480;
        c->work.currentPosLo = c->work.src.posLo;
        c->work.currentLast = nextCurrentLast;
        break;
    case SND_AUX_REASON_PARAMETERUPDATE:
        break;
    default:
        break;
    }
}
#pragma cplusplus reset

}
