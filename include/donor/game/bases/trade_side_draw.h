#ifndef GAME_BASES_TRADE_SIDE_DRAW_H
#define GAME_BASES_TRADE_SIDE_DRAW_H

#include <dolphin/types.h>
struct UiRowFrameFields;

struct TradeNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80163E9C(UiRowFrameFields* uiRowFrame);
void fn_80164350(void* convoyFrame, void* drawArg);
void fn_801645D8(struct TradeNode* convoyFrame, void* drawArg);

#ifdef __cplusplus
}
#endif

#endif
