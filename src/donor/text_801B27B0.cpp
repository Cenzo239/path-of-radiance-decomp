#pragma force_active on
#include <dolphin/types.h>
#include "game/record/bases_forge_shop_node.h"
#include "game/record/list_sub_pane_fields.h"
#include "game/record/inset_pane_fields.h"
#include "game/menu/pane_layout_front_child.h"
#include "game/sound/sound_cue_manager.h"

struct PaneSize {
    s16 w;
    s16 h;
    PaneSize(s16 i_w, s16 i_h) : w(i_w), h(i_h) {}
};

struct ScreenPoint {
    ScreenPoint() {}
    s16 x;
    s16 y;
};

struct ShopPanelView {
    virtual void destroy(s32);
    virtual void findChildById();
    virtual void setTransform(void*);
    virtual void setCentredTransform(void*);
    virtual void draw(void*);
    virtual void drawCursor(void*);
    virtual void moveCursor(void*);
    virtual void update(void*);
    virtual s32 layout();
};

extern "C" {

extern "C" void* fn_8013FF94(void*, s32, s32);
extern "C" void fn_80140258(void*, void*, const PaneSize&, s32);
extern "C" void fn_8000C070(void*, s32);
extern "C" void fn_8000C188(void*);
#include "game/alloc.h"
#include "game/class/entry_plate.h"
#include "game/version.h"
extern "C" u8 fn_80166D8C(void*);
extern "C" void fn_80167190(void*, float, float, s32);
extern "C" void fn_8016758C(void*, float, float, void*, s32);
extern "C" void fn_801673D0(void*);

extern u8 lbl_8027BD18[];
extern u32 lbl_80367110;
extern u32 lbl_80367240;
extern u8 lbl_80330D68[];
extern u32 lbl_80368DC4;

static inline u32 padPressedNow(void) {
    u32* pad = (u32*)lbl_80367240;

    return pad[1] & (pad[2] ^ pad[1]);
}

static inline u8 padInputLocked(void) {
    u8 locked = 0;
    if ((lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20)) locked = 1;
    return locked;
}

void fn_801B27B0(void* basesForgeShopNode) {
    ScreenPoint at;
    ScreenPoint to;
    void* self;
    InsetPaneFields* node;
    ListSubPaneFields* row;
    s32 hold;

    self = basesForgeShopNode;
    node = (InsetPaneFields*)((u8*)((BasesForgeShopNode*)basesForgeShopNode)->kindPanel);
    row = (ListSubPaneFields*)((u8*)fn_8013FF94(basesForgeShopNode, 2, 0));
    hold = node->cursor;
    node->active = 1;
    fn_8013FDA0((ListPane*)self);
    if (hold != node->cursor
        && fn_80166D8C(lbl_80330D68) != 0) {
        const ScreenPoint& got2 = ((ShopPanel*)node)->cursorScreenPos();
        *(u32*)&at = *(u32*)&got2;
        fn_80167190(lbl_80330D68, (f32)at.x, (f32)at.y, ((ShopPanelView*)node)->layout());
    }
    row->value = -1;
    if (padInputLocked() != 0) {
        return;
    }
    hold = (s32)padPressedNow();
    if ((hold & 0x100) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        fn_801475FC((void*)(lbl_8027BD18 + BY_VERSION(0x397, 0x37E)), 100);
        fn_8000C188(self);
        return;
    }
    if ((hold & 0x800) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        const ScreenPoint& got3 = ((ShopPanel*)node)->cursorScreenPos();
        *(u32*)&to = *(u32*)&got3;
        fn_8016758C(lbl_80330D68, (f32)to.x, (f32)to.y, self, ((ShopPanelView*)node)->layout());
        *(u32*)lbl_80330D68 = *(u32*)lbl_80330D68 | lbl_80368DC4;
        return;
    }
    if ((hold & 0xa00) != 0 && fn_80166D8C(lbl_80330D68) != 0) {
        fn_801673D0(lbl_80330D68);
        return;
    }
    if ((hold & 0x200) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        node->active = 0;
        fn_80140258(self, row, PaneSize(0x260, row->frame.top), 0);
        fn_8000C070(self, 0x24);
        fn_801475FC((void*)(lbl_8027BD18 + BY_VERSION(0x3b9, 0x3A0)), 100);
    }
}

namespace _merged_fn_801B584C {
extern "C" {

void fn_801B3220(void);

#pragma init(fn_801B3220)

}
}

}
