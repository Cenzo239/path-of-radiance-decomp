// Segment 0x800e9ce4-0x800ea418 of fepor unit text_800C40F4 (tools/carve.py).
#include "common.h"
#include "structs.h"

typedef struct Card_800E9CE4 {
    u8 workArea[0xA000];
    s32 chan;              /* 0xA000 */
    volatile s32 result;   /* 0xA004 */
    u8 padA008[8];
    s32 offset;            /* 0xA010 */
    s32 commentOffset;     /* 0xA014 */
    u8 padA018[2];
    u8 busy;               /* 0xA01A */
    u8 padA01B;
    struct {
        s32 chan;
        s32 fileNo;
        s32 rest[4];
    } file;                /* 0xA01C */
    s32 buffer;            /* 0xA034 */
} Card_800E9CE4;
extern Card_800E9CE4 lbl_80320C20;
extern u8 lbl_802725D8[];
void fn_8000C070(s32, u32);
u32 *MemAlloc(s32, void *, s32);
void fn_800C4588(u32 *);

void fn_800EB80C(s32, s32);

static inline u8 CardFailed_800E9CE4(s32 self) {
    if (lbl_80320C20.result < 0) {
        fn_8000C070(self, 0x63);
        lbl_80320C20.busy = 0;
        return 1;
    }
    return 0;
}
static inline u32 *NewCrcTable_800E9CE4(void) {
    u32 *table = MemAlloc(0x400, lbl_802725D8 + 0x97, 0);
    u32 *p = table;
    u32 i;
    for (i = 0; i < 0x100; i++) {
        u32 c = i;
        s32 k;
        for (k = 0; k < 8; k++) {
            if (c & 1) {
                c = (c >> 1) ^ 0xEDB88320U;
            } else {
                c >>= 1;
            }
        }
        *p++ = c;
    }
    return table;
}
static inline u32 Crc_800E9CE4(const u32 *table, const u8 *data, s32 size) {
    u32 crc = 0xFFFFFFFF;
    s32 i;
    for (i = 0; i < size; i++) {
        crc = (crc >> 8) ^ table[(u8)(crc ^ data[i])];
    }
    return crc ^ 0xFFFFFFFF;
}
static inline s32 IsValid_800E9CE4(s32 buf) {
    u32 *table;
    u32 crc;
    if (*(u32 *)(buf + 0x1C00) != *(u32 *)(buf + 0x1C04)) {
        return 0;
    }
    table = NewCrcTable_800E9CE4();
    crc = Crc_800E9CE4(table, (const u8 *)buf, 0x1C00);
    fn_800C4588(table);
    return *(u32 *)(buf + 0x1C00) == crc;
}
#pragma push
#pragma opt_strength_reduction off
void fn_800E9CE4(s32 arg0) {
    void fn_8006EEFC(void *, void *);
    s32 *fn_8006EDD8(s32, s32);
    void fn_8006EDA0(void *);
    void fn_800062CC(s32, s32, u32);
    void fn_80006298(s32, u32, u32);
    s32 CARDWriteAsync(void *, s32, s32, s32, void *);
    s32 buf;

    if (CardFailed_800E9CE4(arg0)) {
        return;
    }
    buf = lbl_80320C20.buffer - lbl_80320C20.offset;
    if ((u8)IsValid_800E9CE4(buf) == 0) {
        s32 arc;
        u32 *table;
        u32 crc;
        fn_8006EEFC(&arc, lbl_802725D8 + 0x98);
        fn_800062CC(buf, *(s32 *)(fn_8006EDD8(arc, 0)[0] + 8), 0xC00);
        fn_800062CC(buf + 0xC00, *(s32 *)(fn_8006EDD8(arc, 0)[1] + 8), 0x200);
        fn_800062CC(buf + 0xE00, *(s32 *)(fn_8006EDD8(arc, 1)[0] + 8), 0x400);
        fn_800062CC(buf + 0x1200, *(s32 *)(fn_8006EDD8(arc, 2)[0] + 8), 0x400);
        fn_800062CC(buf + 0x1600, *(s32 *)(fn_8006EDD8(arc, 3)[0] + 8), 0x400);
        fn_800062CC(buf + 0x1A00, *(s32 *)(fn_8006EDD8(arc, 1)[1] + 8), 0x200);
        fn_8006EDA0(&arc);
        table = NewCrcTable_800E9CE4();
        crc = Crc_800E9CE4(table, (const u8 *)buf, 0x1C00);
        fn_80006298(buf + 0x1C00, crc, 8);
        fn_800C4588(table);
        lbl_80320C20.busy = 1;
        lbl_80320C20.result = CARDWriteAsync(&lbl_80320C20.file, buf, 0x2000, 0, (void *)fn_800EB80C);
        CardFailed_800E9CE4(arg0);
    }
}
#pragma pop

typedef struct CardStat_800E9CE4 {
    char fileName[0x20];
    u32 length;
    u32 time;
    u8 gameName[4];
    u8 company[2];
    u8 bannerFormat;       /* 0x2E */
    u32 iconAddr;          /* 0x30 */
    u16 iconFormat;        /* 0x34 */
    u16 iconSpeed;         /* 0x36 */
    u32 commentAddr;       /* 0x38 */
    u32 offsets[12];
} CardStat_800E9CE4;

#define SET_BANNER_FORMAT(s, f) ((s).bannerFormat = (((s).bannerFormat & ~3) | (f)))
#define SET_ICON_ANIM(s, f) ((s).bannerFormat = (((s).bannerFormat & ~4) | (f)))
#define SET_ICON_FORMAT(s, n, f) ((s).iconFormat = (((s).iconFormat & ~(3 << (2 * (n)))) | ((f) << (2 * (n)))))
#define SET_ICON_SPEED(s, n, f) ((s).iconSpeed = (((s).iconSpeed & ~(3 << (2 * (n)))) | ((f) << (2 * (n)))))

#pragma use_lmw_stmw on
void fn_800EA27C(s32 arg0) {
    s32 CARDGetStatus(s32, s32, void *);
    s32 CARDSetStatusAsync(s32, s32, void *, void *);

    if (CardFailed_800E9CE4(arg0)) {
        return;
    }
    if (lbl_80320C20.commentOffset >= 0) {
        CardStat_800E9CE4 status;
        s32 fileNo = lbl_80320C20.file.fileNo;
        CARDGetStatus(lbl_80320C20.chan, fileNo, &status);
        status.commentAddr = 0x2000;
        status.iconAddr = 0;
        SET_BANNER_FORMAT(status, 1);
        SET_ICON_FORMAT(status, 0, 1);
        SET_ICON_SPEED(status, 0, 3);
        SET_ICON_FORMAT(status, 1, 1);
        SET_ICON_SPEED(status, 1, 2);
        SET_ICON_FORMAT(status, 2, 1);
        SET_ICON_SPEED(status, 2, 3);
        SET_ICON_FORMAT(status, 3, 0);
        SET_ICON_SPEED(status, 3, 0);
        SET_ICON_ANIM(status, 4);
        status.commentAddr = lbl_80320C20.commentOffset;
        lbl_80320C20.busy = 1;
        lbl_80320C20.result = CARDSetStatusAsync(lbl_80320C20.chan, fileNo, &status, (void *)fn_800EB80C);
        CardFailed_800E9CE4(arg0);
    }
}
#pragma use_lmw_stmw reset
