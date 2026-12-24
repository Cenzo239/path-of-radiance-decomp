#pragma force_active on
#include <dolphin/types.h>
#include "game/record/pad_record.h"
#include "game/record/forge_shop_messages.h"
#include "game/record/cell_panel_fields.h"
#include "game/record/bases_forge_shop_node.h"
#include "game/record/ui_strip_frame_fields.h"
#include "game/record/ui_frame_fields.h"
#include "game/game_data_record.h"
#include "game/event/talk_advance.h"
#include "game/menu/list_entry_at_cursor.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_layout_front_child.h"
#include "game/menu/unit_info_panel_layout.h"
#include "game/script/node_system.h"
#include "game/unit/item_slot_worth.h"
#include "game/unit/unit_item_count.h"
#include "game/unit/unit_item_slots_used.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/bases/bases_spawn.h"
#include "game/bases/convoy_item_count.h"
#include "game/menu/pane_child_to_front.h"
#include "game/sound/sound_cue_manager.h"
#include "game/class/option_pane.h"

struct ScreenPoint {
    ScreenPoint() {}
    ScreenPoint(s16 a, s16 b) : x(a), y(b) {}
    s16 x;
    s16 y;
};

extern "C" {

extern "C" void* fn_8013FF94(void*, s32, s32);
extern "C" void fn_80140258(void*, void*, const ScreenPoint&, s32);
extern "C" void fn_8014027C(void*, void*, const ScreenPoint&, s32);
extern "C" u8 fn_8014D8DC(void*);
extern "C" void fn_80176888(const void* text, void* owner, float x, float y);
#include "game/alloc.h"

extern const u8 lbl_8027BD18[];
extern u32 lbl_80367110;

static inline u8 scriptInputHeld(void) {
    return (lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20);
}
extern u32 lbl_80367240;
extern GameData lbl_80330708;
extern u8 lbl_803200AC[];

#pragma dont_inline off
#include "game/uiframe.h"
#include "game/class/cell_panel.h"
#include "game/version.h"

struct UnitInfoPanel : UiFrame {
    void* model;
    u32 layoutFlags;
    u32 clipTopLeft, clipBottomRight;
    u32 shown, drawNode;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    UnitInfoPanel(s16 x_, s16 y_, s16 w, s16 h, s16 st, u32 layout = 0x1003c)
        : UiFrame(x_, y_, w, h, st), model(0), layoutFlags(layout), shown(0), drawNode(0) {
        this->layout();
    }
    ~UnitInfoPanel();
    virtual void destroy(s32);
};

void fn_801AF48C(void* basesForgeShopNode) {
    UiFrameFields* row;
    void* self = basesForgeShopNode;
    UiFrameFields* list = (UiFrameFields*)((u32)((BasesForgeShopNode*)basesForgeShopNode)->roster);

    UiStripFrameFields* header = (UiStripFrameFields*)fn_8013FF94(basesForgeShopNode, 4, 0);

    fn_80140258(self, list, ScreenPoint(0x260, list->top), 0);

    fn_8014027C(self, header, ScreenPoint(0x138, 0x74), 0);

    {
        s16 left = header->frame.left;
        left = (s16)(left + 0x108);
        header->frame.right = left;
        header->itemX = 0x14;
        header->itemY = 0;
        ((UiFrame*)header)->layout();
    }

    header->frameShown = 1;
    header->arrowDirection = 2;

    row = (UiFrameFields*)(new UnitInfoPanel(0x260, 0xa7, 0x108, 0x55, 0x190, 0x1003a));

    row->id = 9;
    row->fadeFrames = 8;
    u32 flags = row->drawFlags;
    row->drawFlags = flags | 0x10;

    fn_80138808(row, fn_8013AC54(list));

    fn_801400F4(self, row);

    fn_8014027C(self, row, ScreenPoint(0x138, row->top), 0);

    void* caption = (void*)((BasesForgeShopNode*)self)->messages->askWhomConfirm;
    fn_8011D79C(caption);
}

static inline u32 padPressedNow(void) {
    u32* pad = (u32*)lbl_80367240;

    return ((PadRecord*)pad)->buttons & (((PadRecord*)pad)->prevButtons ^ ((PadRecord*)pad)->buttons);
}

static inline void forgeRefuse(BasesForgeShopNode* self, s32 caption, s32 help, s32 next) {
    void* text;
    void* line;

    fn_8011D79C(*(void**)((u8*)self->messages + caption));
    text = *(void**)((u8*)self->messages + help);
    line = fn_8013FF94(self, -0x1000, 0);
    if (line != 0) {
        fn_801658DC(line, text);
    }
    fn_8000C070((u8*)self, next);
}

#define paneCursorShow(self, pane, kind, flag)     fn_8014027C(self, pane, ScreenPoint(kind, *(s16*)((u8*)(pane) + 0xc)), flag)
#define paneCursorHide(self, pane, kind, flag)     fn_80140258(self, pane, ScreenPoint(kind, *(s16*)((u8*)(pane) + 0xc)), flag)

static inline void paneShowEntry(void* pane, void* entry) {
    ((OptionPane*)pane)->cursorToFirstUsable(entry);
}

static inline void paneRelease(void** slot) {
    s32* pane = (s32*)*slot;

    if (pane != 0) {
        if (--pane[1] == 0 && pane != 0) {
            ((UiFrame*)pane)->destroy(1);
        }
        *slot = 0;
    }
}

static inline void* listUnitAtCursor(void* list) {
    return fn_8013AC54(list);
}

void fn_801AF6BC(BasesForgeShopNode* basesForgeShopNode, void* ignored) {
    void* unit;
    BasesForgeShopNode* self;
    CellPanelFields* list;
    UiStripFrameFields* cursor;
    u32 pressed;

    self = basesForgeShopNode;
    list = (CellPanelFields*)self->roster;
    cursor = (UiStripFrameFields*)((u8*)fn_8013FF94(self, 4, 0));
    unit = listUnitAtCursor(list);

    fn_8013FDA0((ListPane*)self);
    if (unit != fn_8013AC54(list)) {
        if (unit != 0 && fn_8013AC54(list) != 0) {
            void* entry = fn_8013AC54(list);
            paneShowEntry(self->unitItemPane, entry);
        } else if (unit != 0 && fn_8013AC54(list) == 0) {
            paneCursorHide(self, (u8*)self->unitItemPane, 0x260, 1);
            if (fn_8014D8DC((u8*)&lbl_80330708)) {
                fn_801400F4(self, self->convoyPane);
                paneCursorShow(self, (u8*)self->convoyPane, 0x134, 0);
            }
            fn_8013FF00((u8*)self, list);
        } else {
            fn_801400F4(self, self->unitItemPane);
            paneCursorShow(self, (u8*)self->unitItemPane, 0x138, 1);
            paneShowEntry(self->unitItemPane, fn_8013AC54(list));
            if (fn_8014D8DC((u8*)&lbl_80330708)) {
                paneCursorHide(self, (u8*)self->convoyPane, 0x260, 0);
            }
            fn_8013FF00((u8*)self, list);
        }
        unit = fn_8013AC54(list);
    }
    cursor->unit = unit;

    if (scriptInputHeld()) {
        return;
    }

    pressed = padPressedNow();
    if ((pressed & 0x100) && unit != 0) {
        void* item = cursor->slot;

        fn_801475FC((u8*)lbl_8027BD18 + BY_VERSION(0x397, 0x37E), 0x64);
        if ((*(u64*)fn_8001CB64(item) & 5) != 0 && fn_80092F9C(unit) >= 4) {
            forgeRefuse(self, 0x40, 0x84, 0x1e);
            return;
        }
        if ((*(u64*)fn_8001CB64(item) & 0x18) != 0 && fn_80092F38((Unit*)unit) >= 4) {
            forgeRefuse(self, 0x40, 0x84, 0x1e);
        } else {
            fn_8000C070((u8*)self, 0x1a);
        }
    } else if ((pressed & 0x100) && unit == 0 && list->cursor == 0x7fff) {
        if (!fn_8014D8DC((u8*)&lbl_80330708)) {

            const ScreenPoint& got = ((UnitListPanel*)list)->selectedCellPos();
            u32 at = *(u32*)&got;
            fn_80176888((u8*)lbl_8027BD18 + BY_VERSION(0x3a7, 0x38E), self, (f32)*(s16*)&at, (f32)*(s16*)((u8*)&at + 2));
            return;
        }
        fn_801475FC((u8*)lbl_8027BD18 + BY_VERSION(0x397, 0x37E), 0x64);
        if ((s32)((void*)fn_800C3D48(lbl_803200AC)) < 0) {
            forgeRefuse(self, 0x64, 0x7c, 0x21);
            return;
        }
        fn_8000C070((u8*)self, 0x1b);
    } else if ((pressed & 0x800) && unit != 0) {
        fn_801695BC(unit, self, (void*)(0x1000000));
        self->returnLabel = 0x18;
        fn_8000C070((u8*)self, 0x22);
    } else if ((pressed & 0x400) && unit != 0) {
        fn_801694AC(unit, self);
        self->returnLabel = 0x18;
        fn_8000C070((u8*)self, 0x23);
    } else if (pressed & 0x200) {
        paneCursorHide(self, list, 0x260, 0);
        if (fn_8013FF94(self, 0xa, 0) != 0) {
            paneCursorHide(self, (u8*)self->unitItemPane, 0x260, 0);
        }
        paneRelease((void**)((u8*)&self->unitItemPane));
        if (fn_8013FF94(self, 0xb, 0) != 0) {
            paneCursorHide(self, (u8*)self->convoyPane, 0x260, 0);
        }
        paneRelease((void**)((u8*)&self->convoyPane));
        cursor->frame.right = cursor->frame.left + 0x108;
        cursor->itemX = 0x14;
        cursor->itemY = 0;
        ((UiFrame*)cursor)->layout();
        cursor->frameShown = 1;
        cursor->frame.fade = 0.0f;
        cursor->arrowDirection = 0;
        cursor->unit = 0;
        if (self->colourPicker != 0) {
            fn_8000C070((u8*)self, 0x13);
        } else {
            fn_8000C070((u8*)self, 0xe);
        }
        fn_801475FC((u8*)lbl_8027BD18 + BY_VERSION(0x3b9, 0x3A0), 0x64);
    }
}

namespace _merged_fn_801B584C {
extern "C" {

void fn_801B3220(void);

#pragma init(fn_801B3220)

}
}

}
