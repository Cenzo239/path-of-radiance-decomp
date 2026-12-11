#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (hand, from m2c): fn_801E047C. Not built. Picks a save slot (first invalid one, else the one
 * with the smaller counter), clears and fills its header, serialises the game state into it through a
 * local buffer object (vtables lbl_802842A4 / lbl_80284C98, see fn_800B74AC) and writes it. */

void *MemAlloc(s32 size, char *name, s32 a);
void fn_80006298(void *dst, s32 c, s32 n);
void fn_800167E4(void *buf);
void fn_80016A3C(void *buf);
void fn_80048C5C(void *buf);
void fn_800C2980(void *obj, void *buf);
void fn_800C33C0(void *obj, void *buf);
void fn_800C4588(void *p);
void fn_800E9B80(u8 *data, s32 size, s32 off, s32 off2, s32 arg);
u32 fn_800EC0A4(void *work, void *data, s32 size);
void fn_800EC1F8(void);
void fn_8010FBA8(void *obj, void *buf);
void fn_8014C39C(void *obj, void *buf);
void fn_8017A38C(void *buf, char *tag);
void fn_801E3CA8(u8 *slot);
extern char lbl_8027E980[0x101];
extern u8 lbl_802842A4[0x14];
extern u8 lbl_80284C98[0x18];
extern u8 lbl_803200AC[0x640];
extern u8 lbl_803206EC[0x480];
extern u8 lbl_8032BB58[0x204];
extern u8 lbl_80330708[0x578];
extern u8 lbl_80331FB8[0x48];
extern u8 *lbl_803682F0;

typedef struct {
    u8 *p;
    u8 *cur;
    s32 size;
    u8 owned;
    u8 *vt;
} MemBuf;

#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

static inline u8 SlotHasMagic(u8 *s) {
    if (FLD(s, u32, 0x40) != 0x4645384A) {
        return 0;
    }
    if (FLD(s, u32, 0x44) != 0x20050201) {
        return 0;
    }
    return 1;
}

static inline u8 SlotChecksumOk(u8 *s) {
    void *work;
    u32 sum;

    if (FLD(s, u32, 0x50) == 0x12345678) {
        return 1;
    }
    if (FLD(s, u8, 0x60) == 1) {
        return 1;
    }
    work = MemAlloc(0x400, lbl_8027E980 + 0x14E, 0);
    fn_800EC1F8();
    sum = fn_800EC0A4(work, s + 0x70, FLD(s, s32, 0x4C) - 0x70);
    fn_800C4588(work);
    if (FLD(s, u32, 0x50) != sum) {
        return 0;
    }
    return 1;
}

static inline u32 SlotCounter(u32 v) {
    return v <= 0x100000 ? v : 0;
}

#pragma push
#pragma opt_loop_invariants off
void fn_801E047C(u8 **arg0, s32 arg1) {
    MemBuf b;
    s32 i;
    s32 off;
    u8 *slot;
    u8 *base;
    s32 d;

    for (i = 0, off = 0x1A000; i < 2; i++, off += 0x6000) {
        slot = *arg0 + off;
        if (!SlotHasMagic(slot) || !SlotChecksumOk(slot)) {
            goto write;
        }
    }
    base = *arg0 + 0x20000;
    slot = base - 0x6000;
    if (SlotCounter(FLD(base, u32, -0x5FB8)) < SlotCounter(FLD(base, u32, 0x48))) {
    } else {
        slot = base;
    }
write:
    fn_80006298(slot, 0, 0x6000);
    FLD(slot, s32, 0x4C) = 0x6000;
    FLD(slot, s32, 0x40) = 0x4645384A;
    FLD(slot, s32, 0x44) = 0x20050201;
    FLD(slot, s32, 0x48) = 0;
    FLD(slot, s32, 0x5C) = 0;
    FLD(slot, s32, 0x58) = 0;
    FLD(slot, u8, 0x60) = 3;
    FLD(slot, u8, 0x61) = 0;
    FLD(slot, u8, 0x62) = 0;
    FLD(slot, u8, 0x63) = 0;
    FLD(slot, u8, 0x64) = 0;
    FLD(slot, u8, 0x65) = 0;
    FLD(slot, u8, 0x66) = 0;
    FLD(slot, u8, 0x63) = lbl_80331FB8[0x47];
    FLD(slot, s32, 0x5C) = FLD(lbl_80330708, s32, 0x5C);
    FLD(slot, s32, 0x58) = FLD(lbl_80330708, s32, 0x58);
    FLD(slot, u8, 0x61) = lbl_80330708[0x51C];
    FLD(slot, u8, 0x64) = lbl_80330708[0x10];
    FLD(slot, u8, 0x65) = 8;
    FLD(slot, u8, 0x66) = lbl_80330708[0xA6];

    b.vt = lbl_802842A4;
    b.cur = 0;
    b.p = 0;
    b.size = 0;
    b.owned = 0;
    b.vt = lbl_80284C98;
    b.owned = 0;
    b.p = slot + 0xB8;
    b.cur = slot + 0xB8;
    b.size = 0x100000;
    fn_8017A38C(&b, lbl_8027E980 + 0x14F);
    fn_8014C39C(lbl_80330708, &b);
    fn_8017A38C(&b, lbl_8027E980 + 0x154);
    fn_80048C5C(&b);
    fn_8017A38C(&b, lbl_8027E980 + 0x159);
    if (lbl_80330708[0x55] != 0) {
        fn_800167E4(&b);
    } else {
        fn_80016A3C(&b);
    }
    fn_8017A38C(&b, lbl_8027E980 + 0x15E);
    fn_800C33C0(lbl_803200AC, &b);
    fn_8017A38C(&b, lbl_8027E980 + 0x163);
    fn_800C2980(lbl_803206EC, &b);
    fn_8017A38C(&b, lbl_8027E980 + 0x168);
    fn_8010FBA8(lbl_8032BB58, &b);
    b.vt = lbl_80284C98;
    b.vt = lbl_802842A4;
    if (b.owned) {
        fn_800C4588(b.p);
        b.p = 0;
        b.owned = 0;
    }

    fn_801E3CA8(slot);
    arg0[1] = slot;
    d = slot - lbl_803682F0;
    fn_800E9B80(slot, FLD(slot, s32, 0x4C), d, d, arg1);
}
#pragma pop
#pragma use_lmw_stmw reset
