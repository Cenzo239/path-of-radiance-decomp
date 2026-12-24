#ifndef GAME_EVENT_EVENT_CONTROL_H
#define GAME_EVENT_EVENT_CONTROL_H

#include <dolphin/types.h>
struct EventCallerNode;
struct EventNode;
struct VerticalVisionNode;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_800C044C(s32 target);
s32 fn_800C04B0(s32 native, void* predicate);
void fn_800C054C(void* selfRaw);
void fn_800C0624(EventCallerNode* arg);
void* fn_800C0658(void);
void fn_800C068C(void);
void fn_800C0750(void);
void fn_800C0818(u8 clearState);
void fn_800C08AC(void* name, void* parent);
void fn_800C0924(void);
void fn_800C0980(void);
void fn_800C09A0(void);
void fn_800C09E4(void* arg);
void fn_800C0A24(EventNode* arg);
void fn_800C0A60(void* arg);
s32 fn_800C0ACC(void);
s32 fn_800C0AE0(void);
s32 fn_800C0AF4(void);
void fn_800C0BAC(void* p);
void fn_800C0BD8(void);
void fn_800C0C1C(void);
void fn_800C0C54(void);
void fn_800C0CA4(VerticalVisionNode* verticalVision);

#ifdef __cplusplus
}
#endif

#endif
