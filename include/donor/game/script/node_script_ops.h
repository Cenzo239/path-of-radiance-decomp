#ifndef GAME_SCRIPT_NODE_SCRIPT_OPS_H
#define GAME_SCRIPT_NODE_SCRIPT_OPS_H

#include <dolphin/types.h>
struct Node;

#ifdef __cplusplus
extern "C" {
#endif

void fn_800142B0(s32 status);
u32 fn_800142B8(void);
void fn_800142C0(void** outTable, u16* outCount);
void* fn_800142D4(void* vm);
void fn_800142E4(void);
s32 fn_80014310(Node* node);
s32 fn_8001434C(Node* nodeRec);

#ifdef __cplusplus
}
#endif

#endif
