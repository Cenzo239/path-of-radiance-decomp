#include <dolphin/types.h>

struct MenuItem {
    virtual void caption();
};

struct PaneRow : MenuItem {
    u32 data;
    PaneRow() {}
    virtual void caption();
};
struct CentredRow : PaneRow {
    CentredRow() {}
    virtual void caption();
};
struct RecordRow : CentredRow {
    RecordRow() {}
    virtual void caption();
};
struct TrialRow : RecordRow {
    TrialRow() {}
    virtual void caption();
};
struct TrialContinue : TrialRow { virtual void caption(); };
struct TrialQuit : TrialRow { virtual void caption(); };
struct TrialReplay : TrialRow { virtual void caption(); };

struct MenuNode {
    void* rows;
    virtual void event();
    MenuNode(void* r) : rows(r) {}
};
struct MenuPane : MenuNode {
    MenuPane(void* r) : MenuNode(r) {}
    virtual void event();
};
struct DialogueBox : MenuPane {
    u32 state;
    DialogueBox(void* r) : MenuPane(r) {}
    virtual void event();
};

struct CursorPlateBox : DialogueBox {
    u16 width;
    u16 cursor;
    u16 step;
    u16 pad;
    CursorPlateBox(void* r) : DialogueBox(r) {
        cursor = 0;
        step = 0x46;
    }
    virtual void event();
};

extern u8 lbl_802905E8[];

struct TrialMenu : CursorPlateBox {
    TrialMenu() : CursorPlateBox(lbl_802905E8) {}
    virtual void event();
};

TrialContinue lbl_80367A70;
TrialQuit lbl_80367A78;
TrialReplay lbl_80367A80;
TrialMenu lbl_8032FE48;
