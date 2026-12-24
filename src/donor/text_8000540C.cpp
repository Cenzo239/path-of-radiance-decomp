#include <dolphin/types.h>

extern "C" __declspec(section ".init") void __fill_mem(void* dst, int val, u32 size);

extern "C" __declspec(section ".init") void* memset(void* dst, int val, u32 size) {
    void* saved = dst;
    __fill_mem(dst, val, size);
    return saved;
}
