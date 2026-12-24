#ifndef GAME_BASES_BONUS_EXPERIENCE_PANEL_H
#define GAME_BASES_BONUS_EXPERIENCE_PANEL_H

#include <dolphin/types.h>
struct ListPane;
struct StatusBoxFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8017C4BC(StatusBoxFields* statusBox);
void fn_8017CC50(StatusBoxFields* statusBox, void* list);
void fn_8017CE1C(void* statusBox, ListPane* listPane);
void fn_8017D4B8(void* self, const void* frame);
s16 fn_8017D52C(const void* self, s16 stat);

#ifdef __cplusplus
}
#endif

#endif
