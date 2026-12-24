#ifndef GAME_MENU_DIALOG_AND_MENU_PANE_VIRTUALS_H
#define GAME_MENU_DIALOG_AND_MENU_PANE_VIRTUALS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_80071740(void* menuWindow, f32 x, f32 y, void* unitInfoCard);
void fn_8007149C(u8* self, void* paneSet, f32 x, f32 y, void* ownerPane, s32 layoutKind);
void fn_80071410(void* self, void* battleUnit, f32 x, f32 y);
void fn_80070F54(u8* self, void* ownerObject, f32 x, f32 y);
void fn_80070018(void* self, void* caption, void* yesLabel, void* noLabel);
void fn_8006FBE4(void* self, void* caption, void* yesLabel, void* noLabel);
void fn_8006F6A4(void* self, void* caption, void* yesLabel, void* noLabel);
void fn_8006F10C(void* self, void* choiceName1);
void fn_8006F09C(void* self, void* choiceName1, void* choiceName2);
void fn_8006F020(void* self, void* choiceName1, void* choiceName2, void* choiceName3);
s32 fn_8006F014(void);
void fn_8006F00C(u8 v);
void fn_8006EEFC(void** self, void* sheetFile);
void fn_8006EDE8(void** self, void* sheetFile, s32 openMode);
void* fn_8006EDD8(void* p, u32 idx);
void fn_8006EDA0(void** arg);

#ifdef __cplusplus
}
#endif

#endif
