#include <dolphin/types.h>
#include "game/system_data_record.h"
#include "game/record/card_task_node.h"
#include "game/record/card_save_block.h"
#include "game/bases/convoy_io.h"
#include "game/event/demo_script_battle_fields_forge_colour.h"
#include "game/map/map_env_serialize.h"
#include "game/map/map_obj_save_block.h"
#include "game/save/game_data_write.h"
#include "game/save/mem_stream_write_ops.h"
#include "game/unit/units_prepare_save.h"
#include "game/unit/units_write.h"
#include "game/save/card_write.h"
#include "game/save/game_data_new_game_init.h"
#include "game/save/save_header_fill.h"
#include "game/system/heap_slots.h"
#include "game/system/word_memory.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern u8 __vt__10FileBuffer[];
#include "game/alloc.h"
#include "game/game_data_record.h"
#include "game/version.h"
extern u8 lbl_803200AC[];
extern u8 lbl_803206EC[];
extern u8 __vt__10HeapBuffer[];

extern u8 lbl_8032BB58[];
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern GameData lbl_80330708;
extern u8 lbl_80331FB8[];
extern u8 lbl_8027E980[];
extern u8 lbl_803682F0;

extern "C" {

#pragma dont_inline on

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

void fn_801E1540(void*, void*, u32, u32, u32);

static inline u8* saveFor(u8* base, s32 who) {
    u32 step;
    u8* at;
    s32 i;

    for (i = 0, step = 0x2000; i < 6; step += 0x4000, i++) {
        at = base + step;
        if (fileOurs(at) != 0 && who == (s32)((CardSaveBlock*)at)->slot) {
            return at;
        }
    }
    return 0;
}

static inline u8 freeName(u8* counts) {
    s32 n;

    for (n = 1; n < 40; n++) {
        if ((s8)counts[n] == 0) {
            return (u8)n;
        }
    }
    return 0;
}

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

static inline u8* saveOldestNotOurs(void** card) {
    u8* file;
    u32 stamp;
    s32 step;
    CardSaveBlock* at;
    u32 best;
    s32 i;

    file = 0;
    best = 0xffffffff;
    for (i = 0, step = 0x2000; i < 6; step += 0x4000, i++) {
        at = (CardSaveBlock*)((u8*)*card + step);
        if (fileOurs((u8*)at) == 0) {
            stamp = at->stamp;
            if (best > ((0x100000 < stamp) ? 0 : stamp)) {
                best = (0x100000 < stamp) ? 0 : stamp;
                file = (u8*)at;
            }
        }
    }
    return file;
}

static inline s32 clearRecordCount(void) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 30; i++) {
        if (lbl_80331FB8[0x12 + i] == 0) {
            break;
        }
        count++;
    }
    return count;
}

static inline void nameTallyRecords(u8* counts) {
    for (s32 i = 0; i < 30; i++) {
        if (lbl_80331FB8[0x12 + i] == 0) {
            break;
        }
        counts[lbl_80331FB8[0x12 + i]]++;
    }
}

static inline void nameTallySaves(u8* counts) {
    for (s32 who = 0; who < 5; who++) {
        CardSaveBlock* mine = (CardSaveBlock*)(saveFor(*(u8**)&lbl_803682F0, who));

        if (mine != 0 && mine->fileNumber < 0x28) {
            counts[mine->fileNumber]++;
        }
    }
}

void fn_801E1540(void* cardRaw, void* owner, u32 saveId, u32 mode, u32 flag) {
    void** card = (void**)cardRaw;
    u8* file;
    u8* body;
    s32 used;
    MemStream* stream;
    u8 out[0x14];
    u8 counts[0x28];
    s32 i;

    ((SystemData*)lbl_80331FB8)->saveSlot = saveId;

    file = saveOldestNotOurs(card);

    fn_80006298((u32*)file, 0, 0x4000);
    ((CardSaveBlock*)file)->size = 0x4000;
    ((CardSaveBlock*)file)->magic = CARD_SAVE_MAGIC;
    ((CardSaveBlock*)file)->build = CARD_SAVE_BUILD;
    ((CardSaveBlock*)file)->stamp = 0;
    ((u32*)&((CardSaveBlock*)file)->playTime)[1] = 0;
    ((u32*)&((CardSaveBlock*)file)->playTime)[0] = 0;
    ((CardSaveBlock*)file)->kind = 2;
    ((CardSaveBlock*)file)->fileNumber = 0;
    ((CardSaveBlock*)file)->slot = saveId;
    ((CardSaveBlock*)file)->ownerSlot = 0;
    ((CardSaveBlock*)file)->chapter = 0;
    ((CardSaveBlock*)file)->stage = 0;
    ((CardSaveBlock*)file)->difficulty = 0;
    ((u32*)&((CardSaveBlock*)file)->playTime)[1] = 0;
    ((u32*)&((CardSaveBlock*)file)->playTime)[0] = 0;

    for (i = 0; i < 0x28; i++) {
        counts[i] = 0;
    }
    nameTallyRecords(counts);
    nameTallySaves(counts);

    ((CardSaveBlock*)file)->fileNumber = freeName(counts);
    ((CardSaveBlock*)file)->chapter = 1;
    ((CardSaveBlock*)file)->stage = 3;
    ((CardSaveBlock*)file)->difficulty = mode;

    used = clearRecordCount();
    fn_8014D698((u8*)&lbl_80330708, ((CardSaveBlock*)file)->fileNumber, ((CardSaveBlock*)file)->difficulty, flag, used + 1);

    stream = (MemStream*)out;
    body = file + 0xb8;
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

    fn_801E3CA8(file);
    card[1] = file;
    fn_800E9B80(file, (s32)(((void*)((CardSaveBlock*)file)->size)), (s32)((void*)((u32)file - (u32)*(u8**)&lbl_803682F0)), (s32)((void*)((u32)file - (u32)*(u8**)&lbl_803682F0)), owner);
}

void fn_801E1CB4(void* cardRaw, CardTaskNode* owner) {
    void** card = (void**)cardRaw;
    CardSaveBlock* file;
    u8 slot;
    u8* body;
    MemStream* stream;
    u8 out[0x14];

    slot = ((SystemData*)lbl_80331FB8)->saveSlot;

    file = (CardSaveBlock*)saveOldestNotOurs(card);

    fn_80006298((u32*)file, 0, 0x4000);
    file->size = 0x4000;
    file->magic = CARD_SAVE_MAGIC;
    file->build = CARD_SAVE_BUILD;
    file->stamp = 0;
    file->playTime = 0;
    file->kind = 2;
    file->fileNumber = 0;
    file->slot = slot;
    file->ownerSlot = 0;
    file->chapter = 0;
    file->stage = 0;
    file->difficulty = 0;
    file->playTime = lbl_80330708.playTime;
    file->fileNumber = lbl_80330708.fileNumber;
    file->chapter = lbl_80330708.chapter;
    file->stage = lbl_80330708.chapterStage;
    file->difficulty = lbl_80330708.difficulty;

    stream = (MemStream*)out;
    body = file->body;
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

    fn_801E3CA8((u8*)file);
    card[1] = (u8*)file;
    owner->block = (u8*)file;
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
