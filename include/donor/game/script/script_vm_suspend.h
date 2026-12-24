#ifndef GAME_SCRIPT_SCRIPT_VM_SUSPEND_H
#define GAME_SCRIPT_SCRIPT_VM_SUSPEND_H

#include <dolphin/types.h>

struct ScriptVmState;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80013864(void);
void fn_80013874(struct ScriptVmState* scriptVmState);

#ifdef __cplusplus
}
#endif

#endif
