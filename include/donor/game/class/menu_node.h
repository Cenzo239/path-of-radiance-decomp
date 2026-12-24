#ifndef GAME_CLASS_MENU_NODE_H
#define GAME_CLASS_MENU_NODE_H

#include <dolphin/types.h>

struct MenuNodeHead {
    u8 head[0x4];
};

struct MenuNode : MenuNodeHead {
    virtual void* text();
    virtual s32 startUnselected();
    virtual void draw();
    virtual void onOpen();
    virtual void onClose(void*);
    virtual void layoutRows();
    virtual s32 cancel(void*, void*);
    virtual s32 helpToggle(void*, void*);
    virtual s32 pressZ();
    virtual s32 pressStart();
    virtual void drawCursor(void*);
    virtual void moveCursor(void*);
    virtual void sideInput(void*, void*);
    virtual void rowlessInput();
    virtual u8 pollInput(void*, u8*);
    virtual void* rowAt(s32);
    virtual s32 insetX();
    virtual s32 insetY();
    virtual s16 width();
    virtual s32 height();
    virtual s32 rowHeight();
    virtual s32 posX();
    virtual s32 posY();
    virtual s32 openFrames();
    virtual s32 closeFrames();
    virtual f32 depth();
    virtual s32 openCue();
    virtual s32 closeCue();
    virtual void* selectCue();
};

struct DebugGridPane : MenuNode {
};

struct DebugItemPane : MenuNode {
};

struct DebugListPane : MenuNode {
};

struct SoundRoomPane : MenuNode {
};

struct DebugPane : MenuNode {
};

struct DebugMoviePane : DebugPane {
};

struct DebugTitleMenu : MenuNode {
};

struct SoundRoomFooterPane : MenuNode {
};

struct DebugMenu : MenuNode {
};

struct DebugMurakamiMenu : MenuNode {
};

struct FaceTestMenu : MenuNode {
};

struct MessTestMenu : MenuNode {
};

struct TextTestMenu : MenuNode {
};

struct MenuPane : MenuNode {
    virtual void setMenuTransform(void*);
};

struct MenuWindow : MenuPane {
};

struct DialogueBox : MenuPane {
};

struct CaptionPane : DialogueBox {
};

struct SupportMenu : MenuWindow {
};

struct DialogMdIntr : DialogueBox {
};

struct MenuLeftPane : MenuPane {
};

struct DebugTitleBox : DialogueBox {
};

struct MessageWindow : MenuWindow {
};

struct CursorPlateBox : DialogueBox {
};

struct UnitCommandPane : MenuPane {
};

struct CentredCaptionPane : CaptionPane {
};

struct DimmedCaptionPane : CentredCaptionPane {
};

struct HighlightPlateBox : CursorPlateBox {
};

struct WidestCaptionPane : CaptionPane {
};

struct ItemMenu : MessageWindow {
};

struct UnitMenu : MenuWindow {
};

struct DialogMdD : DialogueBox {
};

struct DialogMdR : DialogueBox {
};

struct TradeMenu : MenuWindow {
};

struct TrialMenu : CursorPlateBox {
};

struct ReinforceMenuPane : MenuLeftPane {
};

struct MovieRoomPane : CentredCaptionPane {
};

struct OrderMenuPane : MenuPane {
};

struct PrepMenuPane : MenuLeftPane {
};

struct SceViewerPane : MenuPane {
};

struct DialogueCaptions : DialogueBox {
    virtual void secondCaption();
};

struct SpeakerPortraitBox : DialogueCaptions {
};

struct DialogMdA : DialogueCaptions {
};

struct DialogMdC : DialogueCaptions {
};

struct DialogMdE : DialogueCaptions {
};

struct ScrollPane : MenuNode {
    virtual void destroy();
    virtual void openDrawState(void*);
    virtual s32 rowOffsetX();
    virtual s32 rowOffsetY();
    virtual s32 rowCount(void*);
    virtual s32 itemsPerRow();
    virtual s32 innerWidth();
};

struct BasesHelpWindow : ScrollPane {
};

struct OutfitHelpWindow : ScrollPane {
};

struct BaseTradeFrame : ScrollPane {
    virtual s32 baseSelectCue();
};

struct StripPane : ScrollPane {
    virtual void* captionStripBottom();
    virtual s32 iconStripBottom();
    virtual s32 stripHeight();
    virtual void* stripBackdropDraw(void*);
};

struct EuRgb60PromptWindow : StripPane {
};

struct MessageWindowDepth : StripPane {
};

struct ProgressivePromptWindow : StripPane {
};

#endif
