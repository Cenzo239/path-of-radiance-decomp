#pragma force_active on
#include <dolphin/types.h>
#include "sdk/msl/msl_c/abort_exit.h"

extern "C" void* fn_800C9B6C(void*, const void*);
extern "C" void fn_800C9BC4(u32*, u32*, u32, u32*);
struct IteratorTag {};
extern "C" void fn_800CA728(void* strRec, void* first, void* last, void*, IteratorTag);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
extern "C" u8 __files[];
extern "C" void fn_80232058(void*, void*, ...);

extern u8 lbl_80270350[];

#pragma dont_inline on

extern "C" void* fn_800C9B6C(void* dest, const void* src) {
    IteratorTag tag;
    u8 alloc[8];
    u8* begin = *(u8* const*)((const u8*)src + 0x8);
    u8* end = begin + *(const s32*)((const u8*)src + 0x0);
    *(s32*)((u8*)dest + 0x4) = *(const s32*)((const u8*)src + 0x4);
    fn_800CA728(dest, begin, end, alloc, tag);
    return dest;
}
#pragma dont_inline off

static inline u32* u32FillN(u32* first, u32 n, const u32* value) {
    for (; n != 0; n--) {
        *first++ = *value;
    }
    return first;
}

static inline u32* u32Copy(u32* first, u32* last, u32* result) {
    while (first < last) {
        *result++ = *first++;
    }
    return result;
}

static inline u32* u32CopyBackward(u32* first, u32* last, u32* result) {
    while (last > first) {
        *--result = *--last;
    }
    return result;
}

static inline u32* vecEnd(u32* vec) {
    return (u32*)(vec[2] + vec[1] * 4);
}

extern "C" void fn_800C9BC4(u32* vec, u32* pos, u32 n, u32* x) {
    u32* old;
    u32 want;
    u32* at;
    u32 cap;
    u32 lead;
    u32 grown;

    if (n == 0) {
        return;
    }
    if (n > 0x3fffffff || vec[1] > 0x3fffffff - n) {
        fn_80232058((u8*)__files + 0xa0, (u8*)lbl_80270350 + 0x136);
        fn_8022CF78();
    }
    cap = vec[0];
    want = vec[1] + n;
    if (want <= cap) {
        lead = vecEnd(vec) - pos;
        u32* value = x;

        if (vecEnd(vec) - (lead - n) <= x && x < vecEnd(vec)) {
            value = x + n;
        }
        if (lead != 0) {
            u32CopyBackward(pos, vecEnd(vec), vecEnd(vec) + n);
        }
        u32FillN(pos, n, value);
        vec[1] = vec[1] + n;
        return;
    }
    old = (u32*)vec[2];
    lead = pos - old;
    grown = (cap != 0) ? cap : 1;
    while (want > grown) {
        if (grown < 0x1fffffff) {
            grown = grown * 2;
        } else {
            grown = 0x3fffffff;
        }
    }
    at = (u32*)gameAlloc(grown * 4);
    if (at == 0) {
        fn_80232058((u8*)__files + 0xa0, (u8*)lbl_80270350 + 0x7c);
        fn_8022CF78();
    }
    vec[2] = (u32)at;
    u32FillN((u32*)vec[2] + lead, n, x);
    if (old != 0) {
        u32Copy(old, old + lead, (u32*)vec[2]);
        u32* stop = old + vec[1];
        u32Copy(old + lead, stop, (u32*)vec[2] + lead + n);
        gameFree(old);
    }
    vec[1] = want;
    vec[0] = grown;
}

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
