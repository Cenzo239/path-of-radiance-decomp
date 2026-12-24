#include <dolphin/types.h>
#include "game/battle/scene_list_box_items.h"
#include "game/record/tool_preview_screen.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"
#include "game/system/table_reader_name.h"
#include "game/system/table_reader_next.h"
#include "game/menu/list_menu_set_items.h"

struct Alloc {
    u8 tag;
    Alloc& operator=(const Alloc& o) {
        tag = o.tag;
        return *this;
    }
};

struct RecPair {
    u32 lo;
    u32 hi;
    RecPair& operator=(const RecPair& o) {
        lo = o.lo;
        hi = o.hi;
        return *this;
    }
};

struct StrRec {
    u32 len;
    u32 cap;
    void* data;
    StrRec& operator=(const StrRec& o) {
        len = o.len;
        cap = o.cap;
        data = o.data;
        return *this;
    }
};

struct SeqIter {
    void** ptr;
    void* owner;
    SeqIter& operator=(const SeqIter& o) {
        ptr = o.ptr;
        owner = o.owner;
        return *this;
    }
};

struct StrPair {
    StrRec a;
    StrRec b;
    u32 tag;
    StrPair& operator=(const StrPair& o) {
        a = o.a;
        b = o.b;
        tag = o.tag;
        return *this;
    }
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Vec3& operator=(const Vec3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};

extern "C" void* fn_800C9758(void*, void*, u32, u32);
extern "C" void* fn_800C9B6C(void*, void*);
extern "C" void fn_800CA18C(u32*, StrRec*, u32, StrRec*);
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
#include "game/record/battle_tool_window_fields.h"
#include "game/record/tool_list_window_fields.h"
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" s64 __div2i(s64, s64);

extern u32 lbl_803678C0;
extern u32 lbl_803679C8;

extern u8 lbl_802711B0[];

#pragma dont_inline off

struct StrAllocator {
    StrAllocator() {}
};
struct GameString {
    u8 raw[12];
    GameString() {
        *(u32*)(raw + 4) = 0;
        *(u32*)(raw + 0) = 0;
        *(u32*)(raw + 8) = 0;
        *(u32*)(raw + 4) = 0;
    }
    GameString(const u8* text, const StrAllocator& alloc = StrAllocator()) {
        fn_800C9ABC(this, (void*)text, (void*)&alloc);
    }
    GameString(void* file) { fn_800C8CB4(this, file); }
    GameString(const GameString& o) { fn_800C9B6C(this, (void*)&o); }
    ~GameString() { fn_800C9A60(this, -1); }
    static void operator delete(void* block) { gameFree(block); }
};
extern "C" void* fn_800C91EC(void*, void*, const GameString&);
extern "C" void fn_801086CC(void*, GameString);
extern "C" void fn_800C8D58(void* tableReader, void* r4);
extern "C" s32 fn_800C8F70(void* tableReader, s32 index);

extern "C" void* fn_800C9120(void* tableReader, s16 flags);

extern "C" void* fn_800C9758(void* dest, void* src, u32 pos, u32 maxLen);
extern "C" void* fn_800C9B6C(void* dest, void* src);
extern "C" void fn_800CA18C(u32* vec, StrRec* pos, u32 n, StrRec* x);

inline void* operator new(unsigned long, void* p);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma opt_loop_invariants off
#pragma force_active on
extern "C" void fn_800D8928(void* scene, void* listPath) {
    u8 line[40];
    StrAllocator slot;
    void* split;
    u8* cursor;

    cursor = (u8*)listPath;
    (split = gameAlloc(0x60)) &&
        (split = fn_800C91EC(split, cursor, GameString((u8*)lbl_802711B0 + 0xfa, slot)));

    GameString text;
    GameString entry;
    fn_800C8F70(split, 0);

    cursor = line;
    do {
        fn_800C9758(text.raw, GameString(split).raw, 0, -1);
        fn_800C8D58(line, split);
        fn_800C96F8(entry.raw, cursor, strlen((char*)cursor));
        fn_801086CC((void*)lbl_803679C8, text);
        fn_800CA18C(&((ToolPreviewScreen*)scene)->weaponVecHead, (StrRec*)((((ToolPreviewScreen*)scene)->weaponNames + ((ToolPreviewScreen*)scene)->weaponCount * 0xc)), 1, (StrRec*)entry.raw);
    } while ((u8)fn_800C8EFC((TableReader*)split) != 0);

    fn_8011CA3C((u8*)(((BattleToolWindowFields*)(void*)lbl_803678C0)->attackerWeapon), fn_800DC3B8(((ToolListWindowFields*)(void*)lbl_803679C8)->listBox));
    fn_8011CA3C((u8*)(((BattleToolWindowFields*)(void*)lbl_803678C0)->defenderWeapon), fn_800DC3B8(((ToolListWindowFields*)(void*)lbl_803679C8)->listBox));
    fn_8011CA3C((u8*)(((BattleToolWindowFields*)(void*)lbl_803678C0)->thirdWeapon), fn_800DC3B8(((ToolListWindowFields*)(void*)lbl_803679C8)->listBox));
    fn_800C9120(split, 1);
}
#pragma force_active reset
#pragma opt_loop_invariants reset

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

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
