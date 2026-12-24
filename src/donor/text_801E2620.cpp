#include <dolphin/types.h>
#include "game/system_data_record.h"
#include "game/record/card_save_block.h"
#include "game/save/card_work.h"
#include "game/save/crc32_table.h"
#include "sdk/dolphin/os/OSFont.h"
#include "sdk/dolphin/os/OSRtc.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "sdk/dolphin/vi/vi.h"
#include "game/save/crc32.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
#include "game/alloc.h"
#include "game/version.h"

extern void memset(void*, s32, u32);
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern u8 lbl_80331FB8[];
extern u8 lbl_8027E980[];

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

static inline u32 stampInRange(u32 got) {
    return (got > 0x100000) ? 0 : got;
}

static inline u8 saveHeaderGood(u8* at) {
    if ((u32)((CardSaveBlock*)at)->system.magic != 0x53595346) {
        return 0;
    }
    if ((u32)((CardSaveBlock*)at)->system.version != 0x20050201) {
        return 0;
    }
    return 1;
}

static inline u8 fileOurs(u8* at) {
    u8 ours;

    if (((CardSaveBlock*)at)->magic != CARD_SAVE_MAGIC) {
        ours = 0;
    } else if (((CardSaveBlock*)at)->build != CARD_SAVE_BUILD) {
        ours = 0;
    } else {
        ours = 1;
    }
    return ours;
}

static inline u8 fileSound(CardSaveBlock* at) {
    u8 sound;

    if (at->checksum == 0x12345678) {
        sound = 1;
    } else if (at->kind == 1) {
        sound = 1;
    } else {
        void* work = MemAlloc(0x400, (const char*)((u8*)lbl_8027E980 + BY_VERSION(0x33, 0x14E)), 0);
        u32 sum;

        fn_800EC1F8((u32*)work);
        sum = fn_800EC0A4((u32*)work, (u8*)&at->system, at->size - 0x70);
        fn_800C4588((u8*)work);
        if (at->checksum != sum) {
            sound = 0;
        } else {
            sound = 1;
        }
    }
    return sound;
}

struct SavePartyView {
    u8 head[0x12];
    u8 party[30];
};

static inline u8 consoleLanguage(void) {
    u8 lang;
    if ((u16)OSGetFontEncode() == 1) {
        lang = BY_VERSION(1, 0);
    } else {
        switch ((s32)(u8)OSGetLanguage()) {
        case 0:
            lang = 1;
            break;
        case 1:
            lang = 2;
            break;
        case 2:
            lang = 3;
            break;
        case 3:
            lang = 4;
            break;
        case 4:
            lang = 5;
            break;
        case 5:
            lang = 1;
            break;
        }
    }
    return lang;
}

static inline void clearRecordsCopy(SavePartyView* to, SavePartyView* from) {
    for (s32 row = 0; row < 30; row++) {
        to->party[row] = from->party[row];
    }
}

#pragma opt_loop_invariants off
#pragma opt_dead_assignments off
void fn_801E2620(void* imageRaw, s32 checkOnly) {
    u8** image = (u8**)imageRaw;
    u32 bestAge[5];
    u8 copies[5];
    s8 bestFile[5];
    u8 votes[6];
    u8* pair[2];
    unsigned long long stamp;
    s32 i;
    s32 step;
    u8* at;
    struct {
        u8* src;
    } rec;
    u8* tally;
    CardSaveBlock* keep;
    u8* drop;
    u8* newest;
    u32 newestAge;
    u32 ageA;
    u32 ageB;
    u32 kind;
    SavePartyView* srcView;

    if ((u8)fn_800EB520(*image) == 0) {
        fn_800EB760(-0x4);
        return;
    }

    for (s32 k = 0; k < 5; k++) {
        copies[k] = 0;
        bestFile[k] = -1;
        bestAge[k] = 0;
    }
    for (i = 0, step = 0x2000; i < 6; i++, step += 0x4000) {
        at = *image + step;
        if (fileOurs(at) != 0) {
            if (fileSound((CardSaveBlock*)at) == 0) {
                ((CardSaveBlock*)at)->magic = 0;
                fn_800EB760(-0x42);
                continue;
            }
        }
        kind = ((CardSaveBlock*)at)->slot;
        copies[kind] += 1;
        if (bestAge[kind] < stampInRange(((CardSaveBlock*)at)->stamp)) {
            bestAge[kind] = stampInRange(((CardSaveBlock*)at)->stamp);
            bestFile[kind] = i;
        }
    }

    for (s32 k = 0; k < 6; k++) {
        votes[k] = 0;
    }
    tally = votes;
    for (s32 k = 0; k < 5; k++) {
        if (bestFile[k] >= 0) {
            tally[bestFile[k]] += 1;
        }
    }

    {
        s32 k = 0;
        for (step = 0x2000; k < 6; k++) {
            at = *image + step;
            if (*tally == 0) {
                ((CardSaveBlock*)at)->magic = 0;
            } else if (((CardSaveBlock*)at)->kind == 1) {
                ((CardSaveBlock*)at)->magic = 0;
            }
            step += 0x4000;
            tally++;
        }
    }

    {
        s32 n;
        step = 0x1a000;
        for (n = 0; n < 2; n++) {
            pair[n] = *image + step;
            at = pair[n];
            if (fileOurs(at) != 0) {
                if (fileSound((CardSaveBlock*)at) == 0) {
                    ((CardSaveBlock*)pair[n])->magic = 0;
                    fn_800EB760(-0x42);
                    goto pick;
                }
            }
            step += 0x6000;
        }
    }

    ageA = stampInRange(((CardSaveBlock*)pair[0])->stamp);
    ageB = stampInRange(((CardSaveBlock*)pair[1])->stamp);
    if (ageA < ageB) {
        drop = pair[0];
        keep = (CardSaveBlock*)(pair[1]);
    } else {
        drop = pair[1];
        keep = (CardSaveBlock*)(pair[0]);
    }
    ((CardSaveBlock*)drop)->magic = 0;
    if (keep->kind == 1) {
        keep->magic = 0;
    }

pick:

    newestAge = 0;
    newest = 0;
    {
        s32 off;
        u32 played;
        s32 k = 0;
        for (off = 0x2000; k < 6; k++) {
            at = *image + off;
            if (saveHeaderGood(at) != 0) {
                played = ((CardSaveBlock*)at)->stamp;
                if (newestAge < stampInRange(played)) {
                    newest = at;
                    newestAge = stampInRange(played);
                }
            }
            off += 0x4000;
        }
    }
    {
        s32 off;
        u32 played;
        off = 0x1a000;
        for (s32 k = 0; k < 2; k++) {
            at = *image + off;
            if (saveHeaderGood(at) != 0) {
                played = ((CardSaveBlock*)at)->stamp;
                if (newestAge < stampInRange(played)) {
                    newest = at;
                    newestAge = stampInRange(played);
                }
            }
            off += 0x6000;
        }
    }

    if ((u8)checkOnly != 0) {

        if (newest != 0) {
            if (((SystemData*)lbl_80331FB8)->seed
                == ((CardSaveBlock*)newest)->system.seed) {
                return;
            }
            if (((SystemData*)lbl_80331FB8)->seed
                == 0x123456789abcdefULL) {
                return;
            }
        }
        fn_800EB760(-0x40);
    } else if (newest != 0) {

        rec.src = newest + 0x70;
        ((SystemData*)lbl_80331FB8)->magic = ((SystemData*)rec.src)->magic;
        ((SystemData*)lbl_80331FB8)->version = ((SystemData*)rec.src)->version;
        ((SystemData*)lbl_80331FB8)->seed =
            ((SystemData*)rec.src)->seed;
        ((SystemData*)lbl_80331FB8)->flags = ((SystemData*)rec.src)->flags;
        ((SystemData*)lbl_80331FB8)->screenAdjust[0] = ((SystemData*)rec.src)->screenAdjust[0];
        ((SystemData*)lbl_80331FB8)->screenAdjust[1] = ((SystemData*)rec.src)->screenAdjust[1];
        ((SystemData*)lbl_80331FB8)->screenAdjust[2] = ((SystemData*)rec.src)->screenAdjust[2];
        ((SystemData*)lbl_80331FB8)->screenAdjust[3] = ((SystemData*)rec.src)->screenAdjust[3];

        ((SystemData*)lbl_80331FB8)->language = ((SystemData*)rec.src)->language;
        ((SystemData*)lbl_80331FB8)->saveSlot = ((SystemData*)rec.src)->saveSlot;

        srcView = (SavePartyView*)rec.src;
        clearRecordsCopy((SavePartyView*)(lbl_80331FB8), srcView);

        ((SystemData*)lbl_80331FB8)->illustFlags[3] = 0;
        ((SystemData*)lbl_80331FB8)->illustFlags[2] = 0;
        ((SystemData*)lbl_80331FB8)->illustFlags[1] = 0;
        ((SystemData*)lbl_80331FB8)->illustFlags[0] = 0;
        ((SystemData*)lbl_80331FB8)->illustFlags[0] = ((SystemData*)rec.src)->illustFlags[0];
        ((SystemData*)lbl_80331FB8)->illustFlags[1] = ((SystemData*)rec.src)->illustFlags[1];
        ((SystemData*)lbl_80331FB8)->illustFlags[2] = ((SystemData*)rec.src)->illustFlags[2];
        ((SystemData*)lbl_80331FB8)->illustFlags[3] = ((SystemData*)rec.src)->illustFlags[3];
    } else {

        ((SystemData*)lbl_80331FB8)->magic = 0x53595346;
        ((SystemData*)lbl_80331FB8)->version = 0x20050201;
        stamp = 0;
        CARDGetSerialNo(0, (long long*)&stamp);
        stamp += OSGetTime();
        stamp += (u32)(VIGetRetraceCount() * 0x7b);
        ((SystemData*)lbl_80331FB8)->seed = stamp;
        ((SystemData*)lbl_80331FB8)->flags = 0;
        ((SystemData*)lbl_80331FB8)->screenAdjust[0] = 0;
        ((SystemData*)lbl_80331FB8)->screenAdjust[1] = 0;
        ((SystemData*)lbl_80331FB8)->screenAdjust[2] = 0x40;
        ((SystemData*)lbl_80331FB8)->screenAdjust[3] = 0;

        ((SystemData*)lbl_80331FB8)->language = consoleLanguage();
        ((SystemData*)lbl_80331FB8)->saveSlot = 0;
        memset(((SystemData*)lbl_80331FB8)->clearRecords, 0, 0x1e);
        memset(((SystemData*)lbl_80331FB8)->_45, 0, 2);
        ((SystemData*)lbl_80331FB8)->illustFlags[3] = 0;
        ((SystemData*)lbl_80331FB8)->illustFlags[2] = 0;
        ((SystemData*)lbl_80331FB8)->illustFlags[1] = 0;
        ((SystemData*)lbl_80331FB8)->illustFlags[0] = 0;
        fn_800EB760(-0x42);
    }
}
#pragma opt_dead_assignments reset
#pragma opt_loop_invariants reset

}

namespace _merged_fn_801E7898 {
extern "C" {
struct lbl_8033BFB8_Obj;
extern lbl_8033BFB8_Obj lbl_80331FB8;
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
