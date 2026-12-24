#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/battle/scene_class_find.h"
#include "game/system/str_data.h"
#include "game/ui/digit_renderer.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/battle/widget_ctor_from_archive.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"

struct TableReaderValue {
    u32 w[8];
};

#include "game/alloc.h"
#include "game/class/ptr_vector_pane.h"
#include "game/record/level_up_panel_fields.h"
extern "C" TableReaderValue fn_800C8DCC(void* tableReader, void* name);

extern const u8 lbl_8027A780[];
extern u8 lbl_80296778[];

#pragma dont_inline on

#pragma opt_common_subs off
extern "C" void* fn_80198288(LevelUpPanelFields* levelUpPanel, void* owner, void* config) {
    u8 slotF[4];
    u8 slotE[4];
    u8 slotD[4];
    u8 slotC[4];
    u8 slotB[4];
    u8 slotA[4];
    u8 strC[12];
    u8 strB[12];
    u8 strA[12];
    u8 bufF[12];
    u8 bufE[12];
    u8 bufD[12];
    u8 bufC[12];
    u8 bufB[12];
    u8 bufA[12];
    void* screen;
    fn_800E2CF4(levelUpPanel, owner, config);
    levelUpPanel->vtable = (void*)lbl_80296778;
    levelUpPanel->parent = 0;
    levelUpPanel->startX = 0;
    levelUpPanel->startY = 0;
    levelUpPanel->startX = 0;
    screen = *(void**)levelUpPanel;
    ((StrRec*)strC)->len = 0;
    ((StrRec*)strC)->cap = 0;
    ((StrRec*)strC)->data = 0;
    ((StrRec*)strC)->cap = 0;
    ((StrRec*)strB)->len = 0;
    ((StrRec*)strB)->cap = 0;
    ((StrRec*)strB)->data = 0;
    ((StrRec*)strB)->cap = 0;
    ((StrRec*)strA)->len = 0;
    ((StrRec*)strA)->cap = 0;
    ((StrRec*)strA)->data = 0;
    ((StrRec*)strA)->cap = 0;
    fn_800C9ABC(bufF, (u8*)lbl_8027A780 + 0x2e, slotF);
    const TableReaderValue& textF = fn_800C8DCC(config, bufF);
    fn_800C96F8((u8*)levelUpPanel + 0x54, (void*)&textF, strlen((char*)&textF));
    fn_800C9A60(bufF, -1);
    fn_800C9ABC(bufE, (u8*)lbl_8027A780 + 0x36, slotE);
    const TableReaderValue& textE = fn_800C8DCC(config, bufE);
    fn_800C96F8(strB, (void*)&textE, strlen((char*)&textE));
    fn_800C9A60(bufE, -1);
    fn_800C9ABC(bufD, (u8*)lbl_8027A780 + 0x3e, slotD);
    const TableReaderValue& textD = fn_800C8DCC(config, bufD);
    fn_800C96F8(strA, (void*)&textD, strlen((char*)&textD));
    fn_800C9A60(bufD, -1);
    fn_800C9ABC(bufC, (u8*)lbl_8027A780 + 0x47, slotC);
    const TableReaderValue& textC = fn_800C8DCC(config, bufC);
    levelUpPanel->barKind = textC.w[0];
    fn_800C9A60(bufC, -1);
    fn_800C9ABC(bufB, (u8*)lbl_8027A780 + 0x4c, slotB);
    const TableReaderValue& textB = fn_800C8DCC(config, bufB);
    levelUpPanel->maximum = levelUpPanel->startValue = levelUpPanel->value = textB.w[0];
    fn_800C9A60(bufB, -1);
    levelUpPanel->target = levelUpPanel->startValue;
    levelUpPanel->stepDelay = 0;
    fn_800C9ABC(bufA, (u8*)lbl_8027A780 + 0x4f, slotA);
    const TableReaderValue& textA = fn_800C8DCC(config, bufA);
    levelUpPanel->startPercent = levelUpPanel->percent = textA.w[0];
    fn_800C9A60(bufA, -1);
    levelUpPanel->percentTarget = levelUpPanel->startPercent;
    levelUpPanel->flashAlpha = 0.0f;
    levelUpPanel->flashStep = 0.0f;
    levelUpPanel->flashFrames = 0;
    levelUpPanel->labelFades = 0;
    levelUpPanel->skin = fn_800E7FB4(screen, (u8*)levelUpPanel + 0x54);
    levelUpPanel->digits = ((SceneRowPane*)screen)
                                    ->findFirst((u8*)lbl_8027A780 + 0x53, fn_800C93EC(strB));
    levelUpPanel->label = ((SceneRowPane*)screen)
                                    ->findFirst((u8*)lbl_8027A780 + 0x5a, fn_800C93EC(strA));
    if (levelUpPanel->barKind != 2) {
        fn_80123300(levelUpPanel->digits, levelUpPanel->startValue);
    } else {
        fn_80123300(levelUpPanel->digits, levelUpPanel->startPercent);
    }
    fn_800C9A60(strA, -1);
    fn_800C9A60(strB, -1);
    fn_800C9A60(strC, -1);
    return levelUpPanel;
}
#pragma opt_common_subs reset
