#ifndef GAME_MENU_UNIT_INFO_PANEL_LAYOUT_H
#define GAME_MENU_UNIT_INFO_PANEL_LAYOUT_H

#include <dolphin/types.h>
struct UiFrameFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80138808(void* unitInfoPanel, void* unitModel);
void fn_80138898(UiFrameFields* unitInfoPanel);
void fn_801388D4(void);
s32 fn_80138908(UiFrameFields* frame);
f32 fn_8013893C(UiFrameFields* uiFrame);
void*fn_80138AB8(UiFrameFields* p);
f32 fn_80138AC0(UiFrameFields* uiFrame);
void* fn_80138C3C(void* entryPlate, s16 deleteFlag);
void* fn_80138CA8(void* supplyList, s16 deleteFlag);
void fn_80138D14(UiFrameFields* supplyList);

#ifdef __cplusplus
}
#endif

#endif
