#ifndef GAME_UI_RECT_NODE_H
#define GAME_UI_RECT_NODE_H

#include <dolphin/types.h>
struct RectNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80108F38(void);
void fn_80108F58(RectNode* rectNode);
void fn_80108FA8(void* name);
void fn_80109020(void* rectNode);
void* fn_801090C0(void* rectNode);
void fn_8010913C(RectNode* rectNode);
void* fn_80109180(void* rectNode, void* parent);
void fn_801091D8(RectNode* rectNode);

#ifdef __cplusplus
}
#endif

#endif
