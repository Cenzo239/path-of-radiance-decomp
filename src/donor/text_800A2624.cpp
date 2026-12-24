#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/record/job_data.h"
#include "game/record/debug_id_row.h"
#include "game/map/unit_at_cursor.h"

extern "C" {

s32 fn_800A2624(DebugIdRow* p) {
    void* x = (void*)((Unit*)fn_800AA794())->job;
    p->id = *(u16*)&((JobData*)x)->number;
    return 0;
}

}
