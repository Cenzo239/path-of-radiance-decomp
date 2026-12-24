#ifndef GAME_DEBUG_DEBUG_LIST_WINDOWS_H
#define GAME_DEBUG_DEBUG_LIST_WINDOWS_H

#include <dolphin/types.h>
struct ToolListWindowFields;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_8010866C(void);
s32 fn_80108694(void);
void fn_801086CC(void* toolListWindow, void* name);
void fn_80108718(void* window, void* held, void* pressed, void* dpad);
void* fn_80108788(ToolListWindowFields* toolListWindow, void* pane, void* x, void* y);
s32 fn_80108948(void);
s32 fn_80108970(void);
void fn_801089A8(void* window, void* held, void* pressed, void* dpad);
void* fn_80108A18(ToolListWindowFields* toolListWindow, void* pane, void* x, void* y);
void fn_80108BD0(void* windowName, s32 x, s32 y, s32 width);
void fn_80108C80(void* text, void* parent);

#ifdef __cplusplus
}
#endif

#endif
