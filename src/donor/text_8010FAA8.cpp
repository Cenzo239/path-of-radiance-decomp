#pragma force_active on
#include <dolphin/types.h>
#include "game/map_record.h"
#include "game/record/map_obj_entry.h"
#include "game/record/map_obj_table.h"

extern "C" void fn_8001F91C(void*, u8, u8, s8);

extern Map lbl_802CA518;
extern u8 lbl_8032BB58[];

#pragma dont_inline off

#pragma dont_inline on

#pragma push
#pragma opt_propagation off
extern "C" void fn_8010FAA8(void) {
    u8* q;
    MapObjEntry* e;
    s8 row;
    q = (u8*)lbl_8032BB58;
    e = (MapObjEntry*)q;
    {
        s32 i;
        for (i = 0; i < (s32)((MapObjTable*)q)->count; e++, i++) {
        switch ((s32)e->kind) {
        case 6:
            fn_8001F91C((void*)&lbl_802CA518, *(u8*)&e->col, *(u8*)&e->row,
                        (s8)e->param);
            break;
        case 9: {
            u8* c;
            row = e->row;
            c = (u8*)&lbl_802CA518 + e->col;
            c += row << 6;
            if (*(u8*)(c + 0xd) == 0) {
                *(u8*)(c + 0x300d) |= 2;
            }
            break;
        } }
        }
    }
}
#pragma pop
