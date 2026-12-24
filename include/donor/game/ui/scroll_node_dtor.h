#ifndef GAME_UI_SCROLL_NODE_DTOR_H
#define GAME_UI_SCROLL_NODE_DTOR_H

#include <dolphin/types.h>

struct ScrollNodeFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_800578A8(struct ScrollNodeFields* scrollNode, s32 x, s32 y, s32 length);
void* fn_800578F0(struct ScrollNodeFields* self, s16 deleteFlag);

#ifdef __cplusplus
}
#endif

#endif
