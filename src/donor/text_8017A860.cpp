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
#pragma dont_inline off

static inline u8 nextByte(ByteCursor* s) {
    return *s->cur++;
}

extern "C" unsigned long long fn_8017A860(void* byteCursor) {
    ByteCursor* s = (ByteCursor*)byteCursor;
    unsigned long long acc;
    acc = (unsigned long long)nextByte(s) << 56;
    acc += (unsigned long long)nextByte(s) << 48;
    acc += (unsigned long long)nextByte(s) << 40;
    acc += (unsigned long long)nextByte(s) << 32;
    acc += (unsigned long long)nextByte(s) << 24;
    acc += (unsigned long long)nextByte(s) << 16;
    acc += (unsigned long long)nextByte(s) << 8;
    acc += nextByte(s);
    return acc;
}
#pragma dont_inline on

extern "C" u32 fn_8017A950(void* byteCursor) {
    ByteCursor* s = (ByteCursor*)byteCursor;
    u32 acc;
    acc = *s->cur++ << 24;
    acc += (*s->cur++ << 16) & 0xFF0000;
    acc += (*s->cur++ << 8) & 0xFF00;
    acc += *s->cur++;
    return acc;
}
