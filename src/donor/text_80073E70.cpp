#define ITEMSLOT_OBJECTS
#include <dolphin/types.h>
#include "game/itemslot_type.h"
#include "game/menu/map_menu_party_action.h"
#include "game/menu/map_menu_unit_flags.h"

struct MenuItem {
    virtual void caption();
};

struct MenuRowPortrait : MenuItem { virtual void caption(); };
struct MenuRowStep : MenuItem { virtual void caption(); };
struct MenuRowCloseAndPark : MenuItem { virtual void caption(); };
struct MenuRowCloseAndParkAlt : MenuItem { virtual void caption(); };
struct AskNo : MenuItem { virtual void caption(); };
struct AskNoB : MenuItem { virtual void caption(); };
struct AskYes : MenuItem { virtual void caption(); };
struct AskNoC : MenuItem { virtual void caption(); };
struct AskYesB : MenuItem { virtual void caption(); };
struct RosterRowA : MenuItem { virtual void caption(); };
struct CmdDrop : MenuItem { virtual void caption(); };
struct CmdTradeParty : MenuItem { virtual void caption(); };
struct CmdUnequip : MenuItem { virtual void caption(); };
struct CmdEquip : MenuItem { virtual void caption(); };
struct CmdUse : MenuItem { virtual void caption(); };
struct RosterRowB : MenuItem { virtual void caption(); };
struct RosterRowC : MenuItem { virtual void caption(); };
struct RosterRowGiveOrder : MenuItem { virtual void caption(); };
struct CmdRockfall : MenuItem { virtual void caption(); };
struct CmdVortex : MenuItem { virtual void caption(); };
struct CmdRoar : MenuItem { virtual void caption(); };
struct CmdHeaven : MenuItem { virtual void caption(); };
struct CmdEarth : MenuItem { virtual void caption(); };
struct CmdChant : MenuItem { virtual void caption(); };
struct CmdTrade : MenuItem { virtual void caption(); };
struct CmdDirect : MenuItem { virtual void caption(); };
struct CmdOrder : MenuItem { virtual void caption(); };
struct CmdCallReinforcements : MenuItem { virtual void caption(); };
struct CmdSteal : MenuItem { virtual void caption(); };
struct CmdEscape : MenuItem { virtual void caption(); };
struct CmdDoor : MenuItem { virtual void caption(); };
struct CmdChest : MenuItem { virtual void caption(); };
struct CmdVisit : MenuItem { virtual void caption(); };
struct CmdTake : MenuItem { virtual void caption(); };
struct CmdGive : MenuItem { virtual void caption(); };
struct CmdRod : MenuItem { virtual void caption(); };
struct CmdDropoff : MenuItem { virtual void caption(); };
struct CmdRescue : MenuItem { virtual void caption(); };
struct CmdSmite : MenuItem { virtual void caption(); };
struct CmdShove : MenuItem { virtual void caption(); };
struct CmdBallista : MenuItem { virtual void caption(); };
struct CmdGamble : MenuItem { virtual void caption(); };
struct CmdBreak : MenuItem { virtual void caption(); };
struct CmdAttack : MenuItem { virtual void caption(); };
struct CmdItem : MenuItem { virtual void caption(); };
struct CmdTalk : MenuItem { virtual void caption(); };
struct CmdArrive : MenuItem { virtual void caption(); };
struct CmdConquer : MenuItem { virtual void caption(); };
struct CmdWait : MenuItem { virtual void caption(); };

struct MenuNode {
    void* rows;
    virtual void event();
    MenuNode(void* r) : rows(r) {}
};

struct MenuPane : MenuNode {
    MenuPane(void* r) : MenuNode(r) {}
    virtual void event();
};

struct MenuWindow : MenuPane {
    u32 state[2];
    MenuWindow(void* r) : MenuPane(r) {}
    virtual void event();
};
struct MessageWindow : MenuWindow {
    MessageWindow(void* r) : MenuWindow(r) {}
    virtual void event();
};
struct DialogueBox : MenuPane {
    u32 state;
    DialogueBox(void* r) : MenuPane(r) {}
    virtual void event();
};
struct DialogueCaptions : DialogueBox {
    DialogueCaptions(void* r) : DialogueBox(r) {}
    virtual void event();
};

struct UnitCommandPane : MenuPane {
    UnitCommandPane(void* r) : MenuPane(r) {}
    virtual void event();
};
struct SupportMenu : MenuWindow {
    SupportMenu(void* r) : MenuWindow(r) {}
    virtual void event();
};
struct DialogMdD : DialogueBox {
    DialogMdD(void* r) : DialogueBox(r) {}
    virtual void event();
};
struct DialogMdC : DialogueCaptions {
    DialogMdC(void* r) : DialogueCaptions(r) {}
    virtual void event();
};
struct DialogMdA : DialogueCaptions {
    DialogMdA(void* r) : DialogueCaptions(r) {}
    virtual void event();
};
struct DialogMdE : DialogueCaptions {
    DialogMdE(void* r) : DialogueCaptions(r) {}
    virtual void event();
};
struct DialogMdR : DialogueBox {
    DialogMdR(void* r) : DialogueBox(r) {}
    virtual void event();
};
struct DialogMdIntr : DialogueBox {
    DialogMdIntr(void* r) : DialogueBox(r) {}
    virtual void event();
};
struct ItemMenu : MessageWindow {
    ItemMenu(void* r) : MessageWindow(r) {}
    virtual void event();
};
struct TradeMenu : MenuWindow {
    TradeMenu(void* r) : MenuWindow(r) {}
    virtual void event();
};
struct SpeakerPortraitBox : DialogueCaptions {
    SpeakerPortraitBox(void* r) : DialogueCaptions(r) {}
    virtual void event();
};
struct UnitMenu : MenuWindow {
    UnitMenu(void* r) : MenuWindow(r) {}
    virtual void event();
};

extern u32 lbl_80366DF8;

extern u32 lbl_80287210[];
extern u32 s_giveOrderWindowRows[];
extern u32 s_rosterBWindowRows[];
extern u32 s_itemCommandRowList[];
extern u32 s_messageWindowRows[];
extern u32 s_askYesNoRowsD[];
extern u32 s_askYesNoRows[];
extern u32 s_speakerPortraitRows[];
extern u32 s_itemMenuRows[];
extern u32 s_tradeMenuRows[];
extern u32 s_unitMenuRows[];

CmdWait lbl_80367398;
CmdConquer lbl_8036739C;
CmdArrive lbl_803673A0;
CmdTalk lbl_803673A4;
CmdItem lbl_803673A8;
CmdAttack lbl_803673AC;
CmdBreak lbl_803673B0;
CmdGamble lbl_803673B4;
CmdBallista lbl_803673B8;
CmdShove lbl_803673BC;
CmdSmite lbl_803673C0;
CmdRescue lbl_803673C4;
CmdDropoff lbl_803673C8;
CmdRod lbl_803673CC;
CmdGive lbl_803673D0;
CmdTake lbl_803673D4;
CmdVisit lbl_803673D8;
CmdChest lbl_803673DC;
CmdDoor lbl_803673E0;
CmdEscape lbl_803673E4;
CmdSteal lbl_803673E8;
CmdCallReinforcements lbl_803673EC;
CmdOrder lbl_803673F0;
CmdDirect lbl_803673F4;
CmdTrade lbl_803673F8;
CmdChant lbl_803673FC;
CmdEarth lbl_80367400;
CmdHeaven lbl_80367404;
CmdRoar lbl_80367408;
CmdVortex lbl_8036740C;
CmdRockfall lbl_80367410;
UnitCommandPane lbl_80367414(lbl_80287210);
RosterRowGiveOrder lbl_8036741C;
MenuWindow lbl_80311F40(s_giveOrderWindowRows);
RosterRowC lbl_80367420;
SupportMenu lbl_80311F50(&lbl_80366DF8);
RosterRowB lbl_80367424;
MenuWindow lbl_80311F60(s_rosterBWindowRows);
CmdUse lbl_80367428;
CmdEquip lbl_8036742C;
CmdUnequip lbl_80367430;
CmdTradeParty lbl_80367434;
CmdDrop lbl_80367438;
MenuPane lbl_8036743C(s_itemCommandRowList);
RosterRowA lbl_80367444;
MessageWindow lbl_80311F70(s_messageWindowRows);
AskYesB lbl_80367448;
AskNoC lbl_8036744C;
DialogMdD lbl_80311F80(s_askYesNoRowsD);
AskYes lbl_80367450;
AskNoB lbl_80367454;
AskNo lbl_80367458;
DialogMdC lbl_80311F8C(s_askYesNoRows);
DialogMdA lbl_80311F98(s_askYesNoRows);
DialogMdE lbl_80311FA4(s_askYesNoRows);
DialogMdR lbl_80311FB0(s_askYesNoRows);
DialogMdIntr lbl_80311FBC(s_askYesNoRows);
MenuRowCloseAndParkAlt lbl_8036745C;
ItemMenu lbl_80311FC8(s_itemMenuRows);
MenuRowCloseAndPark lbl_80367460;
TradeMenu lbl_80311FD8(s_tradeMenuRows);
MenuRowStep lbl_80367464;
u32 lbl_80367468;
ItemSlot lbl_8036746C;
SpeakerPortraitBox lbl_80311FF4(s_speakerPortraitRows);
MenuRowPortrait lbl_80367474;
UnitMenu lbl_80312000(s_unitMenuRows);

u32 lbl_80287210[30] = {
    (u32)&lbl_8036739C,
    (u32)&lbl_803673A0,
    (u32)&lbl_803673E4,
    (u32)&lbl_803673A4,
    (u32)&lbl_803673AC,
    (u32)&lbl_803673B4,
    (u32)&lbl_803673CC,
    (u32)&lbl_803673B8,
    (u32)&lbl_803673E8,
    (u32)&lbl_803673FC,
    (u32)&lbl_803673BC,
    (u32)&lbl_803673C0,
    (u32)&lbl_803673C4,
    (u32)&lbl_803673C8,
    (u32)&lbl_803673D0,
    (u32)&lbl_803673D4,
    (u32)&lbl_803673EC,
    (u32)&lbl_803673D8,
    (u32)&lbl_803673E0,
    (u32)&lbl_803673DC,
    (u32)&lbl_803673B0,
    (u32)&lbl_80367408,
    (u32)&lbl_8036740C,
    (u32)&lbl_803673A8,
    (u32)&lbl_803673F8,
    (u32)&lbl_80367410,
    (u32)&lbl_803673F0,
    (u32)&lbl_803673F4,
    (u32)&lbl_80367398,
    0x00000000,
};
u32 s_giveOrderWindowRows[5] = {
    (u32)&lbl_8036741C,
    (u32)&lbl_8036741C,
    (u32)&lbl_8036741C,
    (u32)&lbl_8036741C,
    0x00000000,
};
u32 s_rosterBWindowRows[5] = {
    (u32)&lbl_80367424,
    (u32)&lbl_80367424,
    (u32)&lbl_80367424,
    (u32)&lbl_80367424,
    0x00000000,
};
u32 lbl_802872B0[6] = {
    0x0000200F,
    (u32)fn_80073CE4,
    0x0000100A,
    0x0000200F,
    (u32)fn_80073CA4,
    0x00000000,
};
u32 s_itemCommandRowList[6] = {
    (u32)&lbl_80367428,
    (u32)&lbl_8036742C,
    (u32)&lbl_80367430,
    (u32)&lbl_80367434,
    (u32)&lbl_80367438,
    0x00000000,
};
u32 s_messageWindowRows[9] = {
    (u32)&lbl_80367444,
    (u32)&lbl_80367444,
    (u32)&lbl_80367444,
    (u32)&lbl_80367444,
    (u32)&lbl_80367444,
    (u32)&lbl_80367444,
    (u32)&lbl_80367444,
    (u32)&lbl_80367444,
    0x00000000,
};
u32 s_askYesNoRowsD[3] = {
    (u32)&lbl_80367448,
    (u32)&lbl_8036744C,
    0x00000000,
};
u32 s_askYesNoRows[3] = {
    (u32)&lbl_80367450,
    (u32)&lbl_80367454,
    0x00000000,
};
u32 s_speakerPortraitRows[3] = {
    (u32)&lbl_80367450,
    (u32)&lbl_80367458,
    0x00000000,
};
u32 s_itemMenuRows[9] = {
    (u32)&lbl_8036745C,
    (u32)&lbl_8036745C,
    (u32)&lbl_8036745C,
    (u32)&lbl_8036745C,
    (u32)&lbl_8036745C,
    (u32)&lbl_8036745C,
    (u32)&lbl_8036745C,
    (u32)&lbl_8036745C,
    0x00000000,
};
u32 s_tradeMenuRows[5] = {
    (u32)&lbl_80367460,
    (u32)&lbl_80367460,
    (u32)&lbl_80367460,
    (u32)&lbl_80367460,
    0x00000000,
};
u32 s_unitMenuRows[6] = {
    (u32)&lbl_80367474,
    (u32)&lbl_80367474,
    (u32)&lbl_80367474,
    (u32)&lbl_80367474,
    (u32)&lbl_80367474,
    0x00000000,
};
