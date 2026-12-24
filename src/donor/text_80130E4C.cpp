#pragma force_active on
#include <dolphin/types.h>
#include "game/record/person_data.h"
#include "game/unit_record.h"
#include "game/menu/unit_list_base_stats.h"
#include "game/menu/unit_list_class_columns.h"
#include "game/menu/unit_list_combat_stats.h"
#include "game/menu/unit_list_combat_stats_cell.h"
#include "game/menu/unit_list_combat_stats_rect.h"
#include "game/menu/unit_list_equip_stats.h"
#include "game/menu/unit_list_icon_draw.h"
#include "game/menu/unit_list_link_cond.h"
#include "game/menu/help_list_link_cond_cell.h"
#include "game/menu/unit_list_page_banner_draw.h"
#include "sdk/msl/msl_c/printf.h"

extern "C" void fn_8012F154(void*, void*, u32, s32, f32, f32);

extern "C" s32 fn_8001CDE4(s32);
extern void* lbl_80291258[];
extern void* lbl_8029127C[];
extern void* lbl_802912F4[];
extern void* lbl_80291318[];
extern "C" s32 fn_80092ADC(void*, s32);
#include "game/alloc.h"
#include "game/version.h"

extern u8 lbl_80275AC0[];
extern void* lbl_802913BC[];

extern "C" void fn_8012F154(void* unitListClassAnimColumn, void* entry, u32 colour, s32 baseX, f32 y, f32 column);
#pragma dont_inline on

extern "C" void* fn_80130E4C(void* self, void* entryRef, u32 column) {
    void* obj = *(void**)entryRef;
    switch (column) {
    case 0:
        return 0;
    case 1:
        sprintf((char*)self, (const char*)((u8*)lbl_80275AC0 + BY_VERSION(0x3f1, 0x264)), fn_8001CDE4(fn_80092ADC(obj, 0)));
        break;
    case 2:
        sprintf((char*)self, (const char*)((u8*)lbl_80275AC0 + BY_VERSION(0x3f1, 0x264)), fn_8001CDE4(fn_80092ADC(obj, 1)));
        break;
    case 3:
        sprintf((char*)self, (const char*)((u8*)lbl_80275AC0 + BY_VERSION(0x3f1, 0x264)), fn_8001CDE4(fn_80092ADC(obj, 2)));
        break;
    case 4:
        sprintf((char*)self, (const char*)((u8*)lbl_80275AC0 + BY_VERSION(0x3f1, 0x264)), fn_8001CDE4(fn_80092ADC(obj, 3)));
        break;
    case 5:
        sprintf((char*)self, (const char*)((u8*)lbl_80275AC0 + BY_VERSION(0x3f1, 0x264)), fn_8001CDE4(fn_80092ADC(obj, 4)));
        break;
    case 6:
        sprintf((char*)self, (const char*)((u8*)lbl_80275AC0 + BY_VERSION(0x3f1, 0x264)), fn_8001CDE4(fn_80092ADC(obj, 5)));
        break;
    case 7:
        sprintf((char*)self, (const char*)((u8*)lbl_80275AC0 + BY_VERSION(0x3f1, 0x264)), fn_8001CDE4(fn_80092ADC(obj, 6)));
        break;
    case 8:
        sprintf((char*)self, (const char*)((u8*)lbl_80275AC0 + BY_VERSION(0x3f1, 0x264)), fn_8001CDE4(fn_80092ADC(obj, 7)));
        break;
    }
    return self;
}

extern "C" s32 fn_80131020(void* self, void* entryRef, u32 column) {
    void* obj = *(void**)entryRef;
    switch (column) {
    case 0:
        return -(s32)((PersonData*)((Unit*)obj)->person)->listOrder;
    case 1:
        return (u8)fn_80092ADC(obj, 0);
    case 2:
        return (u8)fn_80092ADC(obj, 1);
    case 3:
        return (u8)fn_80092ADC(obj, 2);
    case 4:
        return (u8)fn_80092ADC(obj, 3);
    case 5:
        return (u8)fn_80092ADC(obj, 4);
    case 6:
        return (u8)fn_80092ADC(obj, 5);
    case 7:
        return (u8)fn_80092ADC(obj, 6);
    case 8:
        return (u8)fn_80092ADC(obj, 7);
    default:
        return 0;
    }
}

extern "C" void* fn_801310F4(void* self, u32 column) {
    switch (column) {
    case 1:
        return (u8*)lbl_80275AC0 + BY_VERSION(0x408, 0x27B);
    case 2:
        return (u8*)lbl_80275AC0 + BY_VERSION(0x41a, 0x28D);
    case 3:
        return (u8*)lbl_80275AC0 + BY_VERSION(0x42c, 0x29F);
    case 4:
        return (u8*)lbl_80275AC0 + BY_VERSION(0x43e, 0x2B1);
    case 5:
        return (u8*)lbl_80275AC0 + BY_VERSION(0x450, 0x2C3);
    case 6:
        return (u8*)lbl_80275AC0 + BY_VERSION(0x462, 0x2D5);
    case 7:
        return (u8*)lbl_80275AC0 + BY_VERSION(0x474, 0x2E7);
    case 8:
        return (u8*)lbl_80275AC0 + BY_VERSION(0x486, 0x2F9);
    case 0:
    default:
        return (u8*)lbl_80275AC0 + BY_VERSION(0x3d4, 0x247);
    }
}

extern "C" void fn_801311A4(void* self, u32 column, s32* outLeft, s32* outTop, s32* outRight, s32* outBottom) {
    switch (column) {
    case 0:
        *outLeft = 0;
        *outTop = 0x1;
        *outRight = 0x30;
        *outBottom = 0x14;
        break;
    case 1:
        *outLeft = 0;
        *outTop = 0x1f4;
        *outRight = 0x30;
        *outBottom = 0x208;
        break;
    case 2:
        *outLeft = 0;
        *outTop = 0x208;
        *outRight = 0x30;
        *outBottom = 0x21c;
        break;
    case 3:
        *outLeft = 0;
        *outTop = 0x21c;
        *outRight = 0x30;
        *outBottom = 0x230;
        break;
    case 4:
        *outLeft = 0;
        *outTop = 0x230;
        *outRight = 0x30;
        *outBottom = 0x244;
        break;
    case 5:
        *outLeft = 0;
        *outTop = 0x244;
        *outRight = 0x30;
        *outBottom = 0x258;
        break;
    case 6:
        *outLeft = 0;
        *outTop = 0x258;
        *outRight = 0x30;
        *outBottom = 0x26c;
        break;
    case 7:
        *outLeft = 0;
        *outTop = 0x26c;
        *outRight = 0x30;
        *outBottom = 0x280;
        break;
    case 8:
        *outLeft = 0;
        *outTop = 0x280;
        *outRight = 0x30;
        *outBottom = 0x294;
        break;
    }
}

void* lbl_80291258[] = {0, 0, fn_80131308, fn_80131464, fn_801314DC,
                        fn_8012FE1C, fn_8012F274, fn_8012F154, (void*)fn_80131524};
void* lbl_8029127C[] = {0, 0, fn_801315B0, fn_80131714, fn_801317B0,
                        fn_8012FE1C, fn_8012F274, fn_8012F154, (void*)fn_80131854};

#pragma dont_inline off
