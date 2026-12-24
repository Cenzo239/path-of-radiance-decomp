#pragma force_active on
#include <dolphin/types.h>
#include <game/cmdhandler.h>

#include "game/system/ease_value.h"
extern "C" {

#include "game/alloc.h"

#pragma dont_inline off

void fn_8002EA7C(s32* count, s32* top, s32* first, s32* bottom) {
    s32 rows;
    *first = 0;
    rows = *count;
    rows++;
    if (rows > 8) {
        rows = 8;
    }
    *top = (s32)fn_800067BC(6, (-64.0f), 0.0f, (f32)rows, 8.0f);
    *bottom = (s32)fn_800067BC(0, 0.0f, 255.0f, (f32)rows, 8.0f);
}

namespace _merged_fn_80033220 {
extern "C" {

void fn_80033080(void);

#pragma init (fn_80033080)

}
}

}
