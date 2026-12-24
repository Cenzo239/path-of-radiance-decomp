#ifndef GAME_BASES_DEPLOY_PANEL_INIT_H
#define GAME_BASES_DEPLOY_PANEL_INIT_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_80181D88(void* deployPanel, s32 x, s32 y, s32 h, s32 style);
s32 fn_80181DD8(Unit* p);

#ifdef __cplusplus
}
#endif

#endif
