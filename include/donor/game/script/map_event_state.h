#ifndef GAME_SCRIPT_MAP_EVENT_STATE_H
#define GAME_SCRIPT_MAP_EVENT_STATE_H

#include <dolphin/types.h>
struct EventStateNode;
struct SepiaNode;

#ifdef __cplusplus
extern "C" {
#endif

u8 fn_801A2690(void);
void fn_801A26CC(EventStateNode* eventState);
void fn_801A2730(void* node);
void fn_801A2764(SepiaNode* sepia);
void fn_801A27A0(SepiaNode* sepiaNode);

#ifdef __cplusplus
}
#endif

#endif
