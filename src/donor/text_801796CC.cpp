#pragma force_active on
#include <dolphin/types.h>
#include "game/record/action_menu_node.h"
typedef struct Node Node;
#include "game/script/node_system.h"

#include "game/alloc.h"
#include "game/action_record.h"
#include "game/version.h"
#include "game/node_record.h"
#include "game/record/bases_popup_help_node.h"
#include "game/record/menu_row.h"

extern u8 lbl_80278080[];
extern u8 lbl_80294580[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern ActionData lbl_802EF4C8;

#pragma dont_inline on

extern "C" s32 fn_801796CC(void* self, Node* node, MenuRow* menuRow) {
    f32 midX;
    f32 midY;
    BasesPopupHelpNode* marker;
    if (menuRow->state == 2) {
        midX = (f32)(s32)(((ActionMenuNode*)node)->x + menuRow->x);
        midY = (f32)(s32)(((ActionMenuNode*)node)->y + menuRow->y);
        switch ((s32)*(s8*)((u8*)self + 0x4)) {
        case 0:
            marker = (BasesPopupHelpNode*)(((void*)fn_8000CAA0(lbl_80294580, (s32)node)));
            marker->x = midX;
            marker->y = midY;
            marker->text = (u8*)lbl_80278080 + BY_VERSION(0x5af, 0x57B);
            break;
        case 1:
            marker = (BasesPopupHelpNode*)(((void*)fn_8000CAA0(lbl_80294580, (s32)node)));
            marker->x = midX;
            marker->y = midY;
            marker->text = (u8*)lbl_80278080 + BY_VERSION(0x23d, 0x224);
            break;
        }
        return 0;
    }
    lbl_802EF4C8.kind = 0x81;
    fn_8000C5B8(node);
    fn_8000A430(node);
    return 4;
}
