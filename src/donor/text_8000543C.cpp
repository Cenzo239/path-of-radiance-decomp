#include <dolphin/types.h>

extern "C" __declspec(section ".init") void __fill_mem(void* dst, int val, u32 size) {
    u8* p = (u8*)dst - 1;
    u32 v = (u8)val;
    if (size >= 0x20) {
        u32 align = ~(u32)p & 3;
        if (align != 0) {
            size -= align;
            do {
                *++p = v;
            } while (--align != 0);
        }
        if (v != 0) {
            v = v | (v << 24 | v << 16 | v << 8);
        }
        u32 chunks;
        u32 leftover;
        u32* wp = (u32*)(p - 3);
        if ((chunks = size >> 5) != 0) {
            do {
                wp[1] = v;
                wp[2] = v;
                wp[3] = v;
                wp[4] = v;
                wp[5] = v;
                wp[6] = v;
                wp[7] = v;
                wp += 8;
                wp[0] = v;
            } while (--chunks != 0);
        }
        if ((leftover = (size >> 2) & 7) != 0) {
            do {
                wp += 1;
                wp[0] = v;
            } while (--leftover != 0);
        }
        p = (u8*)wp + 3;
        size &= 3;
    }
    if (size != 0) {
        do {
            *++p = v;
        } while (--size != 0);
    }
}
