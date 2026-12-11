#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* fn_801E047C: picks a save slot (the first one whose header is invalid, else the one with the smaller save
 * counter), clears and fills its header, serialises the game state into it through a local buffer object
 * (vtables lbl_802842A4 / lbl_80284C98, see fn_800B74AC) and writes it. */

typedef struct SaveHdr {
    u8 pad0[0x40];
    u32 magic;
    u32 version;
    u32 counter;
    s32 size;
    u32 checksum;
    u8 pad54[4];
    s64 time;
    u8 kind;
    u8 x61;
    u8 x62;
    u8 x63;
    u8 x64;
    u8 x65;
    u8 x66;
} SaveHdr;

typedef struct MemBuf {
    u8 *p;
    u8 *cur;
    s32 size;
    u8 owned;
    void *vt;
} MemBuf;

void *MemAlloc(s32 size, char *name, s32 a);
void fn_80006298(void *dst, s32 c, s32 n);
void fn_800167E4(MemBuf *buf);
void fn_80016A3C(MemBuf *buf);
void fn_80048C5C(MemBuf *buf);
void fn_800C2980(void *obj, MemBuf *buf);
void fn_800C33C0(void *obj, MemBuf *buf);
void fn_800C4588(void *p);
void fn_800E9B80(void *data, s32 size, s32 off, s32 off2, s32 arg);
u32 fn_800EC0A4(void *work, void *data, s32 size);
void fn_800EC1F8(u32 *table);
void fn_8010FBA8(void *obj, MemBuf *buf);
void fn_8014C39C(void *obj, MemBuf *buf);
void fn_8017A38C(MemBuf *buf, char *tag);
void fn_801E3CA8(SaveHdr *slot);
extern char lbl_8027E980[];
extern u8 lbl_802842A4[];
extern u8 lbl_80284C98[];
extern u8 lbl_803200AC[];
extern u8 lbl_803206EC[];
extern u8 lbl_8032BB58[];
extern u8 lbl_80330708[];
extern u8 lbl_80331FB8[];
extern u8 *lbl_803682F0;

#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

static inline u8 SlotHasMagic(SaveHdr *s) {
    if (s->magic != 0x4645384A) {
        return 0;
    }
    if (s->version != 0x20050201) {
        return 0;
    }
    return 1;
}

static inline u8 SlotChecksumOk(SaveHdr *s) {
    void *work;
    u32 sum;

    if (s->checksum == 0x12345678) {
        return 1;
    }
    if (s->kind == 1) {
        return 1;
    }
    work = MemAlloc(0x400, lbl_8027E980 + 0x14E, 0);
    fn_800EC1F8(work);
    sum = fn_800EC0A4(work, (u8 *)s + 0x70, s->size - 0x70);
    fn_800C4588(work);
    if (s->checksum != sum) {
        return 0;
    }
    return 1;
}

static inline u32 SlotCounter(SaveHdr *s) {
    return s->counter > 0x100000 ? 0 : s->counter;
}

#pragma push
#pragma opt_loop_invariants off
void fn_801E047C(u8 **arg0, s32 arg1) {
    MemBuf b;
    s32 i;
    s32 off;
    SaveHdr *slot;
    s32 d;

    for (i = 0, off = 0x1A000; i < 2; i++, off += 0x6000) {
        slot = (SaveHdr *)(*arg0 + off);
        if (!SlotHasMagic(slot)) {
            goto write;
        }
        if (!SlotChecksumOk(slot)) {
            goto write;
        }
    }
    {
        SaveHdr *a = (SaveHdr *)(*arg0 + 0x1A000);
        SaveHdr *b2 = (SaveHdr *)(*arg0 + 0x20000);
        u32 ca = SlotCounter(a), cb = SlotCounter(b2);
        slot = ca < cb ? a : b2;
    }
write:
    fn_80006298(slot, 0, 0x6000);
    slot->size = 0x6000;
    slot->magic = 0x4645384A;
    slot->version = 0x20050201;
    slot->counter = 0;
    slot->time = 0;
    slot->kind = 3;
    slot->x61 = 0;
    slot->x62 = 0;
    slot->x63 = 0;
    slot->x64 = 0;
    slot->x65 = 0;
    slot->x66 = 0;
    slot->x63 = lbl_80331FB8[0x47];
    slot->time = FLD(lbl_80330708, s64, 0x58);
    slot->x61 = lbl_80330708[0x51C];
    slot->x64 = lbl_80330708[0x10];
    slot->x65 = 8;
    slot->x66 = lbl_80330708[0xA6];

    b.vt = lbl_802842A4;
    b.cur = 0;
    b.p = 0;
    b.size = 0;
    b.owned = 0;
    b.vt = lbl_80284C98;
    b.owned = 0;
    b.p = (u8 *)slot + 0xB8;
    b.cur = (u8 *)slot + 0xB8;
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
    ((SaveHdr **)arg0)[1] = slot;
    d = (u8 *)slot - lbl_803682F0;
    fn_800E9B80(slot, slot->size, d, d, arg1);
}
#pragma pop
#pragma use_lmw_stmw reset
