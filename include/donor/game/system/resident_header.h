#ifndef GAME_SYSTEM_RESIDENT_HEADER_H
#define GAME_SYSTEM_RESIDENT_HEADER_H

#include <dolphin/types.h>
struct HsdArchiveHeader;

#ifdef __cplusplus
extern "C" {
#endif

u8* fn_8003FCF0(void* data);
void fn_8003FED8(HsdArchiveHeader* hsdArchiveHeader);

#ifdef __cplusplus
}
#endif

#endif
