// Cut from fepor-decomp unit auto__text_8007C5E4.c (tools/cut_fepor.py).
/* Functions from 0x8007C5E4 to 0x8009F0BC, found by decomp-toolkit. */
#include "common.h"
typedef struct { u32 unk0; s8 vals[4]; } E2C4Info;
typedef struct { char labels[4][16]; E2C4Info info; } E2C4Labels;
#include "global.h"
extern void* lbl_803674E8;
extern f32 lbl_803696C8;

extern s32 lbl_803682F0;
extern void *lbl_8026CC58;
extern void *lbl_80289998;
extern f32 lbl_80369690;
extern f32 lbl_803696A8;
extern f32 lbl_803696AC;

s32 fn_8007C5E4(void);


void *fn_8007C64C(void);


s32 fn_8007C65C(void);


void *fn_8007C67C(void);


s32 fn_8007C68C(void);


void *fn_8007C6AC(void);


s32 fn_8007C6BC(void);


void *fn_8007C6DC(void);


s32 fn_8007C6EC(void);


void *fn_8007C70C(void);


s32 fn_8007C71C(void);


void *fn_8007C73C(void);


s32 fn_8007C74C(void);


void fn_8007C76C(void *unused, void *parent, void *node);
#pragma global_optimizer off
s32 fn_8007C8F4(void);
#pragma global_optimizer on
extern void* lbl_80367488;
extern s32 lbl_803693C0;
extern s32 lbl_803693C4;
extern f64 lbl_803693C8;
extern f32 lbl_803693D4;
extern f32 lbl_803693D8;
extern f32 lbl_803693E4;
/* Draw the face-debug mouth-flap start/end label at a node's screen position. */
void fn_8007C968(void *unused, void *parent, void *node);


s32 fn_8007CAC4(void);


s32 fn_8007CB08(void);


void fn_8007CB3C(void *text, u8 leftAlign);


void fn_8007CCE8(s32, f32, f32);


void fn_8007CD08(void *text, s32 align, f32 x, f32 y, f32 width);


void fn_8007CF98(s32, f32, f32, f32);


void fn_8007CFB8(void *, s32, f32, f32);


void fn_8007CFD8(s32 *arg0, f32 x, f32 y, f32 w, f32 h);


void fn_8007D004(s32, s32, f32, f32, f32, f32);


void fn_8007D024(s32, s32, f32, f32, f32, f32);


void fn_8007D044(s32, s32, f32, f32, f32, f32);
#pragma scheduling on
void fn_8007D064(s32 arg0, s32 arg1, s32 arg2);
#pragma scheduling reset
void fn_8007D0C0(void *arg0);
#pragma use_lmw_stmw on
void fn_8007D270(void *arg0);
#pragma use_lmw_stmw reset

void fn_8007D638(void *arg0);


void fn_8007D7E8(void *arg0);


void fn_8007D7F8(void *arg0);


void fn_8007D924(void *arg0);


void fn_8007D988(void *arg0);


void fn_8007DAB4(void *arg0);
#pragma opt_strength_reduction off
void fn_8007DAC4(void *arg0, void *arg1);
#pragma use_lmw_stmw on
void fn_8007DD78(void *arg0);

extern u8 lbl_80330708[1400];
void fn_8007DF6C(void *arg0);
#pragma push
#pragma optimization_level 2
#pragma opt_common_subs off
void fn_8007DFE0(void *arg0) {
 void fn_80086C14(s32,s32,f32,f32,f32,f32); void fn_8000A258(void); void fn_80009C0C(f32); void fn_8000A248(void);
 void fn_8000A174(s32,s32); void *fn_80036FD0(void *,s32); u8 fn_80036F5C(void *,s32); u8 fn_8003701C(void *);
 void *fn_8003B9AC(u8); void *fn_800A8A88(void *); void *fn_8000E0E4(void *); s32 fn_8003B938(u8);
 void fn_8005AC24(void *,s32,s32,s32); void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
 extern u8 lbl_8026C86C[],lbl_802F0308[];
 extern f32 lbl_8036948C,lbl_80369490,lbl_80369494,lbl_80369498,lbl_8036942C,lbl_803694A0,lbl_80369438,lbl_8036949C,lbl_803694A4,lbl_80369430,lbl_80369418,lbl_803694A8,lbl_803694AC;
 f32 y,textY,iconY,x;
 void *rank; u8 id; s32 offset,iconX; void *unit; s32 i; void *person;
 x=lbl_8036948C+M2C_FIELD(arg0,f32 *,0x14);
 unit=M2C_FIELD(arg0,void **,0x58);
 y=lbl_80369490+M2C_FIELD(arg0,f32 *,0x18);
 fn_80086C14(0xB3,0,x,y,lbl_80369494,lbl_80369498);
 fn_8000A258(); fn_80009C0C(lbl_8036942C); fn_8000A248();
 i=0; offset=0; textY=lbl_80369438+y; iconY=lbl_8036949C+y; iconX=(s32)(x+lbl_803694A0);
 for(;i<(s32)fn_8003701C(unit);i++) {
 void *partner=fn_80036FD0(unit,i);
 if(partner) {
 person=M2C_FIELD(partner,void **,0x188); id=M2C_FIELD(person,u8 *,0x54);
 fn_8000A258(); fn_8000A174(0,19); fn_8000A248();
 rank=0;
 switch(fn_80036F5C(unit,i)) {case 1:rank=lbl_8026C86C+0x201;break;case 2:rank=lbl_8026C86C+0x206;break;case 3:rank=lbl_8026C86C+0x20B;break;}
 if(rank) {
 void *text=fn_8003B9AC(id);
 fn_8001003C((s16)(x+lbl_803694A4),(s16)(y=textY+(f32)offset),4,1,0,lbl_80369430,lbl_80369418,text);
 fn_8001003C((s16)(x+lbl_803694A8),(s16)y,1,1,0,lbl_80369430,lbl_80369418,fn_800A8A88(person));
 fn_8001003C((s16)(x+lbl_803694AC),(s16)y,1,1,0,lbl_80369430,lbl_80369418,fn_8000E0E4(rank));
 fn_8005AC24(lbl_802F0308,iconX,(s32)(iconY+(f32)offset),fn_8003B938(id));
 offset+=30;
 }
 }
 }
 fn_8000A258(); fn_80009C0C(lbl_80369430); fn_8000A248();
}
#pragma push
#pragma optimization_level 4
void fn_8007E2C4(void *arg0) {
#pragma opt_common_subs off
#pragma opt_lifetimes off
 void fn_801A8CB8(void *,void *);
 void **fn_8006EDD8(void *,s32);
 u32 *fn_8018D900(s32);
 void fn_8000A258(void);
 void fn_80009F90(void *,s32,s32);
 void fn_8000A248(void);
 void fn_80007898(s32);
 void fn_80007870(f32);
 void fn_80007838(f32,f32,f32,f32);
 void fn_80007818(f32,f32,f32,f32);
 void fn_800076AC(u8,u8,u8,u8);
 void fn_800075D8(void);
 void fn_80007884(void);
 void fn_80009C0C(f32);
 void fn_8000A174(s32,s32);
 void sprintf(void *,void *,...);
 s16 fn_80010B78(void *,s32,f32);
 void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
 extern u8 lbl_80330EAC[],lbl_8026C86C[];
 extern void *lbl_803674F4;
 extern f32 lbl_8036948C,lbl_80369430,lbl_80369418,lbl_8036942C;
 extern f32 lbl_803694B0,lbl_803694B4,lbl_803694B8,lbl_803694BC;
 E2C4Labels labels;
 u32 color;
 f32 texw,texh;
 f32 x;
 f32 scaledh,scaledw;
 f32 y;
  f32 dimw,dimh;
 u16 *dim;
 u16 *textureDim;
 u32 k0;
 s32 left,right,top,width;
 s32 val;
 void *obj;
 f32 scale;
 s32 tmp;
 x=lbl_8036948C+M2C_FIELD(arg0,f32 *,0x14);
 y=M2C_FIELD(arg0,f32 *,0x18);
 fn_801A8CB8(lbl_80330EAC,&labels.info);
 dim=*fn_8006EDD8(lbl_803674F4,0x1A);
 dimw=(f32)dim[0]; dimh=(f32)dim[1];
 scaledw=dimw*lbl_80369430;
 scaledh=dimh*lbl_80369430;
 color=*fn_8018D900(1);
 obj=lbl_803674F4;
 textureDim=*fn_8006EDD8(obj,0x1A);
 texh=(f32)textureDim[1]; texw=(f32)textureDim[0];
 fn_8000A258();fn_80009F90(obj,0x1A,0x11);fn_8000A248();
 fn_80007898(1);fn_80007870(lbl_80369418);
 fn_80007838(x,y,lbl_80369418,lbl_80369418);
 fn_80007818(x+scaledh,y+scaledw,texh,texw);
 fn_800076AC(((u8 *)&color)[0],((u8 *)&color)[1],((u8 *)&color)[2],0xFF);
 fn_800075D8();fn_80007884();
 fn_8000A258();fn_80009C0C(lbl_8036942C);fn_8000A248();
 fn_8000A258();fn_8000A174(0,0x13);fn_8000A248();
 val=labels.info.vals[0];
 if(val>0) {sprintf(labels.labels[3],lbl_8026C86C+0x210,val);k0=0xC;} else {sprintf(labels.labels[3],lbl_8026C86C+0x215,val);k0=2;}
 width=(s16)fn_80010B78(labels.labels[3],-1,lbl_80369430);
left=(s32)(lbl_803694B0+x)+0x10; top=(s32)(lbl_803694B4+y);
fn_8001003C((s16)(left-width/2),(s16)(top),k0,0,0,lbl_80369430,lbl_80369418,labels.labels[3]);
val=labels.info.vals[1];
 if(val>0) {sprintf(labels.labels[2],lbl_8026C86C+0x210,val);k0=0xC;} else {sprintf(labels.labels[2],lbl_8026C86C+0x215,val);k0=2;}
 width=(s16)fn_80010B78(labels.labels[2],-1,lbl_80369430);
right=(s32)(lbl_803694B8+x)+0x10;
fn_8001003C((s16)(right-width/2),(s16)(top),k0,0,0,lbl_80369430,lbl_80369418,labels.labels[2]);
val=labels.info.vals[2];
 if(val>0) {sprintf(labels.labels[1],lbl_8026C86C+0x210,val);top=0xC;} else {sprintf(labels.labels[1],lbl_8026C86C+0x215,val);top=2;}
 width=(s16)fn_80010B78(labels.labels[1],-1,lbl_80369430);
tmp=left-width/2;
left=(s32)(lbl_803694BC+y);
fn_8001003C((s16)tmp,(s16)(left),top,0,0,lbl_80369430,lbl_80369418,labels.labels[1]);
val=labels.info.vals[3];
 if(val>0) {sprintf(labels.labels[0],lbl_8026C86C+0x210,val);top=0xC;} else {sprintf(labels.labels[0],lbl_8026C86C+0x215,val);top=2;}
 width=(s16)fn_80010B78(labels.labels[0],-1,lbl_80369430);
fn_8001003C((s16)(right-width/2),(s16)(left),top,0,0,lbl_80369430,lbl_80369418,labels.labels[0]);

 fn_8000A258();fn_80009C0C(lbl_80369430);fn_8000A248();
}
#pragma pop
/* Draw the unit-info name plate (faction label + unit name). */
void fn_8007E764(void *panel)
{
    void *fn_8014C5A8(void *, s32);
    void fn_800875B4(s32, s32, f32, f32, f32, f32);
    void fn_8000A258(void);
    void fn_80009C0C(f32);
    void fn_8000A248(void);
    void fn_8000A174(s32, s32);
    u8 fn_80105BC0(void *, s32);
    u8 fn_8001512C(void *);
    void *fn_8000E0E4(void *);
    void strcpy(void *, void *);
    void strcat(void *, void *);
    void *fn_80014FF8(void *);
    void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
    void *fn_80017010(void *);
    s32 fn_80010B78(void *, s32, f32);
    extern u8 lbl_8026C86C[];
    extern f32 lbl_803694C0;
    extern f32 lbl_803694C4;
    extern f32 lbl_803694C8;
    extern f32 lbl_8036942C;
    extern f32 lbl_803694CC;
    extern f32 lbl_803694D0;
    extern f32 lbl_80369430;
    extern f32 lbl_80369418;
    extern f32 lbl_803694D4;
    extern f32 lbl_803694D8;
    extern f64 lbl_80369470;
    u8 buf[0x20];
    f32 y;
    f32 x;
    void *namePtr;
    void *faction3;
    void *faction0;
    u8 kind;
    s32 halfW;

    x = lbl_803694C0 + *(f32 *)((u8 *)panel + 0x18);
    y = *(f32 *)((u8 *)panel + 0x14);
    namePtr = (u8 *)*(void **)((u8 *)panel + 0x58) + 0x236;
    faction0 = fn_8014C5A8(lbl_80330708, 0);
    faction3 = fn_8014C5A8(lbl_80330708, 3);
    fn_800875B4(0xB3, 0, y, x, lbl_803694C4, lbl_803694C8);
    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    if (fn_80105BC0((u8 *)*(void **)((u8 *)panel + 0x58) + 0x1BC, 0) != 0) {
        if (fn_8001512C(faction0) != 0) {
            strcpy(buf, fn_8000E0E4(lbl_8026C86C + 0x218));
            strcat(buf, lbl_8026C86C + 0x221);
            strcat(buf, fn_80014FF8(faction0));
            fn_8001003C((s16)(y + lbl_803694CC), (s16)(lbl_803694D0 + x), 1, 1, 0, lbl_80369430, lbl_80369418, (const char *)buf);
        }
        if (fn_8001512C(faction3) != 0) {
            strcpy(buf, fn_8000E0E4(lbl_8026C86C + 0x223));
            strcat(buf, lbl_8026C86C + 0x221);
            strcat(buf, fn_80014FF8(faction3));
            fn_8001003C((s16)(y + lbl_803694D4), (s16)(lbl_803694D0 + x), 1, 1, 0, lbl_80369430, lbl_80369418, (const char *)buf);
        }
    } else {
        kind = *(u8 *)(*(u8 **)((u8 *)*(void **)((u8 *)panel + 0x58) + 0x190) + 8);
        if (fn_8001512C(fn_8014C5A8(lbl_80330708, kind)) != 0) {
            kind = *(u8 *)(*(u8 **)((u8 *)*(void **)((u8 *)panel + 0x58) + 0x190) + 8);
            switch (kind) {
            case 0:
                strcpy(buf, fn_8000E0E4(lbl_8026C86C + 0x218));
                break;
            case 3:
                strcpy(buf, fn_8000E0E4(lbl_8026C86C + 0x223));
                break;
            }
            strcat(buf, lbl_8026C86C + 0x221);
            strcat(buf, fn_8000E0E4(fn_80017010(namePtr)));
            halfW = (fn_80010B78(buf, -1, lbl_80369430) >> 1) & 0x7FFF;
            fn_8001003C((s16)((lbl_803694D8 + y) - (f32)halfW), (s16)(lbl_803694D0 + x), 1, 1, 0, lbl_80369430, lbl_80369418, (const char *)buf);
        }
    }
    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}

typedef struct { u8 r, g, b, a; } Color;
void fn_800875B4(s32, s32, f32, f32, f32, f32);
void fn_800077D8(f32, f32, f32, f32);
void fn_80009C0C(f32);
void fn_8000A174(s32, s32);
void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
void *fn_8000E0E4(void *);
void fn_8000A258(void);
void fn_8000A248(void);
void fn_80007898(s32);
void fn_80007838(f32, f32, f32, f32);
void fn_80007818(f32, f32, f32, f32);
void fn_800076AC(s32, s32, s32, s32);
void fn_80007884(void);
u16 **fn_8006EDD8(s32, s32);
void fn_80009F90(s32, u16, s32);
void fn_80007870(f32);
void fn_800075D8(void);
Color *fn_8018D900(s32);
f32 fn_800067BC(s32, f32, f32, f32, f32);
extern s32 lbl_803674F4;

/* Size of a frame of the panel's texture sheet. */
static inline void TexSize(s32 n, f32 scale, f32 *w, f32 *h) {
    u16 *tex = *fn_8006EDD8(lbl_803674F4, n);
    *h = (f32)tex[0] * scale;
    *w = (f32)tex[1] * scale;
}
static inline void TexBind(s32 id, u16 n, f32 *w, f32 *h) {
    u16 *tex = *fn_8006EDD8(id, n);
    *w = (f32)tex[1];
    *h = (f32)tex[0];
    fn_8000A258();
    fn_80009F90(id, n, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(0.0f);
}
/* Draw one frame of the sheet as a tinted quad. */
static inline void DrawPart(s32 ci, u16 n, f32 x, f32 y, f32 scale, s32 alpha) {
    f32 sh;
    f32 sw;
    f32 tw;
    Color c;
    f32 th;
    TexSize(n, scale, &sw, &sh);
    c = *fn_8018D900(ci);
    TexBind(lbl_803674F4, n, &tw, &th);
    fn_80007838(x, y, 0.0f, 0.0f);
    fn_80007818(x + sw, y + sh, tw, th);
    fn_800076AC(c.r, c.g, c.b, alpha);
    fn_800075D8();
    fn_80007884();
}
/* Section heading: black strip of width w with the rounded end piece, text on top. */
static inline void DrawLabel(const char *str, f32 x, f32 y, f32 w) {
    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8(x, y, w, 18.0f);
    fn_800075D8();
    fn_800076AC(0, 0, 0, 0xFF);
    fn_80007884();
    DrawPart(1, 0x1D, x + w, y, 1.0f, 0xFF);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C((s16)(10.0f + x), (s16)(y - 4.0f), 9, 0, 0, 1.0f, 0.0f, str);
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}
/* Line from (x0, y0) to (x1, y1) in palette colour ci. */
static inline void DrawLine(s32 ci, f32 x0, f32 y0, f32 x1, f32 y1) {
    Color c = *fn_8018D900(ci);
    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(4);
    fn_800077D8(x0, y0, x1 - x0, y1 - y0);
    fn_800076AC(c.r, c.g, c.b, c.a);
    fn_800075D8();
    fn_80007884();
}
static inline void SetPos(f32 *d, f32 v) { *d = v; }
#pragma push
#pragma optimization_level 4
#pragma use_lmw_stmw on
/* Biorhythm panel: five grid lines, the curve of 40 days, and today's pulsing marker. */
void fn_8007EAD8(void *arg0) {
    f32 fn_80037904(void *, s32);
    s32 fn_801660A8(void *);
    extern u32 lbl_803674D4;
    extern s8 lbl_803674D8;
    extern u8 lbl_8026C86C[];
    f32 mid;
    s32 alpha;
    void *unit;
    f32 py;
    f32 px;
    f32 v;
    s32 t;
    f32 left;
    f32 lx;
    f32 cx;
    u16 *tex;
    f32 cy;
    u16 w;
    f32 scale;
    f32 from;
    f32 v1;
    f32 ly;
    f32 base;
    s32 i;
    f32 x;
    f32 to;
    u16 h;
    s32 j;
    f32 y;
    f32 v0;

    unit = *(void **)((u8 *)arg0 + 0x58);
    if (lbl_803674D8 == 0) {
        lbl_803674D4 = 0;
        lbl_803674D8 = 1;
    }
    x = *(f32 *)((u8 *)arg0 + 0x14);
    y = 44.0f + *(f32 *)((u8 *)arg0 + 0x18);
    lbl_803674D4 = (s32)lbl_803674D4 == 30 ? 0 : lbl_803674D4 + 1;
    fn_800875B4(0xB3, 0, x, y, 274.0f, 167.0f);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    DrawLabel(fn_8000E0E4(lbl_8026C86C + 0x22D), 5.0f + x, 10.0f + y, 100.0f);

    left = 16.0f + x;
    mid = 48.0f + y;
    SetPos(&lx, left);
    ly = 9.6f + mid;
    for (i = 0; i < 5; i++) {
        DrawLine((u8)(i == 2), lx, ly, 240.0f + left, ly);
        ly += 19.2f;
    }
    base = 48.0f + mid;
    for (i = 0; i < 40; i++) {
        from = fn_80037904(unit, fn_801660A8(lbl_80330708 + 0x3C0) + i - 0x14);
        to = fn_80037904(unit, i + (fn_801660A8(lbl_80330708 + 0x3C0) - 0x13));
        fn_8000A258();
        fn_80009C0C(-1.0f);
        fn_8000A248();
        cx = left + (f32)(i * 6);
        for (j = 0; j < 2; j++) {
            t = j * 3;
            v0 = fn_800067BC(0, from, to, (f32)t, 6.0f);
            v1 = fn_800067BC(0, from, to, (f32)(t + 3), 6.0f);
            DrawLine(1, (f32)t + cx, base - 48.0f * v0, (f32)(t + 3) + cx, base - 48.0f * v1);
        }
        fn_8000A258();
        fn_80009C0C(-1.0f);
        fn_8000A248();
        if (i == 20) {
            tex = *fn_8006EDD8(lbl_803674F4, 0x28);
            w = tex[1];
            h = tex[0];
            v = fn_800067BC(0, from, to, 0.0f, 6.0f);
            cy = base - 48.0f * v;
            px = cx;
            py = cy;
            py -= (f32)(h / 2);
            px -= (f32)(w / 2);
            DrawPart(1, 0x28, px, py, 1.0f, 0xFF);
            scale = fn_800067BC(0, 0.0f, 1.0 + 2.5f * (0.5f * v + 0.5f), (f32)lbl_803674D4, 30.0f);
            alpha = (s32)fn_800067BC(0, 255.0f, 0.0f, (f32)lbl_803674D4, 30.0f);
            px = cx;
            py = cy;
            py -= (f32)h * scale / 2.0f;
            px -= (f32)w * scale / 2.0f;
            DrawPart(1, 0x28, px, py, scale, alpha);
        }
        fn_8000A258();
        fn_80009C0C(2.0f);
        fn_8000A248();
    }
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}
#pragma pop
extern u16 *lbl_803674E0;

#pragma inline

extern f32 lbl_8036A118;
extern f32 lbl_8036A120;
extern f32 lbl_8036A130;
extern f32 lbl_8036A154;

extern f32 lbl_80369768;
extern u16 lbl_80289A60[];

extern u8 lbl_80289B00[16];

extern void* fn_800980D4(s32 arg0);
extern void fn_8017E394(void* arg0, void* arg1, void* arg2, s32 arg3);

extern u8 lbl_80289EB8[16];

extern f32 lbl_803697E0;
extern f32 lbl_803697E4;

