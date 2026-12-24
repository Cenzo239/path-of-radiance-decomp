#ifndef GAME_EVENT_REPORT_PLATE_H
#define GAME_EVENT_REPORT_PLATE_H

#include <dolphin/types.h>

struct ReportNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_801B79A0(void* text, u32 cue, void* owner, u8 mode);
void fn_801B7A34(struct ReportNode* report);

#ifdef __cplusplus
}
#endif

#endif
