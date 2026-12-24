#pragma force_active on
#include <dolphin/types.h>
#include <dolphin/gxdata.h>
#include "dolphin/wgpipe.h"
#include "sdk/dolphin/gx/GXGeometry_begin.h"
#include "sdk/dolphin/gx/GXTexture_load.h"

extern "C" {

#pragma dont_inline on
#include "game/alloc.h"
void GXInitTexObj(void* obj, u32 image, u16 width, u16 height, u32 format, u32 wrapS, u32 wrapT, u8 mipmap);
extern "C" const f32 lbl_80369A3C;
void GXInitTexObjLOD(u32* obj, s32 minFilter, s32 magFilter, f32 minLod, f32 maxLod, f32 lodBias, u8 biasClamp, u8 doEdgeLod, u32 maxAniso);
extern "C" const f32 lbl_80369A3C;
s32 DVDCancelAsync(void*, void (*)(s32, void*));

extern "C" void fn_800A5158(void* luma, void* chromaU, void* chromaV, s16 x, s16 y, s16 w, s16 h, s16 dx, s16 dy);
extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));
extern "C" void GXInitTexObj(void* obj, u32 image, u16 width, u16 height, u32 format, u32 wrapS, u32 wrapT, u8 mipmap);
extern "C" void GXInitTexObjLOD(u32* obj, s32 minFilter, s32 magFilter, f32 minLod, f32 maxLod, f32 lodBias, u8 biasClamp, u8 doEdgeLod, u32 maxAniso);

void fn_800A5158(void* luma, void* chromaU, void* chromaV, s16 x, s16 y,
                 s16 w, s16 h, s16 dx, s16 dy) {
    u8 planeY[0x20];
    u8 planeU[0x20];
    u8 planeV[0x20];
    s32 halfH;
    s32 halfW;

    GXInitTexObj(planeY, (u32)luma, w, h, 1, 0, 0, 0);
    GXInitTexObjLOD((u32*)planeY, 0, 0, lbl_80369A3C, lbl_80369A3C, lbl_80369A3C, 0, 0, 0);
    GXLoadTexObj(planeY, 0);
    halfW = w >> 1;
    halfH = h >> 1;
    GXInitTexObj(planeU, (u32)chromaU, halfW, halfH, 1, 0, 0, 0);
    GXInitTexObjLOD((u32*)planeU, 0, 0, lbl_80369A3C, lbl_80369A3C, lbl_80369A3C, 0, 0, 0);
    GXLoadTexObj(planeU, 1);
    GXInitTexObj(planeV, (u32)chromaV, halfW, halfH, 1, 0, 0, 0);
    GXInitTexObjLOD((u32*)planeV, 0, 0, lbl_80369A3C, lbl_80369A3C, lbl_80369A3C, 0, 0, 0);
    GXLoadTexObj(planeV, 2);
    GXBegin(0x80, 7, 4);
    s32 xdx = x + dx;
    s32 ydy = y + dy;
    GXWGFifo.u16 = (u16)x;
    GXWGFifo.u16 = (u16)y;
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = (u16)xdx;
    GXWGFifo.u16 = (u16)y;
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = 1;
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = (u16)xdx;
    GXWGFifo.u16 = (u16)ydy;
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = 1;
    GXWGFifo.u16 = 1;
    GXWGFifo.u16 = (u16)x;
    GXWGFifo.u16 = (u16)ydy;
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = 1;
}
#pragma peephole reset

}
