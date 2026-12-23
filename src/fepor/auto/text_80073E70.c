// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
extern "C" {
extern void *lbl_80367398, *lbl_8036739C, *lbl_803673A0, *lbl_803673A4, *lbl_803673A8, *lbl_803673AC,
    *lbl_803673B0, *lbl_803673B4, *lbl_803673B8, *lbl_803673BC, *lbl_803673C0,
    *lbl_803673C4, *lbl_803673C8, *lbl_803673CC, *lbl_803673D0, *lbl_803673D4,
    *lbl_803673D8, *lbl_803673DC, *lbl_803673E0, *lbl_803673E4, *lbl_803673E8,
    *lbl_803673EC, *lbl_803673F0, *lbl_803673F4, *lbl_803673F8, *lbl_803673FC,
    *lbl_80367408, *lbl_8036740C, *lbl_80367410, *lbl_8036741C, *lbl_80367424,
    *lbl_80367428, *lbl_8036742C, *lbl_80367430, *lbl_80367434, *lbl_80367438,
    *lbl_80367444, *lbl_80367448, *lbl_8036744C, *lbl_80367450, *lbl_80367454,
    *lbl_80367458, *lbl_8036745C, *lbl_80367460, *lbl_80367474;
}
#ifndef TARGET_PC
/* Unit statics: defined here so that the compiler addresses them through one pool base each. */
extern "C" void fn_80073A3C();
extern "C" void fn_80073CA4();
extern "C" void fn_80073CE4();
static void *Tbl_80287210[30] = {&lbl_8036739C, &lbl_803673A0, &lbl_803673E4, &lbl_803673A4,
    &lbl_803673AC, &lbl_803673B4, &lbl_803673CC, &lbl_803673B8, &lbl_803673E8, &lbl_803673FC,
    &lbl_803673BC, &lbl_803673C0, &lbl_803673C4, &lbl_803673C8, &lbl_803673D0, &lbl_803673D4,
    &lbl_803673EC, &lbl_803673D8, &lbl_803673E0, &lbl_803673DC, &lbl_803673B0, &lbl_80367408,
    &lbl_8036740C, &lbl_803673A8, &lbl_803673F8, &lbl_80367410, &lbl_803673F0, &lbl_803673F4,
    &lbl_80367398, 0};
static void *Tbl_80287288[5] = {&lbl_8036741C, &lbl_8036741C, &lbl_8036741C, &lbl_8036741C, 0};
static void *Tbl_8028729C[11] = {&lbl_80367424, &lbl_80367424, &lbl_80367424, &lbl_80367424, 0,
    (void *)0x200F, (void *)fn_80073CE4, (void *)0x100A, (void *)0x200F, (void *)fn_80073CA4, 0};
static void *Tbl_802872C8[6] = {&lbl_80367428, &lbl_8036742C, &lbl_80367430, &lbl_80367434,
    &lbl_80367438, 0};
static void *Tbl_802872E0[9] = {&lbl_80367444, &lbl_80367444, &lbl_80367444, &lbl_80367444,
    &lbl_80367444, &lbl_80367444, &lbl_80367444, &lbl_80367444, 0};
static void *Tbl_80287304[3] = {&lbl_80367448, &lbl_8036744C, 0};
static void *Tbl_80287310[3] = {&lbl_80367450, &lbl_80367454, 0};
static void *Tbl_8028731C[3] = {&lbl_80367450, &lbl_80367458, 0};
static void *Tbl_80287328[9] = {&lbl_8036745C, &lbl_8036745C, &lbl_8036745C, &lbl_8036745C,
    &lbl_8036745C, &lbl_8036745C, &lbl_8036745C, &lbl_8036745C, 0};
static void *Tbl_8028734C[5] = {&lbl_80367460, &lbl_80367460, &lbl_80367460, &lbl_80367460, 0};
static void *Tbl_80287360[9] = {&lbl_80367474, &lbl_80367474, &lbl_80367474, &lbl_80367474,
    &lbl_80367474, 0, (void *)0x2004, (void *)fn_80073A3C, (void *)0x200F};
static u32 Rec_80311F40[4];
static u32 Rec_80311F50[4];
static u32 Rec_80311F60[4];
static u32 Rec_80311F70[4];
static u32 Rec_80311F80[3];
static u32 Rec_80311F8C[3];
static u32 Rec_80311F98[3];
static u32 Rec_80311FA4[3];
static u32 Rec_80311FB0[3];
static u32 Rec_80311FBC[3];
static u32 Rec_80311FC8[4];
static u32 Rec_80311FD8[4];
static u32 Rec_80311FE8[3];
static u32 Rec_80311FF4[3];
static u32 Rec_80312000[4];
static void StaticPool_80073E70(void **p) {
    *p = Rec_80311F40;
    *p = Rec_80311F50;
    *p = Rec_80311F60;
    *p = Rec_80311F70;
    *p = Rec_80311F80;
    *p = Rec_80311F8C;
    *p = Rec_80311F98;
    *p = Rec_80311FA4;
    *p = Rec_80311FB0;
    *p = Rec_80311FBC;
    *p = Rec_80311FC8;
    *p = Rec_80311FD8;
    *p = Rec_80311FE8;
    *p = Rec_80311FF4;
    *p = Rec_80312000;
    *p = Tbl_80287210;
    *p = Tbl_80287288;
    *p = Tbl_8028729C;
    *p = Tbl_802872C8;
    *p = Tbl_802872E0;
    *p = Tbl_80287304;
    *p = Tbl_80287310;
    *p = Tbl_8028731C;
    *p = Tbl_80287328;
    *p = Tbl_8028734C;
    *p = Tbl_80287360;
}
#else
extern "C" { extern u8 lbl_80287210[], lbl_80311F40[]; }
#define Rec_80311F40 (lbl_80311F40 + 0x00)
#define Rec_80311F50 (lbl_80311F40 + 0x10)
#define Rec_80311F60 (lbl_80311F40 + 0x20)
#define Rec_80311F70 (lbl_80311F40 + 0x30)
#define Rec_80311F80 (lbl_80311F40 + 0x40)
#define Rec_80311F8C (lbl_80311F40 + 0x4C)
#define Rec_80311F98 (lbl_80311F40 + 0x58)
#define Rec_80311FA4 (lbl_80311F40 + 0x64)
#define Rec_80311FB0 (lbl_80311F40 + 0x70)
#define Rec_80311FBC (lbl_80311F40 + 0x7C)
#define Rec_80311FC8 (lbl_80311F40 + 0x88)
#define Rec_80311FD8 (lbl_80311F40 + 0x98)
#define Rec_80311FE8 (lbl_80311F40 + 0xA8)
#define Rec_80311FF4 (lbl_80311F40 + 0xB4)
#define Rec_80312000 (lbl_80311F40 + 0xC0)
#define Tbl_80287210 (lbl_80287210 + 0x00)
#define Tbl_80287288 (lbl_80287210 + 0x78)
#define Tbl_8028729C (lbl_80287210 + 0x8C)
#define Tbl_802872C8 (lbl_80287210 + 0xB8)
#define Tbl_802872E0 (lbl_80287210 + 0xD0)
#define Tbl_80287304 (lbl_80287210 + 0xF4)
#define Tbl_80287310 (lbl_80287210 + 0x100)
#define Tbl_8028731C (lbl_80287210 + 0x10C)
#define Tbl_80287328 (lbl_80287210 + 0x118)
#define Tbl_8028734C (lbl_80287210 + 0x13C)
#define Tbl_80287360 (lbl_80287210 + 0x150)
#endif
/* Static initialiser of the menu/text record objects: each record is an object with a data table
 * and a vtable; its constructor chain stores the base vtables, the data and its own vtable. */
typedef struct MsgRecord {
    void *data;
    void *vt;
} MsgRecord;
extern u8 lbl_802845E8[];
extern u8 lbl_80286664[];
extern u8 lbl_80286510[];
extern u8 lbl_802863BC[];
extern u8 lbl_80286338[];
extern u8 lbl_8028643C[];
static inline void BaseVtA(MsgRecord *r, void *data) {
    r->vt = lbl_802845E8;
    r->data = data;
}
static inline void BaseVtAB(MsgRecord *r, void *data) {
    BaseVtA(r, data);
    r->vt = lbl_80286664;
}
static inline void New_80367414(MsgRecord *r, void *data) {
    extern u8 lbl_80287FE0[];
    BaseVtAB(r, data);
    r->vt = lbl_80287FE0;
}
static inline void New_80311F40_00(MsgRecord *r, void *data) {
    BaseVtAB(r, data);
    r->vt = lbl_80286510;
}
static inline void BaseVtABC(MsgRecord *r, void *data) {
    BaseVtAB(r, data);
    r->vt = lbl_80286510;
}
static inline void New_80311F40_10(MsgRecord *r, void *data) {
    extern u8 lbl_80287EB8[];
    BaseVtABC(r, data);
    r->vt = lbl_80287EB8;
}
static inline void New_80311F40_20(MsgRecord *r, void *data) {
    BaseVtA(r, data);
    r->vt = lbl_80286664;
    r->vt = lbl_80286510;
}
static inline void New_8036743C(MsgRecord *r, void *data) {
    BaseVtA(r, data);
    r->vt = lbl_80286664;
}
static inline void New_80311F40_30(MsgRecord *r, void *data) {
    BaseVtABC(r, data);
    r->vt = lbl_8028643C;
}
static inline void BaseVtABD(MsgRecord *r, void *data) {
    BaseVtAB(r, data);
    r->vt = lbl_802863BC;
}
static inline void New_80311F40_40(MsgRecord *r, void *data) {
    extern u8 lbl_80287AF0[];
    BaseVtABD(r, data);
    r->vt = lbl_80287AF0;
}
static inline void BaseVtABDE(MsgRecord *r, void *data) {
    BaseVtABD(r, data);
    r->vt = lbl_80286338;
}
static inline void New_80311F40_4C(MsgRecord *r, void *data) {
    extern u8 lbl_80287970[];
    BaseVtABDE(r, data);
    r->vt = lbl_80287970;
}
static inline void New_80311F40_58(MsgRecord *r, void *data) {
    extern u8 lbl_802878EC[];
    BaseVtABDE(r, data);
    r->vt = lbl_802878EC;
}
static inline void New_80311F40_64(MsgRecord *r, void *data) {
    extern u8 lbl_80287868[];
    BaseVtABDE(r, data);
    r->vt = lbl_80287868;
}
static inline void New_80311F40_70(MsgRecord *r, void *data) {
    extern u8 lbl_802877E8[];
    BaseVtABD(r, data);
    r->vt = lbl_802877E8;
}
static inline void New_80311F40_7C(MsgRecord *r, void *data) {
    extern u8 lbl_80287768[];
    BaseVtABD(r, data);
    r->vt = lbl_80287768;
}
static inline void BaseVtABCF(MsgRecord *r, void *data) {
    BaseVtABC(r, data);
    r->vt = lbl_8028643C;
}
static inline void New_80311F40_88(MsgRecord *r, void *data) {
    extern u8 lbl_80287694[];
    BaseVtABCF(r, data);
    r->vt = lbl_80287694;
}
static inline void New_80311F40_98(MsgRecord *r, void *data) {
    extern u8 lbl_802875C0[];
    BaseVtABC(r, data);
    r->vt = lbl_802875C0;
}
static inline void New_80311F40_B4(MsgRecord *r, void *data) {
    extern u8 lbl_8028748C[];
    BaseVtABDE(r, data);
    r->vt = lbl_8028748C;
}
static inline void New_80311F40_C0(MsgRecord *r, void *data) {
    extern u8 lbl_802873B8[];
    BaseVtABC(r, data);
    r->vt = lbl_802873B8;
}
extern "C" void fn_80073E70(void) {
    void *fn_8001C76C(void *);
    void *fn_8001C5F8(void *, s16);
    void __register_global_object(s32, s32, void *);

    extern u8 lbl_802845E8[], lbl_80286338[], lbl_802863BC[];
    extern u8 lbl_8028643C[], lbl_80286510[], lbl_80286664[];
    extern u8 lbl_802873B8[], lbl_80287438[], lbl_8028748C[];
    extern u8 lbl_80287510[], lbl_802875C0[], lbl_80287640[];
    extern u8 lbl_80287694[], lbl_80287714[], lbl_80287768[];
    extern u8 lbl_802877E8[], lbl_80287868[], lbl_802878EC[];
    extern u8 lbl_80287970[], lbl_802879F4[], lbl_80287A48[];
    extern u8 lbl_80287A9C[], lbl_80287AF0[], lbl_80287B70[];
    extern u8 lbl_80287BC4[], lbl_80287C18[], lbl_80287CC0[];
    extern u8 lbl_80287D14[], lbl_80287D68[], lbl_80287DBC[];
    extern u8 lbl_80287E10[], lbl_80287E64[], lbl_80287EB8[];
    extern u8 lbl_80287F38[], lbl_80287F8C[], lbl_80287FE0[];
    extern u8 lbl_80288060[], lbl_802880B4[], lbl_80288108[];
    extern u8 lbl_8028815C[], lbl_802881B0[], lbl_80288204[];
    extern u8 lbl_80288258[], lbl_802882AC[], lbl_80288300[];
    extern u8 lbl_80288354[], lbl_802883A8[], lbl_802883FC[];
    extern u8 lbl_80288450[], lbl_802884B0[], lbl_80288510[];
    extern u8 lbl_80288564[], lbl_802885B8[], lbl_8028860C[];
    extern u8 lbl_80288660[], lbl_802886B4[], lbl_80288708[];
    extern u8 lbl_8028875C[], lbl_802887B0[], lbl_80288804[];
    extern u8 lbl_80288858[], lbl_802888AC[], lbl_80288900[];
    extern u8 lbl_80288954[], lbl_802889A8[], lbl_802889FC[];
    extern u8 lbl_80288A50[];
    extern u8 lbl_80287210[], lbl_80311F40[];
    extern u32 lbl_80366DF8;
    extern u8 lbl_80367414[8], lbl_8036743C[8], lbl_8036746C[8];

    extern void *lbl_80367398, *lbl_8036739C, *lbl_803673A0;
    extern void *lbl_803673A4, *lbl_803673A8, *lbl_803673AC;
    extern void *lbl_803673B0, *lbl_803673B4, *lbl_803673B8;
    extern void *lbl_803673BC, *lbl_803673C0, *lbl_803673C4;
    extern void *lbl_803673C8, *lbl_803673CC, *lbl_803673D0;
    extern void *lbl_803673D4, *lbl_803673D8, *lbl_803673DC;
    extern void *lbl_803673E0, *lbl_803673E4, *lbl_803673E8;
    extern void *lbl_803673EC, *lbl_803673F0, *lbl_803673F4;
    extern void *lbl_803673F8, *lbl_803673FC, *lbl_80367400;
    extern void *lbl_80367404, *lbl_80367408, *lbl_8036740C;
    extern void *lbl_80367410, *lbl_8036741C, *lbl_80367420;
    extern void *lbl_80367424, *lbl_80367428, *lbl_8036742C;
    extern void *lbl_80367430, *lbl_80367434, *lbl_80367438;
    extern void *lbl_80367444, *lbl_80367448, *lbl_8036744C;
    extern void *lbl_80367450, *lbl_80367454, *lbl_80367458;
    extern void *lbl_8036745C, *lbl_80367460, *lbl_80367464;
    extern void *lbl_80367474;


    lbl_80367398 = lbl_80288A50;
    lbl_8036739C = lbl_802889FC;
    lbl_803673A0 = lbl_802889A8;
    lbl_803673A4 = lbl_80288954;
    lbl_803673A8 = lbl_80288900;
    lbl_803673AC = lbl_802888AC;
    lbl_803673B0 = lbl_80288858;
    lbl_803673B4 = lbl_80288804;
    lbl_803673B8 = lbl_802887B0;
    lbl_803673BC = lbl_8028875C;
    lbl_803673C0 = lbl_80288708;
    lbl_803673C4 = lbl_802886B4;
    lbl_803673C8 = lbl_80288660;
    lbl_803673CC = lbl_8028860C;
    lbl_803673D0 = lbl_802885B8;
    lbl_803673D4 = lbl_80288564;
    lbl_803673D8 = lbl_80288510;
    lbl_803673DC = lbl_802884B0;
    lbl_803673E0 = lbl_80288450;
    lbl_803673E4 = lbl_802883FC;
    lbl_803673E8 = lbl_802883A8;
    lbl_803673EC = lbl_80288354;
    lbl_803673F0 = lbl_80288300;
    lbl_803673F4 = lbl_802882AC;
    lbl_803673F8 = lbl_80288258;
    lbl_803673FC = lbl_80288204;
    lbl_80367400 = lbl_802881B0;
    lbl_80367404 = lbl_8028815C;
    lbl_80367408 = lbl_80288108;
    lbl_8036740C = lbl_802880B4;
    lbl_80367410 = lbl_80288060;
    New_80367414((MsgRecord *)(lbl_80367414), Tbl_80287210);
    lbl_8036741C = lbl_80287F8C;
    New_80311F40_00((MsgRecord *)(Rec_80311F40), Tbl_80287288);
    lbl_80367420 = lbl_80287F38;
    New_80311F40_10((MsgRecord *)(Rec_80311F50), &lbl_80366DF8);
    lbl_80367424 = lbl_80287E64;
    New_80311F40_20((MsgRecord *)(Rec_80311F60), Tbl_8028729C);
    lbl_80367428 = lbl_80287E10;
    lbl_8036742C = lbl_80287DBC;
    lbl_80367430 = lbl_80287D68;
    lbl_80367434 = lbl_80287D14;
    lbl_80367438 = lbl_80287CC0;
    New_8036743C((MsgRecord *)(lbl_8036743C), Tbl_802872C8);
    lbl_80367444 = lbl_80287C18;
    New_80311F40_30((MsgRecord *)(Rec_80311F70), Tbl_802872E0);
    lbl_80367448 = lbl_80287BC4;
    lbl_8036744C = lbl_80287B70;
    New_80311F40_40((MsgRecord *)(Rec_80311F80), Tbl_80287304);
    lbl_80367450 = lbl_80287A9C;
    lbl_80367454 = lbl_80287A48;
    lbl_80367458 = lbl_802879F4;
    New_80311F40_4C((MsgRecord *)(Rec_80311F8C), Tbl_80287310);
    New_80311F40_58((MsgRecord *)(Rec_80311F98), Tbl_80287310);
    New_80311F40_64((MsgRecord *)(Rec_80311FA4), Tbl_80287310);
    New_80311F40_70((MsgRecord *)(Rec_80311FB0), Tbl_80287310);
    New_80311F40_7C((MsgRecord *)(Rec_80311FBC), Tbl_80287310);
    lbl_8036745C = lbl_80287714;
    New_80311F40_88((MsgRecord *)(Rec_80311FC8), Tbl_80287328);
    lbl_80367460 = lbl_80287640;
    New_80311F40_98((MsgRecord *)(Rec_80311FD8), Tbl_8028734C);
    lbl_80367464 = lbl_80287510;
    __register_global_object((s32)fn_8001C76C(lbl_8036746C), (s32)fn_8001C5F8, Rec_80311FE8);
    New_80311F40_B4((MsgRecord *)(Rec_80311FF4), Tbl_8028731C);
    lbl_80367474 = lbl_80287438;
    New_80311F40_C0((MsgRecord *)(Rec_80312000), Tbl_80287360);
}
#pragma pop
