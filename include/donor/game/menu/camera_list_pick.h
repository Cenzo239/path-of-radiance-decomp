#ifndef GAME_MENU_CAMERA_LIST_PICK_H
#define GAME_MENU_CAMERA_LIST_PICK_H

#include <dolphin/types.h>
struct MenuRow;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_8013CDCC(void* self, MenuRow* menuRow);
void* fn_8013CE10(void* listPickStyle);
s32 fn_8013CE64(void* self, MenuRow* menuRow);
void* fn_8013CE7C(void* listPickStyle);

#ifdef __cplusplus
}
#endif

#endif
