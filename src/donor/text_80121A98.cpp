#pragma force_active on
#include <dolphin/types.h>
#include "game/record/message_log.h"
typedef struct ScrollNodeFields ScrollNodeFields;
#include "game/map/map_cursor_highlight_colours.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/Prim2D_quad_uv.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/text/msg_log_scissor.h"
#include "game/ui/scroll_bar_draw.h"
#include "game/ui/scroll_bar_setters.h"
#include "game/render/gfx_append_text.h"
#include "game/render/gfx_set_colour_packed.h"
#include "game/render/gfx_state_load_texture.h"
#include "sdk/msl/msl_c/printf.h"
#include "sdk/msl/msl_c/string_strchr.h"

extern "C" void fn_80121A98(void*);

extern "C" void fn_80009B8C(u8 scale);
extern "C" void fn_80009B98(void);
extern "C" void fn_80009BC0(void (*)(void*, void*), void*);
#include "game/alloc.h"
#include "game/version.h"

extern u8 lbl_80274D20[];

#pragma opt_loop_invariants off
#pragma dont_inline on
extern "C" void fn_80121A98(void* msgLog) {
    u8* p = (u8*)msgLog;
    ((MessageLog*)p)->alpha += ((MessageLog*)p)->fadeStep;
    if (((MessageLog*)p)->alpha > 0xff) ((MessageLog*)p)->alpha = 0xff;
    if (((MessageLog*)p)->alpha < 0) ((MessageLog*)p)->alpha = 0;
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 17.0f, 1.0f);
    fn_8000A174((u32*)(0), 0x10);
    fn_80009B8C(((MessageLog*)p)->alpha & 0xff);
    fn_8000A248();
    fn_80007898(1);
    fn_80007790(16.0f, 43.0f, 592.0f, 434.0f);
    fn_800076AC(0, 0, 0, 200);
    fn_80007884();
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 16.0f, 1.0f);
    fn_8000A174((u32*)(0), 0x13);
    fn_80009BC0((void (*)(void*, void*))fn_80121D30, 0);
    fn_8000A248();
    s32 k;
    s32 i;
    i = 0;
    k = 0;
    do {
        s32 sc = ((MessageLog*)p)->scrollPos;
        s32 row = ((MessageLog*)p)->counter - i - sc / 0x19;
        if (row < 0) break;
        u8* line = p + ((row + 0x100) * 0x40 & 0x3fc0);
        s32 ypos = sc % 0x19 + (0x191 - k);
        if ((s8) line[0] == 0x2d) {
            if ((s32)line[1] == 0x46) {
                fn_80007898(6);
                fn_80007858(48.0f, (f32)ypos);
                u32 colv = *(u32*)fn_8018D900(0xd);
                fn_80007668((const u8*)&colv);
                s32 len = ((s32)strrchr((const char*)line, 0x2a));
                char sb[36];
                sprintf(sb, (const char*)((lbl_80274D20 + 0x2E)), len + 1);
                fn_80007124((u8*)sb);
                fn_80007884();
            }
        } else {
            s32 adj = 0;
            if (*(u32*)line == 0x23463031) adj = -4;
            fn_80007898(7);
            fn_80007858(72.0f, (f32)(ypos + adj));
            fn_80007124(line);
            fn_80007884();
        }
        i++;
        k += 0x19;
    } while (i < 0x10);
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    if (((MessageLog*)p)->scrollBar != 0) {
        fn_80057860((ScrollNodeFields*)((MessageLog*)p)->scrollBar, ((MessageLog*)p)->scrollMax - ((MessageLog*)p)->scrollPos);
        fn_80057020(((MessageLog*)p)->scrollBar);
    }
    fn_8000A258();
    fn_80009B8C(0xff);
    fn_8000A248();
}
#pragma opt_loop_invariants reset
