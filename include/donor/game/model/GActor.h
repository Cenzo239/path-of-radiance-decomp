#ifndef GAME_MODEL_GACTOR_H
#define GAME_MODEL_GACTOR_H

#include <dolphin/types.h>
struct ActorNode;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_800618E4(void* node);
void* fn_80061870(void);
void fn_80061824(void* node);
void fn_800616A0(void* node);
void fn_8006140C(void* node);
s32 fn_8006135C(void* node, void* tag);
void fn_80060F70(u8* self, s32 bone, void* placeOut);
f32 fn_80060BA4(u8* self, s32 bone);
void fn_800609DC(u8* self);
void fn_800608AC(u8* self);
void fn_800606BC(void* node);
void* fn_80060690(void* node);
u8* fn_80060664(void* node);
void* fn_80060638(void* node);
void* fn_8006060C(void* node);
void* fn_800605E0(void* node);
void* fn_80060520(ActorNode* node);
void* fn_800604F4(void* node);
void* fn_800604C8(void* node);
void* fn_8006049C(void* node);
void* fn_80060470(void* node);
f32 fn_80060468(void* p);
f32 fn_80060460(void* p);
s32 fn_80060440(void* node);
void fn_80060060(void* node);
void fn_8005FEE8(void* node, f32 t);
void fn_8005FC74(u8* self, void* clip, s32 releaseClips);
void fn_8005FA94(u8* self, s32 releaseClips);
s32 fn_8005FA14(ActorNode* actor, s32 releaseClips);
s32 fn_8005F9B8(void* node, u16 id);
u16 fn_8005F92C(u8* node, u16* ids);
s32 fn_8005F8E4(void* node, u16* out);
s32 fn_8005F894(void* node, s32 eventId);
s32 fn_8005F84C(void* node, s32 a, s32 b);
s32 fn_8005F7F0(void* node);
void fn_8005F7E0(void* p, u8 a, u8 b, u8 c);
void fn_8005F7B0(void* node, u8 alpha);
void fn_8005F788(void* node, s32 light, u8 useExtraLights);
void fn_8005F780(void* p, u8 v);
void fn_8005F5B4(void* node, void* fileName);
void fn_8005F554(void* node, void* fileName);
void fn_8005F4F4(void* node, void* fileName);
void fn_8005F494(void* node, void* fileName);
void fn_8005F434(ActorNode* actor, void* fileName, void* palette);
void* fn_8005F410(void* object);
s32 fn_8005F3B8(void* node);
s32 fn_8005F378(void* node);
void fn_8005F230(void* node);
void fn_8005F12C(void* src, void* dst);
void fn_8005EC18(u8* self, s32 depth, u32 extra);
void posePartTypeInvalid(void);

#ifdef __cplusplus
}
#endif

#endif
