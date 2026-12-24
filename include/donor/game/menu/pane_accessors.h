#ifndef GAME_MENU_PANE_ACCESSORS_H
#define GAME_MENU_PANE_ACCESSORS_H

#include <dolphin/types.h>
struct UiFrameFields;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_8013FA10(UiFrameFields* frame);
f32 fn_8013FA44(UiFrameFields* uiFrame);
void* fn_8013FBC0(UiFrameFields* p);
void* fn_8013FBC8(void* dst, void* src);
void* fn_8013FBD4(UiFrameFields* p);

#ifdef __cplusplus
}
#endif

#endif
