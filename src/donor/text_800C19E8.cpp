#pragma force_active on
#include <dolphin/types.h>
#include "game/system/word_memory.h"
#include "sdk/dolphin/os/OSCache.h"

#include "game/alloc.h"

extern u32 lbl_80367854;
extern u32 lbl_80367858;
extern u32 lbl_8036785C;

extern u8 lbl_80320030[];

#pragma dont_inline on

#pragma opt_propagation off
extern "C" void fn_800C19E8(void* source) {
    u8* image = (u8*)source;
    u8* src;
    s32 line;
    u8* tile;
    u32* dst;
    u32 word;
    s32 y;
    s32 x;
    s32 row;
    s32 i;

    if (image == 0) {
        fn_800062B0((u32*)(*(u32*)((u8*)&lbl_80320030 + lbl_8036785C * 4)), 0, 0x2000);
    } else {
        dst = (u32*)*(u32*)((u8*)&lbl_80320030 + lbl_8036785C * 4);
        word = 0;
        for (y = 0; y < (s32)lbl_80367854; y += 8) {
            for (x = 0; x < (s32)lbl_80367858; x += 8) {
                tile = image + x;
                for (row = 0; row < 8; row++) {
                    line = y + row;
                    src = tile + (s32)lbl_80367858 * line;
                    for (i = 8; i != 0; i--) {
                        word <<= 4;
                        word |= (*src++ >> 4) & 0xf;
                    }
                    *dst++ = word;
                }
            }
        }
    }
    DCFlushRange((void*)(*(u32*)((u8*)&lbl_80320030 + lbl_8036785C * 4)), (u32)(0x2000));
}
#pragma opt_propagation reset
