#pragma force_active on
#include <dolphin/types.h>
#include "game/model/GCamera.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern u32 lbl_8036C510;
#include "game/alloc.h"
extern void fn_801C7598(void);

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline on

struct FogClearColour {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};
extern "C" void GXSetCopyClear(FogClearColour colour, u32 depth);
#pragma dont_inline off

void fn_801C7598(void) {
    u8* p = (u8*)fn_800675E0();
    FogClearColour c;
    if (p == 0) {
        return;
    }
    if (p[0] == 0) {
        return;
    }
    *(u32*)&c = lbl_8036C510;
    c.r = p[1];
    c.g = p[2];
    c.b = p[3];
    GXSetCopyClear(c, 0xffffff);
}

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
