#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/record/person_data.h"
#include "game/record/debug_id_row.h"
#include "game/map/unit_at_cursor.h"

extern "C" {

s32 fn_800A279C(DebugIdRow* p) {
    void* x = (void*)((Unit*)fn_800AA794())->person;
    p->id = *(u16*)&((PersonData*)x)->number;
    return 0;
}

}
