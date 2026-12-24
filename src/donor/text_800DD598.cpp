#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "sdk/msl/msl_c/abort_exit.h"
#include "game/system/std_string_compare_and_fill_replace.h"
#include "game/system/str_reserve.h"
#include "game/system/std_string_copy_ctor_and_vector_insert.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" void* memcpy(void*, const void*, u32);
#include "game/alloc.h"
#include "game/record/string_vector_fields.h"
extern "C" u8 __files[];
extern "C" void fn_80232058(void*, void*, ...);

extern u8 lbl_80271730[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma dont_inline off

static inline const u32& minRef(const u32& a, const u32& b) {
    return (b < a) ? b : a;
}
#pragma opt_loop_invariants off
#pragma opt_common_subs off

extern "C" void fn_800DD598(StringVectorFields* stringVector, const u8* first, void* limitRaw, void* ignored) {
    u32 count;
    u32 avail;
    u32 want;
    u32 pos;
    u32 keep;
    u32 n;
    u8* limit = (u8*)limitRaw;
    u8* cur;
    u8* tail;
    u8* base;
    void* err;
    u8* stop;
    u8* buf;
    u8* dst;

    count = (u32)((limit - first) / 0xc);
    if (count <= stringVector->capacity) {

        keep = minRef(count, stringVector->count);
        u8* start = stringVector->items;
        cur = start;
        err = (u8*)__files + 0xa0;
        stop = start + keep * 0xc;
        for (; cur < stop; cur += 0xc, first += 0xc) {
            want = 0xffffffff;
            pos = 0;
            if (pos > *(u32*)first) {
                fn_80232058(err, (u8*)lbl_80271730 + 0x19);
                fn_8022CF78();
            }
            avail = *(u32*)first;
            n = minRef(want, avail);
            if (cur == first) {
                fn_800C94F8(cur, 0, 0, 0, 0);
                fn_800CA7F4(cur, n, 1);
            } else {
                fn_800CA7F4(cur, n, 0);
                memcpy(((StrRec*)cur)->data, ((StrRec*)first)->data, n);
            }
        }
        if (count < stringVector->count) {

            tail = stringVector->items + stringVector->count * 0xc;
            for (; cur < tail; cur += 0xc) {
                if (cur != 0 && ((StrRec*)cur)->data != 0) {
                    gameFree(((StrRec*)cur)->data);
                }
            }
            stringVector->count = count;
        } else if (stringVector->count < count) {

            while (first != limit) {
                if (cur != 0) {
                    fn_800C9B6C(cur, first);
                }
                first += 0xc;
                cur += 0xc;
                stringVector->count = stringVector->count + 1;
            }
        }
    } else {
        if (count > 0x15555555) {
            fn_80232058((u8*)__files + 0xa0, (u8*)lbl_80271730 + 0x3f);
            fn_8022CF78();
        }
        base = stringVector->items;
        cur = base + stringVector->count * 0xc;
        while (cur > base) {
            cur -= 0xc;
            if (cur != 0 && ((StrRec*)cur)->data != 0) {
                gameFree(((StrRec*)cur)->data);
            }
        }
        stringVector->count = 0;
        if (stringVector->items != 0) {
            gameFree(stringVector->items);
            stringVector->items = 0;
            stringVector->capacity = 0;
        }
        buf = (u8*)gameAlloc(count * 0xc);
        if (buf == 0) {
            fn_80232058((u8*)__files + 0xa0, (u8*)lbl_80271730 + 0x5c);
            fn_8022CF78();
        }
        stringVector->items = buf;
        stringVector->capacity = count;
        dst = stringVector->items;
        while (first != limit) {
            if (dst != 0) {
                fn_800C9B6C(dst, first);
            }
            first += 0xc;
            dst += 0xc;
            stringVector->count = stringVector->count + 1;
        }
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
