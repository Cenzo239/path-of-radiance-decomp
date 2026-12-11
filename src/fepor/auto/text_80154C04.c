// Segment 0x80154c04-0x8015ba88 of fepor unit text_8014E3A0 (tools/carve.py).
/* Functions from 0x8014E3A0 to 0x801620BC, found by decomp-toolkit. */
#include "common.h"
extern u32 *lbl_80367140;
typedef struct { u8 r, g, b, a; } Color;
typedef struct { s32 c0, c1, c2, c3; } Color4;
typedef struct { s32 c3, c2, c1, c0; } Color4rev;

s32 fn_8014E3A0(void);


s32 fn_8014E3A8(void);


void *fn_8014E3B0(void);


s32 fn_8014E3C0(void);


void *fn_8014E3C8(void);


s32 fn_8014E414(void);


extern s32 lbl_80367B7C;
extern u32 lbl_80367B78;
extern u8 lbl_80277238[];
extern u32 lbl_80367B70;
void *fn_8014E41C(s32 arg0, void *arg1);


s32 fn_8014E458(void);


s32 fn_8014E4C8(void *arg0, void *arg1, void *arg2);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_8014E568(void *unused, void *arg1, void *arg2);
#pragma global_optimizer reset
#pragma cplusplus off
#pragma use_lmw_stmw on

void fn_8014E7F8(void *arg0);


void fn_8014E824(void *arg0);
#pragma use_lmw_stmw on
extern f32 lbl_8036A818;
extern f32 lbl_8036A81C;
extern f32 lbl_8036A820;
extern f64 lbl_8036A828;
extern f64 lbl_8036A830;
extern u8 lbl_80277320[];
#pragma use_lmw_stmw on
void fn_8014E864(void *arg0);

volatile unsigned long long fn_8014EFB8(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4);


void fn_801502EC(void *arg0, void *arg1, void *arg2, void *arg3);


void fn_801505A8(void *arg0,void *arg1);


s32 fn_801506AC(void *arg0);
#pragma use_lmw_stmw on
void fn_80150F38(void *arg0);

void fn_80150FEC(void *arg0);

s32 fn_801512D8(void);


int fn_80151300(void);
#pragma cplusplus on
extern "C" void fn_80151330(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

void fn_801513A0(void *arg0, void *name);


extern u16 lbl_80367BA0;
void *fn_801513EC(void *arg0, s32 arg1, s32 arg2, s32 arg3);


void fn_801515AC(void);
#pragma cplusplus on
extern "C" s32 fn_801515B8(void *arg0);
#pragma cplusplus reset
s32 fn_801515F4(void *arg0);


s32 fn_8015160C(void *arg0);


u8 fn_801517C0(void *arg0);


void fn_801517C8(void *arg0);


void fn_801517F4(void *arg0);


void fn_80151894(void *arg0);


void fn_801518B4(void *arg0, void *arg1);


s32 fn_801518D0(void *arg0, s32 arg1);


s32 fn_80151948(void *arg0, s32 arg1);


s32 fn_801519C0(void *arg0);


void fn_801519EC(void *arg0);


extern u16 lbl_8028DED0[];
void *fn_80151CE0(void *arg0, s16 arg1);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma readonly_strings on
#pragma pool_strings on
typedef struct Vec {
    f32 x, y, z;
} Vec;
extern "C" M2C_UNK fn_800C9ABC(M2C_UNK *, const char *, M2C_UNK *);
extern "C" M2C_UNK fn_800C9A60(M2C_UNK *, M2C_UNK);
extern "C" void fn_800DBE34(void *, s32, M2C_UNK *, s32, M2C_UNK *);
extern "C" char *fn_800C93EC(void *);
extern "C" void *fn_80053C30(char *, s32);
extern "C" void fn_80053658(void *, s32, void *);
extern "C" s32 fn_8015160C(void *);
extern "C" s32 fn_801515F4(void *);
extern "C" s32 fn_801515B8(void *);
extern "C" void *fn_80151D50(void *arg0, s32 arg1, s32 arg2, void *arg3, f32 *arg4, f32 *arg5);
#pragma cplusplus off
void fn_80151EDC(s16 x, s16 y, s32 texFlags);
#pragma cplusplus off
void fn_80152010(s16 arg0, s16 arg1, s16 arg2, u8 arg3, s32 arg4);

void fn_80152414(s16 arg0, s16 arg1, s32 arg2);


void fn_80152548(s16 arg0, s16 arg1, s32 arg2);


void fn_8015267C(s16 arg0, s16 arg1, s32 arg2);


extern void fn_8006ECCC(s32*, s32);
void fn_801527B0(s16 arg0, s16 arg1, s32 arg2);


void fn_801528E4(s16 arg0, s16 arg1, s32 arg2);


extern s32 lbl_803680C8;
extern u8 lbl_80330D18[64];
extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367BE8;
void fn_80152A18(s16 arg0, s16 arg1, s32 arg2);


void fn_80152B4C(s16 arg0, s16 arg1, s32 arg2, s32 arg3);


void fn_80152CAC(s16 arg0, s16 arg1, s32 arg2);


void fn_80152DE0(s16 x, s16 y, u8 row, u8 col, u16 texFlags);
#pragma use_lmw_stmw on
void fn_80152F28(s16 arg0, s16 arg1, u8 arg2, s32 arg3);
#pragma use_lmw_stmw reset
void fn_80153190(s16 arg0, s16 arg1, u8 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_801533F8(s16 arg0, s16 arg1, u8 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Draw UI atlas tile 0x4A as an L-corner: horizontal arm, then vertical with UVs swapped. */
void fn_80153634(s16 x, s16 y, s32 texFlags);
#pragma use_lmw_stmw on
void fn_8015385C(s8 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, u16 arg7);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_80154004(s16 arg0, s16 arg1, s32 arg2);
#pragma use_lmw_stmw on
void fn_80154138(s16 arg0, s16 arg1, s32 arg2);
#pragma use_lmw_stmw reset
void fn_80154370(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma global_optimizer reset
void fn_801546B0(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw on
/* Draw Job/Personal panel: window frame, icon, MD_JOB/MD_PSN labels, and exp gauge. */
void fn_801547E4(s16 x, s16 y, s32 width, s32 height, s32 gaugeMax, s32 alpha, s32 flags, f32 gaugeVal);


void fn_80154A74(s16 x, s32 y, s16 boxW, s32 a, s32 b, s32 flags);
#pragma use_lmw_stmw reset

void fn_80154BE4(s16, s16, s32, s32, u8, s32);
#pragma use_lmw_stmw on
/* Draw panel decor sprites 0x81 and 0x80, centered in the given box. */
void fn_80154C04(s16 x, s16 y, s16 boxW, s16 boxH, s32 unused, s32 flags) {
    void fn_8015D240(void);
    s32 fn_80009E44(f32 *);
    void fn_8000A258(void);
    void fn_80009C0C(f32);
    void fn_8000A248(void);
    void fn_8006ECCC(s32, void *, s32);
    void fn_8000A174(void *, u16);
    void fn_80007898(s32);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_80007884(void);
    void fn_80009E64(s32, f32);
    extern s32 lbl_803680C8;
    extern u8 lbl_80330D18[64];
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367F18;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367F10;
    extern f64 lbl_8036A868;
    extern f32 lbl_8036A878;
    extern f32 lbl_8036A884;
    f32 savedZ;
    s16 *uv;
    s16 w;
    s32 bw;
    s16 h;
    s32 bx;
    s32 saved;
    s16 drawX;
    s16 drawY;

    fn_8015D240();
    saved = fn_80009E44(&savedZ);
    fn_8000A258();
    fn_80009C0C(lbl_8036A878);
    fn_8000A248();
    uv = (s16 *)&lbl_80367F18;
    bw = boxW;
    bx = x;
    drawX = (s16)(bx + ((bw >> 2) - ((s16)(uv[2] - lbl_80367F18.f0) >> 1)));
    drawY = (s16)((f32)y + (lbl_8036A884 * (f32)boxH - (f32)((s16)(uv[3] - uv[1]) >> 1)));
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x81);
    h = (s16)(uv[3] - uv[1]);
    w = (s16)(uv[2] - lbl_80367F18.f0);
    if (w) {
        if (h) {
            fn_8000A258();
            fn_8000A174(lbl_80330D18, (u16)(flags | 1));
            fn_8000A248();
            fn_80007898(1);
            fn_8000770C((f32)drawX, (f32)drawY, (f32)lbl_80367F18.f0, (f32)uv[1], (f32)w, (f32)h);
            fn_80007884();
        }
    }
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x80);
    uv = (s16 *)&lbl_80367F10;
    drawX = (s16)((bx + (bw - (s16)(uv[2] - lbl_80367F10.f0))) >> 1);
    w = (s16)(uv[2] - lbl_80367F10.f0);
    h = (s16)(uv[3] - uv[1]);
    if (w) {
        if (h) {
            fn_8000A258();
            fn_8000A174(lbl_80330D18, (u16)(flags | 1));
            fn_8000A248();
            fn_80007898(1);
            fn_8000770C((f32)drawX, (f32)(s16)(y + 0x28), (f32)lbl_80367F10.f0, (f32)uv[1], (f32)w, (f32)h);
            fn_80007884();
        }
    }
    fn_80009E64(saved, savedZ);
}

#pragma optimization_level 3
void fn_80154F1C(s32 x, s32 y, s32 align, s32 value, s32 flags) {
    char * fn_80238ABC(s32, char*, u32);
    u32 strlen(char *);
    void fn_8006ECCC(s32, void *, s32);
    void fn_8000A258(void);
    void fn_8000A174(void *, u16);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_80007884(void);
    extern s32 lbl_803680C8;
    extern u8 lbl_80330D18[64];
    extern struct { s16 x, y, right, bottom; } lbl_80367F98;
    extern s32 lbl_80367F9C;
    s16 h;
    char buf[16];
    s16 rect[4];
    s16 *base;
    char *p;
    s16 w;
    s32 len;
    s16 totalW;
    s32 dig;

    fn_80238ABC(value, buf, 0xA);
    len = strlen(buf);
    base = (s16 *)&lbl_80367F98;
    totalW = (s16)(len * (s16)(base[2] - lbl_80367F98.x));
    switch (align) {
    case 0:
        break;
    case 1:
        x = (s16)(x - (totalW >> 1));
        break;
    case 2:
        x = x - totalW;
        break;
    }
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x21);
    p = buf;
    flags |= 1;
    while ((s8)*p != 0) {
        *(s32 *)&rect[0] = *(s32 *)&lbl_80367F98;
        *(s32 *)&rect[2] = lbl_80367F9C;
        dig = ((s8)*p) - 0x30;
        w = (s16)(rect[2] - rect[0] + 1);
        h = (s16)(rect[3] - rect[1]);
        w = (s16)(dig * w);
        rect[0] = (s16)(rect[0] + w);
        rect[2] = (s16)(rect[2] + w);
        w = (s16)(rect[2] - rect[0]);
        if (w != 0 && h != 0) {
            fn_8000A258();
            fn_8000A174(lbl_80330D18, (u16)flags);
            fn_8000A248();
            fn_80007898(1);
            fn_8000770C((f32)(s16)x, (f32)(s16)y, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
            fn_80007884();
        }
        p++;
        x += (s16)(base[2] - lbl_80367F98.x);
    }
}
#pragma optimization_level reset

void fn_8015512C(s16 arg0,s16 arg1,u8 arg2,s32 arg3) {
void fn_8006ECCC(s32,void *,s32);
void fn_8000A258(void); void fn_8000A174(void *,u16);
void fn_8000A248(void); void fn_80007898(s32);
void fn_8000770C(f32,f32,f32,f32,f32,f32);
void fn_800076EC(void); void fn_800076CC(void);
void fn_80007588(void); void fn_80007538(void); void fn_80007884(void);
extern s32 lbl_803680C8;
extern u8 lbl_80330D18[64];
extern struct {s16 x,y,right,bottom;} lbl_80367FA0;
s16 x=arg0,y=arg1;
u8 flip=arg2;
s32 flags=arg3;
s16 h,w;
s16 *rect;
s32 uv;
fn_8006ECCC(lbl_803680C8,lbl_80330D18,0x22);
rect=(s16 *)&lbl_80367FA0;
h=(s16)(rect[3]-rect[1]);
w=(s16)(rect[2]-lbl_80367FA0.x);
if(w!=0 && h!=0) {
fn_8000A258(); fn_8000A174(lbl_80330D18,(u16)(flags|1)); fn_8000A248(); fn_80007898(1);
fn_8000770C((f32)x,(f32)y,(f32)lbl_80367FA0.x,(f32)rect[1],(f32)w,(f32)h);
uv=2;if(flip)uv=0;if(uv&1)fn_800076EC();
uv=2;if(flip)uv=0;if(uv&2)fn_800076CC();
uv=2;if(flip)uv=0;if(uv&0x100)fn_80007588();
uv=2;if(flip)uv=0;if(uv&0x200)fn_80007538();
fn_80007884();
}
}

void fn_801552D4(s16 arg0,s16 arg1,u8 arg2,s32 arg3) {
void fn_8006ECCC(s32,void *,s32);
void fn_8000A258(void); void fn_8000A174(void *,u16);
void fn_8000A248(void); void fn_80007898(s32);
void fn_8000770C(f32,f32,f32,f32,f32,f32);
void fn_800076EC(void); void fn_800076CC(void);
void fn_80007588(void); void fn_80007538(void); void fn_80007884(void);
extern s32 lbl_803680C8;
extern u8 lbl_80330D18[64];
extern struct {s16 x,y,right,bottom;} lbl_80367FA0;
s16 x=arg0,y=arg1;
u8 flip=arg2;
s32 flags=arg3;
s16 h,w;
s16 *rect;
s32 uv;
fn_8006ECCC(lbl_803680C8,lbl_80330D18,0x22);
rect=(s16 *)&lbl_80367FA0;
h=(s16)(rect[3]-rect[1]);
w=(s16)(rect[2]-lbl_80367FA0.x);
if(w!=0 && h!=0) {
fn_8000A258(); fn_8000A174(lbl_80330D18,(u16)(flags|1)); fn_8000A248(); fn_80007898(1);
fn_8000770C((f32)x,(f32)y,(f32)lbl_80367FA0.x,(f32)rect[1],(f32)w,(f32)h);
uv=2;if(flip)uv=0;if(uv&1)fn_800076EC();
uv=2;if(flip)uv=0;if(uv&2)fn_800076CC();
uv=2;if(flip)uv=0;if(uv&0x100)fn_80007588();
uv=2;if(flip)uv=0;if(uv&0x200)fn_80007538();
fn_80007884();
}
}

#pragma use_lmw_stmw on
void fn_8015547C(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    void fn_8006ECCC(s32, void *, s32);
    void fn_8000A258(void);
    void fn_8000A174(void *, u16);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_80007884(void);
    void fn_800077D8(f32, f32, f32, f32);
    void fn_800077B0(f32, f32, f32, f32);
    void fn_80007668(void *);
    void fn_80009C0C(f32);
    s32 fn_80009E44(f32 *);
    void fn_80009E64(s32, f32);
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367CD8;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367CB0;
    extern s16 lbl_80367CE0[4];
    extern s16 lbl_80367CA8[4];
    extern s16 lbl_80367CC8[4];
    extern s16 lbl_80367CD0[4];
    extern s16 lbl_80367CB8[4];
    extern s16 lbl_80367CC0[4];
    extern s16 lbl_80368040[4];
    extern f32 lbl_8036A888;
    f32 sp14;
    s32 handle;
    s16 sp5C;
    u8 color[4];
    u8 alpha;
    s16 x, y, x2, y2;
    s16 t14, t18, t19, t20;
    s16 w, h, px, py;
    s32 packed;
    s16 *p38;
    s16 *p58;

    x = arg0;
    y = arg1;
    x2 = (s16)(x + arg2);
    y2 = (s16)(y + arg3);
    alpha = arg4;
    p58 = (s16 *)&lbl_80367CD8;
    p38 = (s16 *)&lbl_80367CB0;

    {
        s16 h38 = (s16)(p38[3] - p38[1]);
        s16 w38 = (s16)(p38[2] - lbl_80367CB0.f0);
        t18 = (s16)(y2 - (s16)(p58[3] - p58[1]));
        t19 = (s16)(x2 - (s16)(p58[2] - lbl_80367CD8.f0));
        t20 = (s16)(y + h38);
        t14 = (s16)(x + w38);
        sp5C = t20;
    }

    handle = fn_80009E44(&sp14);
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x36);

    w = (s16)(p38[2] - lbl_80367CB0.f0);
    h = (s16)(p38[3] - p38[1]);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)x, (f32)y, (f32)lbl_80367CB0.f0, (f32)p38[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x3C);
    w = (s16)(lbl_80367CE0[2] - lbl_80367CE0[0]);
    h = (s16)(lbl_80367CE0[3] - lbl_80367CE0[1]);
    px = (s16)(x2 - w);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)arg1, (f32)lbl_80367CE0[0], (f32)lbl_80367CE0[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x35);
    w = (s16)(lbl_80367CA8[2] - lbl_80367CA8[0]);
    h = (s16)(lbl_80367CA8[3] - lbl_80367CA8[1]);
    py = (s16)(y2 - h);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)arg0, (f32)py, (f32)lbl_80367CA8[0], (f32)lbl_80367CA8[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x3B);
    h = (s16)(p58[3] - p58[1]);
    w = (s16)(p58[2] - lbl_80367CD8.f0);
    px = (s16)(x2 - w);
    py = (s16)(y2 - h);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)py, (f32)lbl_80367CD8.f0, (f32)p58[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x39);
    t19 = (s16)(t19 - t14);
    h = (s16)(lbl_80367CC8[3] - lbl_80367CC8[1]);
    px = (s16)(x + (s16)(p38[2] - lbl_80367CB0.f0));
    if (t19 != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)arg1, (f32)lbl_80367CC8[0], (f32)lbl_80367CC8[1], (f32)t19, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x3A);
    h = (s16)(lbl_80367CD0[3] - lbl_80367CD0[1]);
    px = (s16)(x + (s16)(lbl_80367CA8[2] - lbl_80367CA8[0]));
    py = (s16)(y2 - h);
    if (t19 != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)py, (f32)lbl_80367CD0[0], (f32)lbl_80367CD0[1], (f32)t19, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x37);
    t18 = (s16)(t18 - sp5C);
    w = (s16)(lbl_80367CB8[2] - lbl_80367CB8[0]);
    py = (s16)(y + (s16)(p38[3] - p38[1]));
    if (w != 0 && t18 != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)arg0, (f32)py, (f32)lbl_80367CB8[0], (f32)lbl_80367CB8[1], (f32)w, (f32)t18);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x38);
    w = (s16)(lbl_80367CC0[2] - lbl_80367CC0[0]);
    py = (s16)(y + (s16)(lbl_80367CE0[3] - lbl_80367CE0[1]));
    if (w != 0 && t18 != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)(x2 - w), (f32)py, (f32)lbl_80367CC0[0], (f32)lbl_80367CC0[1], (f32)w, (f32)t18);
        fn_80007884();
    }

    fn_8000A258();
    fn_80009C0C(lbl_8036A888);
    fn_8000A248();
    py = (s16)(arg1 + 2);
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x74);
    w = (s16)(x2 - x);
    h = (s16)((s16)(y2 - 2) - py);
    color[0] = 0xFF;
    color[1] = 0xFF;
    color[2] = 0xFF;
    color[3] = alpha;
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)arg0, (f32)py, (f32)w, (f32)h);
        fn_800077B0((f32)lbl_80368040[0], (f32)lbl_80368040[1],
                    (f32)(s16)(lbl_80368040[2] - lbl_80368040[0]),
                    (f32)(s16)(lbl_80368040[3] - lbl_80368040[1]));
        packed = *(s32 *)color;
        fn_80007668(&packed);
        fn_80007884();
    }
    fn_80009E64(handle, sp14);
}

#pragma use_lmw_stmw on
void fn_80155F20(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    void fn_8006ECCC(s32, void *, s32);
    void fn_8000A258(void);
    void fn_8000A174(void *, u16);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_80007884(void);
    void fn_800077D8(f32, f32, f32, f32);
    void fn_800077B0(f32, f32, f32, f32);
    void fn_80007668(void *);
    void fn_80009C0C(f32);
    s32 fn_80009E44(f32 *);
    void fn_80009E64(s32, f32);
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367CD8;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367CB0;
    extern s16 lbl_80367CE0[4];
    extern s16 lbl_80367CA8[4];
    extern s16 lbl_80367CC8[4];
    extern s16 lbl_80367CD0[4];
    extern s16 lbl_80367CB8[4];
    extern s16 lbl_80367CC0[4];
    extern s16 lbl_80368040[4];
    extern f32 lbl_8036A888;
    f32 sp14;
    s32 handle;
    s16 sp5C;
    u8 color[4];
    u8 alpha;
    s16 x, y, x2, y2;
    s16 t14, t18, t19, t20;
    s16 w, h, px, py;
    s32 packed;
    s16 *p38;
    s16 *p58;

    x = arg0;
    y = arg1;
    x2 = (s16)(x + arg2);
    y2 = (s16)(y + arg3);
    alpha = arg4;
    p58 = (s16 *)&lbl_80367CD8;
    p38 = (s16 *)&lbl_80367CB0;

    {
        s16 h38 = (s16)(p38[3] - p38[1]);
        s16 w38 = (s16)(p38[2] - lbl_80367CB0.f0);
        t18 = (s16)(y2 - (s16)(p58[3] - p58[1]));
        t19 = (s16)(x2 - (s16)(p58[2] - lbl_80367CD8.f0));
        t20 = (s16)(y + h38);
        t14 = (s16)(x + w38);
        sp5C = t20;
    }

    handle = fn_80009E44(&sp14);
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x36);

    w = (s16)(p38[2] - lbl_80367CB0.f0);
    h = (s16)(p38[3] - p38[1]);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)x, (f32)y, (f32)lbl_80367CB0.f0, (f32)p38[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x3C);
    w = (s16)(lbl_80367CE0[2] - lbl_80367CE0[0]);
    h = (s16)(lbl_80367CE0[3] - lbl_80367CE0[1]);
    px = (s16)(x2 - w);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)arg1, (f32)lbl_80367CE0[0], (f32)lbl_80367CE0[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x35);
    w = (s16)(lbl_80367CA8[2] - lbl_80367CA8[0]);
    h = (s16)(lbl_80367CA8[3] - lbl_80367CA8[1]);
    py = (s16)(y2 - h);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)arg0, (f32)py, (f32)lbl_80367CA8[0], (f32)lbl_80367CA8[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x3B);
    h = (s16)(p58[3] - p58[1]);
    w = (s16)(p58[2] - lbl_80367CD8.f0);
    px = (s16)(x2 - w);
    py = (s16)(y2 - h);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)py, (f32)lbl_80367CD8.f0, (f32)p58[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x39);
    t19 = (s16)(t19 - t14);
    h = (s16)(lbl_80367CC8[3] - lbl_80367CC8[1]);
    px = (s16)(x + (s16)(p38[2] - lbl_80367CB0.f0));
    if (t19 != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)arg1, (f32)lbl_80367CC8[0], (f32)lbl_80367CC8[1], (f32)t19, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x3A);
    h = (s16)(lbl_80367CD0[3] - lbl_80367CD0[1]);
    px = (s16)(x + (s16)(lbl_80367CA8[2] - lbl_80367CA8[0]));
    py = (s16)(y2 - h);
    if (t19 != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)py, (f32)lbl_80367CD0[0], (f32)lbl_80367CD0[1], (f32)t19, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x37);
    t18 = (s16)(t18 - sp5C);
    w = (s16)(lbl_80367CB8[2] - lbl_80367CB8[0]);
    py = (s16)(y + (s16)(p38[3] - p38[1]));
    if (w != 0 && t18 != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)arg0, (f32)py, (f32)lbl_80367CB8[0], (f32)lbl_80367CB8[1], (f32)w, (f32)t18);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x38);
    w = (s16)(lbl_80367CC0[2] - lbl_80367CC0[0]);
    py = (s16)(y + (s16)(lbl_80367CE0[3] - lbl_80367CE0[1]));
    if (w != 0 && t18 != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)(x2 - w), (f32)py, (f32)lbl_80367CC0[0], (f32)lbl_80367CC0[1], (f32)w, (f32)t18);
        fn_80007884();
    }

    fn_8000A258();
    fn_80009C0C(lbl_8036A888);
    fn_8000A248();
    py = (s16)(arg1 + 2);
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x74);
    w = (s16)(x2 - x);
    h = (s16)((s16)(y2 - 2) - py);
    color[0] = 0xFF;
    color[1] = 0xFF;
    color[2] = 0xFF;
    color[3] = alpha;
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)arg0, (f32)py, (f32)w, (f32)h);
        fn_800077B0((f32)lbl_80368040[0], (f32)lbl_80368040[1],
                    (f32)(s16)(lbl_80368040[2] - lbl_80368040[0]),
                    (f32)(s16)(lbl_80368040[3] - lbl_80368040[1]));
        packed = *(s32 *)color;
        fn_80007668(&packed);
        fn_80007884();
    }
    fn_80009E64(handle, sp14);
}
typedef struct UiRect_69C4 { s16 f0, f2, f4, f6; } UiRect_69C4;
typedef struct UiColor_69C4 { u8 r, g, b, a; } UiColor_69C4;

static inline void DrawTile_69C4(s16 w, s16 h, s16 x, s16 y, UiRect_69C4 *r, s32 flags) {
    void fn_8000A258(void);
    void fn_8000A174(void *, u16);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_80007884(void);
    extern u8 lbl_80330D18[64];
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(flags | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)x, (f32)y, (f32)r->f0, (f32)r->f2, (f32)w, (f32)h);
        fn_80007884();
    }
}

static inline void DrawTinted_69C4(s16 w, s16 h, s16 x, s16 y, UiRect_69C4 *r, s32 flags, UiColor_69C4 *c) {
    void fn_8000A258(void);
    void fn_8000A174(void *, u16);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_800077B0(f32, f32, f32, f32);
    void fn_800077D8(f32, f32, f32, f32);
    void fn_80007358(f32, f32);
    void fn_80007668(UiColor_69C4);
    void fn_80007884(void);
    extern u8 lbl_80330D18[64];
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(flags | 1));
        fn_8000A248();
        fn_80007898(9);
        fn_800077D8((f32)x, (f32)y, (f32)w, (f32)h);
        fn_800077B0((f32)r->f0, (f32)r->f2, (f32)(s16)(r->f4 - r->f0), (f32)(s16)(r->f6 - r->f2));
        fn_80007358(0.0f, 0.0f);
        fn_80007668(*c);
        fn_80007884();
    }
}

static inline void DrawFill_69C4(s16 x, s16 y, s16 w, s16 h, s32 flags, UiColor_69C4 *c) {
    void fn_8000A258(void);
    void fn_8000A174(void *, u16);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_800077D8(f32, f32, f32, f32);
    void fn_80007668(UiColor_69C4);
    void fn_80007884(void);
    fn_8000A258();
    fn_8000A174(NULL, (u16)(flags | 2));
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)x, (f32)y, (f32)w, (f32)h);
    fn_80007668(*c);
    fn_80007884();
}


/* Round 32 B30: edge-relative corner/edge tiles of fn_801569C4 compute their position/size as inline locals
   (same lever as DrawCornerR_8015BAA8); 185 -> 144 words, rest is whole-function register colouring. */
#define TILE_DECLS_69C4 \
    void fn_8000A258(void); \
    void fn_8000A174(void *, u16); \
    void fn_8000A248(void); \
    void fn_80007898(s32); \
    void fn_8000770C(f32, f32, f32, f32, f32, f32); \
    void fn_80007884(void); \
    extern u8 lbl_80330D18[64];
#define TILE_BODY_69C4 \
    if (w != 0 && h != 0) { \
        fn_8000A258(); \
        fn_8000A174(lbl_80330D18, (u16)(flags | 1)); \
        fn_8000A248(); \
        fn_80007898(1); \
        fn_8000770C((f32)x, (f32)y, (f32)r->f0, (f32)r->f2, (f32)w, (f32)h); \
        fn_80007884(); \
    }
static inline void TileCorner_69C4(s16 x, s16 y, UiRect_69C4 *r, s32 flags) {
    TILE_DECLS_69C4
    s16 w;
    s16 h;
    h = (s16)(r->f6 - r->f2);
    w = (s16)(r->f4 - r->f0);
    TILE_BODY_69C4
}
static inline void TileCornerR_69C4(s16 xr, s16 y, UiRect_69C4 *r, s32 flags) {
    TILE_DECLS_69C4
    s16 w;
    s16 h;
    s16 x;
    x = (s16)(xr - (s16)(r->f4 - r->f0));
    h = (s16)(r->f6 - r->f2);
    w = (s16)(r->f4 - r->f0);
    TILE_BODY_69C4
}
static inline void TileCornerB_69C4(s16 x, s16 yb, UiRect_69C4 *r, s32 flags) {
    TILE_DECLS_69C4
    s16 w;
    s16 h;
    s16 y;
    y = (s16)(yb - (s16)(r->f6 - r->f2));
    h = (s16)(r->f6 - r->f2);
    w = (s16)(r->f4 - r->f0);
    TILE_BODY_69C4
}
static inline void TileH_69C4(s32 w0, s16 xb, s16 y, UiRect_69C4 *r, UiRect_69C4 *rx, s32 flags) {
    TILE_DECLS_69C4
    s16 w;
    s16 h;
    s16 x;
    w = (s16)w0;
    h = (s16)(r->f6 - r->f2);
    x = (s16)(xb + (s16)(rx->f4 - rx->f0));
    TILE_BODY_69C4
}
static inline void TileY_69C4(s32 w0, s16 xb, s16 yb, UiRect_69C4 *r, UiRect_69C4 *rx, s32 flags) {
    TILE_DECLS_69C4
    s16 w;
    s16 h;
    s16 y;
    s16 x;
    w = (s16)w0;
    h = (s16)(r->f6 - r->f2);
    y = (s16)(yb - h);
    x = (s16)(xb + (s16)(rx->f4 - rx->f0));
    TILE_BODY_69C4
}
static inline void TileV_69C4(s32 h0, s16 x, s16 yb, UiRect_69C4 *r, UiRect_69C4 *ry, s32 flags) {
    TILE_DECLS_69C4
    s16 w;
    s16 h;
    s16 y;
    w = (s16)(r->f4 - r->f0);
    h = (s16)h0;
    y = (s16)(yb + (s16)(ry->f6 - ry->f2));
    TILE_BODY_69C4
}
static inline void TileVR_69C4(s32 h0, s16 xr, s16 yb, UiRect_69C4 *r, UiRect_69C4 *ry, s32 flags) {
    TILE_DECLS_69C4
    s16 w;
    s16 h;
    s16 y;
    s16 x;
    w = (s16)(r->f4 - r->f0);
    h = (s16)h0;
    y = (s16)(yb + (s16)(ry->f6 - ry->f2));
    x = (s16)(xr - (s16)(r->f4 - r->f0) - 1);
    TILE_BODY_69C4
}
#define DRAW_TILE_69C4(w_e, h_e, x_e, y_e, r_e, fl) do { \
    s16 _w = (s16)(w_e); \
    s16 _h = (s16)(h_e); \
    DrawTile_69C4(_w, _h, (s16)(x_e), (s16)(y_e), (r_e), (fl)); \
} while (0)

#define DRAW_TINTED_69C4(w_e, h_e, x_e, y_e, r_e, fl, c_e) do { \
    s16 _w = (s16)(w_e); \
    s16 _h = (s16)(h_e); \
    DrawTinted_69C4(_w, _h, (s16)(x_e), (s16)(y_e), (r_e), (fl), (c_e)); \
} while (0)

void fn_801569C4(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    void fn_8006ECCC(s32, void *, s32);
    void fn_8000A258(void);
    void fn_8000A174(void *, u16);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_800077D8(f32, f32, f32, f32);
    void fn_80007668(UiColor_69C4);
    void fn_80007884(void);
    void fn_80009C0C(f32);
    s32 fn_80009E44(f32 *);
    void fn_80009E64(s32, f32);
    extern u8 lbl_80330D18[64];
    extern s32 lbl_803680C8;
    extern UiRect_69C4 lbl_80367C68;
    extern UiRect_69C4 lbl_80367C70;
    extern UiRect_69C4 lbl_80367C78;
    extern UiRect_69C4 lbl_80367C80;
    extern UiRect_69C4 lbl_80367C88;
    extern UiRect_69C4 lbl_80367C90;
    extern UiRect_69C4 lbl_80367C98;
    extern UiRect_69C4 lbl_80367CA0;
    extern UiRect_69C4 lbl_80367FE0;
    extern UiRect_69C4 lbl_80367FE8;
    s16 t21;
    s32 saved;
    f32 sp8;
    UiColor_69C4 c1;
    UiColor_69C4 c2;
    UiColor_69C4 c3;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s16 t19;
    s16 t20;
    s16 y3;
    s32 dw;
    s32 dh;
    s16 xl;
    s16 xr;
    s32 h;

    x = arg0;
    y = arg1;
    x2 = (s16)(x + arg2);
    y2 = (s16)(y + arg3);

    y3 = (s16)(y2 - (s16)(lbl_80367C98.f6 - lbl_80367C98.f2));
    t19 = (s16)(x2 - (s16)(lbl_80367C98.f4 - lbl_80367C98.f0));
    t21 = (s16)(y + (s16)(lbl_80367C70.f6 - lbl_80367C70.f2));
    t20 = (s16)(x + (s16)(lbl_80367C70.f4 - lbl_80367C70.f0));

    saved = fn_80009E44(&sp8);

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x2A);
    TileCorner_69C4(x, y, &lbl_80367C70, arg5);

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x30);
    TileCornerR_69C4(x2, arg1, &lbl_80367CA0, arg5);

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x29);
    TileCorner_69C4(arg0, (s16)(y2 - (s16)(lbl_80367C68.f6 - lbl_80367C68.f2)), &lbl_80367C68, arg5);

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x2F);
    TileCorner_69C4((s16)(x2 - (s16)(lbl_80367C98.f4 - lbl_80367C98.f0)), (s16)(y2 - (s16)(lbl_80367C98.f6 - lbl_80367C98.f2)), &lbl_80367C98, arg5);

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x2D);
    dw = t19 - t20;
    TileH_69C4(dw, x, arg1, &lbl_80367C88, &lbl_80367C70, arg5);

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x2E);
    TileY_69C4(dw, x, y2, &lbl_80367C90, &lbl_80367C68, arg5);

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x2B);
    dh = y3 - t21;
    TileV_69C4(dh, (s16)(x + 1), y, &lbl_80367C78, &lbl_80367C70, arg5);

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x2C);
    TileVR_69C4(dh, x2, y, &lbl_80367C80, &lbl_80367CA0, arg5);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    xr = (s16)(x2 - 1);
    xl = (s16)(x + 1);
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x45);
    h = y2 - y;
    c1.r = 0xFF;
    c1.g = 0xFF;
    c1.b = 0xFF;
    c1.a = arg4;
    DRAW_TINTED_69C4(lbl_80367FE0.f4 - lbl_80367FE0.f0, h, xl, arg1, &lbl_80367FE0, arg5, &c1);

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x46);
    c2.r = 0xFF;
    c2.g = 0xFF;
    c2.b = 0xFF;
    c2.a = arg4;
    DRAW_TINTED_69C4(lbl_80367FE8.f4 - lbl_80367FE8.f0, h, (s16)(xr - (s16)(lbl_80367FE8.f4 - lbl_80367FE8.f0)), arg1, &lbl_80367FE8, arg5, &c2);

    {
        s16 wl = (s16)(lbl_80367FE0.f4 - lbl_80367FE0.f0);
        if ((s16)(xr - xl) > wl * 2) {
            xl = (s16)(xl + wl);
            xr = (s16)(xr - (s16)(lbl_80367FE8.f4 - lbl_80367FE8.f0));
            c3.r = 0x38;
            c3.g = 0x1F;
            c3.b = 0x16;
            c3.a = arg4;
            DrawFill_69C4(xl, arg1, (s16)(xr - xl), h, arg5, &c3);
        }
    }

    fn_80009E64(saved, sp8);
}

void fn_80157700(s16 x, s16 y, s32 a2, s32 flags) {
    void fn_80006B18(s32, s32, s32, s32, u8);
    void fn_80007668(s32 *);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_80007884(void);
    void fn_80007898(s32);
    void fn_80009C0C(f32);
    s32 fn_80009E44(f32 *);
    void fn_80009E64(s32, f32);
    void fn_8000A174(void *, u16);
    void fn_8000A248(void);
    void fn_8000A258(void);
    s32 fn_8000E0E4(void *);
    void fn_8001019C(s16, s16, s32, s32, ...);
    s32 fn_800102BC(s32, f32);
    void fn_8006ECCC(s32, void *, s32);
    void fn_8008BC94(s32, s32, s32);
    s32 *fn_8018D900(s32);
    extern s32 lbl_803680C8;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80368008;
    extern f32 lbl_8036A874;
    extern f32 lbl_8036A878;
    extern u8 lbl_80330D18[64];
    extern u8 lbl_802774F0[];
    int new_var2;
    f32 spC;
    long new_var3;
    s32 sp8;
    s32 str;
    s16 h;
    s16 w;
    s16 *rect;
    s32 saved;
    int new_var;
    long new_var4;

    saved = fn_80009E44(&spC);
    fn_8006ECCC(lbl_803680C8, (void *)lbl_80330D18, 0x49);
    rect = (s16 *)&lbl_80368008;
    h = (s16)(rect[3] - rect[1]);
    w = (s16)(rect[2] - lbl_80368008.f0);
    if (w != 0) {
        new_var2 = h != 0;
        if (new_var2) {
            fn_8000A258();
            fn_8000A174((void *)lbl_80330D18, (u16)(flags | 1));
            fn_8000A248();
            fn_80007898(1);
            fn_8000770C((f32)x, (f32)y, (f32)lbl_80368008.f0, (f32)rect[1], (f32)w, (f32)h);
            fn_80007884();
        }
    }
    fn_8000A258();
    fn_80009C0C(lbl_8036A878);
    fn_8000A248();
    flags = x;
    y = y;
    fn_8008BC94(0x18 + flags, y - 3, 0);
    fn_8000A258();
    fn_80009C0C(lbl_8036A878);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(NULL, 0x13);
    fn_8000A248();
    new_var = rect[3] - rect[1];
    new_var4 = (s16)new_var;
    x = new_var4;
    x = (s16)((x - fn_800102BC(-1, lbl_8036A874)) >> 1);
    str = fn_8000E0E4(lbl_802774F0 + 0x1f6);
    fn_8001019C((s16)(flags + 0x40), (s16)(y + x), 0xF, str);
    fn_80007898(6);
    sp8 = *fn_8018D900(2);
    fn_80007668(&sp8);
    fn_80006B18(0xC0 + flags, new_var3 = (y + x), 0, 0, (u8)a2);
    fn_80007884();
    fn_80009E64(saved, spC);
}

#pragma use_lmw_stmw on
void fn_80157930(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    void fn_8006ECCC(s32, void *, s32);
    void fn_8000A258(void);
    void fn_8000A174(void *, u16);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_80007884(void);
    void fn_800076CC(void);
    void fn_800077D8(f32, f32, f32, f32);
    void fn_800077B0(f32, f32, f32, f32);
    void fn_80007668(void *);
    void fn_80009C0C(f32);
    s32 fn_80009E44(f32 *);
    void fn_80009E64(s32, f32);
    void fn_80007358(f32, f32);
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367C58;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367C38;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367C60;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367C30;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367C50;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367C40;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367C48;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80368050;
    extern u8 lbl_80330D18[64];
    extern s32 lbl_803680C8;
    extern f32 lbl_8036A880;
    extern f32 lbl_8036A888;
    f32 sp14;
    s32 handle;
    u8 color[4];
    s16 x, y, x2, y2;
    s16 t14, t18, t19, t20;
    s16 w, h, px, py;
    s32 packed;
    s16 *p38;
    s16 *p58;

    x = arg0;
    y = arg1;
    x2 = (s16)(x + arg2);
    y2 = (s16)(y + arg3);
    p58 = (s16 *)&lbl_80367C58;
    p38 = (s16 *)&lbl_80367C38;

    {
        s16 h38 = (s16)(p38[3] - p38[1]);
        s16 w38 = (s16)(p38[2] - lbl_80367C38.f0);
        t18 = (s16)(y2 - (s16)(p58[3] - p58[1]));
        t19 = (s16)(x2 - (s16)(p58[2] - lbl_80367C58.f0));
        t20 = (s16)(y + h38);
        t14 = (s16)(x + w38);
    }

    handle = fn_80009E44(&sp14);
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 4);

    w = (s16)(p38[2] - lbl_80367C38.f0);
    h = (s16)(p38[3] - p38[1]);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)x, (f32)y, (f32)lbl_80367C38.f0, (f32)p38[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 9);
    w = (s16)(lbl_80367C60.f4 - lbl_80367C60.f0);
    h = (s16)(lbl_80367C60.f6 - lbl_80367C60.f2);
    px = (s16)(x2 - w);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)arg1, (f32)lbl_80367C60.f0, (f32)lbl_80367C60.f2, (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 3);
    w = (s16)(lbl_80367C30.f4 - lbl_80367C30.f0);
    h = (s16)(lbl_80367C30.f6 - lbl_80367C30.f2);
    py = (s16)(y2 - h);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)arg0, (f32)py, (f32)lbl_80367C30.f0, (f32)lbl_80367C30.f2, (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 8);
    h = (s16)(p58[3] - p58[1]);
    w = (s16)(p58[2] - lbl_80367C58.f0);
    px = (s16)(x2 - w);
    py = (s16)(y2 - h);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)py, (f32)lbl_80367C58.f0, (f32)p58[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 7);
    t19 = (s16)(t19 - t14);
    h = (s16)(lbl_80367C50.f6 - lbl_80367C50.f2);
    px = (s16)(x + (s16)(p38[2] - lbl_80367C38.f0));
    if (t19 != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)arg1, (f32)lbl_80367C50.f0, (f32)lbl_80367C50.f2, (f32)t19, (f32)h);
        fn_80007884();
    }

    h = (s16)(lbl_80367C50.f6 - lbl_80367C50.f2);
    px = (s16)(x + (s16)(lbl_80367C30.f4 - lbl_80367C30.f0));
    py = (s16)(y2 - h);
    if (t19 != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)py, (f32)lbl_80367C50.f0, (f32)lbl_80367C50.f2, (f32)t19, (f32)h);
        fn_800076CC();
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 5);
    t18 = (s16)(t18 - t20);
    w = (s16)(lbl_80367C40.f4 - lbl_80367C40.f0);
    py = (s16)(y + (s16)(p38[3] - p38[1]));
    if (w != 0 && t18 != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)(x + 1), (f32)py, (f32)lbl_80367C40.f0, (f32)lbl_80367C40.f2, (f32)w, (f32)t18);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 6);
    w = (s16)(lbl_80367C48.f4 - lbl_80367C48.f0);
    py = (s16)(y + (s16)(lbl_80367C60.f6 - lbl_80367C60.f2));
    if (w != 0 && t18 != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)((x2 - w) - 1), (f32)py, (f32)lbl_80367C48.f0, (f32)lbl_80367C48.f2, (f32)w, (f32)t18);
        fn_80007884();
    }

    fn_8000A258();
    fn_80009C0C(lbl_8036A888);
    fn_8000A248();
    px = (s16)(x + 1);
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x66);
    h = (s16)(y2 - y);
    w = (s16)(lbl_80368050.f4 - lbl_80368050.f0);
    color[0] = 0xFF;
    color[1] = 0xFF;
    color[2] = 0xFF;
    color[3] = arg4;
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(9);
        fn_800077D8((f32)px, (f32)y, (f32)w, (f32)h);
        fn_800077B0((f32)lbl_80368050.f0, (f32)lbl_80368050.f2,
                    (f32)(s16)(lbl_80368050.f4 - lbl_80368050.f0),
                    (f32)(s16)(lbl_80368050.f6 - lbl_80368050.f2));
        fn_80007358(lbl_8036A880, lbl_8036A880);
        packed = *(s32 *)color;
        fn_80007668(&packed);
        fn_80007884();
    }
    fn_80009E64(handle, sp14);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_801583D0(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    s32 fn_80009E44(f32 *);
    void fn_80009E64(s32, f32);
    void fn_80009C0C(f32);
    void fn_8000A174(void *, u16);
    void fn_8000A248(void);
    void fn_8000A258(void);
    void fn_80007668(s32 *);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_800077D8(f32, f32, f32, f32);
    void fn_80007884(void);
    void fn_80007898(s32);
    void fn_8006ECCC(s32, void *, s32);
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DB8;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DC0;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DC8;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DD0;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DD8;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DE0;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DE8;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DF0;
    extern u8 lbl_80330D18[64];
    extern s32 lbl_803680C8;
    extern f32 lbl_8036A888;

    f32 sp14;
    u8 sp10[4];
    s32 spC;
    u8 sp8;
    s32 saved;
    s16 x1;
    s16 y1;
    s16 w;
    s16 h;
    s16 t14;
    s16 t19;
    s16 t20;
    s16 dw;
    s16 dh;
    s16 xfill;

    sp8 = arg4;
    x1 = (s16)(arg0 + arg2);
    y1 = (s16)(arg1 + arg3);
    w = (s16)(lbl_80367DE8.f4 - lbl_80367DE8.f0);
    h = (s16)(lbl_80367DE8.f6 - lbl_80367DE8.f2);
    t19 = (s16)(x1 - w);
    dh = (s16)(y1 - h);
    t14 = (s16)(arg0 + (s16)(lbl_80367DC0.f4 - lbl_80367DC0.f0));
    t20 = (s16)(arg1 + (s16)(lbl_80367DC0.f6 - lbl_80367DC0.f2));
    saved = fn_80009E44(&sp14);
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x57);
    w = (s16)(lbl_80367DC0.f4 - lbl_80367DC0.f0);
    h = (s16)(lbl_80367DC0.f6 - lbl_80367DC0.f2);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)arg0, (f32)arg1, (f32)lbl_80367DC0.f0, (f32)lbl_80367DC0.f2, (f32)w, (f32)h);
        fn_80007884();
    }
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x5D);
    w = (s16)(lbl_80367DF0.f4 - lbl_80367DF0.f0);
    h = (s16)(lbl_80367DF0.f6 - lbl_80367DF0.f2);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)(x1 - w), (f32)arg1, (f32)lbl_80367DF0.f0, (f32)lbl_80367DF0.f2, (f32)w, (f32)h);
        fn_80007884();
    }
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x56);
    w = (s16)(lbl_80367DB8.f4 - lbl_80367DB8.f0);
    h = (s16)(lbl_80367DB8.f6 - lbl_80367DB8.f2);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)arg0, (f32)(s16)(y1 - h), (f32)lbl_80367DB8.f0, (f32)lbl_80367DB8.f2, (f32)w, (f32)h);
        fn_80007884();
    }
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x5C);
    w = (s16)(lbl_80367DE8.f4 - lbl_80367DE8.f0);
    h = (s16)(lbl_80367DE8.f6 - lbl_80367DE8.f2);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)(x1 - w), (f32)(s16)(y1 - h), (f32)lbl_80367DE8.f0, (f32)lbl_80367DE8.f2, (f32)w, (f32)h);
        fn_80007884();
    }
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x5A);
    dw = (s16)(t19 - t14);
    h = (s16)(lbl_80367DD8.f6 - lbl_80367DD8.f2);
    t14 = (s16)(arg0 + (s16)(lbl_80367DC0.f4 - lbl_80367DC0.f0));
    if (dw != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)t14, (f32)arg1, (f32)lbl_80367DD8.f0, (f32)lbl_80367DD8.f2, (f32)dw, (f32)h);
        fn_80007884();
    }
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x5B);
    h = (s16)(lbl_80367DE0.f6 - lbl_80367DE0.f2);
    t14 = (s16)(arg0 + (s16)(lbl_80367DB8.f4 - lbl_80367DB8.f0));
    if (dw != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)t14, (f32)(s16)(y1 - h), (f32)lbl_80367DE0.f0, (f32)lbl_80367DE0.f2, (f32)dw, (f32)h);
        fn_80007884();
    }
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x58);
    dh = (s16)(dh - t20);
    w = (s16)(lbl_80367DC8.f4 - lbl_80367DC8.f0);
    t14 = (s16)(arg1 + (s16)(lbl_80367DC0.f6 - lbl_80367DC0.f2));
    if (w != 0 && dh != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)(arg0 + 1), (f32)t14, (f32)lbl_80367DC8.f0, (f32)lbl_80367DC8.f2, (f32)w, (f32)dh);
        fn_80007884();
    }
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x59);
    w = (s16)(lbl_80367DD0.f4 - lbl_80367DD0.f0);
    t14 = (s16)(arg1 + (s16)(lbl_80367DF0.f6 - lbl_80367DF0.f2));
    if (w != 0 && dh != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)((x1 - w) - 1), (f32)t14, (f32)lbl_80367DD0.f0, (f32)lbl_80367DD0.f2, (f32)w, (f32)dh);
        fn_80007884();
    }
    fn_8000A258();
    fn_80009C0C(lbl_8036A888);
    fn_8000A248();
    xfill = (s16)(arg0 + 1);
    sp10[0] = 0x24;
    sp10[1] = 0x16;
    sp10[2] = 3;
    sp10[3] = sp8;
    fn_8000A258();
    fn_8000A174(NULL, (u16)(arg5 | 2));
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)xfill, (f32)arg1, (f32)(s16)((s16)(x1 - 1) - xfill), (f32)(s16)(y1 - arg1));
    spC = *(s32 *)sp10;
    fn_80007668(&spC);
    fn_80007884();
    fn_80009E64(saved, sp14);
}

#pragma use_lmw_stmw on
void fn_80158DD8(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    void fn_8006ECCC(s32, void *, s32);
    void fn_8000A258(void);
    void fn_8000A174(void *, u16);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_80007884(void);
    void fn_800076EC(void);
    void fn_800077D8(f32, f32, f32, f32);
    void fn_800077B0(f32, f32, f32, f32);
    void fn_80007358(f32, f32);
    void fn_80007668(void *);
    void fn_80009C0C(f32);
    s32 fn_80009E44(f32 *);
    void fn_80009E64(s32, f32);
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367E28;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367E00;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367E30;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DF8;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367E18;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367E20;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367E08;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367E10;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80368028;
    extern u8 lbl_80330D18[64];
    extern s32 lbl_803680C8;
    extern f32 lbl_8036A888;
    extern f32 lbl_8036A880;
    f32 sp14;
    s32 handle;
    u8 color[4];
    s16 x, y, x2, y2;
    s16 t14, t18, t19, t20;
    s16 w, h, px, py;
    s32 packed;
    s16 *p58;

    p58 = (s16 *)&lbl_80367E28;
    x = arg0;
    y = arg1;
    x2 = (s16)(x + arg2);
    y2 = (s16)(y + arg3);

    {
        s16 h38 = (s16)(((s16 *)&lbl_80367E00)[3] - ((s16 *)&lbl_80367E00)[1]);
        s16 w38 = (s16)(((s16 *)&lbl_80367E00)[2] - lbl_80367E00.f0);
        t18 = (s16)(y2 - (s16)(p58[3] - p58[1]));
        t19 = (s16)(x2 - (s16)(p58[2] - lbl_80367E28.f0));
        t20 = (s16)(y + h38);
        t14 = (s16)(x + w38);
    }

    handle = fn_80009E44(&sp14);
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x5F);

    w = (s16)(((s16 *)&lbl_80367E00)[2] - lbl_80367E00.f0);
    h = (s16)(((s16 *)&lbl_80367E00)[3] - ((s16 *)&lbl_80367E00)[1]);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)x, (f32)y, (f32)lbl_80367E00.f0, (f32)((s16 *)&lbl_80367E00)[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x65);
    w = (s16)(lbl_80367E30.f4 - lbl_80367E30.f0);
    h = (s16)(lbl_80367E30.f6 - lbl_80367E30.f2);
    px = (s16)(x2 - w);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)arg1, (f32)lbl_80367E30.f0, (f32)lbl_80367E30.f2, (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x5E);
    w = (s16)(lbl_80367DF8.f4 - lbl_80367DF8.f0);
    h = (s16)(lbl_80367DF8.f6 - lbl_80367DF8.f2);
    py = (s16)(y2 - h);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)arg0, (f32)py, (f32)lbl_80367DF8.f0, (f32)lbl_80367DF8.f2, (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x64);
    h = (s16)(p58[3] - p58[1]);
    w = (s16)(p58[2] - lbl_80367E28.f0);
    px = (s16)(x2 - w);
    py = (s16)(y2 - h);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)py, (f32)lbl_80367E28.f0, (f32)p58[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x62);
    t19 = (s16)(t19 - t14);
    h = (s16)(lbl_80367E18.f6 - lbl_80367E18.f2);
    px = (s16)(x + (s16)(((s16 *)&lbl_80367E00)[2] - lbl_80367E00.f0));
    if (t19 != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)(s16)(arg1 + 4), (f32)lbl_80367E18.f0, (f32)lbl_80367E18.f2, (f32)t19, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x63);
    h = (s16)(lbl_80367E20.f6 - lbl_80367E20.f2);
    px = (s16)(x + (s16)(lbl_80367DF8.f4 - lbl_80367DF8.f0));
    py = (s16)((y2 - h) - 4);
    if (t19 != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)py, (f32)lbl_80367E20.f0, (f32)lbl_80367E20.f2, (f32)t19, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x60);
    t18 = (s16)(t18 - t20);
    w = (s16)(lbl_80367E08.f4 - lbl_80367E08.f0);
    py = (s16)(y + (s16)(((s16 *)&lbl_80367E00)[3] - ((s16 *)&lbl_80367E00)[1]));
    if (w != 0 && t18 != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)arg0, (f32)py, (f32)lbl_80367E08.f0, (f32)lbl_80367E08.f2, (f32)w, (f32)t18);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x61);
    w = (s16)(lbl_80367E10.f4 - lbl_80367E10.f0);
    py = (s16)(y + (s16)(lbl_80367E30.f6 - lbl_80367E30.f2));
    if (w != 0 && t18 != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)(x2 - w), (f32)py, (f32)lbl_80367E10.f0, (f32)lbl_80367E10.f2, (f32)w, (f32)t18);
        fn_800076EC();
        fn_80007884();
    }

    fn_8000A258();
    fn_80009C0C(lbl_8036A888);
    fn_8000A248();
    py = (s16)(arg1 + 4);
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x66);
    w = (s16)(lbl_80368028.f4 - lbl_80368028.f0);
    h = (s16)((s16)(y2 - 4) - py);
    color[0] = 0xFF;
    color[1] = 0xFF;
    color[2] = 0xFF;
    color[3] = arg4;
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(9);
        fn_800077D8((f32)arg0, (f32)py, (f32)w, (f32)h);
        fn_800077B0((f32)lbl_80368028.f0, (f32)lbl_80368028.f2,
                    (f32)(s16)(lbl_80368028.f4 - lbl_80368028.f0),
                    (f32)(s16)(lbl_80368028.f6 - lbl_80368028.f2));
        fn_80007358(lbl_8036A880, lbl_8036A880);
        packed = *(s32 *)color;
        fn_80007668(&packed);
        fn_80007884();
    }
    fn_80009E64(handle, sp14);
}
void fn_80159898(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s8 arg4, s32 arg5) {
    void fn_800072B0(s32 *, s32 *, s32 *, s32 *, s32, s32, s32);
    void fn_800075D8(void);
    void fn_800076EC(void);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_800077D8(f32, f32, f32, f32);
    void fn_80007884(void);
    void fn_80007898(s32);
    void fn_80009C0C(f32);
    void *fn_80009E44(f32 *);
    void fn_80009E64(void *, f32);
    void fn_8000A174(void *, u16);
    void fn_8000A248(void);
    void fn_8000A258(void);
    void fn_8006ECCC(s32, void *, s32);
    extern s32 lbl_803680C8;
    extern u8 lbl_80330CE8[0x40];
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DF8;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367E00;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367E08;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367E10;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367E18;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367E20;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367E28;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367E30;
    extern f32 lbl_8036A888;
    s32 col[8];
    f32 zsave;
    s16 sp60, sp62, sp64;
    s16 *pBM;
    s16 *pTM;
    s16 *pBL;
    s16 *pTR;
    u8 *base;
    s16 *pTL;
    s16 *pBR;
    s16 w, h;
    s16 midW, midH;
    s16 xa, ya;
    s16 x2, y2;
    s16 sx, sy;
    s8 alpha;
    s32 flags;
    void *saved;
    s32 c0, c1, c2, c3;
    s16 edgeBot;

    pBR = (s16 *)&lbl_80367E28;
    sx = arg0;
    pTL = (s16 *)&lbl_80367E00;
    {
        s32 t1 = sx + arg2;
        sy = arg1;
        {
            s32 t2 = sy + arg3;
            alpha = arg4;
            x2 = (s16)t1;
            flags = arg5;
            y2 = (s16)t2;
        }
    }
    base = lbl_80330CE8;

    w = (s16)(pBR[2] - lbl_80367E28.f0);
    h = (s16)(pBR[3] - pBR[1]);
    sp60 = (s16)(x2 - w);
    edgeBot = (s16)(y2 - h);
    sp62 = (s16)(sy + (s16)(pTL[3] - pTL[1]));
    sp64 = (s16)(sx + (s16)(pTL[2] - lbl_80367E00.f0));
    saved = fn_80009E44(&zsave);

    fn_8006ECCC(lbl_803680C8, base + 0x30, 0x5F);
    w = (s16)(pTL[2] - lbl_80367E00.f0);
    h = (s16)(pTL[3] - pTL[1]);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(base + 0x30, (u16)(flags | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)sx, (f32)sy, (f32)lbl_80367E00.f0, (f32)pTL[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, base + 0x30, 0x65);
    pTR = (s16 *)&lbl_80367E30;
    w = (s16)(pTR[2] - lbl_80367E30.f0);
    h = (s16)(pTR[3] - pTR[1]);
    xa = (s16)(x2 - w);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(base + 0x30, (u16)(flags | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)xa, (f32)sy, (f32)lbl_80367E30.f0, (f32)pTR[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, base + 0x30, 0x5E);
    pBL = (s16 *)&lbl_80367DF8;
    w = (s16)(pBL[2] - lbl_80367DF8.f0);
    h = (s16)(pBL[3] - pBL[1]);
    ya = (s16)(y2 - h);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(base + 0x30, (u16)(flags | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)sx, (f32)ya, (f32)lbl_80367DF8.f0, (f32)pBL[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, base + 0x30, 0x64);
    w = (s16)(pBR[2] - lbl_80367E28.f0);
    h = (s16)(pBR[3] - pBR[1]);
    xa = (s16)(x2 - w);
    ya = (s16)(y2 - h);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(base + 0x30, (u16)(flags | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)xa, (f32)ya, (f32)lbl_80367E28.f0, (f32)pBR[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, base + 0x30, 0x62);
    midW = (s16)(sp60 - sp64);
    pTM = (s16 *)&lbl_80367E18;
    h = (s16)(pTM[3] - pTM[1]);
    xa = (s16)(sx + (s16)(pTL[2] - lbl_80367E00.f0));
    if (midW != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(base + 0x30, (u16)(flags | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)xa, (f32)(s16)(sy + 4), (f32)lbl_80367E18.f0, (f32)pTM[1], (f32)midW, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, base + 0x30, 0x63);
    pBM = (s16 *)&lbl_80367E20;
    h = (s16)(pBM[3] - pBM[1]);
    xa = (s16)(sx + (s16)(pBL[2] - lbl_80367DF8.f0));
    ya = (s16)((s16)(y2 - h) - 4);
    if (midW != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(base + 0x30, (u16)(flags | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)xa, (f32)ya, (f32)lbl_80367E20.f0, (f32)pBM[1], (f32)midW, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, base + 0x30, 0x60);
    midH = (s16)(edgeBot - sp62);
    w = (s16)(((s16 *)&lbl_80367E08)[2] - lbl_80367E08.f0);
    ya = (s16)(sy + (s16)(pTL[3] - pTL[1]));
    if (w != 0 && midH != 0) {
        fn_8000A258();
        fn_8000A174(base + 0x30, (u16)(flags | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)sx, (f32)ya, (f32)lbl_80367E08.f0, (f32)((s16 *)&lbl_80367E08)[1], (f32)w, (f32)midH);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, base + 0x30, 0x61);
    w = (s16)(((s16 *)&lbl_80367E10)[2] - lbl_80367E10.f0);
    ya = (s16)(sy + (s16)(pTR[3] - pTR[1]));
    xa = (s16)(x2 - w);
    if (w != 0 && midH != 0) {
        fn_8000A258();
        fn_8000A174(base + 0x30, (u16)(flags | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)xa, (f32)ya, (f32)lbl_80367E10.f0, (f32)((s16 *)&lbl_80367E10)[1], (f32)w, (f32)midH);
        fn_800076EC();
        fn_80007884();
    }

    fn_8000A258();
    fn_80009C0C(lbl_8036A888);
    fn_8000A248();
    {
        u8 *p20 = base + 0x20;
        u8 *p10 = base + 0x10;
        s16 yBot = (s16)(y2 - 4);
        s16 yTop = (s16)(sy + 4);
        p20[3] = alpha;
        p10[3] = alpha;
        p20[7] = alpha;
        p10[7] = alpha;
        p20[0xB] = alpha;
        p10[0xB] = alpha;
        p20[0xF] = alpha;
        p10[0xF] = alpha;
        fn_8000A258();
        fn_8000A174(NULL, (u16)(flags | 2));
        fn_8000A248();
        c0 = ((s32 *)(base + 0x20))[0];
        c1 = ((s32 *)(base + 0x20))[1];
        c2 = ((s32 *)(base + 0x20))[2];
        c3 = ((s32 *)(base + 0x20))[3];
        col[0] = c0; col[1] = c1; col[2] = c2; col[3] = c3;
        fn_80007898(3);
        fn_800077D8((f32)sx, (f32)yTop, (f32)(s16)(x2 - sx), (f32)(s16)(yBot - yTop));
        fn_800075D8();
        col[7] = col[3]; col[6] = col[2]; col[5] = col[1]; col[4] = col[0];
        fn_800072B0(&col[4], &col[5], &col[6], &col[7], col[1], col[2], col[3]);
        fn_80007884();
    }
    fn_80009E64(saved, zsave);
}
#pragma use_lmw_stmw reset
void fn_8015A2D8(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    void fn_8006ECCC(s32, void *, s32);
    void fn_8000A258(void);
    void fn_8000A174(void *, u16);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_80007884(void);
    void fn_800076CC(void);
    void fn_800077D8(f32, f32, f32, f32);
    void fn_800077B0(f32, f32, f32, f32);
    void fn_80007668(void *);
    void fn_80009C0C(f32);
    s32 fn_80009E44(f32 *);
    void fn_80009E64(s32, f32);
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DA8;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367D80;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DB0;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367D78;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367D98;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DA0;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367D88;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367D90;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80368000;
    extern u8 lbl_80330D18[64];
    extern s32 lbl_803680C8;
    extern f32 lbl_8036A888;
    f32 sp14;
    s32 handle;
    u8 color[4];
    s16 x, y, x2, y2;
    s16 t14, t18, t19, t20;
    s16 w, h, px, py;
    s32 packed;
    s16 *p38;
    s16 *p58;

    p58 = (s16 *)&lbl_80367DA8;
    x = arg0;
    p38 = (s16 *)&lbl_80367D80;
    y = arg1;
    x2 = (s16)(x + arg2);
    y2 = (s16)(y + arg3);

    {
        s16 h38 = (s16)(p38[3] - p38[1]);
        s16 w38 = (s16)(p38[2] - lbl_80367D80.f0);
        t18 = (s16)(y2 - (s16)(p58[3] - p58[1]));
        t19 = (s16)(x2 - (s16)(p58[2] - lbl_80367DA8.f0));
        t20 = (s16)(y + h38);
        t14 = (s16)(x + w38);
    }

    handle = fn_80009E44(&sp14);
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x4E);

    w = (s16)(p38[2] - lbl_80367D80.f0);
    h = (s16)(p38[3] - p38[1]);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)x, (f32)y, (f32)lbl_80367D80.f0, (f32)p38[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x54);
    w = (s16)(lbl_80367DB0.f4 - lbl_80367DB0.f0);
    h = (s16)(lbl_80367DB0.f6 - lbl_80367DB0.f2);
    px = (s16)(x2 - w);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)arg1, (f32)lbl_80367DB0.f0, (f32)lbl_80367DB0.f2, (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x4D);
    w = (s16)(lbl_80367D78.f4 - lbl_80367D78.f0);
    h = (s16)(lbl_80367D78.f6 - lbl_80367D78.f2);
    py = (s16)(y2 - h);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)arg0, (f32)py, (f32)lbl_80367D78.f0, (f32)lbl_80367D78.f2, (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x53);
    h = (s16)(p58[3] - p58[1]);
    w = (s16)(p58[2] - lbl_80367DA8.f0);
    px = (s16)(x2 - w);
    py = (s16)(y2 - h);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)py, (f32)lbl_80367DA8.f0, (f32)p58[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x51);
    t19 = (s16)(t19 - t14);
    h = (s16)(lbl_80367D98.f6 - lbl_80367D98.f2);
    px = (s16)(x + (s16)(p38[2] - lbl_80367D80.f0));
    if (t19 != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)arg1, (f32)lbl_80367D98.f0, (f32)lbl_80367D98.f2, (f32)t19, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x52);
    h = (s16)(lbl_80367DA0.f6 - lbl_80367DA0.f2);
    px = (s16)(x + (s16)(lbl_80367D78.f4 - lbl_80367D78.f0));
    py = (s16)(y2 - h);
    if (t19 != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)py, (f32)lbl_80367DA0.f0, (f32)lbl_80367DA0.f2, (f32)t19, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x4F);
    t18 = (s16)(t18 - t20);
    w = (s16)(lbl_80367D88.f4 - lbl_80367D88.f0);
    py = (s16)(y + (s16)(p38[3] - p38[1]));
    if (w != 0 && t18 != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)(x + 1), (f32)py, (f32)lbl_80367D88.f0, (f32)lbl_80367D88.f2, (f32)w, (f32)t18);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x50);
    w = (s16)(lbl_80367D90.f4 - lbl_80367D90.f0);
    py = (s16)(y + (s16)(lbl_80367DB0.f6 - lbl_80367DB0.f2));
    if (w != 0 && t18 != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)((x2 - w) - 1), (f32)py, (f32)lbl_80367D90.f0, (f32)lbl_80367D90.f2, (f32)w, (f32)t18);
        fn_80007884();
    }

    fn_8000A258();
    fn_80009C0C(lbl_8036A888);
    fn_8000A248();
    px = (s16)(x + 1);
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x74);
    h = (s16)(y2 - y);
    w = (s16)((s16)(x2 - 1) - px);
    color[0] = 0xFF;
    color[1] = 0xFF;
    color[2] = 0xFF;
    color[3] = arg4;
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)px, (f32)y, (f32)w, (f32)h);
        fn_800077B0((f32)lbl_80368000.f0, (f32)lbl_80368000.f2,
                    (f32)(s16)(lbl_80368000.f4 - lbl_80368000.f0),
                    (f32)(s16)(lbl_80368000.f6 - lbl_80368000.f2));
        packed = *(s32 *)color;
        fn_80007668(&packed);
        fn_80007884();
    }
    fn_80009E64(handle, sp14);
}

#pragma use_lmw_stmw on
void fn_8015AD7C(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    void fn_8006ECCC(s32, void *, s32);
    void fn_8000A258(void);
    void fn_8000A174(void *, u16);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_80007884(void);
    void fn_800077D8(f32, f32, f32, f32);
    void fn_800077B0(f32, f32, f32, f32);
    void fn_80007668(s32 *);
    void fn_80009C0C(f32);
    s32 fn_80009E44(f32 *);
    void fn_80009E64(s32, f32);
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DA8;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367D80;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DB0;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367D78;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367D98;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367DA0;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367D88;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367D90;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80368000;
    extern u8 lbl_80330D18[64];
    extern s32 lbl_803680C8;
    extern f32 lbl_8036A888;
    extern f64 lbl_8036A868;
    f32 sp14;
    u8 sp10[4];
    s32 spC;
    u8 sp8;
    s32 handle;
    s16 x, y, x2, y2;
    s16 t14, t18, t19, t20;
    s16 w, h, px, py;
    s16 *p38;
    s16 *pDB0;
    f64 magic;

    magic = lbl_8036A868;
    (void)magic;
    sp8 = arg4;
    sp10[3] = arg4;
    x = arg0;
    y = arg1;
    x2 = (s16)(x + arg2);
    y2 = (s16)(y + arg3);
    p38 = (s16 *)&lbl_80367D80;

    {
        s16 h38 = (s16)(p38[3] - p38[1]);
        s16 w38 = (s16)(p38[2] - lbl_80367D80.f0);
        t18 = (s16)(y2 - (s16)(((s16 *)&lbl_80367DA8)[3] - ((s16 *)&lbl_80367DA8)[1]));
        t19 = (s16)(x2 - (s16)(((s16 *)&lbl_80367DA8)[2] - lbl_80367DA8.f0));
        t20 = (s16)(y + h38);
        t14 = (s16)(x + w38);
    }

    handle = fn_80009E44(&sp14);
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x4E);

    h = (s16)(p38[3] - p38[1]);
    w = (s16)(p38[2] - lbl_80367D80.f0);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)x, (f32)y, (f32)lbl_80367D80.f0, (f32)p38[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x54);
    pDB0 = (s16 *)&lbl_80367DB0;
    w = (s16)(pDB0[2] - lbl_80367DB0.f0);
    px = (s16)(x2 - w);
    h = (s16)(pDB0[3] - pDB0[1]);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)arg1, (f32)lbl_80367DB0.f0, (f32)pDB0[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x4D);
    h = (s16)(lbl_80367D78.f6 - lbl_80367D78.f2);
    w = (s16)(lbl_80367D78.f4 - lbl_80367D78.f0);
    py = (s16)(y2 - h);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)arg0, (f32)py, (f32)lbl_80367D78.f0, (f32)lbl_80367D78.f2, (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x53);
    h = (s16)(((s16 *)&lbl_80367DA8)[3] - ((s16 *)&lbl_80367DA8)[1]);
    w = (s16)(((s16 *)&lbl_80367DA8)[2] - lbl_80367DA8.f0);
    px = (s16)(x2 - w);
    py = (s16)(y2 - h);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)py, (f32)lbl_80367DA8.f0, (f32)((s16 *)&lbl_80367DA8)[1], (f32)w, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x51);
    t19 = (s16)(t19 - t14);
    h = (s16)(lbl_80367D98.f6 - lbl_80367D98.f2);
    px = (s16)(x + (s16)(p38[2] - lbl_80367D80.f0));
    if (t19 != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)arg1, (f32)lbl_80367D98.f0, (f32)lbl_80367D98.f2, (f32)t19, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x52);
    h = (s16)(lbl_80367DA0.f6 - lbl_80367DA0.f2);
    px = (s16)(x + (s16)(lbl_80367D78.f4 - lbl_80367D78.f0));
    py = (s16)(y2 - h);
    if (t19 != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)py, (f32)lbl_80367DA0.f0, (f32)lbl_80367DA0.f2, (f32)t19, (f32)h);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x4F);
    t18 = (s16)(t18 - t20);
    w = (s16)(lbl_80367D88.f4 - lbl_80367D88.f0);
    py = (s16)(y + (s16)(p38[3] - p38[1]));
    if (w != 0 && t18 != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)(x + 1), (f32)py, (f32)lbl_80367D88.f0, (f32)lbl_80367D88.f2, (f32)w, (f32)t18);
        fn_80007884();
    }

    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x50);
    w = (s16)(lbl_80367D90.f4 - lbl_80367D90.f0);
    py = (s16)(y + (s16)(pDB0[3] - pDB0[1]));
    if (w != 0 && t18 != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)((x2 - w) - 1), (f32)py, (f32)lbl_80367D90.f0, (f32)lbl_80367D90.f2, (f32)w, (f32)t18);
        fn_80007884();
    }

    fn_8000A258();
    fn_80009C0C(lbl_8036A888);
    fn_8000A248();
    px = (s16)(x + 1);
    fn_8006ECCC(lbl_803680C8, lbl_80330D18, 0x55);
    h = (s16)(y2 - y);
    w = (s16)((s16)(x2 - 1) - px);
    sp10[0] = 0xFF;
    sp10[1] = 0xFF;
    sp10[2] = 0xFF;
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(arg5 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)px, (f32)y, (f32)w, (f32)h);
        fn_800077B0((f32)lbl_80368000.f0, (f32)lbl_80368000.f2,
                    (f32)(s16)(lbl_80368000.f4 - lbl_80368000.f0),
                    (f32)(s16)(lbl_80368000.f6 - lbl_80368000.f2));
        spC = *(s32 *)sp10;
        fn_80007668(&spC);
        fn_80007884();
    }
    fn_80009E64(handle, sp14);
}

void fn_8015B820(s16 arg0, s16 arg1, s32 arg2) {
    void fn_8006ECCC(s32, void *, s32);
    void fn_8000A174(void *, u16);
    void fn_8000A258(void);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_80007884(void);
    extern s32 lbl_803680C8;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367BD8;
    s16 h;
    s16 w;

    fn_8006ECCC(lbl_803680C8, (void *)&lbl_80330D18, 0x76);
    h = (s16)(lbl_80367BD8.f6 - lbl_80367BD8.f2);
    w = (s16)(lbl_80367BD8.f4 - lbl_80367BD8.f0);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174((void *)&lbl_80330D18, (u16)(arg2 | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)arg0, (f32)arg1, (f32)lbl_80367BD8.f0, (f32)lbl_80367BD8.f2, (f32)w, (f32)h);
        fn_80007884();
    }
}

/* Draws UI atlas tile 0x75 (lbl_80367BD0) at (x, y) if its UV size is non-zero. */
void fn_8015B954(s16 x, s16 y, s32 texFlags) {
    void fn_8006ECCC(s32, void *, s32);
    void fn_8000A174(void *, u16);
    void fn_8000A258(void);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_80007884(void);
    extern s32 lbl_803680C8;
    extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367BD0;
    s16 h;
    s16 w;

    fn_8006ECCC(lbl_803680C8, (void *)&lbl_80330D18, 0x75);
    h = (s16)(lbl_80367BD0.f6 - lbl_80367BD0.f2);
    w = (s16)(lbl_80367BD0.f4 - lbl_80367BD0.f0);
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174((void *)&lbl_80330D18, (u16)(texFlags | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)x, (f32)y, (f32)lbl_80367BD0.f0, (f32)lbl_80367BD0.f2, (f32)w, (f32)h);
        fn_80007884();
    }
}

void fn_8015BA88(s16, s16, s32, s32, u8, s32);
#pragma use_lmw_stmw on
void fn_8015BAA8(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);
#pragma use_lmw_stmw on
void fn_8015C674(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);
#pragma use_lmw_stmw on
void fn_8015D240(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8015DE0C(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s8 arg4, s32 arg5);
#pragma use_lmw_stmw on
void fn_8015E848(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 *arg4, s32 arg5);
#pragma use_lmw_stmw on
void fn_8015F24C(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s8 arg4, s32 arg5);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8015FC7C(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);

void fn_8016070C(s16 arg0, s16 arg1, s16 arg2, s32 arg3, s8 arg4, s32 arg5);
#pragma optimization_level 3
void fn_80160F00(s16 x, s16 y, u8 flag, s32 texFlags);
#pragma optimization_level reset
void fn_801610A8(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4);
#pragma use_lmw_stmw on
void fn_80161364(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_80161778(s16 arg0, s16 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw on
void fn_80161AA8(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s32 *arg5);
#pragma use_lmw_stmw reset
void fn_80161B98(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s16 *arg5, s32 *arg6, s32 arg7);

/* Draw a colored screen rect sized from uvRect, with optional UV flip/rotate. */
void fn_80161E58(s16 x, s16 y, s32 texFlags, s16 *uvRect, s32 *color, s32 uvFlags);


void fn_80161F7C(void);


s32 fn_8005BA10(char *name);
u8 fn_80161FB8(void);


void fn_80162018(void);


void fn_80162054(void);


s32 fn_801620AC(void);

extern f64 lbl_8036A868;
extern f32 lbl_8036A870;
#include "common.h"
extern u16 lbl_80367E28[];
extern u16 lbl_80367E00[];
extern u16 lbl_80367E30[];
extern u16 lbl_80367DF8[];
extern u16 lbl_80367E18[];
extern u16 lbl_80367E20[];
extern u16 lbl_80367E08[];
extern u16 lbl_80367E10[];
extern s32 lbl_803680C8;
extern f64 lbl_8036A868;
extern f64 lbl_8036A888;
