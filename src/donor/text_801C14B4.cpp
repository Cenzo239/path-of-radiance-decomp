#pragma force_active on
#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"
#include "game/uiframe.h"
#include "game/bases/conversation_list_rebuild.h"
#include "game/menu/message_box_any_key.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

#include "game/alloc.h"

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline off

struct ConversationRowList {
    u32 f0, f4, f8;
    ConversationRowList() { fn_801C18E4(this); }
    ~ConversationRowList();
};

struct ConversationListWindow : UiListFrame {
    u32 scrollBar;
    u8 cursorShown;
    s16 cursor, arrowX, arrowY, topRow, rowHeight, rowsShown;
    f32 scrollOffset;
    s16 rowLeft, listTop;
    u32 clipLeftTop, clipRightBottom;
    ConversationRowList rows;
    CornerOrnament upArrow;
    CornerOrnament downArrow;
    ConversationListWindow(s32 x, s32 y, s32 style);
    ~ConversationListWindow();
    virtual void destroy(s32);
};

ConversationListWindow::ConversationListWindow(s32 x, s32 y, s32 style)
    : UiListFrame(x, y, 0x160, 0xf0, style), scrollBar(0), cursorShown(1), cursor(0), arrowX(-1), arrowY(-1), topRow(0), rowHeight(0x20),
      rowsShown(6), scrollOffset(0.0f), rowLeft(0x40), listTop(8), upArrow(2), downArrow(3) {
    layout();
    fn_801D2C30(this);
}
#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
