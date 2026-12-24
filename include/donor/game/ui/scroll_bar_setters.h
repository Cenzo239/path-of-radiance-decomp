#ifndef GAME_UI_SCROLL_BAR_SETTERS_H
#define GAME_UI_SCROLL_BAR_SETTERS_H

#include <dolphin/types.h>

struct ScrollNodeFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80057860(struct ScrollNodeFields* scrollNodeFields, s32 newOffset);
void fn_80057880(void* scrollNode, s32 newVisible);
void fn_80057898(struct ScrollNodeFields* scrollNodeFields, s32 total);
void fn_800578A0(struct ScrollNodeFields* scrollNodeFields, float depth);

#ifdef __cplusplus
}
#endif

#endif
