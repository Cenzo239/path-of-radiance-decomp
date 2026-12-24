#include <dolphin/types.h>

struct MenuItem {
    virtual void caption();
};

struct DebugRow : MenuItem {
    u32 index;
    DebugRow(u32 i) : index(i) {}
    virtual void caption();
};

struct DebugRowBright : MenuItem { virtual void caption(); };
struct DebugRowRatio : MenuItem { virtual void caption(); };
struct DebugRowRule : MenuItem { virtual void caption(); };
struct DebugFillStorage : MenuItem { virtual void caption(); };
struct DebugStringEditorTest : MenuItem { virtual void caption(); };
struct DebugBase : MenuItem { virtual void caption(); };
struct DebugResumeBaseTest : MenuItem { virtual void caption(); };
struct DebugPreBaseInfo : MenuItem { virtual void caption(); };
struct DebugMarch : MenuItem { virtual void caption(); };
struct DebugSelectReinforcement : MenuItem { virtual void caption(); };
struct DebugBaseTest : MenuItem { virtual void caption(); };
struct DebugStringTest : MenuItem { virtual void caption(); };
struct DebugUnlockTutorials : MenuItem { virtual void caption(); };
struct DebugAuthor : MenuItem { virtual void caption(); };

struct MenuNode {
    u32 name;
    virtual void event();
    MenuNode(void* n) : name((u32)n) {}
};

extern u8 lbl_8028EB7C[];
struct DebugMenu : MenuNode {
    DebugMenu() : MenuNode(lbl_8028EB7C) {}
    virtual void event();
};

DebugRowBright lbl_80367920;
DebugRowRatio lbl_80367924;
DebugRowRule lbl_80367928;
DebugRow lbl_8036792C(0);
DebugRow lbl_80367934(1);
DebugRow lbl_8036793C(2);
DebugRow lbl_80367944(3);
DebugRow lbl_8036794C(4);
DebugRow lbl_80367954(5);
DebugRow lbl_8036795C(6);
u8 lbl_80367964;
u32 lbl_80367968;
u8 lbl_8036796C;
u32 lbl_80367970;
u8 lbl_80367974;
u32 lbl_80367978;
u8 lbl_8036797C;
u32 lbl_80367980[2];
DebugFillStorage lbl_80367988;
DebugStringEditorTest lbl_8036798C;
DebugBase lbl_80367990;
DebugResumeBaseTest lbl_80367994;
DebugPreBaseInfo lbl_80367998;
DebugMarch lbl_8036799C;
DebugSelectReinforcement lbl_803679A0;
DebugBaseTest lbl_803679A4;
DebugStringTest lbl_803679A8;
DebugUnlockTutorials lbl_803679AC;
u32 lbl_803679B0;
DebugMenu lbl_803679B4;
DebugAuthor lbl_803679BC;
