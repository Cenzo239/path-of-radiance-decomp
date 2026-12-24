#ifndef GAME_BASES_BASES_SPAWN_H
#define GAME_BASES_BASES_SPAWN_H

#include <dolphin/types.h>
struct BasesXinfoProcNode;
struct BasesProcNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80169394(void);
void fn_80169414(void* self);
s32 fn_8016947C(void);
void fn_80169498(void);
void fn_801694AC(void* self, void* owner);
void fn_801694E4(void);
void fn_80169514(void);
void fn_80169550(void* self);
void fn_80169580(void);
void fn_801695BC(void* self, void* parent, void* spawnArg);
void fn_80169604(void);
void fn_80169640(void);
void fn_80169644(BasesXinfoProcNode* basesXinfoProc);
void fn_8016969C(void);
s32 fn_801696E0(void);
void* fn_80169714(void* self);
void* fn_8016978C(void* self);
void* fn_80169804(void* self);
void fn_80169870(BasesProcNode* basesProc);
void fn_801698EC(BasesProcNode* basesProcNode);

#ifdef __cplusplus
}
#endif

#endif
