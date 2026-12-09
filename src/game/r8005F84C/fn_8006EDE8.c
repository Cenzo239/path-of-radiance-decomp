#include "m2c_prelude.h"

s8 *fn_8005C82C(char *, u16);

typedef struct TPLTex {
    u16 h;
    u16 w;
    u32 fmt;
    void *data;
    u32 pad[5];
    u8 pad2[3];
    u8 unpacked;
} TPLTex;

typedef struct TPLClut {
    u16 count;
    u8 unpacked;
    u8 pad;
    u32 fmt;
    void *data;
} TPLClut;

typedef struct TPLDescriptor {
    TPLTex *tex;
    TPLClut *clut;
} TPLDescriptor;

typedef struct TPLHeader {
    u32 version;
    u32 count;
    TPLDescriptor *descs;
} TPLHeader;

static inline void TPLBind(TPLHeader *pal) {
    u16 i;

    if (pal->version != 0x20AF31) {
        pal->version += 1;
        pal->descs = (TPLDescriptor *)((u32)pal->descs + (u32)pal);
        for (i = 0; i < pal->count; i++) {
            if (pal->descs[i].tex != NULL) {
                pal->descs[i].tex = (TPLTex *)((u32)pal->descs[i].tex + (u32)pal);
                if (!pal->descs[i].tex->unpacked) {
                    pal->descs[i].tex->data = (void *)((u32)pal->descs[i].tex->data + (u32)pal);
                    pal->descs[i].tex->unpacked = 1;
                }
            }
            if (pal->descs[i].clut != NULL) {
                pal->descs[i].clut = (TPLClut *)((u32)pal->descs[i].clut + (u32)pal);
                if (!pal->descs[i].clut->unpacked) {
                    pal->descs[i].clut->data = (void *)((u32)pal->descs[i].clut->data + (u32)pal);
                    pal->descs[i].clut->unpacked = 1;
                }
            }
        }
    }
}

void fn_8006EDE8(TPLHeader **arg0, char *arg1, u16 arg2) {
    *arg0 = (TPLHeader *)fn_8005C82C(arg1, arg2);
    TPLBind(*arg0);
}
