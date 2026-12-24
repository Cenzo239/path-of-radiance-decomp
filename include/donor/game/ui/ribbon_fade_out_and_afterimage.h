#ifndef GAME_UI_RIBBON_FADE_OUT_AND_AFTERIMAGE_H
#define GAME_UI_RIBBON_FADE_OUT_AND_AFTERIMAGE_H

#include <dolphin/types.h>
struct TrajectProcNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_800588EC(void* ribbon);
void fn_80058910(TrajectProcNode* trajectProcNode, u8 enabled);

#ifdef __cplusplus
}
#endif

#endif
