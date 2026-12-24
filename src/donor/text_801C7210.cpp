#pragma force_active on
#include <dolphin/types.h>
#include "game/record/light_record.h"
#include "game/record/fog_record.h"
#include "game/record/light_change_proc_node.h"
#include "game/system/ease_out.h"
#include "game/model/GCamera.h"
#include "game/script/node_system.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
#include "game/alloc.h"

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern u8 lbl_802981D0[];

extern "C" {

void fn_801C7210(LightChangeProcNode* node);

#pragma dont_inline on

#pragma dont_inline off

static inline u8 scale128(s32 channel, s32 want) {
    s32 got = channel * want / 128;

    if (got > 0xff) {
        got = 0xff;
    }
    return (u8)got;
}

void fn_801C7210(LightChangeProcNode* node) {
    LightChangeProcNode* self = node;
    u8* pool;
    u32 top;
    u32 mid;
    u32 tint;
    LightRecord* want;
    LightRecord* lightA;
    LightRecord* lightB;
    FogRecord* fog;
    s32 red;
    s32 green;
    s32 blue;
    u8 shade;

    pool = (u8*)fn_8000C0C0(lbl_802981D0);
    if (pool == 0) {
        pool = 0;
    } else {
        pool = *(u8**)(pool + 0x30);
    }
    if (pool == 0) {
        fn_8000C60C((u8*)node);
    }
    top = *(u32*)(pool + 0x288);
    mid = *(u32*)(pool + 0x284);
    tint = *(u32*)(pool + 0x28c);
    self->frame = self->frame + 1;
    want = (LightRecord*)fn_80067440(1);
    lightA = (LightRecord*)fn_80067440(0);
    lightB = (LightRecord*)fn_80067440(2);

    red = (s32)fn_8005A028(2, (f32)((u8*)&top)[0], (f32)((u8*)&mid)[0],
                           (f32)self->duration,
                           (f32)self->frame);
    green = (s32)fn_8005A028(2, (f32)((u8*)&top)[0], (f32)((u8*)&mid)[0],
                             (f32)self->duration,
                             (f32)self->frame);
    blue = (s32)fn_8005A028(2, (f32)((u8*)&top)[0], (f32)((u8*)&mid)[0],
                            (f32)self->duration,
                            (f32)self->frame);

    shade = scale128(want->specular[0], red);
    lightA->specular[0] = shade;
    lightB->specular[0] = shade;
    shade = scale128(want->specular[1], green);
    lightA->specular[1] = shade;
    lightB->specular[1] = shade;
    shade = scale128(want->specular[2], blue);
    lightA->specular[2] = shade;
    lightB->specular[2] = shade;
    shade = scale128(want->colour[0], red);
    lightA->colour[0] = shade;
    lightB->colour[0] = shade;
    shade = scale128(want->colour[1], green);
    lightA->colour[1] = shade;
    lightB->colour[1] = shade;
    shade = scale128(want->colour[2], blue);
    lightA->colour[2] = shade;
    lightB->colour[2] = shade;

    fog = (FogRecord*)fn_800675E0();
    fog->rgb[0] = scale128(((u8*)&tint)[0], red);
    fog->rgb[1] = scale128(((u8*)&tint)[1], green);
    fog->rgb[2] = scale128(((u8*)&tint)[2], blue);

    if (self->frame >= self->duration) {
        self->duration = 0;
        if (red == 0x80 && green == 0x80 && blue == 0x80) {
            fn_8000C60C((u8*)node);
        } else {
            fn_8000C188((u8*)node);
        }
    }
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
