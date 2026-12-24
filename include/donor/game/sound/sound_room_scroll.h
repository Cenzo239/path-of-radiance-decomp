#ifndef GAME_SOUND_SOUND_ROOM_SCROLL_H
#define GAME_SOUND_SOUND_ROOM_SCROLL_H

#include <dolphin/types.h>

struct ScrollNodeFields;

struct ClipBox;

#ifdef __cplusplus
extern "C" {
#endif

void fn_801C4394(void* unused, struct ClipBox* clipBox);
void* fn_801C43C8(struct ScrollNodeFields* scrollNode, s16 freeFlag);
s32 fn_801C4428(void);
s32 fn_801C4430(void);
s32 fn_801C4438(void);
void fn_801C4440(void);
void fn_801C4468(void* unit);

#ifdef __cplusplus
}
#endif

#endif
