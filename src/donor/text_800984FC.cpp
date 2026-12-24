#pragma force_active on
#include <dolphin/types.h>

#pragma dont_inline on

#pragma opt_propagation off
extern "C" void* fn_800984FC(void* slot) {
    u8* p = (u8*)*(void**)slot;

    if (p == 0) {
        return 0;
    }
    p = p + 0x28c;
    return *(void**)p == 0 ? 0 : p;
}
#pragma opt_propagation reset
