#ifndef GAME_MENU_LIST_MENU_ACCESS_H
#define GAME_MENU_LIST_MENU_ACCESS_H

#include <dolphin/types.h>
struct ListWindowFields;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_8011C984(void* listWindow, s32 index);
void fn_8011C9A8(void* listWindow, s32 row);
u32 fn_8011C9E4(void* p);
void* fn_8011C9EC(void* p);
void* fn_8011C9F4(ListWindowFields* listWindow);

#ifdef __cplusplus
}
#endif

#endif
