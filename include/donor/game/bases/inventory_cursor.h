#ifndef GAME_BASES_INVENTORY_CURSOR_H
#define GAME_BASES_INVENTORY_CURSOR_H

#include <dolphin/types.h>
struct UiFrameFields;
struct UiRowFrameFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80163D14(UiRowFrameFields* uiRowFrame, void* list);
void fn_80163E50(UiFrameFields* uiFrame);
void fn_80163E70(void* p, void*);

#ifdef __cplusplus
}
#endif

#endif
