// Segment 0x801302f4-0x80130858 of fepor unit text_8012C3D0 (tools/carve.py).
/* Functions from 0x8012C3D0 to 0x8013275C, found by decomp-toolkit. */
#include "common.h"


#include "global.h"
extern f64 lbl_8036A4F0;
extern f64 lbl_8036A4F8;
#include "unit.h"
#pragma cplusplus on
struct UnitListDrawablePanel {
    u8 pad[0x24];
    s16 offsets[20];
    virtual void *getDrawable(void *, s32);
};
#pragma cplusplus reset

f32 lbl_8036A500 = 300.0f;
f32 lbl_8036A50C = 1.0f;
f32 lbl_8036A510 = 0.0f;
f32 lbl_8036A514 = 288.0f;
f32 lbl_8036A518 = 24.0f;

s32 fn_8012C3D0(void);


s32 fn_8012C3D8(void);


s32 fn_8012C3E0(void);
#pragma cplusplus on
extern "C" void fn_8012C3E8(void *arg0);
#pragma cplusplus reset
char *fn_8012C414(void);


void *fn_8012C460(void);


s32 fn_8012C470(void);


char *fn_8012C4F0(void);


void *fn_8012C53C(void);


s32 fn_8012C54C(void);


char *fn_8012C5CC(void);


void *fn_8012C618(void);


s32 fn_8012C628(void);


char *fn_8012C6A8(void);


void *fn_8012C6F0(void);


s32 fn_8012C700(void);


void fn_8012C788(s32 arg0, s32 arg1);


void fn_8012C7C8(s32 arg0, s32 arg1);


/* Refresh the select-menu help banner text from mode and whether a row is selected. */
void fn_8012C808(void *proc);


void fn_8012C964(s32 arg0);


void fn_8012C9A0(s32 arg0);


s32 fn_8012C9E8(s32 unused, void *arg1);


void fn_8012C9FC(s32 arg0, s32 arg1);


extern u8 lbl_80290E88[16];
void fn_8012CA40(s32 arg0);


void fn_8012CA6C(void *arg0);


void fn_8012CC0C(void *arg0);


void fn_8012CCA4(void *arg0);


void fn_8012CE34(void *proc);
#pragma cplusplus on
extern "C" void fn_8012CF7C(void *arg0);
#pragma global_optimizer off
#pragma global_optimizer reset
#pragma cplusplus reset

s32 fn_8012D554(void);


void fn_8012D55C(void *proc);


void fn_8012D6A4(void *arg0);


s32 fn_8012DC74(void *arg0);


s32 fn_8012DD94(void *arg0);


void fn_8012DED8(void *arg0);


void fn_8012DF40(void *arg0);
#pragma use_lmw_stmw on
void fn_8012DFA8(void *arg0);
#pragma global_optimizer off
void fn_8012EF04(void *arg0);


void fn_8012EF5C(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus on
#pragma cplusplus reset


void fn_8012F154(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 x, f32 y);
#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer on
s32 fn_8012F26C(void);


/* Draw a translucent fill for the unit-list body at (x, y), height = rowCount*24. */
void fn_8012F274(void *panel, void *tex, f32 x, f32 y);
#pragma cplusplus on
extern "C" void fn_8012F360(void *arg0);
#pragma cplusplus reset

void fn_8012F5A8(s32 unused0, s32 unused1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5);
#pragma use_lmw_stmw on
void fn_8012F5CC(void *arg0);
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_8012FA3C(void *arg0);
#pragma cplusplus reset

/* Draw the unit-list panel frame and scrolled body at (x, y). */
void fn_8012FE1C(void *panel, void *tex, f32 x, f32 y);
#pragma use_lmw_stmw on
void fn_8012FF60(void *arg0);
#pragma use_lmw_stmw reset

void fn_801302C0(void);
#pragma cplusplus reset
#pragma use_lmw_stmw on
static inline void Step_801302F4(void *arg0, s16 temp, s16 zero) {
    s8 unk62;
    int t;
    if (temp % 32 == 0) {
        register s16 var8;
        s16 var7;
        s16 var4;
        void **arr;
        s16 var6;
        register u8 *ptr;

        unk62 = *(s8 *)((u8 *)arg0 + 0x62);
        if (0 > unk62) {
            var7 = zero;
            var8 = var7;
            var6 = 0x42;
            arr = *(void ***)((u8 *)arg0 + 0x38);
            ptr = (u8 *)arr[*(u8 *)((u8 *)arg0 + 0x63)];
            ptr += *(s8 *)((u8 *)arg0 + 0x65) * 2;
            var4 = *(s16 *)(ptr + 0x38);
        } else {
            var4 = 0x28;
            var7 = 0x1B8;
            var8 = 0x16;
            var6 = (s16)(((unk62 << 5) + 0x60) - temp);
        }
        t = *(s16 *)((u8 *)arg0 + 0x58) + var4;
        *(s16 *)((u8 *)arg0 + 0x58) = (s16)(t / 2);
        t = *(s16 *)((u8 *)arg0 + 0x5A) + var6;
        *(s16 *)((u8 *)arg0 + 0x5A) = (s16)(t / 2);
        t = *(s16 *)((u8 *)arg0 + 0x5C) + var7;
        *(s16 *)((u8 *)arg0 + 0x5C) = (s16)(t / 2);
        t = *(s16 *)((u8 *)arg0 + 0x5E) + var8;
        *(s16 *)((u8 *)arg0 + 0x5E) = (s16)(t / 2);
    }
}
void fn_801302F4(void *arg0) {
    void fn_80009B98(void);
    void fn_8000A258(void);
    void fn_8000A248(void);
    void fn_80009D74(f32, f32, f32, f32);
    void fn_80009B8C(s32);
    void fn_8008AB7C(s32, s32, s32, s32, s32, s32, s32);
    void fn_8000A174(s32, s32);
    void fn_8008BF68(s16, s16, s32);
    void fn_80009B28(void);
    void fn_80057E64(void *, s32);
    void fn_80057AE0(void *);
    void fn_80057020(void *);
    void fn_80056B0C(void *);
    extern f64 lbl_8036A4F0;
    extern f32 lbl_8036A50C;
    extern f32 lbl_8036A500;
    extern f32 lbl_8036A590;
    extern f32 lbl_8036A594;
    extern f32 lbl_8036A510;
    extern f32 lbl_8036A598;

    register s16 x;
    int ah;
    int t;
    s16 temp;
    s16 y;
    register s16 w;
    register s16 h;
    register s32 aw;

    temp = *(s16 *)((u8 *)arg0 + 0x6A);
    Step_801302F4(arg0, temp, 0);
    x = *(s16 *)((u8 *)arg0 + 0x58);
    y = *(s16 *)((u8 *)arg0 + 0x5A);
    w = *(s16 *)((u8 *)arg0 + 0x5C);
    h = *(s16 *)((u8 *)arg0 + 0x5E);
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    if ((s8)*(u8 *)((u8 *)arg0 + 0x62) >= 0) {
        s32 bw;
        fn_8000A258();
        fn_80009D74((f32)(x + 0x2E), (f32)(y + 5), lbl_8036A500, lbl_8036A50C);
        fn_80009B8C(0xFF);
        fn_8000A248();
        t = w + 0x10;
        aw = (s32)(lbl_8036A590 * (f32)t);
        ah = h / 2;
        bw = (s32)(lbl_8036A594 * (f32)t);
        fn_8008AB7C(aw / 2, ah, aw, 0x18, 0x19, 0x4B, 1);
        fn_8008AB7C(aw + bw / 2, ah, bw, 0x18, 0x19, 0x4B, 1);
    }
    fn_8000A258();
    fn_80009D74(lbl_8036A510, lbl_8036A510, lbl_8036A598, lbl_8036A50C);
    fn_8000A174(0, 0x11);
    fn_80009B8C(0xFF);
    fn_8000A248();
    fn_8008BF68(x, y, 1);
    fn_80009B28();
    if (*(u8 *)((u8 *)arg0 + 0x63) != 0) {
        fn_80057E64(*(void **)((u8 *)arg0 + 0x44), 1);
    } else {
        fn_80057E64(*(void **)((u8 *)arg0 + 0x44), 0);
    }
    if ((s32)*(u8 *)((u8 *)arg0 + 0x63) < (s32)(*(u8 *)((u8 *)arg0 + 0x6D) - 1)) {
        fn_80057E64(*(void **)((u8 *)arg0 + 0x48), 1);
    } else {
        fn_80057E64(*(void **)((u8 *)arg0 + 0x48), 0);
    }
    fn_80057AE0(*(void **)((u8 *)arg0 + 0x44));
    fn_80057AE0(*(void **)((u8 *)arg0 + 0x48));
    fn_80057020(*(void **)((u8 *)arg0 + 0x4C));
    fn_80056B0C(*(void **)((u8 *)arg0 + 0x50));
}
#pragma cplusplus on
struct UnitListPair_801305F8 {
    s32 v[2];
};
struct UnitListSlot_801305F8 {
    void *unit;
    void *model;
    void *item;
    UnitListPair_801305F8 pairC;
    UnitListPair_801305F8 pair14;
    u8 stats[8];
    UnitListSlot_801305F8 &operator=(const UnitListSlot_801305F8 &o) {
        unit = o.unit;
        model = o.model;
        item = o.item;
        pairC = o.pairC;
        pair14 = o.pair14;
        stats[0] = o.stats[0];
        stats[1] = o.stats[1];
        stats[2] = o.stats[2];
        stats[3] = o.stats[3];
        stats[4] = o.stats[4];
        stats[5] = o.stats[5];
        stats[6] = o.stats[6];
        stats[7] = o.stats[7];
        return *this;
    }
};
struct UnitListPage_801305F8 {
    u8 pad[0x4C];
    virtual void v0() = 0;
    virtual s32 SortKey(UnitListSlot_801305F8 *slot, s32 column) = 0;
};
struct UnitList_801305F8 {
    u8 pad00[0x38];
    UnitListPage_801305F8 **pages;
    UnitListSlot_801305F8 *slots;
    u8 pad40[0x21];
    u8 count;
    u8 pad62[4];
    u8 sortColumn;
    s8 sortOrder;
};
static inline s32 SortKey_801305F8(UnitList_801305F8 *list, s32 row) {
    return list->sortOrder * list->pages[list->sortColumn / 10]->SortKey(&list->slots[row], list->sortColumn % 10);
}
/* bubble sort of the unit list by the selected column */
extern "C" void fn_801305F8(void *arg0) {
    UnitList_801305F8 *list = (UnitList_801305F8 *)arg0;
    s32 i;
    s32 j;

    for (i = 0; i < list->count; i++) {
        for (j = 0; j < list->count - 1 - i; j++) {
            if (SortKey_801305F8(list, j) < SortKey_801305F8(list, j + 1)) {
                UnitListSlot_801305F8 tmp = list->slots[j];
                list->slots[j] = list->slots[j + 1];
                list->slots[j + 1] = tmp;
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 fn_80130858(void);


void fn_80130860(void);


void fn_80130890(void);


void fn_801308C0(void);


void fn_801308F0(void);


void fn_80130920(void);


void fn_80130950(void *unused, void *arg1, f32 farg0, f32 farg1);


s32 fn_80130A40(void *arg0, void *arg1, s32 arg2);


void *fn_80130AE4(void *unused, s32 arg1);


void fn_80130B10(s32 unused, s32 kind, s32 *a, s32 *b, s32 *c, s32 *d);


void *fn_80130B68(void *buf, void *entry, s32 kind);


s32 fn_80130C54(s32 unused, void *arg1, s32 arg2);


void *fn_80130CB0(void *unused, s32 arg1);


void fn_80130CDC(s32 unused, s32 kind, s32 *a, s32 *b, s32 *c, s32 *d);


void fn_80130D34(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 x, f32 y);


char *fn_80130E4C(char *buf, void **pUnit, u32 kind);


extern u16 jumptable_802911EC[];
s32 fn_80131020(void *menu, void *entry, u32 col);


void *fn_801310F4(s32 arg0, u32 arg1);


void fn_801311A4(s32 unused,s32 index,s32 *left,s32 *top,s32 *right,s32 *bottom);


void *fn_80131308(void *arg0, void **arg1, s32 arg2);


extern s32 fn_8010424C(void*);
s32 fn_80131464(s32 unused, void **arg1, s32 arg2);


void *fn_801314DC(void *unused, s32 arg1);


void fn_80131524(s32 unused, s32 kind, s32 *a, s32 *b, s32 *c, s32 *d);


void *fn_801315B0(void *arg0,void *arg1,s32 index);


s32 fn_80131714(void *arg0, u8 *arg1, u32 arg2);


void *fn_801317B0(s32 arg0, s32 arg1);


/* Return the atlas UV rect for select-menu icon index. */
void fn_80131854(s32 unused, s32 index, s32 *left, s32 *top, s32 *right, s32 *bottom);


void *fn_8013196C(void *arg0,void *arg1,s32 arg2);


s32 fn_80131AA8(s32 arg0, void *arg1, s32 arg2);


void *fn_80131B24(s32 arg0, s32 arg1);


/* Write the atlas left/top/right/bottom for select-menu combat icon index 0-4. */
void fn_80131B9C(s32 unused, s32 index, s32 *left, s32 *top, s32 *right, s32 *bottom);


char *fn_80131C78(char *buf, void **pUnit, u32 kind);


s32 fn_80131F70(void *arg0, void *arg1, u32 arg2);


void *fn_80132018(s32 arg0, u32 arg1);


void fn_801320B8(s32 unused, s32 index, s32 *left, s32 *top, s32 *right, s32 *bottom);


void *fn_801321F4(void *arg0,void **arg1,s32 arg2);


s32 fn_8013236C(s32 unused, void **arg1, s32 arg2);


void *fn_80132414(s32 arg0, s32 arg1);


/* Write the atlas left/top/right/bottom for select-menu stat icon index 0-5. */
void fn_801324A0(s32 unused, s32 index, s32 *left, s32 *top, s32 *right, s32 *bottom);


void *fn_801325A8(s32 unused, void **arg1, s32 arg2);
#pragma peephole off
s32 fn_80132624(s32 unused, void **arg1, s32 arg2);
#pragma peephole reset
void *fn_80132688(void *unused, s32 arg1);


void fn_801326D0(s32 unused, s32 kind, s32 *a, s32 *b, s32 *c, s32 *d);


extern f32 lbl_8036A500;
extern f32 lbl_8036A50C;
extern f32 lbl_8036A510;
extern f64 lbl_8036A4F0;
extern f64 lbl_8036A4F8;
extern u8 lbl_80275AC0[];
extern u32 jumptable_8029137C[];
extern u8 lbl_80275AC0[];
