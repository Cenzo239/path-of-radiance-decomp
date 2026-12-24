#ifndef GAME_SCRIPT_NODE_SYSTEM_H
#define GAME_SCRIPT_NODE_SYSTEM_H

#include <dolphin/types.h>

struct Node;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8000A358(void* name);
void fn_8000A3F8(struct Node* node);
void fn_8000A408(struct Node* node);
u8 fn_8000A418(struct Node* node);
void fn_8000A420(struct Node* node);
void fn_8000A430(struct Node* node);
void fn_8000A440(u32 group, void* table);
void fn_8000A454(struct Node* node, u32* x, u32* y);
void fn_8000A860();
u32 fn_8000A930(struct Node* node);
u32 fn_8000A950(struct Node* self);
u32 fn_8000AA60(struct Node* self);
u32 fn_8000AB90(struct Node* node);
u32 fn_8000ACA0(struct Node* node);
u32 fn_8000ACD8();
u32 fn_8000ACE0(struct Node* node);
u32 fn_8000ADA0(struct Node* node);
u32 fn_8000ADE4(struct Node* node);
u32 fn_8000AEB4(struct Node* node);
u32 fn_8000AF04(struct Node* node);
u32 fn_8000AF4C(struct Node* node);
u32 fn_8000AF94(struct Node* node);
u32 fn_8000AFB4(struct Node* node);
u32 fn_8000AFD4(struct Node* node);
u32 fn_8000B018(struct Node* node);
u32 fn_8000B050(struct Node* node);
u32 fn_8000B090(struct Node* node);
u32 fn_8000B0D0(struct Node* node);
u32 fn_8000B128(struct Node* node);
u32 fn_8000B180(struct Node* node);
void fn_8000B1C0(struct Node* node);
u32 fn_8000B1F4(struct Node* node);
u32 fn_8000B29C(struct Node* node);
u32 fn_8000B344(struct Node* node);
u32 fn_8000B37C(struct Node* node);
u32 fn_8000B39C(struct Node* self);
u32 fn_8000B418(struct Node* node);
u32 fn_8000B474(struct Node* node);
u32 fn_8000B494(struct Node* node);
void fn_8000B4D0();
u32 fn_8000B4D4(struct Node* node);
u32 fn_8000B4E8(u8* node);
u32 fn_8000B660(struct Node* node);
u32 fn_8000B76C(struct Node* node);
u32 fn_8000B78C(struct Node* node);
u32 fn_8000B7AC(struct Node* node);
u32 fn_8000B7CC(struct Node* node);
u32 fn_8000B7EC(struct Node* node);
u32 fn_8000B80C(struct Node* node);
u32 fn_8000B82C(u8* node);
void fn_8000B850(struct Node* node);
u8* fn_8000B908(u8 index);
u8 fn_8000B920(u8* node);
u8* fn_8000BCA4(u8* name);
void fn_8000BD98(u8* name);
void fn_8000BE54(u32 key);
void fn_8000BF00(u32 key);
void fn_8000C060(struct Node* node, void* hook);
void fn_8000C068(struct Node* node, void* hook);
void fn_8000C070(u8* node, u8 label);
u8* fn_8000C0C0(void* key);
void fn_8000C188(u8* node);
void fn_8000C194(u32 group);
void fn_8000C1CC(struct Node* node);
u32 fn_8000C510();
void fn_8000C52C(void* node);
u8* fn_8000C540();
void fn_8000C5B8(struct Node* node);
void fn_8000C5E0(struct Node* node);
void fn_8000C60C(u8* self);
void fn_8000C6AC(struct Node* node);
void* fn_8000CA64(u8* desc, s32 target);
u8* fn_8000CAA0(u8* desc, s32 target);
u8* fn_8000CAF0(u8* descriptor, u32 target);
void fn_8000CC88();

#ifdef __cplusplus
}
#endif

#endif
