#include <dolphin/types.h>
#include "game/record/scripted_camera_track_fields.h"
#include "game/battle/scene_effect_node.h"
#include "game/save/mem_stream_write_ops.h"
#include "game/system/str_data.h"
#include "sdk/msl/msl_c/string_strlen.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

struct Cell32 {
    f32 v[7];
    u32 tag;
};

extern "C" {

extern void sprintf(void*, ...);
extern void* MemAlloc(s32 p, void* file, s32 line);
extern u8 lbl_8027DAB0[];
extern void fn_800C992C(void* str, const char* data, s32 length);
void fn_800CB90C(void* out, void* first, const char* suffix);
extern void fn_800C99A0(void* str, void* src, u32 pos, u32 maxLen);
void fn_801CA814(void*, void*);
#include "game/alloc.h"

extern void fn_800C96F8(void* str, const char* data, s32 length);
extern void fn_800C9A60(void* str, s16 flags);
void fn_800CBF24(void* out, const char* prefix, void* second);
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline on

void* operator new(unsigned long size);
void operator delete(void* block);
#pragma dont_inline off
class HeapBuffer {
public:
      void* mData;
      u8* mCursor;
      u32 mSize;
      bool mOwned;

    HeapBuffer() {
        mCursor = 0;
        mData = 0;
        mSize = 0;
        mOwned = 0;
    }
    virtual void* data();
    virtual u32 size();
    virtual ~HeapBuffer();
};

class FileBuffer : public HeapBuffer {
public:
    FileBuffer(u32 n) {
        mData = MemAlloc(n, (void*)((u8*)lbl_8027DAB0 + 0xc8), 0);
        mCursor = (u8*)mData;
        mSize = n;
        mOwned = true;
    }
    virtual ~FileBuffer();
};

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_strength_reduction off

static inline void* strText(void* s) { return fn_800C93EC(s); }

void fn_801CA814(void* scriptedCameraTrack, void* path) {
    ScriptedCameraTrackFields* self = (ScriptedCameraTrackFields*)scriptedCameraTrack;
    Cell32* key;
    s32 i;
    u8 text[12];
    u8 headA[12];
    u8 headB[12];
    u8 camName[12];
    char line[64];

    *(u32*)(text + 0x4) = 0;
    *(u32*)(text + 0x0) = 0;
    *(u32*)(text + 0x8) = 0;
    *(u32*)(text + 0x4) = 0;
    u32 len = strlen((const char*)lbl_8027DAB0);
    fn_800C96F8(text, (const char*)lbl_8027DAB0, len);
    fn_800CBF24(headA, (const char*)lbl_8027DAB0 + 0x4, self->name);
    fn_800CB90C(headB, headA, (const char*)lbl_8027DAB0 + 0x1c);
    fn_800C99A0(text, headB, 0, -1);
    fn_800C9A60(headB, -1);
    fn_800C9A60(headA, -1);

    u32 len2 = strlen((const char*)lbl_8027DAB0);
    fn_800C992C(text, (const char*)lbl_8027DAB0, len2);
    fn_800C992C(text, (const char*)lbl_8027DAB0 + 0x1c, strlen((const char*)lbl_8027DAB0 + 0x1c));
    fn_800C992C(text, (const char*)lbl_8027DAB0 + 0x1f, strlen((const char*)lbl_8027DAB0 + 0x1f));
    fn_800C992C(text, (const char*)lbl_8027DAB0 + 0x23, strlen((const char*)lbl_8027DAB0 + 0x23));

    sprintf(line, (const char*)lbl_8027DAB0 + 0x38, fn_800C93EC((u8*)&self->_004[12]));
    fn_800C992C(text, line, strlen(line));
    sprintf(line, (const char*)lbl_8027DAB0 + 0x43, fn_800C93EC(self->folder));
    fn_800C992C(text, line, strlen(line));
    sprintf(line, (const char*)lbl_8027DAB0 + 0x50, fn_800C93EC(self->name));
    fn_800C992C(text, line, strlen(line));

    fn_800DF6DC(camName, self->camera);
    sprintf(line, (const char*)lbl_8027DAB0 + 0x5e, fn_800C93EC(camName));
    fn_800C9A60(camName, -1);
    fn_800C992C(text, line, strlen(line));

    sprintf(line, (const char*)lbl_8027DAB0 + 0x6b, self->keyCount);
    fn_800C992C(text, line, strlen(line));

    for (i = 0; i < self->keyCount; i++) {
        key = (Cell32*)(void*)self->keyVector + i;
        sprintf(line, (const char*)lbl_8027DAB0 + 0x76, key->v[0], key->v[1], key->v[2]);
        fn_800C992C(text, line, strlen(line));
        sprintf(line, (const char*)lbl_8027DAB0 + 0x8f, key->v[3], key->v[4], key->v[5]);
        fn_800C992C(text, line, strlen(line));
        sprintf(line, (const char*)lbl_8027DAB0 + 0xa8, key->v[6]);
        fn_800C992C(text, line, strlen(line));
        sprintf(line, (const char*)lbl_8027DAB0 + 0xb5, key->tag);
        fn_800C992C(text, line, strlen(line));
    }

    fn_800C992C(text, (const char*)lbl_8027DAB0 + 0xc0, strlen((const char*)lbl_8027DAB0 + 0xc0));
    fn_800C992C(text, (const char*)lbl_8027DAB0 + 0x1c, strlen((const char*)lbl_8027DAB0 + 0x1c));
    fn_800C992C(text, (const char*)lbl_8027DAB0 + 0xc4, strlen((const char*)lbl_8027DAB0 + 0xc4));

    FileBuffer* out = new FileBuffer(0x8000);
    fn_8017A430(out, *(s32*)text, strText(text));
    fn_8017A310(out, strText(path));
    delete out;
    fn_800C9A60(text, -1);
}
#pragma opt_strength_reduction reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
