#ifndef GAME_BASES_SUPPORT_PROC_DESTROY_AND_PARTNER_CHECK_H
#define GAME_BASES_SUPPORT_PROC_DESTROY_AND_PARTNER_CHECK_H

#include <dolphin/types.h>
struct Unit;
struct BasesSupportNode;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_80180E2C(Unit* unit);
void fn_80180ED4(void* basesSupportNode);
void* fn_80180F24(BasesSupportNode* basesSupportNode, s16 deleteFlag);

#ifdef __cplusplus
}
#endif

#endif
