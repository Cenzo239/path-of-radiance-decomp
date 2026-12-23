// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"


#pragma push
#pragma use_lmw_stmw on
#pragma fp_contract off
typedef struct NameObj {
    void *vt;
    void *name;
} NameObj;
extern NameObj lbl_80367350, lbl_80367358;
#ifndef TARGET_PC
/* Unit statics: defined here so that the compiler addresses them through one pool base each. */
typedef void (*VtFn)(void);
void fn_80024364(void), fn_80024390(void), fn_80024B6C(void), fn_80024D18(void), fn_80024D74(void),
    fn_80024DE4(void), fn_80025440(void), fn_80025478(void), fn_800254B0(void), fn_800254DC(void),
    fn_800254EC(void), fn_80025518(void), fn_80025528(void), fn_80025538(void), fn_80025540(void),
    fn_80025548(void), fn_80025550(void), fn_80025558(void), fn_80025560(void), fn_80025568(void),
    fn_80025570(void), fn_80025578(void), fn_800255A8(void), fn_800255BC(void), fn_800255C4(void),
    fn_800255CC(void), fn_800255D8(void), fn_800255EC(void), fn_800255F4(void), fn_80025604(void),
    fn_8002560C(void), fn_80025614(void), fn_8006F170(void), fn_8006F2B8(void), fn_8006F2E0(void),
    fn_8006F2F0(void), fn_8006F370(void), fn_8006F378(void), fn_8006F398(void), fn_8006F514(void),
    fn_8006F54C(void), fn_8006F710(void), fn_8006F7F0(void), fn_8006F9F4(void), fn_8006FC50(void),
    fn_8006FE44(void), fn_80070084(void), fn_800701E0(void), fn_800701FC(void), fn_800703C4(void),
    fn_800703D4(void), fn_800703DC(void), fn_800704F0(void), fn_80070678(void), fn_80070798(void),
    fn_800708B0(void), fn_800708F8(void), fn_80070B3C(void), fn_80070BF4(void), fn_80070C24(void),
    fn_80070C98(void), fn_80070EDC(void), fn_80070EE0(void), fn_80070F3C(void), fn_800719E4(void),
    fn_80071B34(void), fn_80071B54(void), fn_80071B88(void), fn_80071BC0(void), fn_80071CE8(void),
    fn_80071D28(void), fn_80071E0C(void), fn_80071F5C(void), fn_80072088(void), fn_800720C8(void),
    fn_80072100(void), fn_80072170(void), fn_80072194(void), fn_8007219C(void), fn_800721A4(void),
    fn_800721AC(void), fn_800721B4(void), fn_800721D8(void), fn_800721E0(void), fn_800721E8(void),
    fn_800721F0(void), fn_80072200(void), fn_80072208(void), fn_80072210(void), fn_80072218(void),
    fn_80072220(void), fn_80072228(void), fn_80072230(void), fn_80072238(void), fn_80072240(void),
    fn_80072250(void), fn_80072260(void), fn_80072270(void), fn_80072278(void), fn_80072280(void),
    fn_80072288(void), fn_80072290(void), fn_80072298(void), fn_800722DC(void), fn_80072320(void),
    fn_80072328(void), fn_8007234C(void), fn_80072354(void), fn_8007235C(void), fn_80072364(void),
    fn_8007236C(void), fn_80072374(void), fn_8007237C(void), fn_80072384(void), fn_8007238C(void),
    fn_80072394(void), fn_8007239C(void), fn_800723A4(void), fn_800723B4(void), fn_800723C4(void),
    fn_800723CC(void), fn_800723D4(void), fn_800723DC(void);
static VtFn Tbl_80285FE8[31] = {(VtFn)&lbl_80367350, (VtFn)&lbl_80367358, 0, 0, 0, fn_800254DC,
    fn_80072170, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80024390, fn_800701E0,
    fn_8006F170, fn_8006F2E0, fn_80025548, fn_8006F2B8, fn_80025558, fn_80025560, fn_80025568,
    fn_80025570, fn_80025578, fn_80071B88, fn_80071CE8, (VtFn)0x80071010, (VtFn)0x80071028,
    (VtFn)0x8007101C, (VtFn)0x80071054, (VtFn)0x80071034, (VtFn)0x8007104C, (VtFn)0x80071040};
static VtFn Tbl_80286064[32] = {0, 0, fn_80025614, fn_800255C4, fn_8006F2F0, fn_80072100,
    fn_800708B0, fn_8006F54C, fn_8006F370, fn_800703D4, fn_8002560C, fn_80025604, fn_8006F398,
    fn_8006F378, fn_80024D74, fn_80024D18, fn_80024B6C, fn_800255A8, fn_80072220, fn_80072228,
    fn_8007219C, fn_80072194, fn_800721A4, fn_80072230, fn_80072218, fn_80072270, fn_80072278,
    fn_80072238, fn_80072240, fn_80072250, fn_80072260, fn_80071F5C};
static VtFn Tbl_802860E4[32] = {0, 0, fn_80025614, fn_800255C4, fn_8006F514, fn_80072100,
    fn_800708B0, fn_8006F54C, fn_8006F370, fn_800703D4, fn_8002560C, fn_80025604, fn_8006F398,
    fn_8006F378, fn_80024D74, fn_80024D18, fn_80024B6C, fn_800255A8, fn_80072220, fn_80072228,
    fn_8007219C, fn_800721AC, fn_800721A4, fn_80072230, fn_80072280, fn_80072270, fn_80072278,
    fn_80072238, fn_80072240, fn_80072250, fn_80072260, fn_80071F5C};
static VtFn Tbl_80286164[32] = {0, 0, fn_800721B4, fn_800255C4, fn_8006F7F0, fn_80072100,
    fn_800708B0, fn_8006F9F4, fn_800703C4, fn_800703D4, fn_8002560C, fn_80025604, fn_800704F0,
    fn_800703DC, fn_80024D74, fn_80024D18, fn_80024B6C, fn_800255A8, fn_80072328, fn_80072320,
    fn_800721D8, fn_800721AC, fn_800721A4, fn_80072298, fn_800722DC, fn_80072288, fn_80072290,
    fn_80072238, fn_80072240, fn_80072250, fn_80072260, fn_8006F710};
static VtFn Tbl_802861E4[32] = {0, 0, fn_800721B4, fn_800255C4, fn_8006F7F0, fn_80072100,
    fn_800708B0, fn_8006F9F4, fn_800703C4, fn_800703D4, fn_8002560C, fn_80025604, fn_800704F0,
    fn_800703DC, fn_80024D74, fn_80024D18, fn_80024B6C, fn_800255A8, fn_80072328, fn_80072320,
    fn_800721D8, fn_800721AC, fn_800721A4, fn_80072298, fn_800722DC, fn_80072270, fn_80072278,
    fn_80072238, fn_80072240, fn_80072250, fn_80072260, fn_80071F5C};
static VtFn Tbl_80286264[32] = {0, 0, fn_800721B4, fn_800255C4, fn_8006FC50, fn_80072100,
    fn_800708B0, fn_8006FE44, fn_800703C4, fn_800703D4, fn_8002560C, fn_80025604, fn_800704F0,
    fn_800703DC, fn_80024D74, fn_80024D18, fn_80024B6C, fn_800255A8, fn_800721E8, fn_8007234C,
    fn_8007219C, fn_800721AC, fn_800721A4, fn_80072230, fn_80072280, fn_80072270, fn_80072278,
    fn_80072238, fn_80072240, fn_80072250, fn_80072260, fn_80071F5C};
static VtFn Tbl_802862E4[54] = {0, 0, fn_800254DC, fn_80025518, fn_80025528, fn_800254B0,
    fn_800254EC, fn_80025538, fn_80024390, fn_800701E0, fn_80070084, fn_80025540, fn_80025548,
    fn_80025550, fn_80025558, fn_80025560, fn_80025568, fn_80025570, fn_80025578, fn_80071B88,
    fn_80071CE8, 0, 0, fn_80025614, fn_800255C4, fn_800701FC, fn_80072100, fn_800708B0, fn_80070798,
    fn_800703C4, fn_800703D4, fn_8002560C, fn_80025604, fn_800704F0, fn_800703DC, fn_80024D74,
    fn_80024D18, fn_80024B6C, fn_800255A8, fn_8007235C, fn_80072354, fn_8007219C, fn_800721AC,
    fn_800721A4, fn_80072230, fn_80072280, fn_80072270, fn_80072278, fn_80072238, fn_80072240,
    fn_80072250, fn_80072260, fn_80071F5C, fn_800721F0};
static VtFn Tbl_802863BC[149] = {0, 0, fn_80025614, fn_800255C4, fn_80070678, fn_80072100,
    fn_800708B0, fn_80070798, fn_800703C4, fn_800703D4, fn_8002560C, fn_80025604, fn_800704F0,
    fn_800703DC, fn_80024D74, fn_80024D18, fn_80024B6C, fn_800255A8, fn_8007235C, fn_800721E0,
    fn_8007219C, fn_800721AC, fn_800721A4, fn_80072230, fn_80072280, fn_80072270, fn_80072278,
    fn_80072238, fn_80072240, fn_80072250, fn_80072260, fn_80071F5C, 0, 0, fn_80025614, fn_800255C4,
    fn_800708F8, fn_80070F3C, fn_80070EDC, fn_80070B3C, fn_80025478, fn_80025440, fn_8002560C,
    fn_80025604, fn_80071D28, fn_80024DE4, fn_80024D74, fn_80024D18, fn_80024B6C, fn_800255A8,
    fn_8007236C, fn_80072374, fn_80072200, fn_80072364, fn_8007237C, fn_80072384, fn_8007238C,
    fn_80072270, fn_80072278, fn_800255BC, fn_800255CC, fn_800255EC, fn_800255F4, fn_80071F5C, 0, 0,
    fn_800254DC, fn_80025518, fn_80072394, fn_800254B0, fn_800254EC, fn_80025538, fn_80024390,
    fn_80024364, fn_80070C24, fn_80025540, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80070EE0, fn_80025570, fn_80070BF4, fn_80071B88, fn_80071CE8, 0, 0, fn_80025614, fn_800255C4,
    fn_80070C98, fn_80070F3C, fn_80070EDC, fn_800720C8, fn_80025478, fn_80025440, fn_8002560C,
    fn_80025604, fn_80071D28, fn_80024DE4, fn_80024D74, fn_80024D18, fn_80024B6C, fn_800255A8,
    fn_8007236C, fn_80072374, fn_80072200, fn_8007239C, fn_8007237C, fn_80072384, fn_8007238C,
    fn_80072270, fn_80072278, fn_800255BC, fn_800255CC, fn_800255EC, fn_800255F4, fn_80071F5C, 0, 0,
    fn_80025614, fn_800255C4, fn_800719E4, fn_80071B54, fn_80071B34, fn_800720C8, fn_80025478,
    fn_80025440, fn_8002560C, fn_80025604, fn_80071D28, fn_80024DE4, fn_80024D74, fn_80024D18,
    fn_80024B6C, fn_800255A8, fn_800723C4, fn_800723CC, fn_80072208, fn_800255D8, fn_800721A4,
    fn_800723D4, fn_800723DC, fn_80072270, fn_80072278, fn_800255BC, fn_800723A4, fn_800723B4,
    fn_800255F4, fn_80071F5C};
static VtFn Tbl_80286610[21] = {0, 0, fn_800254DC, fn_80025518, fn_80025528, fn_800254B0,
    fn_800254EC, fn_80025538, fn_80024390, fn_80024364, fn_80071BC0, fn_80025540, fn_80025548,
    fn_80025550, fn_80025558, fn_80025560, fn_80025568, fn_80025570, fn_80025578, fn_80071B88,
    fn_80071CE8};
static VtFn Tbl_80286664[32] = {0, 0, fn_80025614, fn_800255C4, fn_80071E0C, fn_80072100,
    fn_80072088, fn_800720C8, fn_80025478, fn_80025440, fn_8002560C, fn_80025604, fn_80071D28,
    fn_80024DE4, fn_80024D74, fn_80024D18, fn_80024B6C, fn_800255A8, fn_800723C4, fn_800723CC,
    fn_80072210, fn_800255D8, fn_800721A4, fn_800723D4, fn_800723DC, fn_80072270, fn_80072278,
    fn_800255BC, fn_800255CC, fn_800255EC, fn_800255F4, fn_80071F5C};
static u32 Rec_80311CA8[4];
static u32 Rec_80311CB8[5];
static u32 Rec_80311CCC[5];
static u32 Rec_80311CE0[5];
static u32 Rec_80311CF4[8];
static u32 Rec_80311D14[5];
static u32 Rec_80311D28[5];
static u32 Rec_80311D3C[5];
static void StaticPool_80072408(void **p) {
    *p = Rec_80311CA8;
    *p = Rec_80311CB8;
    *p = Rec_80311CCC;
    *p = Rec_80311CE0;
    *p = Rec_80311CF4;
    *p = Rec_80311D14;
    *p = Rec_80311D28;
    *p = Rec_80311D3C;
    *p = Tbl_80285FE8;
    *p = Tbl_80286064;
    *p = Tbl_802860E4;
    *p = Tbl_80286164;
    *p = Tbl_802861E4;
    *p = Tbl_80286264;
    *p = Tbl_802862E4;
    *p = Tbl_802863BC;
    *p = Tbl_80286610;
    *p = Tbl_80286664;
}
#else
extern u8 lbl_80285FE8[], lbl_80311CA8[];
#define Rec_80311CA8 (lbl_80311CA8 + 0x00)
#define Rec_80311CB8 (lbl_80311CA8 + 0x10)
#define Rec_80311CCC (lbl_80311CA8 + 0x24)
#define Rec_80311CE0 (lbl_80311CA8 + 0x38)
#define Rec_80311CF4 (lbl_80311CA8 + 0x4C)
#define Rec_80311D14 (lbl_80311CA8 + 0x6C)
#define Rec_80311D28 (lbl_80311CA8 + 0x80)
#define Rec_80311D3C (lbl_80311CA8 + 0x94)
#define Tbl_80285FE8 (lbl_80285FE8 + 0x00)
#define Tbl_80286064 (lbl_80285FE8 + 0x7C)
#define Tbl_802860E4 (lbl_80285FE8 + 0xFC)
#define Tbl_80286164 (lbl_80285FE8 + 0x17C)
#define Tbl_802861E4 (lbl_80285FE8 + 0x1FC)
#define Tbl_80286264 (lbl_80285FE8 + 0x27C)
#define Tbl_802862E4 (lbl_80285FE8 + 0x2FC)
#define Tbl_802863BC (lbl_80285FE8 + 0x3D4)
#define Tbl_80286610 (lbl_80285FE8 + 0x628)
#define Tbl_80286664 (lbl_80285FE8 + 0x67C)
#endif
/* Static initialiser of the menu objects: every object stores its base vtables, its data and its own vtable. */
typedef struct MenuObj {
    void *data;
    void *vt;
    u8 pad8[6];
    s16 fE;
    s16 f10;
} MenuObj;
extern u8 lbl_802845E8[], lbl_8028459C[], lbl_8028680C[], lbl_802866E4[], lbl_802867B8[], lbl_80286764[];
extern u8 lbl_8026BB84[];
static inline void NameBase0(NameObj *o) {
    o->vt = lbl_8028459C;
    o->vt = Tbl_80286610;
}
static inline void NameBase1(NameObj *o) {
    NameBase0(o);
    o->vt = Tbl_802862E4;
}
static inline void NameBase(NameObj *o, void *name) {
    NameBase1(o);
    o->vt = lbl_8028680C;
    o->name = name;
}
static inline void NameYes(NameObj *o) {
    NameBase(o, lbl_8026BB84 + 0xED);
    o->vt = lbl_802867B8;
}
static inline void NameNo(NameObj *o) {
    NameBase(o, lbl_8026BB84 + 0xF5);
    o->vt = lbl_80286764;
}
static inline void MenuBase0(MenuObj *r, void *data) {
    r->vt = lbl_802845E8;
    r->data = data;
}
static inline void MenuBase1(MenuObj *r, void *data) {
    MenuBase0(r, data);
    r->vt = Tbl_80286664;
    r->vt = Tbl_802863BC;
}
static inline void MenuA(MenuObj *r, void *data) {
    MenuBase1(r, data);
    r->vt = lbl_802866E4;
}
static inline void MenuB(MenuObj *r, void *data) {
    MenuA(r, data);
    r->vt = Tbl_80286264;
}
static inline void MenuC(MenuObj *r, void *data) {
    MenuA(r, data);
    r->vt = Tbl_802861E4;
}
static inline void MenuD(MenuObj *r, void *data) {
    MenuC(r, data);
    r->vt = Tbl_80286164;
}
static inline void MenuE(MenuObj *r, void *data) {
    MenuBase1(r, data);
    r->vt = Tbl_802860E4;
    r->fE = 0;
    r->f10 = 0x46;
}
static inline void MenuF(MenuObj *r, void *data) {
    MenuE(r, data);
    r->vt = Tbl_80286064;
}
void fn_80072408(void)
{
    void __construct_array(void *, void (*)(void), void *, s32, u32);
    void fn_800725C8(void);

    NameYes(&lbl_80367350);
    NameNo(&lbl_80367358);
    MenuA((MenuObj *)Rec_80311CA8, Tbl_80285FE8);
    MenuB((MenuObj *)Rec_80311CB8, Tbl_80285FE8);
    MenuC((MenuObj *)Rec_80311CCC, Tbl_80285FE8);
    MenuD((MenuObj *)Rec_80311CE0, Tbl_80285FE8);
    __construct_array(Rec_80311CF4, fn_800725C8, 0, 8, 4);
    MenuE((MenuObj *)Rec_80311D28, Rec_80311D14);
    MenuF((MenuObj *)Rec_80311D3C, Rec_80311D14);
}
#pragma pop
