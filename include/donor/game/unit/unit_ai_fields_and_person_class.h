#ifndef GAME_UNIT_UNIT_AI_FIELDS_AND_PERSON_CLASS_H
#define GAME_UNIT_UNIT_AI_FIELDS_AND_PERSON_CLASS_H

#include <dolphin/types.h>
struct JobData;
struct PersonData;
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8003C56C(Unit* unit, void* name);
void fn_8003C5AC(Unit* unit, void* name);
void fn_8003C5EC(Unit* unit, void* name);
void fn_8003C634(Unit* unit, void* name);
void fn_8003C67C(Unit* unit);
void fn_8003C6BC(Unit* unit, PersonData* person, JobData* job);
u8 fn_8003C7D0(void* unitRaw);

#ifdef __cplusplus
}
#endif

#endif
