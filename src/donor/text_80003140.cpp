#include <dolphin/types.h>

extern u8 Debug_BBA;

extern "C" __declspec(section ".init") void __set_debug_bba(void) {
    Debug_BBA = 1;
}

extern "C" __declspec(section ".init") int __get_debug_bba(void) {
    return Debug_BBA;
}
