#pragma force_active on
#include <dolphin/types.h>
#include "game/record/char_set_node.h"
#include "game/record/disc_error_glyph.h"
#include "game/battle/scene_model_class_and_clip_map.h"
#include "game/title/char_set_erase_subtree.h"
#include "game/title/char_set_insert.h"
#include "sdk/dolphin/os/OSCache.h"

extern "C" {

#include "game/alloc.h"
#include "game/version.h"
void fn_801FC4F8(void*, void*, void*);
void* fn_800C45B8(s32, void*, s32);
void* fn_800C4604(s32, s32, void*, s32);
s32 OSLoadFont(void*, void*);
u32 OSGetFontTexel(void*, u8*, s32, u32, u32*);
extern u8 lbl_8029B478[];
extern u8 lbl_80281420[];
void fn_800C4588(void*);
void fn_801FBC84(void*);
long long OSGetTime(void);

u16 OSGetFontEncode(void);
void* memset(void*, s32, s32);

struct CharSet {
    s32 count;
    void* prev;
    void* next;
};
extern void** lbl_8029B520[];
extern u32 lbl_80368410[2];

inline void* operator new(unsigned long, void* at);

#pragma dont_inline off

static inline u8 dvdErrorIsWideChar(const u8* at) {
    u32 lead;
    u32 trail;
    u8 wide = 0;
        if ((((lead = *at) >= 0x81 && lead <= 0x9f) ||
             (lead >= 0xe0 && lead <= 0xfc)) &&
            (((trail = at[1]) >= 0x40 && trail <= 0x7e) ||
             (trail >= 0x80 && trail <= 0xfc))) {
            wide = 1;
        } else {
            wide = 0;
        }
    return wide;
}

#pragma opt_common_subs off
void fn_801FBC84(void* unused) {
    struct EmptyFunctor {
        EmptyFunctor() {}
    };
    u8 narrowPlaceA[8];
    u8 text[4];
    u8* at;
    void* rom;
    void* work;
    u32 advance;
    u16 narrowA;
    u16 narrowB;
    u8 narrowPlaceB[8];
    CharSet set;
    EmptyFunctor allocator;
    EmptyFunctor compare;
    void** list;
    void* cur;
    void* entry;
    u16 ch;
    s32 high;
    u8 c;
    DiscErrorGlyph* slot;
    u32* glyphs;
    void* node;
    u8 widePlace[8];
    s32 i;
    fn_801FC4F8(&set, &compare, &allocator);

    for (i = 0; (list = lbl_8029B520[i]) != 0; i++) {
        if ((u16)OSGetFontEncode() != 1) {
            if (list == (void**)lbl_8029B478) {
                continue;
            }
        }
        for (; (cur = *list) != 0; list++) {
            at = (u8*)cur;
            while ((s8)(c = *at) != 0) {
                if ((s8)c == 0xa) {
                    at++;
                    continue;
                }
                if ((u16)OSGetFontEncode() != 1) {
                    narrowA = (s8)*at;
                    at++;
                    fn_801FC43C(narrowPlaceA, &set, &narrowA);
                    continue;
                }
                if (dvdErrorIsWideChar(at) == 0) {
                    narrowB = (s8)*at;
                    at++;
                    fn_801FC43C(narrowPlaceB, &set, &narrowB);
                } else {
                    fn_801FC43C(widePlace, &set, at);
                    at = at + 2;
                }
            }
        }
    }

    if ((u16)OSGetFontEncode() == 1) {
        rom = fn_800C45B8(-0x90ee4, lbl_80281420 + BY_VERSION(0x33, 0xA6D), 0);
        work = fn_800C45B8(-0x4d000, lbl_80281420 + BY_VERSION(0x33, 0xA6D), 0);
    } else {
        rom = fn_800C45B8(-0x10120, lbl_80281420 + BY_VERSION(0x33, 0xA6D), 0);
        work = fn_800C45B8(-0x3000, lbl_80281420 + BY_VERSION(0x33, 0xA6D), 0);
    }
    OSLoadFont(rom, work);

    glyphs = lbl_80368410;
    lbl_80368410[0] =
        (u32)fn_800C4604(0, set.count * 0x140, lbl_80281420 + BY_VERSION(0x33, 0xA6D), 0);
    memset((void*)lbl_80368410[0], 0, set.count * 0x140);

    glyphs[1] = set.count;
    node = set.next;
    slot = (DiscErrorGlyph*)(lbl_80368410[0]);
    while ((entry = node) != (void*)&set.prev) {
        ch = ((CharSetNode*)entry)->code;
        high = ch & 0xff00;
        if (high == 0) {
            text[0] = (u8)ch;
            text[1] = 0;
        } else {
            text[0] = (u8)(high >> 8);
            text[1] = (u8)ch;
            text[2] = 0;
        }
        OSGetFontTexel(text, (u8*)slot, 0, 6, &advance);
        slot->code = ((CharSetNode*)node)->code;
        slot->advance = advance;
        fn_800DE9FC(&node);
        slot = (DiscErrorGlyph*)((u8*)slot + 0x140);
    }

    DCFlushRange((void*)glyphs[0], set.count * 0x140);
    fn_800C4588(work);
    fn_800C4588(rom);
    if (set.prev != 0) {
        fn_801FC038(&set, set.prev);
    }
}
#pragma opt_common_subs reset

}
