#pragma force_active on
#include <dolphin/types.h>
#include "game/record/card_save_block.h"
#include "game/bases/convoy_io.h"
#include "game/event/demo_script_battle_fields_forge_colour.h"
#include "game/map/map_env_serialize.h"
#include "game/map/map_obj_save_block.h"
#include "game/save/game_data_read.h"
#include "game/save/game_data_write.h"
#include "game/save/mem_stream_write_ops.h"
#include "game/save/stream_write_u8.h"
#include "game/system/action_data_read.h"
#include "game/system/action_data_write.h"
#include "game/unit/units_read.h"
#include "game/unit/units_write.h"
#include "game/system/heap_slots.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern u8 __vt__10FileBuffer[];
#include "game/alloc.h"
#include "game/action_record.h"
#include "game/game_data_record.h"
#include "game/version.h"
extern void* __ct__9MemStreamFPv(void*, void*);
extern u8 lbl_803200AC[];
extern u8 lbl_803206EC[];
extern u8 __vt__10HeapBuffer[];
extern u8 __vt__9MemStream[];

extern u8 lbl_8032BB58[];
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern GameData lbl_80330708;
extern ActionData lbl_802EF4C8;
extern u8 lbl_8027E980[];

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

struct MemStream {
      void* data;
      void* at;
      u32 size;
      u8 owned;
      void* vtable;
};

static inline void memStreamBaseDtor(MemStream* s) {
    s->vtable = __vt__10HeapBuffer;
    if (s->owned != 0) {
        fn_800C4588((u8*)(s->data));
        s->data = 0;
        s->owned = 0;
    }
}

static inline void memReadStreamDtor(MemStream* s) {
    s->vtable = __vt__9MemStream;
    memStreamBaseDtor(s);
}

void fn_801E3654(void* scratch, void* block) {
    MemStream in;
    MemStream* s = &in;

    __ct__9MemStreamFPv(s, block);
    fn_8017A6C4(s, (u8*)lbl_8027E980 + BY_VERSION(0x167, 0x14F));
    fn_8014C1B8((u8*)&lbl_80330708, s);
    fn_8017A6C4(s, (u8*)lbl_8027E980 + BY_VERSION(0x16c, 0x154));
    fn_80048A90(s);
    fn_8017A6C4(s, (u8*)lbl_8027E980 + BY_VERSION(0x171, 0x159));
    fn_80016628(s);
    fn_8017A6C4(s, (u8*)lbl_8027E980 + BY_VERSION(0x176, 0x15E));
    fn_800C3364(lbl_803200AC, s);
    fn_8017A6C4(s, (u8*)lbl_8027E980 + BY_VERSION(0x17b, 0x163));
    fn_800C2930(lbl_803206EC, s);
    fn_8017A6C4(s, (u8*)lbl_8027E980 + BY_VERSION(0x180, 0x168));
    fn_8010FB7C(lbl_8032BB58, s);
    fn_8017A6C4(s, (u8*)lbl_8027E980 + BY_VERSION(0x1da, 0x1C2));
    fn_80025C5C((u8*)&lbl_802EF4C8, s);

    memReadStreamDtor(s);
}

void fn_801E379C(CardSaveBlock* cardSaveBlock) {
    MemStream in;
    MemStream* s = &in;

    __ct__9MemStreamFPv(s, (u8*)(void*)cardSaveBlock + 0xb8);
    lbl_80330708.fileNumber = cardSaveBlock->fileNumber;

    fn_8017A6C4(s, (u8*)lbl_8027E980 + BY_VERSION(0x167, 0x14F));
    fn_8014C1B8((u8*)&lbl_80330708, s);
    fn_8017A6C4(s, (u8*)lbl_8027E980 + BY_VERSION(0x16c, 0x154));
    fn_80048A90(s);
    fn_8017A6C4(s, (u8*)lbl_8027E980 + BY_VERSION(0x171, 0x159));
    fn_80016628(s);
    fn_8017A6C4(s, (u8*)lbl_8027E980 + BY_VERSION(0x176, 0x15E));
    fn_800C3364(lbl_803200AC, s);
    fn_8017A6C4(s, (u8*)lbl_8027E980 + BY_VERSION(0x17b, 0x163));
    fn_800C2930(lbl_803206EC, s);
    fn_8017A6C4(s, (u8*)lbl_8027E980 + BY_VERSION(0x180, 0x168));
    fn_8010FB7C(lbl_8032BB58, s);

    memReadStreamDtor(s);
}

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

static inline void memStreamDtor(MemStream* s) {
    s->vtable = __vt__10FileBuffer;
    memStreamBaseDtor(s);
}

void fn_801E38E0(void* ignored, void* src) {
    MemStream in;
    MemStream* s = &in;

    memStreamCtor(s, src, 0x100000);

    fn_8017A38C(s, (u8*)lbl_8027E980 + BY_VERSION(0x167, 0x14F));
    fn_8014C39C((u8*)&lbl_80330708, s);
    fn_8017A38C(s, (u8*)lbl_8027E980 + BY_VERSION(0x16c, 0x154));
    fn_80048C5C(s);
    fn_8017A38C(s, (u8*)lbl_8027E980 + BY_VERSION(0x171, 0x159));
    fn_80016A3C(s);
    fn_8017A38C(s, (u8*)lbl_8027E980 + BY_VERSION(0x176, 0x15E));
    fn_800C33C0(lbl_803200AC, s);
    fn_8017A38C(s, (u8*)lbl_8027E980 + BY_VERSION(0x17b, 0x163));
    fn_800C2980(lbl_803206EC, s);
    fn_8017A38C(s, (u8*)lbl_8027E980 + BY_VERSION(0x180, 0x168));
    fn_8010FBA8(lbl_8032BB58, s);
    fn_8017A38C(s, (u8*)lbl_8027E980 + BY_VERSION(0x1da, 0x1C2));
    fn_80025DCC((u8*)&lbl_802EF4C8, s);

    memStreamDtor(s);
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
