// Segment 0x8012b488-0x8012c21c of fepor unit text_80127E94 (tools/carve.py).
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


u8 fn_801287C0(void *arg0);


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


static inline void load_8012B488(void *self, void *src) {
    s32 fn_8003F47C(void *);
    void *fn_800C42AC(s32);
    s32 fn_8003F224(void *, s32);
    s32 i;
    *(s32 *)((u8 *)self + 0x38) = fn_8003F47C(src);
    *(void **)((u8 *)self + 0x3C) = fn_800C42AC(*(s32 *)((u8 *)self + 0x38) << 2);
    for (i = 0; i < *(s32 *)((u8 *)self + 0x38); i++) {
        (*(s32 **)((u8 *)self + 0x3C))[i] = fn_8003F224(src, i);
    }
}
void fn_8012B488(s32 arg0) {
    void *fn_8000CAA0(void *, s32);
    void *fn_8005C84C(void *);
    extern u8 lbl_80290C44[];
    extern u8 lbl_802758F8[];
    void *self;

    self = fn_8000CAA0(lbl_80290C44, arg0);
    load_8012B488(self, fn_8005C84C(lbl_802758F8 + 0x21));
    *(s32 *)((u8 *)self + 0x30) = 0;
    *(s32 *)((u8 *)self + 0x34) = 0;
    *((u8 *)self + 0x40) = 0;
    *((u8 *)self + 0x41) = 0;
    *(s32 *)((u8 *)self + 0x48) = 0;
    *(s32 *)((u8 *)self + 0x44) = 0;
}

#pragma use_lmw_stmw on
#pragma push
#pragma cplusplus on
extern "C" { s32 fn_8000CEE4(s32); void **fn_8007C3F8(void); s32 fn_8007C400(void); void fn_8007ADC8(s32); void *fn_8007BD30(s32, void *, s32, s32, s32, s32, void *); }
typedef struct Slot_8012B554 { u8 *item; u8 pad[0x1C]; } Slot_8012B554;
static inline u8 IsFree_8012B554(Slot_8012B554 *p) {
    u8 r = 0;
    if ((s8)p->item[3] == (s8)p->item[5] && (s32)p->item[4] == 0x4C) {
        r = 1;
    }
    return r;
}
static inline void *PickRandom_8012B554(void) {
    Slot_8012B554 *list = (Slot_8012B554 *)fn_8007C3F8();
    s32 count = 0;
    s32 i;
    s32 k;
    for (i = 0; i < fn_8007C400(); i++) {
        if (IsFree_8012B554(&list[i])) {
            count++;
        }
    }
    count = fn_8000CEE4(count);
    for (k = 0; k < fn_8007C400(); k++) {
        if (IsFree_8012B554(&list[k])) {
            if (--count == 0) {
                return list[k].item;
            }
        }
    }
    return NULL;
}
extern "C" void fn_8012B554(void *arg0) {
    if (*(u8 *)((u8 *)arg0 + 0x41) != 0) {
        *(u8 *)((u8 *)arg0 + 0x41) = (*(u8 *)((u8 *)arg0 + 0x41) == 0);
        if (*(u8 *)((u8 *)arg0 + 0x41) != 0) {
            *(void **)((u8 *)arg0 + 0x44) = fn_8007BD30(0, PickRandom_8012B554(), 0xCC, 0x128, 0x81, 0, arg0);
            *(void **)((u8 *)arg0 + 0x48) = fn_8007BD30(1, PickRandom_8012B554(), 0x194, 0x128, 0x80, 0, arg0);
            *(u8 *)((u8 *)*(void **)((u8 *)arg0 + 0x44) + 0x42) = 0xFF;
            *(u8 *)((u8 *)*(void **)((u8 *)arg0 + 0x48) + 0x42) = 0xFF;
        } else {
            fn_8007ADC8(0);
            fn_8007ADC8(1);
            *(void **)((u8 *)arg0 + 0x48) = NULL;
            *(void **)((u8 *)arg0 + 0x44) = NULL;
        }
    }
}
#pragma pop


#pragma use_lmw_stmw on
/* Controller state: raw stick bytes plus the button words. */
typedef struct Pad_8012B7DC {
    u8 *raw;     /* 0x0: stick x/y at 2/3, C stick at 4/5, triggers at 6/7 */
    s32 held;    /* 0x4 */
    s32 prev;    /* 0x8 */
    s32 repeat;  /* 0xC */
} Pad_8012B7DC;
typedef struct Cam_8012B7DC {
    u8 pad0[0x40];
    f32 x, y, z; /* 0x40 */
    u8 pad4C[8];
    f32 scaleX;  /* 0x54 */
    f32 scaleY;  /* 0x58 */
    f32 angle;   /* 0x5C */
} Cam_8012B7DC;
typedef struct Proc_8012B7DC {
    u8 pad0[0x30];
    s32 cur;     /* 0x30 */
    s32 next;    /* 0x34 */
    s32 count;   /* 0x38 */
    u8 **names;  /* 0x3C */
    u8 hideList; /* 0x40 */
    u8 showUnits; /* 0x41 */
    void *left;  /* 0x44 */
    void *right; /* 0x48 */
    s16 fade;    /* 0x4C */
} Proc_8012B7DC;

/* List index of visible row i; the current entry sits on row 8. */
static inline s32 Wrap_8012B7DC(s32 v, s32 n) {
    return v % n;
}
static inline s32 Row_8012B7DC(Proc_8012B7DC *self, s32 i) {
    s32 n = self->cur - 8;
    n += i;
    n = self->count + n;
    return Wrap_8012B7DC(n, self->count);
}

static inline s32 Pressed_8012B7DC(Pad_8012B7DC *pad, s32 mask) {
    return pad->held & (pad->prev ^ pad->held) & mask;
}

#pragma push
#pragma cplusplus on
static inline void ToggleUnits_8012B7DC(Proc_8012B7DC *self) {
    self->showUnits = (self->showUnits == 0);
    if (self->showUnits != 0) {
        self->left = fn_8007BD30(0, PickRandom_8012B554(), 0xCC, 0x128, 0x81, 0, self);
        self->right = fn_8007BD30(1, PickRandom_8012B554(), 0x194, 0x128, 0x80, 0, self);
        *((u8 *)self->left + 0x42) = 0xFF;
        *((u8 *)self->right + 0x42) = 0xFF;
    } else {
        fn_8007ADC8(0);
        fn_8007ADC8(1);
        self->right = NULL;
        self->left = NULL;
    }
}
#pragma pop

#pragma push
#pragma pool_strings on
/* The unit's strings are pooled; this stands for the earlier strings of the pool so that the
 * offsets below come out right. */
static const char *fn_8012B7DC_Pad(s32 i) {
    const char *names[5];
    names[0] = "\x82\xc8\x82\xb5";
    names[1] = "\x83\x76\x83\x8c\x83\x43\x83\x84\x81\x5b";
    names[2] = "\x82\x62\x82\x6f";
    names[3] = "E_SceViewer";
    names[4] = "s/rect.bin";
    return names[i];
}
/* Background viewer: move the camera with the sticks, step through the list, draw list and help. */
void fn_8012B7DC(void *arg0) {
    void fn_80007124(void *);
    void fn_80007698(u8);
    void fn_800076AC(u8, u8, u8, u8);
    void fn_800077D8(f32, f32, f32, f32);
    void fn_80007858(f32, f32);
    void fn_80007870(f32);
    void fn_80007884(void);
    void fn_80007898(s32);
    void fn_80009D74(f32, f32, f32, f32);
    void fn_8000A174(s32, s32);
    void fn_8000A248(void);
    void fn_8000A258(void);
    void fn_8000C188(void *);
    void fn_8001003C(s16, s16, s32, u8, u8, f32, f32, const char *, ...);
    void fn_80024398(void *, void *, s32);
    void fn_80109EEC(void *);
    void sprintf(void *, void *, ...);
    extern Pad_8012B7DC *lbl_80367240;
    extern Cam_8012B7DC *lbl_80367A88;
    extern s32 lbl_80367A9C;

    Proc_8012B7DC *self = arg0;
    char buf[0x40];
    f32 scale;
    s32 i;
    s32 idx;

    scale = 1.0f;
    /* only the speed depends on button 0x10; the camera always follows the sticks */
    if (lbl_80367240->held & 0x10) {
        scale = 0.1f;
    }
    lbl_80367A88->x -= scale * (f32)(s8)lbl_80367240->raw[2] / 8.0f;
    lbl_80367A88->y += scale * (f32)(s8)lbl_80367240->raw[3] / 8.0f;
    lbl_80367A88->scaleX -= scale * (f32)lbl_80367240->raw[6] / 5000.0f;
    lbl_80367A88->scaleX += scale * (f32)lbl_80367240->raw[7] / 5000.0f;
    if (lbl_80367A88->scaleX < 0.2f) {
        lbl_80367A88->scaleX = 0.2f;
    }
    lbl_80367A88->scaleY = lbl_80367A88->scaleX;
    lbl_80367A88->angle += scale * (f32)(s8)lbl_80367240->raw[4] / 16.0f;

    if (Pressed_8012B7DC(lbl_80367240, 0x1000)) {
        lbl_80367A88->z = 0.0f;
        lbl_80367A88->y = 0.0f;
        lbl_80367A88->x = 0.0f;
        lbl_80367A88->scaleY = 1.0f;
        lbl_80367A88->scaleX = 1.0f;
        lbl_80367A88->angle = 0.0f;
        fn_80109EEC(lbl_80367A88);
    }

    self->fade--;
    if (self->fade < 0) {
        self->fade = 0;
    }
    if (lbl_80367240->held & 0x10) {
        self->fade = 0xFF;
    }

    if (self->fade != 0) {
        fn_8000A258();
        fn_80009D74(0.0f, 0.0f, 0.0f, 1.0f);
        fn_8000A174(0, 0x13);
        fn_8000A248();
        sprintf(buf, "X=%4d  Y=%4d", (s32)lbl_80367A88->x, (s32)lbl_80367A88->y);
        fn_80007898(7);
        fn_80007698(self->fade);
        fn_80007858(16.0f, 16.0f);
        fn_80007124(buf);
        fn_80007884();
        sprintf(buf, "Scale=%3d%%", (s32)(100.0f * lbl_80367A88->scaleX));
        fn_80007898(7);
        fn_80007698(self->fade);
        fn_80007858(16.0f, 40.0f);
        fn_80007124(buf);
        fn_80007884();
        sprintf(buf, "RZ=%3d", (s32)lbl_80367A88->angle);
        fn_80007898(7);
        fn_80007698(self->fade);
        fn_80007858(16.0f, 64.0f);
        fn_80007124(buf);
        fn_80007884();
        fn_8000A258();
        fn_80009D74(0.0f, 0.0f, 10.0f, 1.0f);
        fn_8000A174(0, 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8(16.0f, 16.0f, 144.0f, 72.0f);
        fn_800076AC(0, 0, 0, self->fade);
        fn_80007884();
    }

    if (lbl_80367240->repeat & 9) {
        self->next = self->cur + self->count - 1;
        self->next %= self->count;
        fn_8000C188(self);
    } else if (lbl_80367240->repeat & 6) {
        self->next = self->cur + 1;
        self->next %= self->count;
        fn_8000C188(self);
    } else if ((u32)(lbl_80367240->held & 0x210) == 0x210U) {
        self->next = 9999;
        fn_8000C188(self);
    } else {
        if (Pressed_8012B7DC(lbl_80367240, 0x400)) {
            self->hideList++;
        }
        if (Pressed_8012B7DC(lbl_80367240, 0x800)) {
            ToggleUnits_8012B7DC(self);
        }
        if (Pressed_8012B7DC(lbl_80367240, 0x100)) {
            fn_80024398(&lbl_80367A9C, self, 0);
            return;
        }
    }

    if (!(self->hideList & 1)) {
        fn_8000A258();
        fn_80009D74(0.0f, 0.0f, 0.0f, 1.0f);
        fn_8000A174(0, 0x13);
        fn_8000A248();
        for (i = 0; i < 18; i++) {
            idx = Row_8012B7DC(self, i);
            fn_8001003C(0x168, 0x10 + i * 0x18, (u8)(i == 8), 0, 1, 1.0f, 0.0f, "(%03d/%03d)%s", idx + 1,
                        self->count, self->names[idx] + 4);
        }
        fn_8001003C(0xE0, 0x140, 1, 0, 1, 1.0f, 0.0f, "#P027Menu");
        fn_8001003C(0xE0, 0x158, 1, 0, 1, 1.0f, 0.0f, "#P02AFace");
        fn_8001003C(0xE0, 0x170, 1, 0, 1, 1.0f, 0.0f, "#P02BTglDisplay");
        fn_8001003C(0xE0, 0x188, 1, 0, 1, 1.0f, 0.0f, "#P032InitPosition");
        fn_8001003C(0xC8, 0x1A0, 1, 0, 1, 1.0f, 0.0f, "#P033#P034+#P028End");
        fn_8001003C(0x50, 0x140, 1, 0, 1, 1.0f, 0.0f, "#P02CMove");
        fn_8001003C(0x38, 0x158, 1, 0, 1, 1.0f, 0.0f, "#P02F#P030Enlarge");
        fn_8001003C(0x38, 0x170, 1, 0, 1, 1.0f, 0.0f, "#P02D#P02EShrink");
        fn_8001003C(0x50, 0x188, 1, 0, 1, 1.0f, 0.0f, "#P029Rotate");
        fn_8001003C(0x38, 0x1A0, 1, 0, 1, 1.0f, 0.0f, "#P033#P034Adjust");
        fn_8000A258();
        fn_80009D74(0.0f, 0.0f, 10.0f, 1.0f);
        fn_8000A174(0, 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8(352.0f, 0.0f, 608.0f, 480.0f);
        fn_800076AC(0, 0, 0, 0xB4);
        fn_80007870(8.0f);
        fn_80007884();
    }
}
#pragma pop

void fn_8012C21C(void *arg0);


void fn_8012C2CC(void *arg0);


void fn_8012C330(void *arg0);
#include "common.h"
#include "structs.h"


