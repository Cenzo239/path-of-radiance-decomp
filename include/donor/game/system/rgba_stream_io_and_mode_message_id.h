#ifndef GAME_SYSTEM_RGBA_STREAM_IO_AND_MODE_MESSAGE_ID_H
#define GAME_SYSTEM_RGBA_STREAM_IO_AND_MODE_MESSAGE_ID_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_80014F30(void* colourRaw, void* streamRaw);
void fn_80014F94(void* colourRaw, void* streamRaw);
u8* fn_80014FF8(void* modeRecord);

#ifdef __cplusplus
}
#endif

#endif
