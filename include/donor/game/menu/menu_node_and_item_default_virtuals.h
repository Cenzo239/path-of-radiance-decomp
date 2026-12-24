#ifndef GAME_MENU_MENU_NODE_AND_ITEM_DEFAULT_VIRTUALS_H
#define GAME_MENU_MENU_NODE_AND_ITEM_DEFAULT_VIRTUALS_H

#include <dolphin/types.h>
struct PadRecord;

#ifdef __cplusplus
extern "C" {
#endif

s32 helpToggle__8MenuNodeFv(void);
s32 cancel__8MenuNodeFv(void);
void queryMenuId__8MenuItemFv(void* menuItem);
void* menuId__8MenuItemFv(void);
void rowText__8MenuItemFv(void* menuItem);
void* caption__8MenuItemFv(void);
void* help__8MenuItemFv(void);
s32 icon__8MenuItemFv(void);
s32 select__8MenuItemFPvPv(void);
s32 pressX__8MenuItemFv(void);
s32 pressZ__8MenuItemFPv(void);
s32 sideInput__8MenuItemFv(void);
s32 update__8MenuItemFv(void);
s32 focus__8MenuItemFPvPv(void);
s32 blur__8MenuItemFv(void);
s32 itemSlot__8MenuItemFPv(void);
s32 fn_80025580(void);
s32 fn_80025588(void);
s32 fn_80025590(void);
s32 fn_80025598(void);
s32 fn_800255A0(void);
void* rowAt__8MenuNodeFv(void* owner, s32 index);
void fn_800255B8(void);
float depth__8MenuNodeFv(void);
s32 startUnselected__8MenuNodeFv(void);
s32 openCue__8MenuNodeFv(void);
void fn_800255D4(void);
s32 height__8MenuNodeFv(void);
s32 fn_800255E0(void);
void fn_800255E8(void);
s32 closeCue__8MenuNodeFv(void);
void* missCue__8MenuNodeFv(void);
void* cancelCue__8MenuNodeFv(void);
void* selectCue__8MenuNodeFv(void);
s32 pressStart__8MenuNodeFv(void);
s32 pressZ__8MenuNodeFv(void);
void* cursorCue__8MenuNodeFv(void);
void* text__8MenuNodeFv(void);
void fn_80025624(PadRecord* self, u8 rumble);
void fn_80025680(PadRecord* pad, u32 bits);
void fn_80025690(PadRecord* pad, u32 bits);
void fn_800256A0(PadRecord* pad, u32 bits);

#ifdef __cplusplus
}
#endif

#endif
