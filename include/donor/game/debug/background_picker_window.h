#ifndef GAME_DEBUG_BACKGROUND_PICKER_WINDOW_H
#define GAME_DEBUG_BACKGROUND_PICKER_WINDOW_H

#include <dolphin/types.h>
struct BackgroundPickerWindowFields;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_8011C558(void* framePtr, s16 freeFlag);
s32 fn_8011C5B4(void);
s32 fn_8011C5DC(void);
void fn_8011C64C(void* p, void* a2);
void fn_8011C674(void* p, void* a2);
void* fn_8011C69C(BackgroundPickerWindowFields* backgroundPickerWindow, void* pane, void* x, void* y);

#ifdef __cplusplus
}
#endif

#endif
