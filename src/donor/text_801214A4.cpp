#pragma force_active on
#include <dolphin/types.h>
typedef struct ScrollNodeFields ScrollNodeFields;
#include "game/save/game_data_chapter_record.h"
#include "game/ui/scroll_node_dtor.h"
#include "game/ui/scroll_node_init.h"
#include "game/ui/scroll_bar_setters.h"
#include "game/script/node_system.h"
#include "game/unit/growth_for_difficulty.h"
#include "sdk/msl/msl_c/printf.h"

extern "C" void fn_80009BC0(void (*)(void*, void*), void*);
#include "game/alloc.h"
#include "game/game_data_record.h"

extern u32 lbl_80367110;

extern u8 lbl_80274D20[];
extern u8 lbl_80290250[];

struct MsgLog {
      char rows[256][64];
      s32 row;
      s32 col;
      u32 speaker;
      u8 lineEmpty;
      s16 scrollMax;
      u16 scrollPos;
      u8 scrollDir;
      u8 scrollSpeed;
      u16 alpha;
      u16 fadeStep;
      void* scrollBar;
};
extern MsgLog lbl_8032BDE8;
extern GameData lbl_80330708;

#pragma dont_inline on

static inline char* logCurrentRow(MsgLog* log) {
    return log->rows[(log->row + 0x100) & 0xFF];
}

static inline void logPutChar(MsgLog* log, char c) {
    if (lbl_80367110 & 0x800) {
        return;
    }
    log->lineEmpty = 0;
    if (log->col > 0x3e) {
        return;
    }
    logCurrentRow(log)[log->col] = c;
    log->col += 1;
    logCurrentRow(log)[log->col] = 0;
}

static inline void logPutString(MsgLog* log, char* s) {
    if (lbl_80367110 & 0x800) {
        return;
    }
    while (*s != 0) {
        logPutChar(log, *s++);
    }
}

static inline void logEndLine(MsgLog* log) {
    if (log->lineEmpty != 0) {
        return;
    }
    logCurrentRow(log)[log->col] = 0;
    log->col = 0;
    log->row += 1;
    logCurrentRow(log)[log->col] = 0;
    log->lineEmpty = 1;
}

#pragma dont_inline off

extern "C" void fn_801214A4(void) {
    char buf[0x50];
    sprintf(buf, (const char*)((lbl_80274D20 + 0x1c)), ((s32)fn_801662F0(fn_8014D8FC((void*)&lbl_80330708))));
    logPutChar(&lbl_8032BDE8, ' ');
    logEndLine(&lbl_8032BDE8);
    logPutString(&lbl_8032BDE8, buf);
}
#pragma dont_inline on

extern "C" void fn_80121630(void* parent) {
    s32 rows;
    s32 hv;
    if (lbl_80367110 & 0x800) return;
    ((void*)fn_8000CAA0(lbl_80290250, (s32)parent));
    lbl_8032BDE8.alpha = 0;
    lbl_8032BDE8.fadeStep = 0x20;
    lbl_8032BDE8.scrollSpeed = 0;
    lbl_8032BDE8.scrollDir = 0;
    lbl_8032BDE8.scrollPos = 0;
    rows = lbl_8032BDE8.row;
    hv = ((rows < 0x100 ? rows : 0x100) - 0xf) * 0x19;
    lbl_8032BDE8.scrollMax = (s16)hv;
    if ((s16)hv < 0) lbl_8032BDE8.scrollMax = 0;
    if (lbl_8032BDE8.scrollMax != 0) {
        void* b = gameAlloc(0x30);
        if (b != 0) b = fn_80057998((ScrollNodeFields*)b);
        lbl_8032BDE8.scrollBar = b;
        fn_800578A8((ScrollNodeFields*)b, 0x240, 0x36, 0x174);
        fn_800578A0((ScrollNodeFields*)lbl_8032BDE8.scrollBar, 16.0f);
        fn_80057898((ScrollNodeFields*)lbl_8032BDE8.scrollBar, lbl_8032BDE8.scrollMax + 0x177);
        fn_80057880(lbl_8032BDE8.scrollBar, 0x177);
    } else {
        lbl_8032BDE8.scrollBar = 0;
    }
}
