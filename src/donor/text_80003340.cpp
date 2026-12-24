#include <dolphin/types.h>

extern "C" void* memcpy(void* dst, const void* src, u32 size);
extern "C" __declspec(section ".init") void __flush_cache(void* base, u32 size);
extern "C" void* memset(void* dst, int val, u32 size);

typedef struct {
    void* rom;
    void* addr;
    u32 size;
} ROMCopyInfo;

typedef struct {
    void* addr;
    u32 size;
} BSSInitInfo;

extern "C" ROMCopyInfo _rom_copy_info[];
extern "C" BSSInitInfo _bss_init_info[];

inline static void __copy_rom_section(void* dst, const void* src, u32 size) {
    if (size && (dst != src)) {
        memcpy(dst, src, size);
        __flush_cache(dst, size);
    }
}

inline static void __init_bss_section(void* dst, u32 size) {
    if (size) {
        memset(dst, 0, size);
    }
}

#pragma peephole off
extern "C" __declspec(section ".init") void __init_data(void) {
    ROMCopyInfo* dci;
    BSSInitInfo* bii;

    dci = _rom_copy_info;
    for (;;) {
        if (dci->size == 0) {
            break;
        }
        __copy_rom_section(dci->addr, dci->rom, dci->size);
        dci++;
    }

    bii = _bss_init_info;
    for (;;) {
        if (bii->size == 0) {
            break;
        }
        __init_bss_section(bii->addr, bii->size);
        bii++;
    }
}
#pragma peephole on
