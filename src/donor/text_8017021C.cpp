#pragma force_active on
#include <dolphin/types.h>
#include "game/record/bases_outfit_proc_node.h"
#include "game/record/convoy_frame_fields.h"
#include "game/bases/convoy_frame.h"
#include "game/bases/convoy_item_count.h"
#include "game/bases/inventory_rows.h"
#include "game/bases/slot_first_usable_from.h"
#include "game/bases/item_list_slot_at_cursor.h"
#include "game/menu/column_lists_sort.h"
#include "game/menu/row_take_free.h"
#include "game/sound/sound_cue_manager.h"
#include "game/script/node_system.h"

struct ScreenPoint {
    ScreenPoint() {}
    s16 x;
    s16 y;
};

extern "C" void fn_8001D580(void* s);
#include "game/alloc.h"
#include "game/class/scroll_list_captioned.h"
#include "game/class/convoy_frame.h"
#include "game/action_record.h"
#include "game/version.h"
#include "game/record/bases_popup_help_node.h"

extern "C" void* fn_801435E0(void* scrollListCaptioned, void* row);
extern "C" void fn_80143E0C(void* scrollListCaptioned, void* want);

extern u8 lbl_80278080[];
extern u8 lbl_80294580[];
extern u8 lbl_80294B10[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern ActionData lbl_802EF4C8;
extern u8 lbl_803200AC[];

#pragma dont_inline on

struct SquareXY {
    s16 x;
    s16 y;
};

extern "C" void fn_8017021C(BasesOutfitProcNode* basesOutfitProc) {
    s16 slot;
    void* unit;
    void* entry;
    BasesPopupHelpNode* marker;
    s16 at;
    void* panel;
    void* list;
    list = basesOutfitProc->itemList;
    panel = basesOutfitProc->tradeList;
    unit = fn_80164BB0((ConvoyFrameFields*)list);
    slot = fn_800C3D48(lbl_803200AC);
    if ((u8)fn_800C3C1C(lbl_803200AC, unit) == 0) {
        const ScreenPoint& got = ((ConvoyFrame*)list)->cursorScreenPos();
        SquareXY spot = *(const SquareXY*)&got;
        marker = (BasesPopupHelpNode*)(((void*)fn_8000CAA0(lbl_80294580, (s32)basesOutfitProc)));
        marker->x = (f32)(s32)spot.x;
        marker->y = (f32)(s32)spot.y;
        marker->text = (u8*)lbl_80278080 + BY_VERSION(0x23d, 0x224);
        return;
    }
    fn_801475FC((u8*)lbl_80278080 + BY_VERSION(0x1f6, 0x1DD), 0x64);
    entry = (u8*)lbl_803200AC + slot * 8;
    fn_801439F0(panel, entry, 0);
    fn_80143570(panel);
    ((ScrollListCaptioned*)panel)->setSelection(((ScrollListMid*)panel)->cursorShape(entry));
    fn_80143E0C(panel, fn_801435E0(panel, entry));
    fn_8001D580(unit);
    fn_80164A48((ConvoyFrameFields*)list);
    lbl_802EF4C8.target = 0;
    ((void*)fn_8000CAA0(lbl_80294B10, (s32)basesOutfitProc));
    at = fn_80164FBC((UiRowFrameFields*)list, ((ConvoyFrameFields*)list)->cursor);
    if (at < 0) {
        at = fn_80164E78((UiRowFrameFields*)list, ((ConvoyFrameFields*)list)->cursor);
    }
    if (at >= 0) {
        ((ConvoyFrameFields*)list)->cursor = at;
    } else {
        fn_8000C070((u8*)basesOutfitProc, 0x27);
    }
}
