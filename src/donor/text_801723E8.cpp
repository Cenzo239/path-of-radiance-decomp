#pragma force_active on
#include <dolphin/types.h>
#include "game/action_record.h"
#include "game/menu/pane_children.h"
#include "game/menu/row_marker_create.h"
#include "game/menu/stat_page.h"

#include "game/alloc.h"

struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern ActionData lbl_802EF4C8;

#pragma dont_inline off

#include "game/uiframe.h"
#include "game/record/bases_outfit_proc_node.h"
#include "game/record/framed_caption_fields.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/unit_stat_page_fields.h"
inline void* operator new(unsigned long, void* p) { return p; }

struct StatPage : UiFrame {
    u32 scissorOrigin, scissorSize;
    u32 unit;
    u8 showCard;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    StatPage(s16 x_, s16 y_, s16 w, s16 h, s16 st) : UiFrame(x_, y_, w, h, st), unit(0), showCard(1) {
        layout();
    }
    ~StatPage();
    virtual void destroy(s32);
};

struct CaptionFrame : UiFrame {
    u32 captionLength, captionCapacity, captionText, align;
    u8 colour;
    s16 marginLeft, marginTop, marginRight, marginBottom;
    CaptionFrame(s16 x_, s16 y_, s16 w, s16 h, s16 st)
        : UiFrame(x_, y_, w, h, st), captionLength(0), captionCapacity(0), captionText(0) {
        captionCapacity = 0;
        align = 0;
        colour = 1;
        marginLeft = 0;
        marginTop = 0;
        marginRight = 0;
        marginBottom = 0;
    }
    ~CaptionFrame();
    virtual void destroy(s32);
};

struct BorderedCaption : CaptionFrame {
    BorderedCaption(s16 x_, s16 y_, s16 w, s16 h, s16 st) : CaptionFrame(x_, y_, w, h, st) {}
    ~BorderedCaption();
    virtual void destroy(s32);
};

extern "C" void fn_801723E8(BasesOutfitProcNode* basesOutfitProcNode) {
    UiFrameFields* view;
    void* box;
    FramedCaptionFields* list;
    s16 span;

    view = (UiFrameFields*)(basesOutfitProcNode->roster);
    span = view->bottom - view->top;
    {
        UiPoint pos(view->left, -span);

        fn_80140258(basesOutfitProcNode, view, (s16*)&pos, (void*)(0));
    }
    box = gameAlloc(0x4c);
    ::new (box) StatPage(0x260, 0x6c, 0x108, 0xd0, 0x1f4);
    ((UiFrameFields*)box)->id = 0x107;
    ((UiFrameFields*)box)->drawFlags = ((UiFrameFields*)box)->drawFlags | 0x10;
    fn_801378E8((UnitStatPageFields*)box, (void*)lbl_802EF4C8.actor);
    ((UnitStatPageFields*)box)->showCard = 0;
    ((UiFrameFields*)box)->fadeFrames = 0x4;
    fn_801400F4(basesOutfitProcNode, box);
    list = (FramedCaptionFields*)(gameAlloc(0x58));
    ::new (list) BorderedCaption(0, 0x28, 0x260, 0x3a, 0x226);
    list->caption.frame.id = 0x106;
    list->caption.frame.drawFlags = list->caption.frame.drawFlags | 0x10;
    list->caption.marginLeft = 0x140;
    list->caption.colour = 2;
    list->caption.align = 0;
    list->caption.frame.fadeFrames = 0x4;
    list->caption.frame.fade = 0.0f;
    fn_801400F4(basesOutfitProcNode, list);
}
