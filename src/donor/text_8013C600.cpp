#pragma force_active on
#include <dolphin/types.h>
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/ui/press_a_arrow.h"
#include "game/script/node_system.h"

class Row {};
typedef void (Row::*RowFn)();
typedef void (Row::*RowFn1)(void*);

struct ScreenPoint {
    s16 col;
    s16 row;
    ScreenPoint() {}
    ScreenPoint(const ScreenPoint& o) { *(u32*)this = *(u32*)&o; }
    ScreenPoint& operator=(const ScreenPoint& o) {
        *(u32*)this = *(u32*)&o;
        return *this;
    }
};

typedef ScreenPoint (Row::*RowFnPt)();

extern "C" void* fn_80140830(void*, void*, ScreenPoint*, RowFn1, RowFnPt, u8);

extern "C" void fn_80009C0C(f32);
extern "C" s32 fn_800102BC(s32, f32);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" void fn_8008AB7C(s32, s32, s16, s32, s32, s32, bool);
#include "game/alloc.h"
#include "game/class/menu_item.h"
#include "game/class/menu_node.h"
#include "game/record/action_menu_node.h"
#include "game/record/menu_row.h"

#pragma dont_inline on

#pragma dont_inline off

extern "C" void fn_8013C600(void* stripPane, u8* actionMenuNode) {
    MenuRow* icon;
    s16 wantX;
    s16 wantY;
    s16 lift;
    s16 wide;
    s32 tall;
    s32 rowH;
    f32 bob;
    icon = (MenuRow*)(((void*)fn_8000B908(actionMenuNode[((ActionMenuNode*)actionMenuNode)->selected + 0x40])));
    wantX = icon->x;
    wantY = icon->y;
    lift = (s16)fn_800102BC(-1, 1.0f);
    wide = (s16)fn_80010B78(((MenuItem*)icon->text)->caption(), 1.0f, -1);
    wantX -= wide / 2;
    if (!(((ActionMenuNode*)actionMenuNode)->cursorX >= 0 && ((ActionMenuNode*)actionMenuNode)->cursorY >= 0)) {
        ((ActionMenuNode*)actionMenuNode)->cursorX = wantX;
        ((ActionMenuNode*)actionMenuNode)->cursorY = wantY;
    } else {
        ((ActionMenuNode*)actionMenuNode)->cursorX = (((ActionMenuNode*)actionMenuNode)->cursorX + wantX) / 2;
        ((ActionMenuNode*)actionMenuNode)->cursorY = (((ActionMenuNode*)actionMenuNode)->cursorY + wantY) / 2;
    }
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    bob = 0.5f * (f32)(s32)((s16)((StripPane*)stripPane)->stripHeight() - lift);
    fn_8008BF68(((ActionMenuNode*)actionMenuNode)->cursorX,
                (s32)((f32)(s32)((ActionMenuNode*)actionMenuNode)->cursorY + bob),
                1);
    if (*(u8*)((u8*)stripPane + 0x24) == 0) {
        return;
    }
    tall = ((StripPane*)stripPane)->innerWidth();
    rowH = ((StripPane*)stripPane)->rowHeight();
    fn_8000A258();
    fn_80009C0C(1.5f);
    fn_8000A248();
    fn_8008AB7C(((ActionMenuNode*)actionMenuNode)->cursorX + (wide >> 1),
                ((ActionMenuNode*)actionMenuNode)->cursorY + ((s16)rowH >> 1), (s16)tall,
                0x18, 0x19, 0x4c,
                ((ActionMenuNode*)actionMenuNode)->node.activeChildren == 0 && ((ActionMenuNode*)actionMenuNode)->node.suspends == 0);
    fn_8000A258();
    fn_80009C0C((-1.5f));
    fn_8000A248();
}

extern "C" void* fn_80140830(void* self, void* portraitPane, ScreenPoint* screenPoint, RowFn1 callback,
                             RowFnPt startFn, u8 useActive);
#pragma dont_inline on
