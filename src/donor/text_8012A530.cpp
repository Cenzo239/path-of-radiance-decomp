#pragma force_active on
#include <dolphin/types.h>
#include "game/map/map_cursor_set_world_pos.h"
#include "game/map/scenery_root.h"
#include "game/map/terrain_slope_toward.h"

extern "C" void fn_8012A530(void*);

extern "C" void fn_8000C188(void*);
extern "C" f32 fn_80023068(void*, f32, f32);
#include "game/alloc.h"
#include "game/game_data_record.h"
extern "C" void fn_80147578(void*, s32, f32, f32, f32);
extern "C" void fn_80184688(void*, s32, s32, s32);
extern "C" void fn_80184BE8(void*, s32, s32, s32);
extern "C" void fn_80184C7C(void*, s32, s32, s32);
extern "C" void PSMTXConcat(void*, void*, void*);
extern "C" void PSMTXRotAxisRad(void*, void*, f32);
extern "C" void PSMTXTrans(void*, f32, f32, f32);
extern "C" void PSMTXScale(void*, f32, f32, f32);
extern "C" void PSMTXMultVec(void*, f32*, f32*);

extern const u8 lbl_80275734[];
extern const u8 lbl_80275740[];
extern u8 lbl_802B14E4[];
extern u8 lbl_802CA518[];
extern GameData lbl_80330708;

#pragma dont_inline on
struct RockFallState {
      void* scenery;
      u8 unk4[6];
      u8 moveKind;
      u8 tileSlot;
      u8 resetX;
      u8 resetY;
      u8 destX;
      u8 destY;
      f32 x;
      f32 y;
      f32 height;
      f32 fall;
      f32 axis[3];
      f32 spin;
      f32 step;
      void (*onMove)(s32, s32, void*);
      f32 spinTotal;
      f32 mtx[3][4];
      s8 tiles[1];
};

struct RockFallNode {
      u8 head[0x30];
      RockFallState* state;
};

#pragma dont_inline off

struct SceneryRootXform {
      u8 head[0x6c];
      f32 scale;
      f32 mtx[3][4];
};

static inline u8* sceneryBytes(void* scenery) {
    return (u8*)scenery;
}

static inline SceneryRootXform* sceneryXform(void* scenery) {
    return (SceneryRootXform*)sceneryBytes(scenery);
}
#pragma push
#pragma opt_propagation off

extern "C" void fn_8012A530(void* rockFallNode) {
    u8 bufd4[0x30];
    u8 bufa4[0x30];
    u8 buf74[0x30];
    u8 buf44[0x30];
    u8 buf14[0x30];
    u8 buf8[0xc];
    s32 oldx, oldy, newx, newy;
    void* model;
    SceneryRootXform* root;
    RockFallNode* node = (RockFallNode*)rockFallNode;
    f32 scale;
    f32 speed;
    *(u32*)(buf8 + 0) = *(u32*)((u8*)lbl_80275734 + 0);
    *(u32*)(buf8 + 4) = *(u32*)((u8*)lbl_80275734 + 4);
    *(u32*)(buf8 + 8) = *(u32*)((u8*)lbl_80275734 + 8);
    PSMTXRotAxisRad(bufd4, node->state->axis, 1.5707964f);
    PSMTXMultVec(bufd4, (f32*)buf8, (f32*)buf8);
    f32 dx;
    f32 dy;
    speed = (3.1415927f * node->state->spin) / 3.6e+02f;
    dy = *(f32*)(buf8 + 8) * speed;
    oldx = (s32)(0.5f + node->state->x);
    oldy = (s32)(0.5f + node->state->y);
    dx = *(f32*)buf8 * speed;
    node->state->x += dx;
    node->state->y += dy;
    newx = (s32)(0.5f + node->state->x);
    newy = (s32)(0.5f + node->state->y);

    node->state->step = 0.25f * fn_8001F53C(lbl_802CA518, (s8)(s32)(0.5f + node->state->x),
                                                (s8)(s32)(0.5f + node->state->y),
                                                node->state->moveKind);
    node->state->spin = node->state->spin + node->state->step;
    if (node->state->spin > 15.0f) {
        node->state->spin = 15.0f;
    }
    if (node->state->spin < 5.0f) {
        node->state->spin = 5.0f;
    }
    if (!((s32)node->state->x <= node->state->destX &&
          (s32)node->state->y <= node->state->destY &&
          (s32)(1.0f + node->state->x) >= node->state->destX &&
          (s32)(1.0f + node->state->y) >= node->state->destY)) {
        if ((node->state->tiles + node->state->tileSlot)[0] == 0x10) {
            node->state->x = (f32)(s32)node->state->resetX;
            node->state->y = (f32)(s32)node->state->resetY;
        }
        fn_8000C188(node);
    }
    if (oldx != newx || oldy != newy) {
        void (*cb)(s32, s32, void*) = node->state->onMove;
        if (cb != 0) {
            cb(newx, newy, node);
        } else {
            u32 idx = lbl_802CA518[(s8)newx + ((s8)newy << 6) + 0xd];
            void* tobj;
            if (idx != 0) {
                tobj = (u8*)lbl_802B14E4 + (idx - 1) * 0x280;
            } else {
                tobj = 0;
            }
            if (tobj != 0) {
                fn_80184C7C(tobj, 9, 8, 0);
                fn_80184BE8(tobj, 0, 8, 0);
                fn_80184688(tobj, 1, 2, 0);
            }
        }
    }
    {
        f32 target;
        target = fn_80023068((void*)lbl_802CA518, 0.5f + node->state->x,
                                         0.5f + node->state->y);
        if (node->state->height < target) {
            node->state->fall *= 1.05f;
        } else {
            node->state->fall = 0.05f;
        }
        node->state->height = node->state->height + node->state->fall;
        if (node->state->height > target) {
            node->state->height = target;
        }
    }
    void* scenery = fn_80040844();
    root = sceneryXform(scenery);
    {
        RockFallState* o = node->state;
        f32* axis = o->axis;
        model = o->scenery;
        PSMTXRotAxisRad(buf44, axis, 0.017453292f * o->spin);
    }
    PSMTXConcat(buf44, node->state->mtx, node->state->mtx);
    PSMTXTrans(buf74, -2.5f, (-2.0f), -2.5f);
    PSMTXConcat(node->state->mtx, buf74, buf44);
    PSMTXTrans(buf74, 2.5f, 2.0f, 2.5f);
    PSMTXConcat(buf74, buf44, bufa4);
    scale = root->scale;
    PSMTXScale(buf14, scale, scale, scale);
    PSMTXConcat(buf14, bufa4, bufa4);
    PSMTXTrans(buf74, 5.0f * (node->state->x * scale),
                       5.0f * (-node->state->height * scale),
                       5.0f * (node->state->y * scale));
    PSMTXConcat(buf74, bufa4, bufa4);
    PSMTXConcat(root->mtx, bufa4, (u8*)model + 0x24);
    s32 turnsAfter;
    s32 turnsBefore;
    turnsBefore = (s32)(node->state->spinTotal / 1.8e+02f);
    turnsAfter = (s32)((node->state->spinTotal + node->state->spin) / 1.8e+02f);
    if (0.0f == node->state->spinTotal || turnsBefore != turnsAfter) {
        fn_80147578((u8*)lbl_80275740 + 0x16f, 0x64,
                    0.5f + node->state->x,
                    0.5f + node->state->y, node->state->height);
    }
    node->state->spinTotal = node->state->spinTotal + node->state->spin;
    fn_8014CBD8((GameData*)(&lbl_80330708), node->state->x, node->state->y);
}
#pragma pop
