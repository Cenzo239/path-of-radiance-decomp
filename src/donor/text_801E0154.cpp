#include <dolphin/types.h>
#include "game/record/card_save_block.h"
#include "game/system_data_record.h"
#include "game/bases/convoy_io.h"
#include "game/event/demo_script_battle_fields_forge_colour.h"
#include "game/map/map_env_serialize.h"
#include "game/map/map_obj_save_block.h"
#include "game/save/crc32_table.h"
#include "game/save/game_data_write.h"
#include "game/save/mem_stream_write_ops.h"
#include "game/unit/units_prepare_save.h"
#include "game/unit/units_write.h"
#include "game/save/card_write.h"
#include "game/save/crc32.h"
#include "game/save/save_header_fill.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"
#include "game/system/word_memory.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern void fn_801E080C(u8**);
extern void* fn_801E09B4(void*);
extern u8 __vt__10FileBuffer[];
#include "game/alloc.h"
#include "game/game_data_record.h"
#include "game/version.h"
extern u8 lbl_803200AC[];
extern u8 lbl_803206EC[];
extern u8 __vt__10HeapBuffer[];

static inline u8 cardHeaderGood(u8* at) {
    if (((CardSaveBlock*)at)->magic != CARD_SAVE_MAGIC) {
        return 0;
    }
    if (((CardSaveBlock*)at)->build != CARD_SAVE_BUILD) {
        return 0;
    }
    return 1;
}
extern u8 lbl_8032BB58[];
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern GameData lbl_80330708;
extern SystemData lbl_80331FB8;
extern u8 lbl_8027E980[];
extern u8 lbl_803682F0;

extern "C" {

#pragma dont_inline on

void* fn_801E09B4(void*);

#pragma dont_inline off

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

void fn_801E0154(void*, void*);

static inline u8* saveSlotWithChapter(u8* base, s32 id, s32& saveAt) {
    s32 j;

    for (j = 0, saveAt = 0x2000; j < 6; saveAt += 0x4000, j++) {
        if (fileOurs(base + saveAt) && id == ((CardSaveBlock*)(base + saveAt))->slot) {
            return base + saveAt;
        }
    }
    return 0;
}

static inline u32 stampInRange(u32 got) {
    return (got > 0x100000) ? 0 : got;
}

static inline u8* chapterBlockToWrite(u8** image) {
    struct {
        u8* p;
    } block;
    struct {
        s32 v;
    } at;
    s32 k;

    for (k = 0, at.v = 0x1a000; k < 2; k++, at.v += 0x6000) {
        block.p = *image + at.v;
        if (fileOurs(block.p) == 0 || fileSound((CardSaveBlock*)block.p) == 0) {
            return block.p;
        }
    }
    u8* base = *image;
    CardSaveBlock* lo = (CardSaveBlock*)(base + 0x1a000);
    CardSaveBlock* hi = (CardSaveBlock*)(base + 0x20000);
    u32 ageB = hi->stamp;
    u32 ageA = lo->stamp;
    u32 a = stampInRange(ageA);
    u32 b = stampInRange(ageB);
    if (a < b) {
        return (u8*)lo;
    }
    return (u8*)hi;
}

static inline u8* chapterSaveToCopy(u8** image, u8*& base, s32& chapterAt,
                                    s32& saveAt) {
    s32 i;

    for (i = 0, chapterAt = 0x1a000; i < 2; i++, chapterAt += 0x6000) {
        base = *image;
        struct {
            u8* p;
        } chapter;
        chapter.p = base + chapterAt;

        if (fileOurs(chapter.p) && saveSlotWithChapter(base, ((CardSaveBlock*)chapter.p)->ownerSlot, saveAt) != 0) {
            return chapter.p;
        }
    }
    return 0;
}

#pragma opt_loop_invariants off
void fn_801E0154(void* imageRaw, void* owner) {
    u8** image = (u8**)imageRaw;
    s32 saveAt;
    s32 chapterAt;
    u8* base;
    u8* chapter = chapterSaveToCopy(image, base, chapterAt, saveAt);
    CardSaveBlock* dest = (CardSaveBlock*)chapterBlockToWrite(image);

    fn_800062CC((u32*)dest, (u32*)chapter, (u32)((CardSaveBlock*)chapter)->size);
    fn_801E3CA8((u8*)dest);
    dest->kind = 1;
    fn_800E9B80(dest, (s32)(0x2000), (s32)((void*)((u32)(u8*)dest - (u32)*(u8**)&lbl_803682F0)), (s32)((void*)-1), owner);
}
#pragma opt_loop_invariants reset

struct MemStream {
      void* data;
      void* at;
      u32 size;
      u8 owned;
      void* vtable;
};

static inline void memStreamBaseCtor(MemStream* s) {
    s->vtable = __vt__10HeapBuffer;
    s->at = 0;
    s->data = 0;
    s->size = 0;
    s->owned = 0;
}

static inline void memStreamCtor(MemStream* s, void* buf, u32 size) {
    memStreamBaseCtor(s);
    s->vtable = __vt__10FileBuffer;
    s->owned = 0;
    s->data = buf;
    s->at = buf;
    s->size = size;
}

static inline void memStreamBaseDtor(MemStream* s) {
    s->vtable = __vt__10HeapBuffer;
    if (s->owned != 0) {
        fn_800C4588((u8*)(s->data));
        s->data = 0;
        s->owned = 0;
    }
}

static inline void memStreamDtor(MemStream* s) {
    s->vtable = __vt__10FileBuffer;
    memStreamBaseDtor(s);
}

#pragma opt_loop_invariants off
void fn_801E047C(void* cardRaw, void* ownerRaw) {
    void** card = (void**)cardRaw;
    void* owner = ownerRaw;
    CardSaveBlock* at;
    u8* body;
    MemStream* stream;
    u8 out[0x14];

    at = (CardSaveBlock*)chapterBlockToWrite((u8**)card);

    fn_80006298((u32*)at, 0, 0x6000);
    at->size = 0x6000;
    at->magic = CARD_SAVE_MAGIC;
    at->build = CARD_SAVE_BUILD;
    at->stamp = 0;
    at->playTime = 0;
    at->kind = 3;
    at->fileNumber = 0;
    at->slot = 0;
    at->ownerSlot = 0;
    at->chapter = 0;
    at->stage = 0;
    at->difficulty = 0;
    at->ownerSlot = lbl_80331FB8.saveSlot;
    at->playTime = lbl_80330708.playTime;
    at->fileNumber = lbl_80330708.fileNumber;
    at->chapter = lbl_80330708.chapter;
    at->stage = 8;
    at->difficulty = lbl_80330708.difficulty;

    stream = (MemStream*)out;
    body = at->body;
    memStreamCtor(stream, body, 0x100000);

    fn_8017A38C(out, (u8*)lbl_8027E980 + BY_VERSION(0x167, 0x14F));
    fn_8014C39C((u8*)&lbl_80330708, out);
    fn_8017A38C(out, (u8*)lbl_8027E980 + BY_VERSION(0x16c, 0x154));
    fn_80048C5C(out);
    fn_8017A38C(out, (u8*)lbl_8027E980 + BY_VERSION(0x171, 0x159));
    if (lbl_80330708.basesEntry != 0) {
        fn_800167E4(out);
    } else {
        fn_80016A3C(out);
    }
    fn_8017A38C(out, (u8*)lbl_8027E980 + BY_VERSION(0x176, 0x15E));
    fn_800C33C0(lbl_803200AC, out);
    fn_8017A38C(out, (u8*)lbl_8027E980 + BY_VERSION(0x17b, 0x163));
    fn_800C2980(lbl_803206EC, out);
    fn_8017A38C(out, (u8*)lbl_8027E980 + BY_VERSION(0x180, 0x168));
    fn_8010FBA8(lbl_8032BB58, out);

    memStreamDtor((MemStream*)out);

    fn_801E3CA8((u8*)at);
    card[1] = (u8*)at;
    fn_800E9B80(at, (s32)((void*)at->size), (s32)((void*)((u32)(u8*)at - (u32)*(u8**)&lbl_803682F0)), (s32)((void*)((u32)(u8*)at - (u32)*(u8**)&lbl_803682F0)), owner);
}
#pragma opt_loop_invariants reset

static inline u8* chapterSlotOnCard(u8* base, s32 id, s32& slotAt) {
    s32 j;

    for (j = 0, slotAt = 0x2000; j < 6; slotAt += 0x4000, j++) {
        if (cardHeaderGood(base + slotAt) && id == ((CardSaveBlock*)(base + slotAt))->slot) {
            return base + slotAt;
        }
    }
    return 0;
}

static inline u8* chapterSaveOnCard(u8** image, u8*& base, s32& chapterAt, s32& slotAt) {
    s32 i;

    for (i = 0, chapterAt = 0x1a000; i < 2; i++, chapterAt += 0x6000) {
        base = *image;
        if (cardHeaderGood(base + chapterAt) && chapterSlotOnCard(base, ((CardSaveBlock*)(base + chapterAt))->ownerSlot, slotAt) != 0) {
            return base + chapterAt;
        }
    }
    return 0;
}

void fn_801E080C(u8** image) {
    s32 slotAt;
    s32 chapterAt;
    u8* base;
    ((void**)image)[1] = chapterSaveOnCard(image, base, chapterAt, slotAt);
    lbl_80331FB8.saveSlot = ((CardSaveBlock*)((void**)image)[1])->ownerSlot;
}
#pragma opt_propagation reset

static inline u8 saveBlockCurrent(CardSaveBlock* at) {
    if (at->magic != CARD_SAVE_MAGIC) {
        return 0;
    }
    if (at->build != CARD_SAVE_BUILD) {
        return 0;
    }
    return 1;
}

static inline u8* saveSlotForChapter(u8* base, s32 id, s32& slotAt) {
    s32 j;

    for (j = 0, slotAt = 0x2000; j < 6; slotAt += 0x4000, j++) {
        if (saveBlockCurrent((CardSaveBlock*)(base + slotAt)) && id == ((CardSaveBlock*)(base + slotAt))->slot) {
            return base + slotAt;
        }
    }
    return 0;
}

void* fn_801E09B4(void* image) {
    s32 slotAt;
    s32 chapterAt;
    u8* base;
    s32 i;

    for (i = 0, chapterAt = 0x1a000; i < 2; i++, chapterAt += 0x6000) {
        base = *(u8**)image;
        if (saveBlockCurrent((CardSaveBlock*)(base + chapterAt)) && saveSlotForChapter(base, ((CardSaveBlock*)(base + chapterAt))->ownerSlot, slotAt) != 0) {
            return base + chapterAt;
        }
    }
    return 0;
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
