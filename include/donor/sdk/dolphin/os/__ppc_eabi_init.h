#ifndef SDK_DOLPHIN_OS___PPC_EABI_INIT_H
#define SDK_DOLPHIN_OS___PPC_EABI_INIT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void __init_user(void);
void _ExitProcess(void);

#ifdef __cplusplus
}
#endif

#endif
