#include "m2c_prelude.h"

/* wip draft (hand, from m2c): fn_8011FB58. Not built. Resolves a model name (aliases resolved through
 * fn_8003A114 / fn_8003A064) and loads it into the first free of 4 slots at 0x48.
 * SetDir(o, current value) is a no-op (the original keeps the dead compare: extsb r0,r3; cmpw r0,r0). */

void *fn_8000CAA0(void *tbl, void *obj);
u32 fn_80016BDC(const char *name);
char *fn_8003A064(u32 x);
char *fn_8003A114(u32 x);
u32 fn_8005C144(const char *path);
void fn_800791F0(s8 *m, void *obj);
void fn_80079300(s8 *m, u8 v);
s8 *fn_8007BC3C(const char *name, s32 a, s32 b, u16 flags, void *obj);
u8 **fn_8007C3BC(const char *name);
u8 fn_80109B24(u32 x);
void fn_80120F94(u8 v);
char *strcat(char *d, const char *s);
s32 strcmp(const char *a, const char *b);
char *strcpy(char *d, const char *s);
char *strncpy(char *d, const char *s, u32 n);
extern char lbl_80274BB0[];
extern u8 lbl_8028FED0[0x1c];
extern u32 lbl_802EF4C8;
extern s32 lbl_80367110;

#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

static inline void SetDir(s8 *o, s8 d) {
    if ((s8)FLD(o, u8, 0x5E) != d) {
        FLD(o, u8, 0x65) = FLD(o, u8, 0x5E);
        FLD(o, u8, 0x5E) = d;
        fn_80120F94(d);
    }
}

static inline void LoadIntoFreeSlot(s8 *arg0, const char *name) {
    s32 i;
    u8 *hdr;
    u8 ok;
    s8 **slot;
    u8 v;

    for (i = 0; i < 4; i++) {
        if (FLD(arg0, u32, 0x48 + i * 4) == 0) {
            if (lbl_80367110 & 3) {
                FLD(arg0, u16, 0x5C) = 0x180;
            }
            hdr = *fn_8007C3BC(name);
            ok = 0;
            if ((s8)hdr[3] == (s8)hdr[5] && hdr[4] == 0x4C) {
                ok = 1;
            }
            if (!ok) {
                FLD(arg0, u16, 0x5C) |= 0x4000;
            }
            slot = &FLD(arg0, s8 *, 0x48 + i * 4);
            *slot = fn_8007BC3C(name, 0, 0, FLD(arg0, u16, 0x5C), arg0);
            FLD(arg0, u16, 0x5C) = 0x82;
            if (FLD(arg0, u32, 0x58) != 0 && fn_80109B24(FLD(arg0, u32, 0x58)) != 0 &&
                fn_80109B24(FLD(arg0, u32, 0x58)) != 0xFF) {
                v = fn_80109B24(FLD(arg0, u32, 0x58));
            } else {
                v = 0xFF;
            }
            (*slot)[0x41] = v - 0x4D;
            fn_80079300(*slot, FLD(arg0, u8, 0x5E));
            if (!(lbl_80367110 & 3)) {
                fn_800791F0(*slot, arg0);
            }
            SetDir(arg0, FLD(arg0, u8, 0x5E));
            return;
        }
    }
}

void fn_8011FB58(s8 *arg0, char *name) {
    char path[0x48];

    if (strcmp(name, lbl_80274BB0 + 0x90) == 0) {
        name = fn_8003A114(lbl_802EF4C8);
    } else if (strcmp(name, lbl_80274BB0 + 0x97) == 0) {
        name = fn_8003A064(lbl_802EF4C8);
    } else {
        u32 x;
        if (strcmp(name, lbl_80274BB0 + 0x9F) == 0 && (x = fn_80016BDC(lbl_80274BB0 + 0xA7)) != 0) {
            name = fn_8003A114(x);
        } else if (strcmp(name, lbl_80274BB0 + 0xAF) == 0 && (x = fn_80016BDC(lbl_80274BB0 + 0xA7)) != 0) {
            name = fn_8003A064(x);
        } else if (strcmp(name, lbl_80274BB0 + 0xB9) == 0 && (x = fn_80016BDC(lbl_80274BB0 + 0xC2)) != 0) {
            name = fn_8003A114(x);
        } else if (strcmp(name, lbl_80274BB0 + 0xCB) == 0 && (x = fn_80016BDC(lbl_80274BB0 + 0xC2)) != 0) {
            name = fn_8003A064(x);
        }
    }
    if (lbl_80367110 & 3) {
        LoadIntoFreeSlot(arg0, name);
    } else {
        strcpy(path, lbl_80274BB0 + 0x2F);
        strcat(path, *(char **)((u8 *)fn_8007C3BC(name) + 8));
        if (fn_8005C144(path) & 0x2000) {
            LoadIntoFreeSlot(arg0, name);
        } else {
            strncpy((char *)fn_8000CAA0(lbl_8028FED0, arg0) + 0x30, name, 0x3A);
        }
    }
}
