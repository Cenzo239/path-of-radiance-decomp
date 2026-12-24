#ifndef GAME_PHASE_H
#define GAME_PHASE_H

#include <dolphin/types.h>

extern u8 lbl_80367289;

static inline u8 fogOfWarOn(void) {
    return lbl_80367289 == 1 || lbl_80367289 == 2;
}

#endif
