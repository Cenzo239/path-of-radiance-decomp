#ifndef GAME_DEBUG_EFFECT_LIST_WINDOW_H
#define GAME_DEBUG_EFFECT_LIST_WINDOW_H

#include <dolphin/types.h>
struct ToolListWindowFields;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_801512D8(void);
s32 fn_80151300(void);
void fn_80151330(void* window, void* held, void* pressed, void* dpad);
void fn_801513A0(void* self, void* name);
void* fn_801513EC(ToolListWindowFields* effectListWindow, void* pane, void* x, void* y);
void fn_801515AC(void);

#ifdef __cplusplus
}
#endif

#endif
