#pragma force_active on
#include <dolphin/types.h>
#include "game/record/scripted_camera_track_fields.h"
#include "game/record/key_vector32.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

struct Cell32 {
    f32 v[7];
    u32 tag;
};

struct TableReaderValue {
    u32 w[8];
};

extern "C" {

s32 strlen(const char* str);
extern const u8 lbl_8027DAB0[];
extern TableReaderValue fn_800C8D58(void* tableReader);
s32 fn_800C8EFC(void* tableReader);
extern void fn_800D5D04(void* dest, void* src, u32 pos, u32 count);
extern char* fn_80117CC0(void* p, u32 v);
extern TableReaderValue fn_800C8DCC(void* tableReader, void* name);
extern void fn_800DF7A0(void* effect, void* owner, void* config);
extern void* fn_800C9ABC(void* dest, const char* str, void* allocator);
s32 fn_800C9400(void* str, u32 pos, u32 count, const char* otherData, u32 otherLen);
#include "game/alloc.h"
extern void fn_800C9758(void* dest, void* src, u32 pos, u32 maxLen);
struct Trail;
extern void fn_801CB934(Trail*, Cell32*, u32, const Cell32*);

extern void fn_800C96F8(void* str, const char* data, s32 length);
extern void* fn_800E7F60(void* pane, void* name);
extern void fn_800C9A60(void* str, s16 flags);
extern u8 __files[];
extern void fn_80232058(void*, const char*, ...);
void fn_8022CF78(void);
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern u8 lbl_80298428[];

extern "C" {

#pragma dont_inline on

void* fn_801CB7F0(void*, void*);
#pragma dont_inline off

static inline void trackReadKey(ScriptedCameraTrackFields* self, void* reader) {
    f32 key[8];
    u32 tmp[8];

    {
        const TableReaderValue& got = fn_800C8D58(reader);

        *(TableReaderValue*)tmp = got;
        key[0] = *(f32*)&tmp[0];
        key[1] = *(f32*)&tmp[1];
        key[2] = *(f32*)&tmp[2];
    }
    fn_800C8EFC(reader);
    {
        const TableReaderValue& got = fn_800C8D58(reader);

        *(TableReaderValue*)tmp = got;
        key[3] = *(f32*)&tmp[0];
        key[4] = *(f32*)&tmp[1];
        key[5] = *(f32*)&tmp[2];
    }
    fn_800C8EFC(reader);
    key[6] = *(f32*)&fn_800C8D58(reader).w[0];
    fn_800C8EFC(reader);
    *(u32*)&key[7] = fn_800C8D58(reader).w[0];
    fn_800C8EFC(reader);
    fn_801CB934((Trail*)((u8*)&self->keyVectorCap), (Cell32*)((s32)self->keyVector + self->keyVectorCount * 0x20), 1, (const Cell32*)key);
}

#pragma opt_common_subs off
#pragma opt_propagation off
#pragma dont_inline on
void* fn_801CB41C(ScriptedCameraTrackFields* track, void* owner, void* config) {
    ScriptedCameraTrackFields* self = track;
    u32 rec[3];
    u8 name1[12];
    u8 name2[12];
    u8 nameC[12];
    u8 name3[12];
    u8 name4[12];
    u8 slot1[4];
    u8 slot2[4];
    u8 slot3[4];
    u8 slot4[4];
    s32 i;
    void* camera;

    fn_800DF7A0(track, owner, config);
    camera = owner;
    self->vtable = lbl_80298428;
    self->keyVectorCap = 0;
    self->keyVectorCount = 0;
    self->keyVector = 0;
    *(u32*)&self->name[0] = 0;
    *(u32*)&self->name[4] = 0;
    *(u32*)&self->name[8] = 0;
    *(u32*)&self->name[4] = 0;
    *(u32*)&self->folder[0] = 0;
    *(u32*)&self->folder[4] = 0;
    *(u32*)&self->folder[8] = 0;
    *(u32*)&self->folder[4] = 0;
    rec[1] = 0;
    rec[0] = 0;
    rec[2] = 0;
    rec[1] = 0;

    fn_800C9ABC(name1, (const char*)((u8*)lbl_8027DAB0 + 0xdd), slot1);
    {
        const TableReaderValue& got = fn_800C8DCC(config, name1);

        fn_800C96F8(self->name, (const char*)&got, strlen((const char*)&got));
    }
    fn_800C9A60(name1, -1);
    fn_800C9ABC(name2, (const char*)((u8*)lbl_8027DAB0 + 0xe5), slot2);
    {
        const TableReaderValue& got = fn_800C8DCC(config, name2);

        fn_800C96F8(self->folder, (const char*)&got, strlen((const char*)&got));
    }
    fn_800C9A60(name2, -1);

    u32 len = strlen((const char*)((u8*)lbl_8027DAB0 + 0xc8));
    u8* folder = self->folder;
    if (fn_800C9400(folder, 0, *(u32*)folder,
                    (const char*)((u8*)lbl_8027DAB0 + 0xc8), len) == 0 &&
        *fn_80117CC0(self->name, 4) == '_') {
        fn_800D5D04(nameC, self->name, 0, 4);
        fn_800C9758(self->folder, nameC, 0, -1);
        fn_800C9A60(nameC, -1);
    }

    fn_800C9ABC(name3, (const char*)((u8*)lbl_8027DAB0 + 0xec), slot3);
    {
        const TableReaderValue& got = fn_800C8DCC(config, name3);

        fn_800C96F8(rec, (const char*)&got, strlen((const char*)&got));
    }
    fn_800C9A60(name3, -1);
    self->camera = (void*)fn_800E7F60(camera, rec);

    fn_800C9ABC(name4, (const char*)((u8*)lbl_8027DAB0 + 0xf3), slot4);
    {
        const TableReaderValue& got = fn_800C8DCC(config, name4);

        self->keyCount = got.w[0];
    }
    fn_800C9A60(name4, -1);
    fn_800C8EFC(config);

    for (i = 0; i < self->keyCount; i++) {
        trackReadKey(self, config);
    }
    self->currentKey = -1;
    self->lookYFlipped = 0;
    self->eyeXFlipped = 0;
    fn_800C9A60(rec, -1);
    return track;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma dont_inline off

void* fn_801CB7F0(void* keyVector32, void* cell32) {
    KeyVector32* self = (KeyVector32*)keyVector32;
    Cell32* at = (Cell32*)cell32;
    Cell32* from;
    Cell32* end;
    Cell32* to;
    s32 after;

    end = (Cell32*)(self->data + self->count * 0x20);
    after = end - at - 1;
    if (after != 0) {
        to = at;
        for (from = at + 1; from < end; from++) {
            to->v[0] = from->v[0];
            to->v[1] = from->v[1];
            to->v[2] = from->v[2];
            to->v[3] = from->v[3];
            to->v[4] = from->v[4];
            to->v[5] = from->v[5];
            to->v[6] = from->v[6];
            to->tag = from->tag;
            to++;
        }
    }
    self->count = self->count - 1;
    return at;
}

struct Trail {
    u32 room;
    u32 held;
    Cell32* first;

    Trail() : room(0), held(0), first(0) {}
    u32& cap() { return room; }
    u32 capacity() const { return room; }
};

static inline void placeCell(Cell32* to, const Cell32* from) {
    if (to != 0) {
        *(TableReaderValue*)to = *(const TableReaderValue*)from;
    }
}

static inline void copyCell(Cell32* to, const Cell32* from) {
    to->v[0] = from->v[0];
    to->v[1] = from->v[1];
    to->v[2] = from->v[2];
    to->v[3] = from->v[3];
    to->v[4] = from->v[4];
    to->v[5] = from->v[5];
    to->v[6] = from->v[6];
    to->tag = from->tag;
}

void fn_801CC030(void* trail);

void fn_801CB934(Trail* list, Cell32* at, u32 want, const Cell32* value) {
    Cell32* end;
    const Cell32* source;
    const Cell32* from;
    Cell32* last;
    Cell32* to;
    u32 need;
    u32 after;
    u32 keepBytes;
    u32 k;

    if (want == 0) {
        return;
    }
    if (want > 0x7ffffff || list->held > 0x7ffffff - want) {
        fn_80232058((u8*)__files + 0xa0,
                    (const char*)((u8*)lbl_8027DAB0 + 0x1a7));
        fn_8022CF78();
    }
    need = list->held + want;
    if (need <= list->capacity()) {

        source = value;
        end = list->first + list->held;
        after = (u32)(end - at);
        if (want > after) {

            to = end;
            while (want > after) {
                placeCell(to, value);
                to++;
                want--;
                list->held += 1;
            }
            for (from = at; from < end; from++, to++) {
                placeCell(to, from);
                list->held += 1;
            }
        } else {

            const Cell32* src = (Cell32*)((u8*)end - want * 0x20);
            for (Cell32* dst = end; src < end; src++, dst++) {
                placeCell(dst, src);
                list->held += 1;
            }
            keepBytes = (after - want) * 0x20;
            if ((Cell32*)((u8*)end - keepBytes) <= value && value < end) {

                source = source + want;
            }
            last = (Cell32*)((u8*)at + keepBytes);
            while (last > at) {
                end--;
                last--;
                copyCell(end, last);
            }
        }

        to = at;
        for (k = 0; k != want; k++) {
            copyCell(to, source);
            to++;
        }
    } else {

        Trail spare;
        Cell32* block;
        u32 grown = list->held + want;
        u32 room = list->cap() != 0 ? list->cap() : 1;

        while (grown > room) {
            if (room < 0x3ffffff) {
                room = room * 2;
            } else {
                room = 0x7ffffff;
            }
        }
        block = (Cell32*)gameAlloc(room * 0x20);
        if (block == 0) {
            fn_80232058((u8*)__files + 0xa0,
                        (const char*)((u8*)lbl_8027DAB0 + 0x1c4));
            fn_8022CF78();
        }
        spare.first = block;
        spare.room = room;

        to = block;
        from = list->first;
        end = list->first + list->held;
        for (; from < at; from++, to++) {
            placeCell(to, from);
            spare.held += 1;
        }
        for (k = 0; k != want; k++) {
            placeCell(to, value);
            to++;
            spare.held += 1;
        }
        for (; from < end; from++, to++) {
            placeCell(to, from);
            spare.held += 1;
        }
        if (&spare != list) {
            u32 count;
            Cell32* run;

            count = spare.room;
            spare.room = list->room;
            list->room = count;
            run = spare.first;
            spare.first = list->first;
            list->first = run;
            count = spare.held;
            spare.held = list->held;
            list->held = count;
        }
        fn_801CC030(&spare);
        if (spare.first != 0) {
            gameFree(spare.first);
        }
    }
}

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
