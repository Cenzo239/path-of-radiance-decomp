#include <dolphin/types.h>
#include "game/ui/preview_inventory.h"
#include "game/unit/unit_drop_item.h"
#include "game/unit/unit_equip_slots.h"

extern "C" void fn_8000D3EC(void* name, void* value);
extern "C" void fn_80196018(void*);
extern "C" unsigned long long* fn_8001CB64(void* slot);
extern "C" s32 fn_80092528(void* self, u8 kind);
#include "game/alloc.h"
#include "game/battle_record.h"
#include "game/action_record.h"
#include "game/record/move_arrow.h"
#include "game/record/item_data.h"

extern u32 lbl_8036AE4C;

extern u8 lbl_8027A688[];
extern u8 lbl_80296700[];
extern ActionData lbl_802EF4C8;
extern Battle lbl_80330EAC;

#pragma dont_inline on

extern "C" void fn_80196018(void* moveArrow) {
    f32 c = 0.0f;
    ((MoveArrow*)moveArrow)->ctrlCount = 0;
    ((MoveArrow*)moveArrow)->splineCount = 0;
    ((MoveArrow*)moveArrow)->reach = c;
    ((MoveArrow*)moveArrow)->length = c;
    ((MoveArrow*)moveArrow)->startLength = c;
    ((MoveArrow*)moveArrow)->endLength = c;
    ((MoveArrow*)moveArrow)->elapsed = c;
    ((MoveArrow*)moveArrow)->follow = 0;
    ((MoveArrow*)moveArrow)->fadeFrames = 0;
    u32 colourWord = *(u32*)&lbl_8036AE4C;
    ((MoveArrow*)moveArrow)->rgba[0] = ((u8*)&colourWord)[0];
    ((MoveArrow*)moveArrow)->rgba[1] = ((u8*)&colourWord)[1];
    ((MoveArrow*)moveArrow)->rgba[2] = ((u8*)&colourWord)[2];
    ((MoveArrow*)moveArrow)->rgba[3] = ((u8*)&colourWord)[3];
}

extern "C" void fn_80196078(void) {
    u8* fx = (u8*)lbl_80296700;
    fn_8000D3EC((u8*)lbl_8027A688 + 0x28, fx + 0x34);
    fn_8000D3EC((u8*)lbl_8027A688 + 0x3c, fx + 0x44);
    fn_8000D3EC((u8*)lbl_8027A688 + 0x4b, fx + 0x44);
    fn_8000D3EC((u8*)lbl_8027A688 + 0x5d, fx + 0x44);
    fn_8000D3EC((u8*)lbl_8027A688 + 0x6f, fx + 0x44);
    fn_8000D3EC((u8*)lbl_8027A688 + 0x80, fx + 0x44);
    fn_8000D3EC((u8*)lbl_8027A688 + 0x92, fx + 0x44);
    fn_8000D3EC((u8*)lbl_8027A688 + 0xa3, fx + 0x44);
    fn_8000D3EC((u8*)lbl_8027A688 + 0xb3, fx + 0x44);
    fn_8000D3EC((u8*)lbl_8027A688 + 0xc2, fx + 0x54);
    fn_8000D3EC((u8*)lbl_8027A688 + 0xd0, fx + 0x54);
    fn_8000D3EC((u8*)lbl_8027A688 + 0xe1, fx + 0x64);
}

extern "C" s32 fn_80196194(void* sceneNode) {
    void* party = (void*)lbl_802EF4C8.actor;
    void** lead = (void**)fn_80037D54(party);
    s32 pose;
    if (*lead != 0) {
        pose = ((ItemData*)*lead)->weaponType;
    } else {
        pose = 0xc;
    }
    fn_80092528(party, (u8)pose);
    fn_80094A08(party, *(s8*)&lbl_802EF4C8.slot);
    lbl_80330EAC.flags = lbl_80330EAC.flags | 0x2000;
    if (*lead != 0) {
        pose = ((ItemData*)*lead)->weaponType;
    } else {
        pose = 0xc;
    }
    fn_800910D8((s8)(u8)pose, sceneNode, -1, -1, -1);
    return 1;
}
