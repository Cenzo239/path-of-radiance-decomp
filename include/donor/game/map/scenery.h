#ifndef GAME_MAP_SCENERY_H
#define GAME_MAP_SCENERY_H

#include <dolphin/types.h>
struct SceneryRootNode;

struct Scenery;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80041254(void* scenery);
void mapReloadDeployments(struct Scenery* map, u8* folder);
void fn_80041514(u8* map, u8* folder);
void* fn_800431E4(void* scenery);
void fn_800431EC(void* scenery, void* texObjRaw);
void fn_8004327C(void);
void fn_800432D8(u8* map);
void fn_80043A00(Scenery* scenery, s32 x, s32 y, s32 arg);
void fn_80043AC8(void* sceneryRootNode);
void fn_80043B20(void);
void fn_80043B44(SceneryRootNode* sceneryRootNode);
u8 fn_80043D18(void* scenery, s32 col, s32 row, f32* out);
void sceneryCameraReport(const char* title, s32 pan, s32 span, s32 dist);
float fn_80043DD8(void);
void fn_80043DEC(void);
void fn_80043E88(void);
void fn_80043F9C(void* unusedCamera, float mapX, float mapY, void* outMatrix);
u8 fn_8004434C(void* scenery, s32 col, s32 row);
void sceneryRoofPanels(void** defs, u16** ids);
void fn_8004496C(void* scenery, u8 recomputeEdges);
void fn_800449C8(void* scenery);
void fn_80044BE4(void* scenery);
void fn_80045604(void* scenery);
void fn_80045B9C(Scenery* scenery);
void fn_80045C68(void* scenery);
void fn_80045D50(u8* map, void* name);
void fn_800462FC(void* sceneryRaw, void* dropArg0Raw, void* dropArg1Raw);
void* fn_80046360(void* scenery, void* name, void* callback, u32 requiredFlags, u32 forbiddenFlags, void* recordFlags);
s32 fn_80046400(void* sc, void* door, void** out);
void* fn_8004721C(void* scenery, s32 col, s32 row, u32 mustHave, u32 mustNot);
void* fn_80047178(void* scenery, s32 col, s32 row);
void* fn_80046F14(void* scenery, s32 col, s32 row, u32 need, u32 avoid);
void* fn_80046EB8(void* scenery, void* modelClass);
s32 fn_80046424(u8* map, u8* marker, void** found, s32 count);
void fn_800472D4(void* scenery);
void fn_8004781C(void* scenery);
u8 fn_80047AF8(void* scenery);
void fn_80048478(void* sceneryRaw, void* chainArgRaw, u32 anyOf, u32 noneOf);
void fn_80048518(void* sceneryEntry);
void fn_80048A3C(u8 level, u8 start, u8 end, const u8* colour);

#ifdef __cplusplus
}
#endif

#endif
