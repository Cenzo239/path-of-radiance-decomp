#ifndef GAME_MAP_MAP_BOUNDS_INIT_H
#define GAME_MAP_MAP_BOUNDS_INIT_H

#include <dolphin/types.h>
struct Map;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80023D14(Map* map);
void fn_80023DC0(void);
void fn_80023DE8(void);
void fn_80023E18(void* node);
s16 fn_80023E38(void);
s16 fn_80023E84(void);
void fn_80023ED0(void);

#ifdef __cplusplus
}
#endif

#endif
