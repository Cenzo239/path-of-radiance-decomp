#ifndef GAME_MENU_STAT_PAGE_H
#define GAME_MENU_STAT_PAGE_H

#include <dolphin/types.h>
struct UnitStatPageFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_801378E8(UnitStatPageFields* p, void* v);
void* fn_801378F0(void* statPage, s16 deleteFlag);

#ifdef __cplusplus
}
#endif

#endif
