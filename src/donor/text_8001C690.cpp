#pragma force_active on
#include <dolphin/types.h>
#include "game/itemslot.h"
#include "game/unit/forge_entry_alloc.h"
#include "game/unit/forge_entry_at.h"
#include "game/unit/forge_entry_copy.h"
extern "C" {

#include "game/alloc.h"

extern u8 lbl_803206EC[];

void* fn_8001C690(ItemSlot* __restrict s, const ItemSlot* o) {
    s->forge = 0;
    s->item = o->item;
    s->uses = o->uses;
    s->equipped = o->equipped;
    s->drops = o->drops;
    if (o->forge) {
        void* e = fn_800C30CC(lbl_803206EC, o->forge);
        if (!s->forge)
            s->forge = fn_800C3260(lbl_803206EC);
        s->forge = fn_800C30DC(lbl_803206EC, s->forge, e);
    }
    return s;
}

namespace _merged_fn_8001EFA0 {
extern "C" {

void fn_8001EE58(void);

#pragma init(fn_8001EE58)

}
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

}
