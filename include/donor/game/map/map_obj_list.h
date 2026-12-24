#ifndef GAME_MAP_MAP_OBJ_LIST_H
#define GAME_MAP_MAP_OBJ_LIST_H

#include <dolphin/types.h>
struct MapObjTable;

#ifdef __cplusplus
extern "C" {
#endif

u32 fn_8010FF88(MapObjTable* p);
void fn_8010FF90(MapObjTable* mapObjTable);
void* fn_80110030(void* p);
s32 fn_80110048(void* obj);

#ifdef __cplusplus
}
#endif

#endif
