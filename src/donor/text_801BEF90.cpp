#pragma force_active on
#include <dolphin/types.h>
#include "game/record/battle_anim_settings.h"
#include "game/record/ui_frame_fields.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

struct TableReaderValue {
    u32 w[8];
};

extern "C" {

s32 strlen(const char* str);
extern void fn_800C9120(void* tableReader, s16 flags);
extern void* fn_800C91EC(void* tableReader, void* path, void* ignored);
extern const u8 lbl_8027C9F8[];
extern TableReaderValue fn_800C8DCC(void* tableReader, void* name);
extern void* fn_800C9ABC(void* dest, const char* str, void* allocator);
void fn_800CB90C(void* out, void* first, const char* suffix);
#include "game/alloc.h"

extern void fn_800C96F8(void* str, const char* data, s32 length);
extern void fn_800C9A60(void* str, s16 flags);
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline off

void* fn_801BEF90(BattleAnimSettings* self) {
    void* cfg;
    const TableReaderValue* gp;
    u8 slot00[4];
    u8 slot01[4];
    u8 slot02[4];
    u8 slot03[4];
    u8 slot04[4];
    u8 slot05[4];
    u8 slot06[4];
    u8 slot07[4];
    u8 slot08[4];
    u8 slot09[4];
    u8 slot10[4];
    u8 slot11[4];
    u8 slot12[4];
    u8 slot13[4];
    u8 slot14[4];
    u8 slot15[4];
    u8 slot16[4];
    u8 slot17[4];
    u8 slot18[4];
    u8 slot19[4];
    u8 slot20[4];
    u8 slot21[4];
    u8 slot22[4];
    u8 slot23[4];
    u8 slot24[4];
    u8 slot25[4];
    u8 slot26[4];
    u8 slot27[4];
    u8 slot28[4];
    u8 slot29[4];
    u8 slot30[4];
    u8 slot31[4];
    u8 slot32[4];
    u8 slot33[4];
    u8 slot34[4];
    u8 slot35[4];
    u8 slot36[4];
    u8 slot37[4];
    u8 slot38[4];
    u8 slot39[4];
    u8 slot40[4];
    u8 slot41[4];
    u8 slot42[4];
    u8 slot43[4];
    u8 slot44[4];
    u8 slot45[4];
    u8 slot46[4];
    u8 slot47[4];
    u8 slot48[4];
    u8 slot49[4];
    u8 slot50[4];
    u8 slot51[4];
    u8 slot52[4];
    u8 slot53[4];
    u8 slot54[4];
    u8 slot55[4];
    u8 slot56[4];
    u8 slot57[4];
    u8 slot58[4];
    u8 slot59[4];
    u8 slot60[4];
    u8 slot61[4];
    u8 slot62[4];
    u8 slot63[4];
    u8 slot64[4];
    u8 slot65[4];
    u8 slot66[4];
    u8 slot67[4];
    u8 slot68[4];
    u8 slot69[4];
    u8 slot70[4];
    u8 slot71[4];
    u8 slot72[4];
    u8 slot73[4];
    u8 slot74[4];
    u8 slot75[4];
    u8 slot76[4];
    u8 slot77[4];
    u8 slot78[4];
    u8 slot79[4];
    u8 slot80[4];
    u8 slot81[4];
    u8 slot82[4];
    u8 slot83[4];
    u8 slot84[4];
    u8 slot85[4];
    u8 slot86[4];
    u8 slot87[4];
    u8 slot88[4];
    u8 slot89[4];
    u8 slot90[4];
    u8 slot91[4];
    u8 slot92[4];
    u8 slot93[4];
    u8 slot94[4];
    u8 slot95[4];
    u8 slot96[4];
    u8 slot97[4];
    u8 slot98[4];
    u8 name00[12];
    u8 name01[12];
    u8 name02[12];
    u8 name03[12];
    u8 name04[12];
    u8 name05[12];
    u8 name06[12];
    u8 name07[12];
    u8 name08[12];
    u8 name09[12];
    u8 name10[12];
    u8 name11[12];
    u8 name12[12];
    u8 name13[12];
    u8 name14[12];
    u8 name15[12];
    u8 name16[12];
    u8 name17[12];
    u8 name18[12];
    u8 name19[12];
    u8 name20[12];
    u8 name21[12];
    u8 name22[12];
    u8 name23[12];
    u8 name24[12];
    u8 name25[12];
    u8 name26[12];
    u8 name27[12];
    u8 name28[12];
    u8 name29[12];
    u8 name30[12];
    u8 name31[12];
    u8 name32[12];
    u8 name33[12];
    u8 name34[12];
    u8 name35[12];
    u8 name36[12];
    u8 name37[12];
    u8 name38[12];
    u8 name39[12];
    u8 name40[12];
    u8 name41[12];
    u8 name42[12];
    u8 name43[12];
    u8 name44[12];
    u8 name45[12];
    u8 name46[12];
    u8 name47[12];
    u8 name48[12];
    u8 name49[12];
    u8 name50[12];
    u8 name51[12];
    u8 name52[12];
    u8 name53[12];
    u8 name54[12];
    u8 name55[12];
    u8 name56[12];
    u8 name57[12];
    u8 name58[12];
    u8 name59[12];
    u8 name60[12];
    u8 name61[12];
    u8 name62[12];
    u8 name63[12];
    u8 name64[12];
    u8 name65[12];
    u8 name66[12];
    u8 name67[12];
    u8 name68[12];
    u8 name69[12];
    u8 name70[12];
    u8 name71[12];
    u8 name72[12];
    u8 name73[12];
    u8 name74[12];
    u8 name75[12];
    u8 name76[12];
    u8 name77[12];
    u8 name78[12];
    u8 name79[12];
    u8 name80[12];
    u8 name81[12];
    u8 name82[12];
    u8 name83[12];
    u8 name84[12];
    u8 name85[12];
    u8 name86[12];
    u8 name87[12];
    u8 name88[12];
    u8 name89[12];
    u8 name90[12];
    u8 name91[12];
    u8 name92[12];
    u8 name93[12];
    u8 name94[12];
    u8 name95[12];
    u8 name96[12];
    u8 name97[12];
    u8 name98[12];
    u8 name99[12];
    u32 value[8];

    self->folder[0] = 0;
    self->folder[1] = 0;
    self->folder[2] = 0;
    self->folder[1] = 0;
    self->initPosL[2] = 0.0f;
    self->initPosL[1] = 0.0f;
    self->initPosL[0] = 0.0f;
    self->initPosR[2] = 0.0f;
    self->initPosR[1] = 0.0f;
    self->initPosR[0] = 0.0f;
    self->skyScale[2] = 0.0f;
    self->skyScale[1] = 0.0f;
    self->skyScale[0] = 0.0f;
    self->footEffScale[2] = 0.0f;
    self->footEffScale[1] = 0.0f;
    self->footEffScale[0] = 0.0f;
    self->flashEffect[0] = 0;
    self->flashEffect[1] = 0;
    self->flashEffect[2] = 0;
    self->flashEffect[1] = 0;
    self->_1a8[0] = 0;
    self->_1a8[1] = 0;
    self->_1a8[2] = 0;
    self->_1a8[1] = 0;

    fn_800C9ABC(name00, (const char*)((u8*)lbl_8027C9F8 + 0x8), slot00);

    s8 liveName = 0;
    s8 liveFile = 0;
    cfg = gameAlloc(0x60);
    if (cfg != 0) {
        fn_800C9ABC(name01, (const char*)((u8*)lbl_8027C9F8 + 0xe), slot01);
        liveName = 1;
        fn_800CB90C(name02, name00, (const char*)((u8*)lbl_8027C9F8 + 0x13));
        liveFile = 1;
        cfg = fn_800C91EC(cfg, name02, name01);
    }
    if (liveFile != 0) {
        fn_800C9A60(name02, -1);
    }
    if (liveName != 0) {
        fn_800C9A60(name01, -1);
    }

    fn_800C9ABC(name03, (const char*)((u8*)lbl_8027C9F8 + 0x1d),
                slot02);
    {
        gp = &fn_800C8DCC(cfg, name03);

        fn_800C96F8(self, (const char*)gp,
                    strlen((const char*)gp));
    }
    fn_800C9A60(name03, -1);

    fn_800C9ABC(name04, (const char*)((u8*)lbl_8027C9F8 + 0x24),
                slot03);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name04);

        for (s32 k = 0; k < 8; k++) {
            value[k] = got.w[k];
        }
    }
    fn_800C9A60(name04, -1);
    self->initPosL[0] = *(f32*)&value[0];
    self->initPosL[1] = *(f32*)&value[1];
    self->initPosL[2] = *(f32*)&value[2];

    fn_800C9ABC(name05, (const char*)((u8*)lbl_8027C9F8 + 0x2d),
                slot04);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name05);

        for (s32 k = 0; k < 8; k++) {
            value[k] = got.w[k];
        }
    }
    fn_800C9A60(name05, -1);
    self->initPosR[0] = *(f32*)&value[0];
    self->initPosR[1] = *(f32*)&value[1];
    self->initPosR[2] = *(f32*)&value[2];

    fn_800C9ABC(name06, (const char*)((u8*)lbl_8027C9F8 + 0x36),
                slot05);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name06);

        for (s32 k = 0; k < 8; k++) {
            value[k] = got.w[k];
        }
    }
    fn_800C9A60(name06, -1);
    self->skyScale[0] = *(f32*)&value[0];
    self->skyScale[1] = *(f32*)&value[1];
    self->skyScale[2] = *(f32*)&value[2];

    fn_800C9ABC(name07, (const char*)((u8*)lbl_8027C9F8 + 0x3f),
                slot06);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name07);

        self->skyAnimSpd = *(f32*)&got.w[0];
    }
    fn_800C9A60(name07, -1);

    fn_800C9ABC(name08, (const char*)((u8*)lbl_8027C9F8 + 0x4a),
                slot07);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name08);

        self->waitInit = got.w[0];
    }
    fn_800C9A60(name08, -1);

    fn_800C9ABC(name09, (const char*)((u8*)lbl_8027C9F8 + 0x53),
                slot08);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name09);

        self->waitExp = got.w[0];
    }
    fn_800C9A60(name09, -1);

    fn_800C9ABC(name10, (const char*)((u8*)lbl_8027C9F8 + 0x5b),
                slot09);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name10);

        self->waitAtk0 = got.w[0];
    }
    fn_800C9A60(name10, -1);

    fn_800C9ABC(name11, (const char*)((u8*)lbl_8027C9F8 + 0x64),
                slot10);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name11);

        self->waitAtk1 = got.w[0];
    }
    fn_800C9A60(name11, -1);

    fn_800C9ABC(name12, (const char*)((u8*)lbl_8027C9F8 + 0x6d),
                slot11);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name12);

        self->waitAtk2 = got.w[0];
    }
    fn_800C9A60(name12, -1);

    fn_800C9ABC(name13, (const char*)((u8*)lbl_8027C9F8 + 0x76),
                slot12);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name13);

        self->waitCrit0 = got.w[0];
    }
    fn_800C9A60(name13, -1);

    fn_800C9ABC(name14, (const char*)((u8*)lbl_8027C9F8 + 0x80),
                slot13);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name14);

        self->waitSkill0 = got.w[0];
    }
    fn_800C9A60(name14, -1);

    fn_800C9ABC(name15, (const char*)((u8*)lbl_8027C9F8 + 0x8b),
                slot14);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name15);

        self->waitShoot1 = got.w[0];
    }
    fn_800C9A60(name15, -1);

    fn_800C9ABC(name16, (const char*)((u8*)lbl_8027C9F8 + 0x96),
                slot15);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name16);

        self->waitMagic1 = got.w[0];
    }
    fn_800C9A60(name16, -1);

    fn_800C9ABC(name17, (const char*)((u8*)lbl_8027C9F8 + 0xa1),
                slot16);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name17);

        self->waitDie1 = got.w[0];
    }
    fn_800C9A60(name17, -1);

    fn_800C9ABC(name18, (const char*)((u8*)lbl_8027C9F8 + 0xaa),
                slot17);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name18);

        self->waitLvUp1 = got.w[0];
    }
    fn_800C9A60(name18, -1);

    fn_800C9ABC(name19, (const char*)((u8*)lbl_8027C9F8 + 0xb4),
                slot18);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name19);

        self->fadeOutBossTalk = *(f32*)&got.w[0];
    }
    fn_800C9A60(name19, -1);

    fn_800C9ABC(name20, (const char*)((u8*)lbl_8027C9F8 + 0xc4),
                slot19);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name20);

        self->fadeInBossTalk = *(f32*)&got.w[0];
    }
    fn_800C9A60(name20, -1);

    fn_800C9ABC(name21, (const char*)((u8*)lbl_8027C9F8 + 0xd3),
                slot20);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name21);

        self->fadeOutDieTalk = *(f32*)&got.w[0];
    }
    fn_800C9A60(name21, -1);

    fn_800C9ABC(name22, (const char*)((u8*)lbl_8027C9F8 + 0xe2),
                slot21);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name22);

        self->fadeInDieTalk = *(f32*)&got.w[0];
    }
    fn_800C9A60(name22, -1);

    fn_800C9ABC(name23, (const char*)((u8*)lbl_8027C9F8 + 0xf0),
                slot22);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name23);

        self->fadeOutLvUp = *(f32*)&got.w[0];
    }
    fn_800C9A60(name23, -1);

    fn_800C9ABC(name24, (const char*)((u8*)lbl_8027C9F8 + 0xfc),
                slot23);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name24);

        self->fadeInLvUp = *(f32*)&got.w[0];
    }
    fn_800C9A60(name24, -1);

    fn_800C9ABC(name25, (const char*)((u8*)lbl_8027C9F8 + 0x107),
                slot24);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name25);

        self->fadeSpdExp = got.w[0];
    }
    fn_800C9A60(name25, -1);

    fn_800C9ABC(name26, (const char*)((u8*)lbl_8027C9F8 + 0x112),
                slot25);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name26);

        self->fadeExp = got.w[0];
    }
    fn_800C9A60(name26, -1);

    fn_800C9ABC(name27, (const char*)((u8*)lbl_8027C9F8 + 0x11a),
                slot26);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name27);

        self->quakeAttack = *(f32*)&got.w[0];
    }
    fn_800C9A60(name27, -1);

    fn_800C9ABC(name28, (const char*)((u8*)lbl_8027C9F8 + 0x126),
                slot27);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name28);

        self->quakeCrit = *(f32*)&got.w[0];
    }
    fn_800C9A60(name28, -1);

    fn_800C9ABC(name29, (const char*)((u8*)lbl_8027C9F8 + 0x130),
                slot28);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name29);

        self->quakeSkill = *(f32*)&got.w[0];
    }
    fn_800C9A60(name29, -1);

    fn_800C9ABC(name30, (const char*)((u8*)lbl_8027C9F8 + 0x13b),
                slot29);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name30);

        self->quakeShoot = *(f32*)&got.w[0];
    }
    fn_800C9A60(name30, -1);

    fn_800C9ABC(name31, (const char*)((u8*)lbl_8027C9F8 + 0x146),
                slot30);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name31);

        self->quakeMagic = *(f32*)&got.w[0];
    }
    fn_800C9A60(name31, -1);

    fn_800C9ABC(name32, (const char*)((u8*)lbl_8027C9F8 + 0x151),
                slot31);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name32);

        self->quakeAmrWalk = *(f32*)&got.w[0];
    }
    fn_800C9A60(name32, -1);

    fn_800C9ABC(name33, (const char*)((u8*)lbl_8027C9F8 + 0x15e),
                slot32);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name33);

        self->quake = *(f32*)&got.w[0];
    }
    fn_800C9A60(name33, -1);

    fn_800C9ABC(name34, (const char*)((u8*)lbl_8027C9F8 + 0x164),
                slot33);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name34);

        self->quakeWeak = *(f32*)&got.w[0];
    }
    fn_800C9A60(name34, -1);

    fn_800C9ABC(name35, (const char*)((u8*)lbl_8027C9F8 + 0x16e),
                slot34);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name35);

        self->quakeHard = *(f32*)&got.w[0];
    }
    fn_800C9A60(name35, -1);

    fn_800C9ABC(name36, (const char*)((u8*)lbl_8027C9F8 + 0x178),
                slot35);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name36);

        self->gaugeNumLScl = *(f32*)&got.w[0];
    }
    fn_800C9A60(name36, -1);

    fn_800C9ABC(name37, (const char*)((u8*)lbl_8027C9F8 + 0x185),
                slot36);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name37);

        self->gaugeNumLSpd = *(f32*)&got.w[0];
    }
    fn_800C9A60(name37, -1);

    fn_800C9ABC(name38, (const char*)((u8*)lbl_8027C9F8 + 0x192),
                slot37);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name38);

        self->gaugeNumSSpd = *(f32*)&got.w[0];
    }
    fn_800C9A60(name38, -1);

    fn_800C9ABC(name39, (const char*)((u8*)lbl_8027C9F8 + 0x19f),
                slot38);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name39);

        self->gaugeQuakeP = *(f32*)&got.w[0];
    }
    fn_800C9A60(name39, -1);

    fn_800C9ABC(name40, (const char*)((u8*)lbl_8027C9F8 + 0x1ab),
                slot39);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name40);

        self->gaugeQuakeS = *(f32*)&got.w[0];
    }
    fn_800C9A60(name40, -1);

    fn_800C9ABC(name41, (const char*)((u8*)lbl_8027C9F8 + 0x1b7),
                slot40);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name41);

        self->gaugeQuakeT = got.w[0];
    }
    fn_800C9A60(name41, -1);

    fn_800C9ABC(name42, (const char*)((u8*)lbl_8027C9F8 + 0x1c3),
                slot41);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name42);

        self->gaugeQuakeCritP = *(f32*)&got.w[0];
    }
    fn_800C9A60(name42, -1);

    fn_800C9ABC(name43, (const char*)((u8*)lbl_8027C9F8 + 0x1d3),
                slot42);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name43);

        self->gaugeQuakeCritS = *(f32*)&got.w[0];
    }
    fn_800C9A60(name43, -1);

    fn_800C9ABC(name44, (const char*)((u8*)lbl_8027C9F8 + 0x1e3),
                slot43);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name44);

        self->gaugeQuakeCritT = got.w[0];
    }
    fn_800C9A60(name44, -1);

    fn_800C9ABC(name45, (const char*)((u8*)lbl_8027C9F8 + 0x1f3),
                slot44);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name45);

        self->gaugeFlashCol = *(f32*)&got.w[0];
    }
    fn_800C9A60(name45, -1);

    fn_800C9ABC(name46, (const char*)((u8*)lbl_8027C9F8 + 0x201),
                slot45);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name46);

        self->gaugeFlashSpd = *(f32*)&got.w[0];
    }
    fn_800C9A60(name46, -1);

    fn_800C9ABC(name47, (const char*)((u8*)lbl_8027C9F8 + 0x20f),
                slot46);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name47);

        self->gaugeFlashCnt = got.w[0];
    }
    fn_800C9A60(name47, -1);

    fn_800C9ABC(name48, (const char*)((u8*)lbl_8027C9F8 + 0x21d),
                slot47);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name48);

        self->gaugeFlickPow = *(f32*)&got.w[0];
    }
    fn_800C9A60(name48, -1);

    fn_800C9ABC(name49, (const char*)((u8*)lbl_8027C9F8 + 0x22b),
                slot48);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name49);

        self->wallDist = *(f32*)&got.w[0];
    }
    fn_800C9A60(name49, -1);

    fn_800C9ABC(name50, (const char*)((u8*)lbl_8027C9F8 + 0x234),
                slot49);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name50);

        self->attackDistScale = *(f32*)&got.w[0];
    }
    fn_800C9A60(name50, -1);

    fn_800C9ABC(name51, (const char*)((u8*)lbl_8027C9F8 + 0x244),
                slot50);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name51);

        self->avoidScale = *(f32*)&got.w[0];
    }
    fn_800C9A60(name51, -1);

    fn_800C9ABC(name52, (const char*)((u8*)lbl_8027C9F8 + 0x24f),
                slot51);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name52);

        self->avoidSpeed = *(f32*)&got.w[0];
    }
    fn_800C9A60(name52, -1);

    fn_800C9ABC(name53, (const char*)((u8*)lbl_8027C9F8 + 0x25a),
                slot52);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name53);

        self->damageEffWait = got.w[0];
    }
    fn_800C9A60(name53, -1);

    fn_800C9ABC(name54, (const char*)((u8*)lbl_8027C9F8 + 0x268),
                slot53);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name54);

        self->damageBack = *(f32*)&got.w[0];
    }
    fn_800C9A60(name54, -1);

    fn_800C9ABC(name55, (const char*)((u8*)lbl_8027C9F8 + 0x273),
                slot54);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name55);

        self->damageBackSpd = *(f32*)&got.w[0];
    }
    fn_800C9A60(name55, -1);

    fn_800C9ABC(name56, (const char*)((u8*)lbl_8027C9F8 + 0x281),
                slot55);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name56);

        self->damageFlashCol = *(f32*)&got.w[0];
    }
    fn_800C9A60(name56, -1);

    fn_800C9ABC(name57, (const char*)((u8*)lbl_8027C9F8 + 0x290),
                slot56);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name57);

        self->damageFlashSpd = *(f32*)&got.w[0];
    }
    fn_800C9A60(name57, -1);

    fn_800C9ABC(name58, (const char*)((u8*)lbl_8027C9F8 + 0x29f),
                slot57);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name58);

        self->damageFlashTime = got.w[0];
    }
    fn_800C9A60(name58, -1);

    fn_800C9ABC(name59, (const char*)((u8*)lbl_8027C9F8 + 0x2af),
                slot58);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name59);

        self->finishDist = *(f32*)&got.w[0];
    }
    fn_800C9A60(name59, -1);

    fn_800C9ABC(name60, (const char*)((u8*)lbl_8027C9F8 + 0x2ba),
                slot59);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name60);

        for (s32 k = 0; k < 8; k++) {
            value[k] = got.w[k];
        }
    }
    fn_800C9A60(name60, -1);
    self->footEffScale[0] = *(f32*)&value[0];
    self->footEffScale[1] = *(f32*)&value[1];
    self->footEffScale[2] = *(f32*)&value[2];

    fn_800C9ABC(name61, (const char*)((u8*)lbl_8027C9F8 + 0x2c7),
                slot60);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name61);

        self->knifeSpeed = *(f32*)&got.w[0];
    }
    fn_800C9A60(name61, -1);

    fn_800C9ABC(name62, (const char*)((u8*)lbl_8027C9F8 + 0x2d2),
                slot61);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name62);

        self->spearAngle = *(f32*)&got.w[0];
    }
    fn_800C9A60(name62, -1);

    fn_800C9ABC(name63, (const char*)((u8*)lbl_8027C9F8 + 0x2dd),
                slot62);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name63);

        self->spearAngSpd = *(f32*)&got.w[0];
    }
    fn_800C9A60(name63, -1);

    fn_800C9ABC(name64, (const char*)((u8*)lbl_8027C9F8 + 0x2e9),
                slot63);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name64);

        self->spearFallSpd = *(f32*)&got.w[0];
    }
    fn_800C9A60(name64, -1);

    fn_800C9ABC(name65, (const char*)((u8*)lbl_8027C9F8 + 0x2f6),
                slot64);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name65);

        self->spearSpeed = *(f32*)&got.w[0];
    }
    fn_800C9A60(name65, -1);

    fn_800C9ABC(name66, (const char*)((u8*)lbl_8027C9F8 + 0x301),
                slot65);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name66);

        self->spearFallAcc = *(f32*)&got.w[0];
    }
    fn_800C9A60(name66, -1);

    fn_800C9ABC(name67, (const char*)((u8*)lbl_8027C9F8 + 0x30e),
                slot66);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name67);

        self->axeSpeed = *(f32*)&got.w[0];
    }
    fn_800C9A60(name67, -1);

    fn_800C9ABC(name68, (const char*)((u8*)lbl_8027C9F8 + 0x317),
                slot67);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name68);

        self->axeAccele = *(f32*)&got.w[0];
    }
    fn_800C9A60(name68, -1);

    fn_800C9ABC(name69, (const char*)((u8*)lbl_8027C9F8 + 0x321),
                slot68);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name69);

        self->axeRotSpeed = *(f32*)&got.w[0];
    }
    fn_800C9A60(name69, -1);

    fn_800C9ABC(name70, (const char*)((u8*)lbl_8027C9F8 + 0x32d),
                slot69);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name70);

        self->axeHandDist = *(f32*)&got.w[0];
    }
    fn_800C9A60(name70, -1);

    fn_800C9ABC(name71, (const char*)((u8*)lbl_8027C9F8 + 0x339),
                slot70);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name71);

        self->axeWave = *(f32*)&got.w[0];
    }
    fn_800C9A60(name71, -1);

    fn_800C9ABC(name72, (const char*)((u8*)lbl_8027C9F8 + 0x341),
                slot71);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name72);

        self->axeWaveSpd = *(f32*)&got.w[0];
    }
    fn_800C9A60(name72, -1);

    fn_800C9ABC(name73, (const char*)((u8*)lbl_8027C9F8 + 0x34c),
                slot72);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name73);

        self->arrowSpeed = *(f32*)&got.w[0];
    }
    fn_800C9A60(name73, -1);

    fn_800C9ABC(name74, (const char*)((u8*)lbl_8027C9F8 + 0x357),
                slot73);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name74);

        self->shootDamageDist = *(f32*)&got.w[0];
    }
    fn_800C9A60(name74, -1);

    fn_800C9ABC(name75, (const char*)((u8*)lbl_8027C9F8 + 0x367),
                slot74);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name75);

        self->nameMoveCnt = (f32)(s32)got.w[0];
    }
    fn_800C9A60(name75, -1);

    fn_800C9ABC(name76, (const char*)((u8*)lbl_8027C9F8 + 0x373),
                slot75);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name76);

        self->nameMoveSpd = *(f32*)&got.w[0];
    }
    fn_800C9A60(name76, -1);

    fn_800C9ABC(name77, (const char*)((u8*)lbl_8027C9F8 + 0x37f),
                slot76);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name77);

        self->nameMoveBrk = *(f32*)&got.w[0];
    }
    fn_800C9A60(name77, -1);

    fn_800C9ABC(name78, (const char*)((u8*)lbl_8027C9F8 + 0x38b),
                slot77);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name78);

        self->nameFade = *(f32*)&got.w[0];
    }
    fn_800C9A60(name78, -1);

    fn_800C9ABC(name79, (const char*)((u8*)lbl_8027C9F8 + 0x394),
                slot78);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name79);

        self->editCamXY = *(f32*)&got.w[0];
    }
    fn_800C9A60(name79, -1);
    if (0.0f == self->editCamXY) {
        self->editCamXY = 1.0f;
    }

    fn_800C9ABC(name80, (const char*)((u8*)lbl_8027C9F8 + 0x39e),
                slot79);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name80);

        self->editCamRot = *(f32*)&got.w[0];
    }
    fn_800C9A60(name80, -1);
    if (0.0f == self->editCamRot) {
        self->editCamRot = 0.5f;
    }

    fn_800C9ABC(name81, (const char*)((u8*)lbl_8027C9F8 + 0x3a9),
                slot80);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name81);

        self->pertnerAngle = *(f32*)&got.w[0];
    }
    fn_800C9A60(name81, -1);

    fn_800C9ABC(name82, (const char*)((u8*)lbl_8027C9F8 + 0x3b6),
                slot81);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name82);

        self->waitClassChg0 = got.w[0];
    }
    fn_800C9A60(name82, -1);

    fn_800C9ABC(name83, (const char*)((u8*)lbl_8027C9F8 + 0x3c4),
                slot82);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name83);

        self->animalJumpFlag0 = got.w[0];
    }
    fn_800C9A60(name83, -1);

    fn_800C9ABC(name84, (const char*)((u8*)lbl_8027C9F8 + 0x3d4),
                slot83);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name84);

        self->animalLandingFlag0 = got.w[0];
    }
    fn_800C9A60(name84, -1);

    fn_800C9ABC(name85, (const char*)((u8*)lbl_8027C9F8 + 0x3e7),
                slot84);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name85);

        self->animalJumpFlag1 = got.w[0];
    }
    fn_800C9A60(name85, -1);

    fn_800C9ABC(name86, (const char*)((u8*)lbl_8027C9F8 + 0x3f7),
                slot85);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name86);

        self->animalLandingFlag1 = got.w[0];
    }
    fn_800C9A60(name86, -1);

    fn_800C9ABC(name87, (const char*)((u8*)lbl_8027C9F8 + 0x40a),
                slot86);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name87);

        self->animalDist0 = *(f32*)&got.w[0];
    }
    fn_800C9A60(name87, -1);

    fn_800C9ABC(name88, (const char*)((u8*)lbl_8027C9F8 + 0x416),
                slot87);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name88);

        self->blendTime = got.w[0];
    }
    fn_800C9A60(name88, -1);

    fn_800C9ABC(name89, (const char*)((u8*)lbl_8027C9F8 + 0x420),
                slot88);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name89);

        self->blendTimeStand = got.w[0];
    }
    fn_800C9A60(name89, -1);

    fn_800C9ABC(name90, (const char*)((u8*)lbl_8027C9F8 + 0x42f),
                slot89);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name90);

        self->blendTimeRun = got.w[0];
    }
    fn_800C9A60(name90, -1);

    fn_800C9ABC(name91, (const char*)((u8*)lbl_8027C9F8 + 0x43c),
                slot90);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name91);

        self->magicFade = got.w[0];
    }
    fn_800C9A60(name91, -1);

    fn_800C9ABC(name92, (const char*)((u8*)lbl_8027C9F8 + 0x446),
                slot91);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name92);

        self->magicFadeTime = got.w[0];
    }
    fn_800C9A60(name92, -1);

    fn_800C9ABC(name93, (const char*)((u8*)lbl_8027C9F8 + 0x454),
                slot92);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name93);

        self->flashFlag = got.w[0];
    }
    fn_800C9A60(name93, -1);

    fn_800C9ABC(name94, (const char*)((u8*)lbl_8027C9F8 + 0x45e),
                slot93);
    {
        gp = &fn_800C8DCC(cfg, name94);

        fn_800C96F8((u8*)self->flashEffect, (const char*)gp,
                    strlen((const char*)gp));
    }
    fn_800C9A60(name94, -1);

    fn_800C9ABC(name95, (const char*)((u8*)lbl_8027C9F8 + 0x46a),
                slot94);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name95);

        self->skillEffTime = got.w[0];
    }
    fn_800C9A60(name95, -1);

    fn_800C9ABC(name96, (const char*)((u8*)lbl_8027C9F8 + 0x477),
                slot95);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name96);

        self->deathEffTime = got.w[0];
    }
    fn_800C9A60(name96, -1);

    fn_800C9ABC(name97, (const char*)((u8*)lbl_8027C9F8 + 0x484),
                slot96);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name97);

        self->sideCamLen = *(f32*)&got.w[0];
    }
    fn_800C9A60(name97, -1);
    if (0.0f == self->sideCamLen) {
        self->sideCamLen = 40.0f;
    }

    fn_800C9ABC(name98, (const char*)((u8*)lbl_8027C9F8 + 0x48f),
                slot97);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name98);

        self->sideCamMin = *(f32*)&got.w[0];
    }
    fn_800C9A60(name98, -1);
    if (0.0f == self->sideCamMin) {
        self->sideCamMin = 10.0f;
    }

    fn_800C9ABC(name99, (const char*)((u8*)lbl_8027C9F8 + 0x49a),
                slot98);
    {
        const TableReaderValue& got = fn_800C8DCC(cfg, name99);

        self->sideCamMax = *(f32*)&got.w[0];
    }
    fn_800C9A60(name99, -1);
    if (0.0f == self->sideCamMax) {
        self->sideCamMax = 500.0f;
    }
    fn_800C9120(cfg, 1);
    fn_800C9A60(name00, -1);
    return (u8*)self;
}
#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
