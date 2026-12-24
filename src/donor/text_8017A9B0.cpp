#pragma force_active on
#include <dolphin/types.h>

#include "game/alloc.h"

struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline on

struct ByteCursor {
      u32 head;
      u8* cur;
};

extern "C" s32 fn_8017A9B0(void* byteCursor) {
    ByteCursor* s = (ByteCursor*)byteCursor;
    u8 hi = *s->cur++;
    u8 lo = *s->cur++;
    return (hi << 8) + lo;
}
