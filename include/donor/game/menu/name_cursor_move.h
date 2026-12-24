#ifndef GAME_MENU_NAME_CURSOR_MOVE_H
#define GAME_MENU_NAME_CURSOR_MOVE_H

#include <dolphin/types.h>
struct NameKeyboardFields;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_801CDB74(NameKeyboardFields* nameKeyboard);
s32 fn_801CDC54(NameKeyboardFields* nameKeyboard, u32 wrap);
s32 fn_801CDD10(NameKeyboardFields* nameKeyboard, u32 wrap);

#ifdef __cplusplus
}
#endif

#endif
