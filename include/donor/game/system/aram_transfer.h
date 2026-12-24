#ifndef GAME_SYSTEM_ARAM_TRANSFER_H
#define GAME_SYSTEM_ARAM_TRANSFER_H

#include <dolphin/types.h>

struct CcNode;

struct AramSlot;

#ifdef __cplusplus
extern "C" {
#endif

void fn_801ED7D0(AramSlot* aramSlotRec);
void fn_801ED800(struct AramSlot* aramSlot);
void fn_801ED838(void);
void fn_801ED848(void* aramSlot, void* bufferRaw, void* callback, void* callbackArg);
void fn_801ED8CC(void* ownerRaw);
void fn_801ED940(void* parent);
void fn_801ED970(void* argRaw, void* parentRaw);
void fn_801ED9DC(void* argRaw, void* parentRaw);
void fn_801EDA48(void* argRaw, void* parent);
void fn_801EDA88(void* argRaw, void* parent);
void fn_801EDAC8(CcNode* ccNode);
void fn_801EDB38(void* ccNode);
void fn_801EDB70(struct CcNode* ccNode);

#ifdef __cplusplus
}
#endif

#endif
