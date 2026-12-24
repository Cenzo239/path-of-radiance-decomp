#ifndef GAME_DEBUG_TOOL_BATTLE_AND_MOVIE_PLAYER_WINDOWS_H
#define GAME_DEBUG_TOOL_BATTLE_AND_MOVIE_PLAYER_WINDOWS_H

#include <dolphin/types.h>
struct SceneButtonFields;
struct MoviePlayerScreenFields;
struct ToolSliderFields;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_800ECF40(void* battleWindow, void* pane, void* x, void* y);
s32 fn_800ED754(void);
s32 fn_800ED77C(void);
s32 fn_800ED7B8(void);
s32 fn_800ED800(void);
s32 fn_800ED83C(void);
s32 fn_800ED884(void);
s32 fn_800ED8C0(void);
s32 fn_800ED8F4(void);
s32 fn_800ED92C(void);
void fn_800ED960(MoviePlayerScreenFields* moviePlayerScreen, s32 unused);
void* fn_800EDAD0(MoviePlayerScreenFields* moviePlayerScreen, void* pane, void* x, void* y);
void* fn_800EDEB8(ToolSliderFields* slider, s16 freeFlag);
void fn_800EDF18(ToolSliderFields* toolSlider, s32 posX);
void fn_800EDF38(ToolSliderFields* toolSlider, s32 posX);
void fn_800EDF58(ToolSliderFields* slider, void* drawArg);
void fn_800EE090(SceneButtonFields* slider);
void* fn_800EE0B0(ToolSliderFields* toolSlider, void* pane, void* config);

#ifdef __cplusplus
}
#endif

#endif
