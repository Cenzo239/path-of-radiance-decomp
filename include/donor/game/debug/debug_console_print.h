#ifndef GAME_DEBUG_DEBUG_CONSOLE_PRINT_H
#define GAME_DEBUG_DEBUG_CONSOLE_PRINT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void ConsoleSetVisible(u8 value);
void ConsoleReset();
int ConsolePrintf(int a, int b, int c, int d, int e, int f, int g, int h, ...);

#ifdef __cplusplus
}
#endif

#endif
