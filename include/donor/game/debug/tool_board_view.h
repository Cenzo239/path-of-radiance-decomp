#ifndef GAME_DEBUG_TOOL_BOARD_VIEW_H
#define GAME_DEBUG_TOOL_BOARD_VIEW_H

#include <dolphin/types.h>
struct BoardViewWindowFields;
struct BoardWindowFields;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_800D6F0C(void);
s32 fn_800D6F34(void);
void fn_800D6FA4(void* boardViewWindow, void* text);
void fn_800D6FF0(void* window, void* held, void* pressed, void* dpad);
void* fn_800D7060(BoardViewWindowFields* boardViewWindow, void* pane, void* x, void* y);
void fn_800D7254(BoardWindowFields* boardWindow, u32 held, u32 pressed, u32 dpad);
void fn_800D74FC(void* window);
void fn_800D7540(BoardWindowFields* p);
void fn_800D7564(BoardWindowFields* p);
void fn_800D7588(void);
void fn_800D758C(void* window);
void fn_800D75C4(BoardWindowFields* boardWindow);

#ifdef __cplusplus
}
#endif

#endif
