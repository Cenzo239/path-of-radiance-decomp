#ifndef GAME_EFFECT_EFFECT_RESIDENT_WATCHER_H
#define GAME_EFFECT_EFFECT_RESIDENT_WATCHER_H

#include <dolphin/types.h>
struct EffectDesc;

struct PreLoadNode;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_80055C74(EffectDesc* entry);
u8 fn_80055C7C(void* entry);
void* fn_80055C84(EffectDesc* entry);
void fn_80055C8C(void* resourceName, void* onResident, s32 parentOrRoot);
void fn_80055CE4(PreLoadNode* preLoadNode);
void fn_80055D68(struct PreLoadNode* preLoad);
s32 fn_80055D94(void);
void fn_80055D9C(void* node);
void fn_80055DB0(void* node, void* table);

#ifdef __cplusplus
}
#endif

#endif
