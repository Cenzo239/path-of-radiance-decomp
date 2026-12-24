#ifndef GAME_RENDER_GX_CACHE_US_H
#define GAME_RENDER_GX_CACHE_US_H

#if VERSION == VERSION_US && !defined(GX_CACHE_WRAPPERS_KEPT)
#define GX_CACHE_MAPPED 1
#include <dolphin/types.h>

struct GXColorRGBA;

#ifdef __cplusplus
extern "C" {
#endif
void GXSetAlphaCompare(u32 comp0, u8 ref0, u32 op, u32 comp1, u8 ref1);
void GXSetBlendMode(s32 a, u32 b, u32 c, u32 d);
void GXSetChanAmbColor(s32 which, const struct GXColorRGBA* colour);
void GXSetChanCtrl(s32 chan, u8 enable, u32 ambSrc, u32 matSrc, u32 lightMask, u32 diffuse, s32 attenuation);
void GXSetChanMatColor(s32 which, const struct GXColorRGBA* colour);
void GXSetCullMode(u32 which);
void GXSetCurrentMtx(u32 a);
void GXSetNumChans(u8 n);
void GXSetNumIndStages(u32 a);
void GXSetNumTevStages(u32 a);
void GXSetNumTexGens(u8 n);
void GXSetTevAlphaIn(s32 stage, u32 a, u32 b, u32 c, u32 d);
void GXSetTevAlphaOp(s32 stage, s32 op, u32 bias, u32 scale, u8 clamp, u32 out);
void GXSetTevColorIn(s32 stage, u32 a, u32 b, u32 c, u32 d);
void GXSetTevColorOp(s32 stage, s32 op, u32 bias, u32 scale, u8 clamp, u32 out);
void GXSetTevOp(s32 stage, s32 mode);
void GXSetTevOrder(s32 stage, s32 coord, s32 map, s32 color);
void GXSetTevSwapMode(s32 stage, u32 a, u32 b);
void GXSetTexCoordGen2(u32 dst, u32 type, s32 src, u32 mtx, u8 normalize, u32 postmtx);
void GXSetZCompLoc(u32 a);
void GXSetZMode(u8 compare, u32 func, u8 update);
#ifdef __cplusplus
}
#endif

#define gxSetAlphaCompareCached(a, b, c, d, e) GXSetAlphaCompare(a, b, c, d, e)
#define gxSetBlendModeCached(a, b, c, d) GXSetBlendMode(a, b, c, d)
#define gxSetChanAmbColorCached(a, b) GXSetChanAmbColor(a, (const struct GXColorRGBA*)(b))
#define gxSetChanCtrlCached(a, b, c, d, e, f, g) GXSetChanCtrl(a, b, c, d, e, f, g)
#define gxSetChanMatColorCached(a, b) GXSetChanMatColor(a, (const struct GXColorRGBA*)(b))
#define gxSetCullModeCached(a) GXSetCullMode((u32)(a))
#define gxSetCurrentMtxCached(a) GXSetCurrentMtx((u32)(a))
#define gxSetNumChansCached(a) GXSetNumChans(a)
#define gxSetNumIndStagesCached(a) GXSetNumIndStages(a)
#define gxSetNumTevStagesCached(a) GXSetNumTevStages(a)
#define gxSetNumTexGensCached(a) GXSetNumTexGens(a)
#define gxSetTevAlphaInCached(a, b, c, d, e) GXSetTevAlphaIn(a, b, c, d, e)
#define gxSetTevAlphaOpCached(a, b, c, d, e, f) GXSetTevAlphaOp(a, b, c, d, e, f)
#define gxSetTevColorInCached(a, b, c, d, e) GXSetTevColorIn(a, b, c, d, e)
#define gxSetTevColorOpCached(a, b, c, d, e, f) GXSetTevColorOp(a, b, c, d, e, f)
#define gxSetTevOpCached(a, b) GXSetTevOp(a, b)
#define gxSetTevOrderCached(a, b, c, d) GXSetTevOrder(a, b, c, d)
#define gxSetTevSwapModeCached(a, b, c) GXSetTevSwapMode(a, b, c)
#define gxSetTexCoordGenCached(a, b, c, d) GXSetTexCoordGen2(a, b, c, d, 0, 0x7D)
#define gxSetZCompLocCached(a) GXSetZCompLoc(a)
#define gxSetZModeCached(a, b, c) GXSetZMode(a, b, c)
#endif

#endif
