#include <dolphin/types.h>
#include "game/record/debug_id_row.h"
#include "game/map/unit_at_cursor.h"
#include "game/text/record_display_text.h"
#include "game/unit/data_record_lookup.h"
#include "game/unit/unit_ai_fields_and_person_class.h"
#include "game/version.h"
#include "game/record/pad_record.h"

extern "C" void sprintf(void*, ...);
extern u8 lbl_8026D8D8[];
extern "C" u8 lbl_80312270[];
extern "C" s32 lbl_803671D8;
extern "C" void* lbl_80367240;

extern "C" {

void* fn_800A2660(DebugIdRow* debugIdRow) {
    void* r = (void*)((s32)fn_80019E68(debugIdRow->id));
    sprintf(lbl_80312270, lbl_8026D8D8 + BY_VERSION(0x6ef, 0x6D6), debugIdRow->id, ((s32)fn_800A8978((NamedRecord*)r)), *(u32*)r);
    return lbl_80312270;
}

s32 fn_800A26D0(DebugIdRow* debugIdRow) {
    s32 lim = lbl_803671D8;
    if (((PadRecord*)lbl_80367240)->fastRepeat & 0x1000001) {
        if (debugIdRow->id == 1) {
            debugIdRow->id = lim;
        } else {
            debugIdRow->id -= 1;
        }
    }
    if (((PadRecord*)lbl_80367240)->fastRepeat & 0x2000002) {
        if (debugIdRow->id == lim) {
            debugIdRow->id = 1;
        } else {
            debugIdRow->id += 1;
        }
    }
    return 0;
}

s32 fn_800A2748(DebugIdRow* p) {
    void* s = fn_800AA794();
    s32 r = ((s32)fn_80019E68(p->id));
    fn_8003C6BC((Unit*)s, (PersonData*)((0)), (JobData*)r);
    return 0;
}

}
