#ifndef GAME_UNIT_SKILL_FLAGS_H
#define GAME_UNIT_SKILL_FLAGS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_80105BC0(u32* flagWords, u8 bit);
void* fn_80105C5C(u32* flagWords, u8 bit);
void fn_80105CEC(u32* flagWords, u8 bit);
void fn_80105D4C(u32* flagWords, u8 bit);
void fn_80105DAC(void* flagWords, void* skillName);
u8 fn_80105E88(void* haystack, s32 digit);

#ifdef __cplusplus
}
#endif

#endif
