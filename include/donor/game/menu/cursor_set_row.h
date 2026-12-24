#ifndef GAME_MENU_CURSOR_SET_ROW_H
#define GAME_MENU_CURSOR_SET_ROW_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_80143BC8(void* out, const void* pane);
s16 fn_80143C58(const void* pane);
void fn_80143C9C(void* scrollListCaptioned);
void fn_80143E0C(void* scrollListCaptioned, s16 want);

#ifdef __cplusplus
}
#endif

#endif
