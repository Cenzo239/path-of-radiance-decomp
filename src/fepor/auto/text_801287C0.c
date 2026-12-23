// Segment 0x801287c0-0x80128c3c of fepor unit text_80127E94 (tools/carve.py).
/* Functions from 0x80127E94 to 0x8012C368, found by decomp-toolkit. */
#include "common.h"
typedef struct AiItemEntry { char *name; u32 key; u8 (*fn)(void *, s32); } AiItemEntry;
static inline AiItemEntry *Ai_FindItemEntry(void *unit, u32 key) {
extern AiItemEntry lbl_802909F8[];
u8 fn_80093218(void *, u32);
AiItemEntry *walk;
if(fn_80093218(unit,key)) {
for(walk=lbl_802909F8;walk->key;walk++) {
if(key==walk->key && walk->fn) return walk;
}
}
return 0;
}

extern u8 lbl_80290AA0[0x40];
extern u8 lbl_8032BB58[0x200];
extern u8 lbl_80330708[0x578];

extern s32 lbl_80367A88;

extern const f32 lbl_8036A3C0;
extern const f32 lbl_8036A3C4;
extern f64 lbl_8036A3C8;
extern f64 lbl_8036A418;

#pragma cplusplus on
extern "C" void fn_80127E94(void *arg0);
#pragma cplusplus reset
s32 fn_80127EC0(void);


void fn_80127EF4(void);
#pragma cplusplus on
extern "C" s32 fn_80127F20(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset

void fn_80127F8C(void **arg0, void *arg1, void *arg2);
#pragma cplusplus on
#pragma cplusplus reset


void fn_80128108(void);


void fn_80128134(void);


void fn_80128160(s32 arg0, s32 arg1, s32 arg2);


void fn_801281E4(s32 arg0, s32 arg1, s32 arg2);


void fn_80128268(s32 arg0,s32 arg1,s32 arg2);


void fn_801282E8(s32 arg0, s32 arg1, s32 arg2);


void fn_8012835C(s32 arg0, s32 arg1, s32 arg2);


void fn_801283D4(void *arg0);


void fn_801285C4(void *arg0);


void fn_80128618(void *arg0);


void fn_80128630(void *arg0);


void fn_801286F8(void *arg0, s32 arg1);


void fn_80128708(void *arg0, s8 arg1);


s32 fn_80128710(void);


u8 fn_80128718(void *arg0, s32 arg1);


s32 fn_801287B8(void);


#pragma use_lmw_stmw on
/* The flags are read through a const accessor. */
static inline u32 GetFlags_801287C0(const u8 *s) { return *(const u32 *)(s + 0x254); }
static inline u8 IsOutside_801287C0(u8 *map, s32 x, s32 y) {
    u8 out = 0;
    if ((s16)x < (s8)map[8] || (s8)map[10] - 1 < (s16)x || (s16)y < (s8)map[9] || (s8)map[11] - 1 < (s16)y) {
        out = 1;
    }
    return out;
}
/* Walk back along the planned path to the first free cell. */
static inline u8 FindStop_801287C0(u8 *self, s16 *x, s16 *y) {
    u8 fn_80105BC0(void *, s32);
    u8 fn_80100130(void *, s32, s16 *, s16 *);
    u8 fn_801001B8(void *, s32, s16 *, s16 *);
    u8 *fn_8001FC40(void *, s8, s8);
    u8 fn_800BE968(s32, s8, s8);
    u8 fn_80100BA4(s16, s16, s32, s32);
    void fn_801014BC(void*, s32, s32, s32, s32, s32, s32, s32);
    void *fn_8002F658(void *, s32);
    void fn_800FB96C(s32, u8, u8, void *, s32, s32, s8, s32, s32);
    extern u8 lbl_802CA518[];
    extern u8 lbl_8032B3C0[];
    extern s8 lbl_802EF4C8[];
    extern u8 lbl_802EF4E0[];
    u8 *path = fn_8001FC40(lbl_802CA518, (s8)*x, (s8)*y);
    u8 c;
    s32 px = ((s8 *)self)[0x19E];
    s32 py = ((s8 *)self)[0x19F];
    u8 *map = lbl_802CA518;
    for (; (c = *path) != 0x10; path++) {
        switch (c) {
        case 1:
            px--;
            break;
        case 2:
            px++;
            break;
        case 8:
            py--;
            break;
        case 4:
            py++;
            break;
        }
        if (!IsOutside_801287C0(map, px, py) && fn_800BE968(11, px, py)) {
            *x = px;
            *y = py;
            return 1;
        }
    }
    return 0;
}
static inline u8 TryMove_801287C0(u8 *self) {
    u8 fn_80105BC0(void *, s32);
    u8 fn_80100130(void *, s32, s16 *, s16 *);
    u8 fn_801001B8(void *, s32, s16 *, s16 *);
    u8 *fn_8001FC40(void *, s8, s8);
    u8 fn_800BE968(s32, s8, s8);
    u8 fn_80100BA4(s16, s16, s32, s32);
    void fn_801014BC(void*, s32, s32, s32, s32, s32, s32, s32);
    void *fn_8002F658(void *, s32);
    void fn_800FB96C(s32, u8, u8, void *, s32, s32, s8, s32, s32);
    extern u8 lbl_802CA518[];
    extern u8 lbl_8032B3C0[];
    extern s8 lbl_802EF4C8[];
    extern u8 lbl_802EF4E0[];
    s16 x, y;
    u8 *ai;
    s8 *ui;
    u8 *target;
    s32 i;
    u8 *ai2;
    s8 *ui2;
    u8 cx, cy;
    if (!(*(u32 *)(self + 0x254) & 0x20000000)) {
        return 0;
    }
    if (fn_80105BC0(self + 0x1BC, 0x5B)) {
        if (!fn_80100130(self, 0x100, &x, &y)) {
            return 0;
        }
        if (FindStop_801287C0(self, &x, &y)) {
            fn_801014BC(self, x, y, 1, *(u16 *)(lbl_8032B3C0 + 4), 0, 0, -1);
            ai = lbl_8032B3C0;
            if (ai[0x21C]) {
                ui = lbl_802EF4C8;
                if (fn_80100BA4(x, y, ui[13], ui[14])) {
                    fn_800FB96C(11, ui[13], ui[14], *(void **)(lbl_802EF4C8 + 4), (s8)x, (s8)y, -1, 0, 0);
                }
            }
            return ai[0x21C];
        }
    } else if (!fn_80100130(self, 0, &x, &y)) {
        return 0;
    }
    target = 0;
    for (i = 0; i < *(s32 *)lbl_802EF4E0; i++) {
        target = fn_8002F658(lbl_802EF4E0, 0);
        break;
    }
    if (!target) {
        return 0;
    }
    fn_801014BC(self, x, y, 1, *(u16 *)(lbl_8032B3C0 + 4), 0, 0, -1);
    ai2 = lbl_8032B3C0;
    if (ai2[0x21C]) {
        if (x == (s8)(cx = ((u8 *)lbl_802EF4C8)[13]) && y == (s8)(cy = ((u8 *)lbl_802EF4C8)[14])) {
            fn_800FB96C(12, cx, cy, *(void **)(lbl_802EF4C8 + 4), target[0], target[1], -1, 0, 0);
        }
    }
    return ai2[0x21C];
}
static inline void Retreat_801287C0(u8 *self) {
    u8 fn_80105BC0(void *, s32);
    u8 fn_80100130(void *, s32, s16 *, s16 *);
    u8 fn_801001B8(void *, s32, s16 *, s16 *);
    u8 *fn_8001FC40(void *, s8, s8);
    u8 fn_800BE968(s32, s8, s8);
    u8 fn_80100BA4(s16, s16, s32, s32);
    void fn_801014BC(void*, s32, s32, s32, s32, s32, s32, s32);
    void *fn_8002F658(void *, s32);
    void fn_800FB96C(s32, u8, u8, void *, s32, s32, s8, s32, s32);
    extern u8 lbl_802CA518[];
    extern u8 lbl_8032B3C0[];
    extern s8 lbl_802EF4C8[];
    extern u8 lbl_802EF4E0[];
    s16 x, y;
    if ((*(u32 *)(self + 0x254) & 0x10000000) && fn_801001B8(self, 0, &x, &y)) {
        fn_801014BC(self, x, y, 1, *(u16 *)(lbl_8032B3C0 + 4), 0, 0, -1);
        if (lbl_8032B3C0[0x21C]) {
            if (x == lbl_802EF4C8[13] && y == lbl_802EF4C8[14]) {
                s8 *ui = lbl_802EF4C8;
                u8 tx = ((u8 *)fn_8002F658(lbl_802EF4E0, 0))[0];
                u8 *p = ((u8 *)fn_8002F658(lbl_802EF4E0, 0));
                fn_800FB96C(11, ui[13], ui[14], *(void **)(lbl_802EF4C8 + 4), (s8)tx, (s8)p[1], -1, 0, 0);
            }
        }
    }
}
u8 fn_801287C0(u8 *self)
{
    u8 fn_80105BC0(void *, s32);
    u8 fn_80100130(void *, s32, s16 *, s16 *);
    u8 fn_801001B8(void *, s32, s16 *, s16 *);
    u8 *fn_8001FC40(void *, s8, s8);
    u8 fn_800BE968(s32, s8, s8);
    u8 fn_80100BA4(s16, s16, s32, s32);
    void fn_801014BC(void*, s32, s32, s32, s32, s32, s32, s32);
    void *fn_8002F658(void *, s32);
    void fn_800FB96C(s32, u8, u8, void *, s32, s32, s8, s32, s32);
    extern u8 lbl_802CA518[];
    extern u8 lbl_8032B3C0[];
    extern s8 lbl_802EF4C8[];
    extern u8 lbl_802EF4E0[];
    u32 oldFlags;

    if (!fn_80105BC0(self + 0x1BC, 0x5B)) {
        return 0;
    }
    oldFlags = GetFlags_801287C0(self);
    *(u32 *)(self + 0x254) |= 0x30000000;
    if (!TryMove_801287C0(self)) {
        Retreat_801287C0(self);
    }
    *(u32 *)(self + 0x254) = oldFlags;
    return lbl_8032B3C0[0x21C];
}

u8 fn_80128C3C(void *arg0, s32 arg1);
#pragma use_lmw_stmw on
u8 fn_80128D98(void *arg0, s32 arg1);
#pragma cplusplus off
u8 fn_80129104(void *arg0);

u8 fn_8012923C(void *arg0);


void fn_80129374(void);


void fn_801293C0(void);


void fn_8012942C(s32 arg0, s32 arg1);


void fn_80129464(void *arg0);


void fn_8012955C(void);


void fn_80129588(s32 arg0, u32 arg1);


void fn_801295DC(void *arg0);


void fn_8012961C(void *arg0);


void fn_80129708(s32 arg0, u32 arg1);


void fn_8012975C(void *arg0);


void fn_8012979C(void *arg0);


void fn_80129888(void *arg0, void *arg1);


void fn_801298FC(void *arg0);
#pragma use_lmw_stmw on
/* Fade each listed model from transparent to opaque over 60 frames, then clear the process. */
void fn_80129984(void *proc);
#pragma use_lmw_stmw off
void fn_80129A48(void *arg0);


void fn_80129A84(void *arg0, void *arg1);


void fn_80129AF8(void *arg0);
#pragma use_lmw_stmw on
/* Fade each listed model from opaque to transparent over 60 frames, then clear the process. */
void fn_80129B80(void *proc);
#pragma use_lmw_stmw off
void fn_80129C44(void *arg0);
#pragma use_lmw_stmw on
void fn_80129CA8(s32 arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4, u32 arg5);

void fn_80129F68(void *arg0);
#pragma use_lmw_stmw on
void fn_80129FA4(void *arg0);
#pragma use_lmw_stmw reset
void fn_8012A240(void *);


void fn_8012A260(void *arg0);


void fn_8012A45C(void *arg0);


void fn_8012A4CC(void *arg0);
#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_8012A530(void *arg0);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

s32 fn_8012AA68(void *arg0);


void fn_8012AA90(s32 arg0,s32 arg1,void *arg2);


/* Fade the map object at +0x30 out if visible, else in; collect linked objs into the fade process. */
void fn_8012ABAC(void *proc);


/* Spawn map effect and SE at the tile stored in the process userdata. */
void fn_8012AC88(void *proc);


void fn_8012AD80(void);
#pragma use_lmw_stmw on
void fn_8012ADAC(s32 arg0, s32 arg1, u32 arg2);
#pragma use_lmw_stmw reset
void fn_8012AEC4(void *arg0);


void fn_8012AF4C(void *arg0);


void fn_8012B230(void *arg0);


void fn_8012B394(void);


void fn_8012B3C0(s32 arg0, s32 arg1, s32 arg2);


extern u8 lbl_80290A40[16];
void fn_8012B42C(s32 arg0);


void fn_8012B458(void *arg0);


void fn_8012B488(s32 arg0);
#pragma use_lmw_stmw on
void fn_8012B554(void *arg0);
#pragma use_lmw_stmw on
void fn_8012B7DC(void *arg0);


void fn_8012C21C(void *arg0);


void fn_8012C2CC(void *arg0);


void fn_8012C330(void *arg0);
#include "common.h"
#include "structs.h"

extern s32 lbl_80367A88;

