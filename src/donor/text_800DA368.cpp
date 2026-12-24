#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/record/scene_binding.h"
#include "game/record/tool_preview_screen.h"
#include "game/battle/scene_actor.h"
#include "game/system/str_append_buffer.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_data.h"
#include "game/system/str_dtor.h"

struct Alloc {
    u8 tag;
};

struct SeqIter {
    void** ptr;
    void* owner;
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" void* fn_800C99A0(void*, void*, u32, u32);
extern "C" void fn_800E0F2C(void**, void**, Alloc);
extern "C" void fn_800E103C(void**, void**, SeqIter, SeqIter, Alloc);
extern "C" void fn_800E1340(SeqIter, SeqIter, SeqIter, SeqIter, void**, Alloc);
extern "C" void fn_800E14E4(void**, void**, void**, Alloc, s32, s32, SeqIter, SeqIter);
extern "C" void fn_800E18B4(void**, void**, SeqIter, Alloc);
extern "C" s32 fn_800E2168(SeqIter, SeqIter);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" int strlen(const char*);
#include "game/alloc.h"
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" s32 fn_801FFD00(void* out, void* fmt, ...);
extern "C" void fn_801FFD6C(void*);
extern "C" void* fn_801FFD74(void*, void*);
extern "C" s64 __div2i(s64, s64);

extern u32 lbl_803678B8;

extern u8 lbl_802711B0[];

extern "C" void* fn_800C99A0(void* str, void* src, u32 pos, u32 maxLen);

#pragma dont_inline on

inline void* operator new(unsigned long, void* p);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma dont_inline off

static inline char* entryName(void* entry) {
    char* name = (char*)fn_800C93EC((u8*)entry + 0xc);
    return name;
}

static inline char* entryKey(void* entry) {
    char* key = (char*)fn_800C93EC(entry);
    return key;
}

#pragma opt_common_subs off
#pragma inline_max_size(1000)
static inline void bindingTableWrite(void) {
    ToolPreviewScreen* screen = (ToolPreviewScreen*)lbl_803678B8;
    void* out;
    u8* text;
    void* entry;
    s32 count;
    s32 i;
    char* key;
    s32 value;
    char* name;
    u8 path[12];

    *(u32*)(path + 0x4) = 0;
    *(u32*)(path + 0x0) = 0;
    *(u32*)(path + 0x8) = 0;
    *(u32*)(path + 0x4) = 0;
    fn_800C96F8(path, (u8*)lbl_802711B0 + 0x12a,
                strlen((char*)((u8*)lbl_802711B0 + 0x12a)));
    fn_800C99A0(path, (u8*)screen + 0x70, 0, -1);
    fn_800C992C(path, (u8*)lbl_802711B0 + 0x130,
                strlen((char*)((u8*)lbl_802711B0 + 0x130)));
    out = fn_801FFD74(fn_800C93EC(path), (u8*)lbl_802711B0 + 0x139);
    if (out == 0) {
        fn_800C9A60(path, -1);
        return;
    }
    count = fn_800E5068(screen->actor);
    for (i = 0; i < count; i++) {
        entry = fn_800E5070(screen->actor, i);
        key = entryKey(entry);
        name = entryName(entry);
        value = ((SceneBinding*)entry)->frame;
        text = (u8*)lbl_802711B0;
        fn_801FFD00(out, text + 0x13b);
        fn_801FFD00(out, text + 0x13d);
        fn_801FFD00(out, text + 0x140);
        fn_801FFD00(out, text + 0x153, key);
        fn_801FFD00(out, text + 0x15e, name);
        fn_801FFD00(out, text + 0x16b, value);
        fn_801FFD00(out, text + 0x177);
    }
    fn_801FFD00(out, (u8*)lbl_802711B0 + 0x17b);
    fn_801FFD6C(out);
    fn_800C9A60(path, -1);
}

extern "C" void fn_800DA368(void) {
    bindingTableWrite();
}
#pragma inline_max_size(256)
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" void fn_800E0F2C(void** first, void** last, Alloc alloc);
extern "C" void fn_800E103C(void** first, void** last, SeqIter bufBegin, SeqIter bufEnd, Alloc alloc);
extern "C" void fn_800E1340(SeqIter first1, SeqIter last1, SeqIter first2, SeqIter last2, void** result,
                            Alloc comp);

extern "C" void fn_800E14E4(void** first, void** middle, void** last, Alloc comp, s32 len1, s32 len2,
                            SeqIter bufBeg, SeqIter bufEnd);
extern "C" void fn_800E18B4(void** first1, void** last1, SeqIter first2, Alloc comp);
extern "C" s32 fn_800E2168(SeqIter end, SeqIter begin);

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));

#pragma dont_inline on
