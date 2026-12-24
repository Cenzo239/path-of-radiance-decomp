#ifndef GAME_MENU_SHOP_GRID_CURSOR_H
#define GAME_MENU_SHOP_GRID_CURSOR_H

#include <dolphin/types.h>
struct ListPane;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80139E88(void* cellPanel, void* cursorArg);
void fn_8013A20C(void* cellPanel, void*);
void fn_8013A39C(void* cellPanel, ListPane* listPane);
void fn_8013A5A0(void* cellPanel, void* drawArg);

#ifdef __cplusplus
}
#endif

#endif
