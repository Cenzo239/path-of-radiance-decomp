#pragma force_active on
#include <dolphin/types.h>
#include "game/debug/debug_text_draw_at.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/gfx_state_load_texture.h"
#include "sdk/msl/msl_c/printf.h"
extern "C" {

extern u8  lbl_80312100[];
extern const u8  lbl_8026D568[];
extern const u32   lbl_803698E8;
extern const u32   lbl_803698EC;
extern const u32   lbl_803698F0;
extern const u32   lbl_803698F4;

#define OS_BUS_CLOCK (*(u32*)0x800000F8)
#define OS_TIMER_CLOCK (OS_BUS_CLOCK / 4)
#define OSTicksToMicroseconds(ticks) (((ticks) * 8) / (OS_TIMER_CLOCK / 125000))

void fn_8009B738(s32 x, s32 y) {
    u32 timeColour;
    u32 primsColour;
    u32 statesColour;
    u32 memColour;
    char line[16];

    fn_8000A258();
    fn_80009D74((f32)x, (f32)y, 0.0f, 1.0f);
    fn_8000A174((u32*)(0), 0x13);
    fn_8000A248();

    sprintf(line, (const char*)(lbl_8026D568 + 0x8), (f32)OSTicksToMicroseconds(*(u32*)(lbl_80312100 + 0xb8)) / 1000.0f);
    timeColour = lbl_803698E8;
    fn_8014BB58(0, 0, &timeColour, line);
    sprintf(line, (const char*)(lbl_8026D568 + 0x13), *(s16*)(lbl_80312100 + 0xbc));
    primsColour = lbl_803698EC;
    fn_8014BB58(0, 8, &primsColour, line);
    sprintf(line, (const char*)(lbl_8026D568 + 0x1d), *(s16*)(lbl_80312100 + 0xbe));
    statesColour = lbl_803698F0;
    fn_8014BB58(0, 0x10, &statesColour, line);
    sprintf(line, (const char*)(lbl_8026D568 + 0x28), *(u32*)(lbl_80312100 + 0xc0));
    memColour = lbl_803698F4;
    fn_8014BB58(0, 0x18, &memColour, line);
}

}
