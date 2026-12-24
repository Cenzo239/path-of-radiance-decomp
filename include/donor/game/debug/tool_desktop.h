#ifndef GAME_DEBUG_TOOL_DESKTOP_H
#define GAME_DEBUG_TOOL_DESKTOP_H

#include <dolphin/types.h>
struct ToolDesktopFields;
struct AnimListWindowFields;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_800D77B0(void);
s32 fn_800D77D4(void);
s32 fn_800D7834(void);
s32 fn_800D7864(void);
s32 fn_800D7894(void);
s32 fn_800D78C4(void);
s32 fn_800D78F4(void);
void* fn_800D7954(ToolDesktopFields* toolDesktop, void* pane, void* x, void* y);
s32 fn_800D7C5C(void);
s32 fn_800D7C8C(void);
s32 fn_800D7CC8(void);
void fn_800D7D04(AnimListWindowFields* animListWindow, void* held, u32 pressed, u32 dpad);
void* fn_800D7E24(AnimListWindowFields* animListWindow, void* pane, void* x, void* y);

#ifdef __cplusplus
}
#endif

#endif
