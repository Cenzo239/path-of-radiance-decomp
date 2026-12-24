#pragma force_active on
#include <dolphin/types.h>
#include "game/record/list_sub_pane_fields.h"
#include "game/record/bases_forge_shop_node.h"
#include "game/record/forge_shop_messages.h"
#include "game/record/inset_pane_fields.h"
#include "game/uiframe.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/menu/pane_child_to_front.h"
#include "game/menu/row_marker_create.h"

extern "C" {

#include "game/alloc.h"

inline void* operator new(unsigned long, void* p) { return p; }
struct ListSubPane : UiFrame {
    s32 value;
    u32 margin;
    ListSubPane() : UiFrame(0x260, 0x148, 0xe9, 0x47, 0x226), value(-1) { layout(); }
    ~ListSubPane();
    virtual void destroy(s32);
};

void fn_801B2A80(void* self) {
    void* shop = self;
    void* subPane;

    InsetPaneFields* insetPaneFields = (InsetPaneFields*)fn_8013FF94(self, 0, 0);
    if (!insetPaneFields) {
        insetPaneFields = (InsetPaneFields*)((u32)((BasesForgeShopNode*)shop)->kindPanel);
        fn_801400F4(shop, insetPaneFields);
    }

    {
        s16 left = insetPaneFields->frame.left;
        if (left != 0x138) {
            s16 top = insetPaneFields->frame.top;
            s16 stk_c[2];
            stk_c[0] = 0x138;
            stk_c[1] = top;
            fn_8014027C(shop, insetPaneFields, stk_c, (void*)(0));
        }
    }

    subPane = gameAlloc(0x44);
    new (subPane) ListSubPane;

    ((ListSubPaneFields*)subPane)->frame.id = 2;
    ((ListSubPaneFields*)subPane)->frame.fadeFrames = 8;
    fn_801400F4(shop, subPane);

    {
        s16 top = ((ListSubPaneFields*)subPane)->frame.top;
        s16 stk_8[2];
        stk_8[0] = 0x158;
        stk_8[1] = top;
        fn_8014027C(shop, subPane, stk_8, (void*)(0));
    }

    fn_8013FF00((u8*)shop, insetPaneFields);

    ForgeShopMessages* forgeShopMessages = (ForgeShopMessages*)((u32)((BasesForgeShopNode*)shop)->messages);
    void* helpText = (void*)forgeShopMessages->help00;
    void* helpBar = fn_8013FF94(shop, -0x1000, 0);
    if (helpBar) {
        fn_801658DC(helpBar, helpText);
    }
}

namespace _merged_fn_801B584C {
extern "C" {

void fn_801B3220(void);

#pragma init(fn_801B3220)

}
}

}
