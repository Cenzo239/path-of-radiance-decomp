#ifndef GAME_UI_SCROLL_ARROW_SETTERS_H
#define GAME_UI_SCROLL_ARROW_SETTERS_H

#include <dolphin/types.h>

struct ScrollArrow;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80057E54(void* scrollArrow, u8 sizeVariant);
void fn_80057E5C(void* scrollArrow, u8 enabled);
void fn_80057E64(void* scrollArrow, u8 shown);
void fn_80057E6C(struct ScrollArrow* scrollArrow);
void fn_80057E90(ScrollArrow* scrollArrow, float depth);

#ifdef __cplusplus
}
#endif

#endif
