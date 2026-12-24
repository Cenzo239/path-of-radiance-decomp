#pragma force_active on
#include <dolphin/types.h>
#include "sdk/msl/msl_c/abort_exit.h"
#include "game/system/str_vector_clear.h"
#include "game/system/str_assign_range.h"

extern "C" void fn_800CA59C(void* dest, u32 count, void* src);
extern "C" void fn_800CA5FC(void*, void*);
extern "C" void fn_800CA61C(void* dest, void* src);
extern "C" void fn_800CA644(void*, void*, void*);
extern "C" void* fn_800CA664(void* first, void* last, void* destEnd);
extern "C" void* fn_800CA6C8(void*, s16);
extern "C" void fn_800CA728(void*, void*, void*, void*, void*);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" void* memcpy(void*, const void*, u32);
#include "game/alloc.h"
#include "game/record/str_rec.h"
extern "C" u8 __files[];
extern "C" void fn_80232058(void*, void*, ...);

extern u8 lbl_80366E42;

extern u8 lbl_80270350[];

#pragma dont_inline on

extern "C" void fn_800CA59C(void* dest, u32 count, void* src) {
    while (count != 0) {
        fn_800CA5FC(dest, src);
        dest = (u8*)dest + 0xc;
        count--;
    }
}

extern "C" void fn_800CA5FC(void* dest, void* src) {
    fn_800CA61C(dest, src);
}

extern "C" void fn_800CA61C(void* dest, void* src) {
    fn_800C9758(dest, src, 0, -1);
}

extern "C" void fn_800CA644(void* first, void* last, void* destEnd) {
    fn_800CA664(first, last, destEnd);
}

extern "C" void* fn_800CA664(void* first, void* last, void* destEnd) {
    while (last > first) {
        destEnd = (u8*)destEnd - 0xc;
        last = (u8*)last - 0xc;
        fn_800CA5FC(destEnd, last);
    }
    return destEnd;
}

extern "C" void* fn_800CA6C8(void* strRec, s16 flags) {
    if (strRec != 0) {
        fn_800CA91C(strRec);
        if (((StrRec*)strRec)->data != 0)
            gameFree(((StrRec*)strRec)->data);
        if ((s16)flags > 0)
            gameFree(strRec);
    }
    return strRec;
}

extern "C" void fn_800CA728(void* strRec, void* first, void* last, void*, void*) {
    u32 n;
    u8* buf;

    ((StrRec*)strRec)->data = 0;
    ((StrRec*)strRec)->len = 0;
    ((StrRec*)strRec)->cap = 0;
    if (first != last) {
        n = (u8*)last - (u8*)first;
        ((StrRec*)strRec)->cap = n + 3 - n % 4;
        buf = (u8*)gameAlloc(((StrRec*)strRec)->cap + 1);
        if (buf == 0) {
            fn_80232058((u8*)__files + 0xa0, (u8*)lbl_80270350 + 0x7c);
            fn_8022CF78();
        }
        ((StrRec*)strRec)->data = buf;
        memcpy(((StrRec*)strRec)->data, first, n);
        ((StrRec*)strRec)->len = n;
        (*(u8**)&((StrRec*)strRec)->data)[n] = lbl_80366E42;
    }
}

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
