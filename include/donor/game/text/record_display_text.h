#ifndef GAME_TEXT_RECORD_DISPLAY_TEXT_H
#define GAME_TEXT_RECORD_DISPLAY_TEXT_H

#include <dolphin/types.h>
struct NamedRecord;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_800A88E0(void* face);
void* fn_800A893C(NamedRecord* record);
void* fn_800A8978(NamedRecord* record);
void* fn_800A89C0(void* record);

#ifdef __cplusplus
}
#endif

#endif
