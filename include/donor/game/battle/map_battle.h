#ifndef GAME_BATTLE_MAP_BATTLE_H
#define GAME_BATTLE_MAP_BATTLE_H

#include <dolphin/types.h>
struct BattleCameraNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80095678(void*);
void fn_800956A0(void* parent);
void fn_800956D8(BattleCameraNode* node);
void fn_80095850(BattleCameraNode* battleCamera);
void* fn_800958A4(s32 side);
void* fn_800958C4(s32 hitFlags);
void* fn_80095934(void* attackerSide, s32 entCode, s32 entFlags);
void* fn_80095BB0(s32 flag);
char* fn_80095D1C(s32 flags);
void* fn_80095FF8(s32 flag);
void fn_80096264(void);
void fn_80096418(s32 hitIndex);
void fn_80096AB8(void);
s32 fn_80096B80(void);
s32 fn_80096C18(void);
s32 fn_80096C78(s32 cell);
s32 fn_80096D64(void);
s32 fn_80096EEC(void* buf, s32 flags);
s32 fn_800970C8(s32 at);
s32 fn_80097168(s32 at);
s32 fn_800971F8(s32 at);
void fn_800973F0(void* self, s32 code);
void fn_800975C4(s32 at);
s32 fn_80097740(void);
void fn_80097970(void);
void fn_8009799C(void);
void fn_800979FC(void);
void fn_80097AB4(void);
void* fn_80098094(void);
void* fn_8009809C(void);
void* fn_800980D4(s32 idx);
void* fn_800980E8(s32 idx);
void* fn_80098110(void);
void* fn_80098140(void);
void* fn_80098170(void* self);
u8 fn_800981D0(void* self);
void fn_800983E0(void* out, void* side);

#ifdef __cplusplus
}
#endif

#endif
