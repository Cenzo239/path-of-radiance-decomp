#pragma readonly_strings on
#pragma pool_strings on
#pragma pool_data off
#include <dolphin/types.h>
#include "game/record/sheet_image_header.h"
#include "game/record/pad_record.h"
#include "game/record/illust_room_node.h"
#include "game/record/illust_room_work.h"
typedef struct ScrollArrow ScrollArrow;
typedef struct ScrollNodeFields ScrollNodeFields;
#include "game/system_data_record.h"
#include "game/menu/unit_info_card_build.h"
#include "game/menu/cursor_line_draw.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/render/screen_fade_start.h"
#include "game/save/system_data.h"
#include "game/system/resident_path_flags.h"
#include "game/title/gba_link.h"
#include "game/title/title_resources.h"
#include "game/ui/scroll_arrow_position_set.h"
#include "game/ui/scroll_arrow_draw.h"
#include "game/ui/scroll_arrow_init.h"
#include "game/ui/scroll_node_dtor.h"
#include "game/ui/scroll_node_init.h"
#include "sdk/msl/msl_c/math_and_extras.h"
#include "sdk/msl/msl_c/string_strcat.h"
#include "sdk/msl/msl_c/string_strcpy.h"
#include "game/script/node_system.h"
#include "game/sound/sound_cue_manager.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"
#include "game/unit/data_record_lookup.h"
#include "game/class/scroll_node_sub.h"

#include "game/rankletters.h"

#define GAME_GAMESTRINGS_H
#pragma push
#pragma force_active off
static const char* s_languageNames[] = { "日本語", "English", "German", "French", "Spanish", "Italian", "Dutch" };
#pragma pop

extern "C" {

#include "game/alloc.h"
void* fn_8006EDA0(void*);
void fn_8008AB7C(s32, s32, s32, s32, s32, s32, s32);
void fn_8015F24C(s16, s16, s16, s16, u8, u16);
void fn_80152010(s16, s16, s16, s32, s32);
void fn_80009BC0(u32, u32);
void fn_80009B98(void);
void fn_80057860(ScrollNodeFields*, s32);
void fn_80057898(ScrollNodeFields*, s32);
void fn_80057880(void*, s32);
void fn_800578A0(ScrollNodeFields*, f32);
void fn_80057020(void*);
long long OSGetTime(void);
extern u8 lbl_803683E0;
struct ScissorRect {
    s16 x, y, w, h;
};
extern ScissorRect lbl_803683E4;
void fn_80009D74(f32, f32, f32, f32);
void fn_80161F7C(void*);
s32 fn_80161FB8(void);
void fn_80162054(void);
void fn_80162018(void);
void fn_8006EEFC(void*, void*);
void fn_80057A10(void*, s32);
void fn_80057E5C(void*, s32);
void fn_80057E64(void*, s32);
void fn_80057E6C(ScrollArrow*);
u8 fn_8008A59C(void);
extern const f32 lbl_8036B858;
void fn_800576D4(void*, s32);
void fn_80009C0C(f32);
void fn_80007898(s32);
void fn_80007884(void);
f32 fn_800067BC(s32, f32, f32, f32, f32);
u8* fn_8018D900(u32);
u8* fn_8006EDD8(void*, u32);
void fn_80009B8C(u8);
void fn_80009B80(u8);
void fn_8008BF68(s16, s16, s32);
void fn_80007838(f32, f32, f32, f32);
void fn_80007818(f32, f32, f32, f32);
void fn_8000A174(s32, s32);
void fn_80009F90(void*, s32, s32);
s32 fn_80010B78(void*, f32, s32);
void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const void*, ...);

void* fn_8000E0E4(void*);
s16 fn_8005C144(void*);

union Rgb {
    u32 word;
    struct {
        u8 r;
        u8 g;
        u8 b;
        u8 a;
    } c;
};
extern SystemData lbl_80331FB8;
extern void* lbl_80367240;

void fn_801F2DB4(void* parent);
void fn_801F2E08(IllustRoomNode* illustRoom);
void fn_801F31D0(IllustRoomNode* illustRoom);
void fn_801F3214(IllustRoomNode* illustRoom);
void fn_801F3338(IllustRoomNode* illustRoom);
void fn_801F363C(IllustRoomNode* illustRoom);
void fn_801F3890(IllustRoomNode* illustRoom);
void fn_801F3A88(IllustRoomNode* illustRoom);
void fn_801F3C1C(IllustRoomNode* illustRoom);
void fn_801F3CB0(void* self);
void fn_801F3D08(IllustRoomNode* illustRoomNode);
void fn_801F3E60(IllustRoomNode* illustRoomNode);

#define ILLUST_DIR_CUBE "cube/"
#define ILLUST_DIR_GBA1 "gba1/"
#define ILLUST_DIR_GBA2 "gba2/"
#define ILLUST_DIR_GBA3 "gba3/"

struct IllustEntry {
    const char* name;
    const char* file;
};

IllustEntry lbl_8029A9E8[47] = {
    {"PID_IKE", ILLUST_DIR_CUBE "ike.tpl"},
    {"PID_TIAMAT", ILLUST_DIR_CUBE "tiamat.tpl"},
    {"PID_OSCAR", ILLUST_DIR_CUBE "oscar.tpl"},
    {"PID_BOLE", ILLUST_DIR_CUBE "bole.tpl"},
    {"PID_KILROY", ILLUST_DIR_CUBE "kilroy.tpl"},
    {"PID_CHINON", ILLUST_DIR_CUBE "chinon.tpl"},
    {"PID_GATRIE", ILLUST_DIR_CUBE "gatrie.tpl"},
    {"PID_SENERIO", ILLUST_DIR_CUBE "senerio.tpl"},
    {"PID_WAYU", ILLUST_DIR_CUBE "wayu.tpl"},
    {"PID_ELAICE", ILLUST_DIR_CUBE "elaice.tpl"},
    {"PID_MARCIA", ILLUST_DIR_CUBE "marcia.tpl"},
    {"PID_MIST", ILLUST_DIR_CUBE "mist.tpl"},
    {"PID_LOFA", ILLUST_DIR_CUBE "lofa.tpl"},
    {"PID_LETHE", ILLUST_DIR_CUBE "rethe.tpl"},
    {"PID_MORDY", ILLUST_DIR_CUBE "mordy.tpl"},
    {"PID_VOKE", ILLUST_DIR_CUBE "volke.tpl"},
    {"PID_KEVIN", ILLUST_DIR_CUBE "kevin.tpl"},
    {"PID_CHAP", ILLUST_DIR_CUBE "chap.tpl"},
    {"PID_NEPENEE", ILLUST_DIR_CUBE "nephenee.tpl"},
    {"PID_ZIHARK", ILLUST_DIR_CUBE "zihark.tpl"},
    {"PID_SOTHE", ILLUST_DIR_CUBE "sothe.tpl"},
    {"PID_JILL", ILLUST_DIR_CUBE "jill.tpl"},
    {"PID_STELLA", ILLUST_DIR_CUBE "stella.tpl"},
    {"PID_MAKAROV", ILLUST_DIR_CUBE "makarov.tpl"},
    {"PID_SOANVALCKE", ILLUST_DIR_CUBE "soanevalcke.tpl"},
    {"PID_TOPUCK", ILLUST_DIR_CUBE "topuck.tpl"},
    {"PID_MWARIM", ILLUST_DIR_CUBE "mwarim.tpl"},
    {"PID_DALAHOWE", ILLUST_DIR_CUBE "dalahowe.tpl"},
    {"PID_RIEUSION", ILLUST_DIR_CUBE "rieusion.tpl"},
    {"PID_VULCI", ILLUST_DIR_CUBE "vulci.tpl"},
    {"PID_JANAFF", ILLUST_DIR_CUBE "janaff.tpl"},
    {"PID_TANIS", ILLUST_DIR_CUBE "tanis.tpl"},
    {"PID_CALILL", ILLUST_DIR_CUBE "calill.tpl"},
    {"PID_TAURONEO", ILLUST_DIR_CUBE "tauroneo.tpl"},
    {"PID_LAY", ILLUST_DIR_CUBE "lay.tpl"},
    {"PID_HAAR", ILLUST_DIR_CUBE "haar.tpl"},
    {"PID_LUCHINO", ILLUST_DIR_CUBE "luchino.tpl"},
    {"PID_ULYSSES", ILLUST_DIR_CUBE "ulysses.tpl"},
    {"PID_GEOFFRAY", ILLUST_DIR_CUBE "geoffray.tpl"},
    {"PID_LARGO", ILLUST_DIR_CUBE "largo.tpl"},
    {"PID_ERINCIA_QUEEN", ILLUST_DIR_CUBE "erincia.tpl"},
    {"PID_ENA", ILLUST_DIR_CUBE "ena.tpl"},
    {"PID_NASIR", ILLUST_DIR_CUBE "nasir.tpl"},
    {"PID_TIBARN", ILLUST_DIR_CUBE "tibarn.tpl"},
    {"PID_NAESALA", ILLUST_DIR_CUBE "neasala.tpl"},
    {"PID_GIFFCA", ILLUST_DIR_CUBE "giffca.tpl"},
    {0, 0},
};

IllustEntry lbl_8029AB60[65] = {
    {"MIR_ROY", ILLUST_DIR_GBA1 "roy.tpl"},
    {"MIR_MARCUS", ILLUST_DIR_GBA1 "marcus.tpl"},
    {"MIR_ALEN", ILLUST_DIR_GBA1 "alen.tpl"},
    {"MIR_LANCE", ILLUST_DIR_GBA1 "lance.tpl"},
    {"MIR_WOLT", ILLUST_DIR_GBA1 "wolt.tpl"},
    {"MIR_BORS", ILLUST_DIR_GBA1 "bors.tpl"},
    {"MIR_ELEN", ILLUST_DIR_GBA1 "elen.tpl"},
    {"MIR_DIECK", ILLUST_DIR_GBA1 "dieck.tpl"},
    {"MIR_THANY", ILLUST_DIR_GBA1 "thany.tpl"},
    {"MIR_WADE", ILLUST_DIR_GBA1 "wade.tpl"},
    {"MIR_LOT", ILLUST_DIR_GBA1 "lot.tpl"},
    {"MIR_CHAD", ILLUST_DIR_GBA1 "chad.tpl"},
    {"MIR_LUGH", ILLUST_DIR_GBA1 "lugh.tpl"},
    {"MIR_CLARINE", ILLUST_DIR_GBA1 "clarine.tpl"},
    {"MIR_RUTGER", ILLUST_DIR_GBA1 "rutger.tpl"},
    {"MIR_SAUL", ILLUST_DIR_GBA1 "saul.tpl"},
    {"MIR_DOROTHY", ILLUST_DIR_GBA1 "dorothy.tpl"},
    {"MIR_CATH", ILLUST_DIR_GBA1 "cath.tpl"},
    {"MIR_SUE", ILLUST_DIR_GBA1 "sue.tpl"},
    {"MIR_ZELOTS", ILLUST_DIR_GBA1 "zelots.tpl"},
    {"MIR_TREC", ILLUST_DIR_GBA1 "trec.tpl"},
    {"MIR_NOAH", ILLUST_DIR_GBA1 "noah.tpl"},
    {"MIR_ASTORE", ILLUST_DIR_GBA1 "astore.tpl"},
    {"MIR_LILINA", ILLUST_DIR_GBA1 "lilina.tpl"},
    {"MIR_BATH", ILLUST_DIR_GBA1 "bath.tpl"},
    {"MIR_OGIER", ILLUST_DIR_GBA1 "ogier.tpl"},
    {"MIR_WENDY", ILLUST_DIR_GBA1 "wendy.tpl"},
    {"MIR_FIR", ILLUST_DIR_GBA1 "fir.tpl"},
    {"MIR_SIN", ILLUST_DIR_GBA1 "sin.tpl"},
    {"MIR_GEESE", ILLUST_DIR_GBA1 "geese.tpl"},
    {"MIR_GONZALEZ", ILLUST_DIR_GBA1 "gonzalez.tpl"},
    {"MIR_LALUM", ILLUST_DIR_GBA1 "lalum.tpl"},
    {"MIR_KLEIN", ILLUST_DIR_GBA1 "klein.tpl"},
    {"MIR_THITE", ILLUST_DIR_GBA1 "thite.tpl"},
    {"MIR_EKHIDNA", ILLUST_DIR_GBA1 "ekhidna.tpl"},
    {"MIR_ELPHIN", ILLUST_DIR_GBA1 "elphin.tpl"},
    {"MIR_BARTR", ILLUST_DIR_GBA1 "bartr.tpl"},
    {"MIR_LLEU", ILLUST_DIR_GBA1 "lleu.tpl"},
    {"MIR_MILADY", ILLUST_DIR_GBA1 "milady.tpl"},
    {"MIR_SECILIA", ILLUST_DIR_GBA1 "secilia.tpl"},
    {"MIR_SOFIYA", ILLUST_DIR_GBA1 "sofiya.tpl"},
    {"MIR_IGRENE", ILLUST_DIR_GBA1 "igrene.tpl"},
    {"MIR_PERCEVAL", ILLUST_DIR_GBA1 "perceval.tpl"},
    {"MIR_GARRET", ILLUST_DIR_GBA1 "garret.tpl"},
    {"MIR_FA", ILLUST_DIR_GBA1 "fa.tpl"},
    {"MIR_HUGH", ILLUST_DIR_GBA1 "hugh.tpl"},
    {"MIR_ZEISS", ILLUST_DIR_GBA1 "zeiss.tpl"},
    {"MIR_DOUGLAS", ILLUST_DIR_GBA1 "douglas.tpl"},
    {"MIR_NIMUE", ILLUST_DIR_GBA1 "nimue.tpl"},
    {"MIR_JUNO", ILLUST_DIR_GBA1 "juno.tpl"},
    {"MIR_DAYAN", ILLUST_DIR_GBA1 "dayan.tpl"},
    {"MIR_JODEL", ILLUST_DIR_GBA1 "jodel.tpl"},
    {"MIR_KAREL", ILLUST_DIR_GBA1 "karel.tpl"},
    {"MIR_MERLINUS", ILLUST_DIR_GBA1 "merlinus.tpl"},
    {"MIR_GALLE", ILLUST_DIR_GBA1 "galle.tpl"},
    {"MIR_NACIEN", ILLUST_DIR_GBA1 "nacien.tpl"},
    {"MIR_BRUNNYA", ILLUST_DIR_GBA1 "brunnya.tpl"},
    {"MIR_MARDOC", ILLUST_DIR_GBA1 "mardoc.tpl"},
    {"MIR_ZEFHYR", ILLUST_DIR_GBA1 "zefhyr.tpl"},
    {"MIR_IDENN", ILLUST_DIR_GBA1 "idenn.tpl"},
    {"MIR_JAHN", ILLUST_DIR_GBA1 "jahn.tpl"},
    {"MIR_GUINEVERE", ILLUST_DIR_GBA1 "guinevere.tpl"},
    {"MIR_ELIWOD", ILLUST_DIR_GBA1 "eliwod.tpl"},
    {"MIR_HECTOR", ILLUST_DIR_GBA1 "hector.tpl"},
    {0, 0},
};

IllustEntry lbl_8029AD68[54] = {
    {"MIR_LIN", ILLUST_DIR_GBA2 "lin.tpl"},
    {"MIR_SAIN", ILLUST_DIR_GBA2 "sain.tpl"},
    {"MIR_KENT", ILLUST_DIR_GBA2 "kent.tpl"},
    {"MIR_FLOLINA", ILLUST_DIR_GBA2 "flolina.tpl"},
    {"MIR_WILL", ILLUST_DIR_GBA2 "will.tpl"},
    {"MIR_DORCAS", ILLUST_DIR_GBA2 "dorcas.tpl"},
    {"MIR_SERRA", ILLUST_DIR_GBA2 "serra.tpl"},
    {"MIR_ERK", ILLUST_DIR_GBA2 "erk.tpl"},
    {"MIR_RUTH", ILLUST_DIR_GBA2 "ruth.tpl"},
    {"MIR_MATTHEW", ILLUST_DIR_GBA2 "matthew.tpl"},
    {"MIR_NILS", ILLUST_DIR_GBA2 "nils.tpl"},
    {"MIR_RUTHEA", ILLUST_DIR_GBA2 "ruthea.tpl"},
    {"MIR_WALLECE", ILLUST_DIR_GBA2 "wallece.tpl"},
    {"MIR_ELIWOD", ILLUST_DIR_GBA2 "eliwod.tpl"},
    {"MIR_MARCUS", ILLUST_DIR_GBA2 "marcus.tpl"},
    {"MIR_LOWEN", ILLUST_DIR_GBA2 "lowen.tpl"},
    {"MIR_REBACCA", ILLUST_DIR_GBA2 "rebacca.tpl"},
    {"MIR_BARTR", ILLUST_DIR_GBA2 "bartr.tpl"},
    {"MIR_HECTOR", ILLUST_DIR_GBA2 "hector.tpl"},
    {"MIR_OSIN", ILLUST_DIR_GBA2 "osin.tpl"},
    {"MIR_GUY", ILLUST_DIR_GBA2 "guy.tpl"},
    {"MIR_PRISCILLA", ILLUST_DIR_GBA2 "priscilla.tpl"},
    {"MIR_LEYVAN", ILLUST_DIR_GBA2 "leyvan.tpl"},
    {"MIR_CANAS", ILLUST_DIR_GBA2 "canas.tpl"},
    {"MIR_DARTS", ILLUST_DIR_GBA2 "darts.tpl"},
    {"MIR_FIORA", ILLUST_DIR_GBA2 "fiora.tpl"},
    {"MIR_LAGARTO", ILLUST_DIR_GBA2 "lagarto.tpl"},
    {"MIR_NINIAN", ILLUST_DIR_GBA2 "ninian.tpl"},
    {"MIR_ISADORA", ILLUST_DIR_GBA2 "isadora.tpl"},
    {"MIR_HEATH", ILLUST_DIR_GBA2 "heath.tpl"},
    {"MIR_HAWKEYE", ILLUST_DIR_GBA2 "hawkeye.tpl"},
    {"MIR_GAITZ", ILLUST_DIR_GBA2 "gaitz.tpl"},
    {"MIR_PANT", ILLUST_DIR_GBA2 "pant.tpl"},
    {"MIR_LUISE", ILLUST_DIR_GBA2 "luise.tpl"},
    {"MIR_HAKEN", ILLUST_DIR_GBA2 "haken.tpl"},
    {"MIR_KAREL", ILLUST_DIR_GBA2 "karel.tpl"},
    {"MIR_NINO", ILLUST_DIR_GBA2 "nino.tpl"},
    {"MIR_JAFFAR", ILLUST_DIR_GBA2 "jaffar.tpl"},
    {"MIR_VAIDA", ILLUST_DIR_GBA2 "vaida.tpl"},
    {"MIR_RENATO", ILLUST_DIR_GBA2 "renato.tpl"},
    {"MIR_ATHOS", ILLUST_DIR_GBA2 "athos.tpl"},
    {"MIR_FARINA", ILLUST_DIR_GBA2 "farina.tpl"},
    {"MIR_KARLA", ILLUST_DIR_GBA2 "karla.tpl"},
    {"MIR_MERLINUS", ILLUST_DIR_GBA2 "merlinus.tpl"},
    {"MIR_LLOYOD", ILLUST_DIR_GBA2 "lloyod.tpl"},
    {"MIR_LINUS", ILLUST_DIR_GBA2 "linus.tpl"},
    {"MIR_URSULA", ILLUST_DIR_GBA2 "ursula.tpl"},
    {"MIR_EPHDEL", ILLUST_DIR_GBA2 "ephdel.tpl"},
    {"MIR_SONIA", ILLUST_DIR_GBA2 "sonia.tpl"},
    {"MIR_LIMSTELLA", ILLUST_DIR_GBA2 "limstella.tpl"},
    {"MIR_NERGAL", ILLUST_DIR_GBA2 "nergal.tpl"},
    {"MIR_LAILA", ILLUST_DIR_GBA2 "laila.tpl"},
    {"MIR_ZEFHYR_GUINEVERE", ILLUST_DIR_GBA2 "zefhyr&guinevere.tpl"},
    {0, 0},
};

IllustEntry lbl_8029AF18[12] = {
    {"MIR_EILIK", ILLUST_DIR_GBA3 "eilik.tpl"},
    {"MIR_SETH", ILLUST_DIR_GBA3 "seth.tpl"},
    {"MIR_ROSS", ILLUST_DIR_GBA3 "ross.tpl"},
    {"MIR_JHOSUA", ILLUST_DIR_GBA3 "jhosua.tpl"},
    {"MIR_EPHRAIM", ILLUST_DIR_GBA3 "ephraim.tpl"},
    {"MIR_AMELIA", ILLUST_DIR_GBA3 "amelia.tpl"},
    {"MIR_TETHYS", ILLUST_DIR_GBA3 "tethys.tpl"},
    {"MIR_LARCHEL", ILLUST_DIR_GBA3 "larchel.tpl"},
    {"MIR_SALEH", ILLUST_DIR_GBA3 "saleh.tpl"},
    {"MIR_EWAN", ILLUST_DIR_GBA3 "ewan.tpl"},
    {"MIR_MYRRH", ILLUST_DIR_GBA3 "myrrh.tpl"},
    {0, 0},
};

u32 lbl_8029AF78[60] = {
    0x00002003,
    (u32)"E_IllustRoom",
    0x00003105,
    (u32)"IllustRoom",
    0x00600000,
    0x0000100A,
    0x00032102,
    0x00000064,
    0x00001104,
    0x0000200F,
    (u32)fn_801F3D08,
    0x0000201A,
    (u32)fn_801F3CB0,
    0x00002005,
    (u32)fn_801F3E60,
    0x00001001,
    0x00001104,
    0x0000200F,
    (u32)fn_801F3A88,
    0x00022102,
    0x000000B4,
    0x0000201A,
    (u32)fn_801F3890,
    0x00011001,
    0x00001104,
    0x0000200F,
    (u32)fn_801F363C,
    0x00022102,
    0x000000B4,
    0x0000201A,
    (u32)fn_801F3338,
    0x00021001,
    0x00001104,
    0x0000200F,
    (u32)fn_801F3214,
    0x0000201A,
    (u32)fn_801F31D0,
    0x00022102,
    0x000000B4,
    0x0000201A,
    (u32)fn_801F2E08,
    0x00031001,
    0x00001104,
    0x00072102,
    0x000000FA,
    0x0000200F,
    (u32)fn_801F3214,
    0x0000201A,
    (u32)fn_801F31D0,
    0x0000201A,
    (u32)fn_801F2E08,
    0x00041001,
    0x00032102,
    0x000000B4,
    0x00001104,
    0x0000200F,
    (u32)fn_801F3C1C,
    0x00001106,
    0x00000000,
    0x00000000,
};

void fn_801F2DB4(void* parent) {
    IllustRoomNode* room = (IllustRoomNode*)(((void*)fn_8000CAA0((u8*)lbl_8029AF78, (s32)parent)));

    *(void**)&room->work = MemAlloc(0xe8, (const char*)(""), 0);
}

static inline s32 pageRows(IllustRoomWork* work) {
    s32 rows = work->pictureCount / 3;

    if (work->pictureCount % 3 > 0) {
        rows++;
    }
    return rows;
}

void fn_801F2E08(IllustRoomNode* illustRoom) {
    PadRecord* pad = (PadRecord*)lbl_80367240;
    IllustRoomWork* work = illustRoom->work;
    u8* self = (u8*)illustRoom;
    u32 held = pad->buttons;
    u32 pressed = held & (pad->prevButtons ^ held);
    u32 repeat = pad->slowRepeat;
    s32 cell;

    if (((pressed & 0x100) != 0 && (u8)fn_8008A59C() == 0) ||
        ((pressed & 0x200) != 0 && (u8)fn_8008A59C() == 0)) {
        fn_801475FC((void*)"SFX_SYS_CANCEL1", 0x64);
        fn_8000C070(self, 1);
        fn_8008A290(3, 0xb4);
        return;
    }

    if ((repeat & 0x8000008) != 0 && (u8)fn_8008A59C() == 0) {
        do {
            work->galleryIndex = work->galleryIndex - 1;
            if (work->galleryIndex < 0) {
                work->galleryIndex = work->pictureCount - 1;
            }
        } while (work->menuEntry == 1 &&
                 (u8)fn_801E3570(
                     (u8*)&lbl_80331FB8,
                     fn_80019E8C((s32)(*(void**)((u8*)lbl_8029A9E8 +
                                           work->galleryIndex * 8)))) == 0);
        while (work->galleryIndex / 3 - work->listTopRow <= 0 &&
               work->listTopRow > 0) {
            (work->listTopRow)--;
        }
        while (work->galleryIndex / 3 - work->listTopRow >= 7 &&
               work->listTopRow < pageRows(work) - 8) {
            (work->listTopRow)++;
        }

        fn_80057E6C(work->upArrow);
        cell = work->galleryIndex - work->listTopRow * 3;
        work->cursorFrames = 0;
        work->cursorX = cell % 3 * 0xa0 + 0x45;
        work->cursorY = cell / 3 * 0x1c + 0x9c;
        fn_801475FC((void*)"SFX_SYS_INFO_WINDOW_SELECT1", 0x64);
        fn_8000C070(self, 3);
        return;
    }

    if ((repeat & 0x4000004) != 0 && (u8)fn_8008A59C() == 0) {
        do {
            work->galleryIndex = work->galleryIndex + 1;
            if (work->galleryIndex >= work->pictureCount) {
                work->galleryIndex = 0;
            }
        } while (work->menuEntry == 1 &&
                 (u8)fn_801E3570(
                     (u8*)&lbl_80331FB8,
                     fn_80019E8C((s32)(*(void**)((u8*)lbl_8029A9E8 +
                                           work->galleryIndex * 8)))) == 0);
        while (work->galleryIndex / 3 - work->listTopRow <= 0 &&
               work->listTopRow > 0) {
            (work->listTopRow)--;
        }
        while (work->galleryIndex / 3 - work->listTopRow >= 7 &&
               work->listTopRow < pageRows(work) - 8) {
            (work->listTopRow)++;
        }

        fn_80057E6C(work->downArrow);
        cell = work->galleryIndex - work->listTopRow * 3;
        work->cursorFrames = 0;
        work->cursorX = cell % 3 * 0xa0 + 0x45;
        work->cursorY = cell / 3 * 0x1c + 0x9c;
        fn_801475FC((void*)"SFX_SYS_INFO_WINDOW_SELECT1", 0x64);
        fn_8000C070(self, 3);
    }
}

void fn_801F31D0(IllustRoomNode* illustRoom) {
    if ((fn_8005C6A0((u8*)illustRoom->work + 0xb4) & 0x2000) != 0) {
        fn_8000C188((u8*)illustRoom);
    }
}

static inline void releasePageSlot(IllustRoomWork* work) {
    if (work->pageSheet != 0) {
        fn_8006EDA0((u8*)&work->pageSheet);
        work->pageSheet = 0;
    }
}

void fn_801F3214(IllustRoomNode* illustRoom) {
    IllustRoomWork* work = illustRoom->work;
    u8 path[64];
    u8* row;

    work->viewerState = 2;
    work->footerText = 0;
    work->menuList = 0;
    work->titleShown = 0;
    work->listShown = 0;
    fn_80057E64((void*)work->upArrow, 1);
    fn_80057E64((void*)work->downArrow, 1);

    strcpy((char*)((u8*)&work->footerText), "#P035");
    strcat((char*)((u8*)&work->footerText),
           (const char*)fn_8000E0E4((void*)"MIR_SELECT"));
    strcat((char*)((u8*)&work->footerText), "　#P027／#P028");
    strcat((char*)((u8*)&work->footerText),
           (const char*)fn_8000E0E4((void*)"MIR_RETURN"));

    if (work->pageSheet != 0) {
        releasePageSlot(work);
    }

    strcpy((char*)path, "illust/");
    row = work->table;
    row = row + work->galleryIndex * 8;
    strcat((char*)path, *(const char**)(row + 0x4));
    fn_8006EEFC((u8*)&work->pageSheet, path);
    strcpy((char*)((u8*)work->path), (const char*)path);
}

void fn_801F3338(IllustRoomNode* illustRoom) {
    PadRecord* pad = (PadRecord*)lbl_80367240;
    u32 held = pad->buttons;
    u32 repeat;
    IllustRoomWork* work;
    s32 was;
    u8* self;
    u32 pressed;
    s32 next;
    s32 rows;
    s32 cell;

    repeat = pad->slowRepeat;
    work = illustRoom->work;
    was = work->galleryIndex;
    self = (u8*)illustRoom;
    pressed = held & (pad->prevButtons ^ held);

    if ((pressed & 0x100) != 0) {
        if ((u8)fn_8008A59C() == 0) {

            s32 slot = work->galleryIndex * 8;
            u8* names = (u8*)lbl_8029A9E8;
            if (work->menuEntry == 1) {
                if ((u8)fn_801E3570((u8*)&lbl_80331FB8,
                                    fn_80019E8C((s32)(*(void**)(names + slot)))) == 0) {
                    return;
                }
            }
            fn_801475FC((void*)"SFX_SYS_SELECT1", 0x64);
            fn_8000C070(self, 2);
            fn_8008A290(3, 0xb4);
            return;
        }
    }
    if ((pressed & 0x200) != 0) {
        if ((u8)fn_8008A59C() == 0) {
            fn_801475FC((void*)"SFX_SYS_CANCEL1", 0x64);
            fn_8000C070(self, 0);
            fn_8008A290(3, 0xb4);
            return;
        }
    }

    if ((repeat & 0x8000008) != 0) {
        if (work->galleryIndex >= 3) {
            work->galleryIndex -= 3;
            if (work->galleryIndex / 3 - work->listTopRow <= 0) {
                if (work->listTopRow > 0) {
                    work->listTopRow -= 1;
                    work->listSlide = (-1.0f);
                }
            }
        }
    }
    if ((repeat & 0x4000004) != 0) {
        next = work->galleryIndex + 3;
        if (next <= work->pictureCount - 1) {
            work->galleryIndex = next;
            if (work->galleryIndex / 3 - work->listTopRow >= 7) {
                rows = work->pictureCount / 3;
                if (work->pictureCount % 3 > 0) {
                    rows++;
                }
                if (work->listTopRow < rows - 8) {
                    work->listTopRow += 1;
                    work->listSlide = 1.0f;
                }
            }
        }
    }
    if ((repeat & 0x1000001) != 0) {
        if (work->galleryIndex % 3 != 0) {
            work->galleryIndex -= 1;
        }
    }
    if ((repeat & 0x2000002) != 0) {
        if (work->galleryIndex % 3 != 2) {
            next = work->galleryIndex + 1;
            if (next <= work->pictureCount - 1) {
                work->galleryIndex = next;
            }
        }
    }

    if (was != work->galleryIndex) {
        cell = work->galleryIndex - work->listTopRow * 3;
        work->cursorFrames = 4;
        work->cursorFromX = work->cursorX;
        work->cursorFromY = work->cursorY;
        work->cursorToX = cell % 3 * 0xa0 + 0x45;
        work->cursorToY = cell / 3 * 0x1c + 0x9c;
        fn_801475FC((void*)"SFX_SYS_CURSOR_WINDOW_MOVE1", 0x64);
    }
}

void fn_801F363C(IllustRoomNode* illustRoom) {
    IllustRoomWork* work = illustRoom->work;
    u8* at;
    s32 rows;
    s32 idx;

    work->viewerState = 5;
    work->footerText = 0;
    work->menuList = 0;
    work->titleShown = 1;
    work->listShown = 1;
    fn_80057E64((void*)work->upArrow, 0);
    fn_80057E64((void*)work->downArrow, 0);
    strcpy((char*)(work->naviKey), "MIR_NAVI_SELECT2");

    work->titleKind = work->menuEntry;
    switch (work->menuEntry) {
    case 1:
        *(void**)&work->table = (void*)lbl_8029A9E8;
        break;
    case 2:
        *(void**)&work->table = (void*)lbl_8029AB60;
        break;
    case 3:
        *(void**)&work->table = (void*)lbl_8029AD68;
        break;
    case 4:
        *(void**)&work->table = (void*)lbl_8029AF18;
        break;
    }

    at = work->table;
    work->pictureCount = 0;
    while (*(u32*)at != 0) {
        work->pictureCount = work->pictureCount + 1;
        at = at + 8;
    }

    rows = work->pictureCount / 3;
    if (work->pictureCount % 3 > 0) {
        rows++;
    }
    work->listHeight = rows * 0x1c + 0x30;
    if (work->listHeight > 0x10c) {
        work->listHeight = 0x10c;
    }

    idx = work->galleryIndex - work->listTopRow * 3;
    work->cursorFrames = 0;
    work->cursorX = idx % 3 * 0xa0 + 0x45;
    work->cursorY = idx / 3 * 0x1c + 0x9c;

    strcpy((char*)((u8*)&work->footerText), "#P038");
    strcat((char*)((u8*)&work->footerText),
           (const char*)fn_8000E0E4((void*)"MIR_SELECT"));
    strcat((char*)((u8*)&work->footerText), "　#P027");
    strcat((char*)((u8*)&work->footerText),
           (const char*)fn_8000E0E4((void*)"MIR_DECIDE"));
    strcat((char*)((u8*)&work->footerText), "　#P028");
    strcat((char*)((u8*)&work->footerText),
           (const char*)fn_8000E0E4((void*)"MIR_RETURN"));

    if (work->pageSheet != 0) {
        releasePageSlot(work);
    }
}

void fn_801F3890(IllustRoomNode* illustRoom) {
    PadRecord* pad = (PadRecord*)lbl_80367240;
    u32 held = pad->buttons;
    u32 repeat = pad->slowRepeat;
    s32 was;
    IllustRoomWork* work;
    u8* menu;
    u8* self;
    u32 pressed = held & (pad->prevButtons ^ held);
    u8 shown;
    s16 spare;
    s32 step;

    self = (u8*)illustRoom;
    work = illustRoom->work;
    menu = (u8*)&work->menuList;
    was = work->cursor;

    shown = work->menuEntry;
    if (shown != menu[was + 2]) {
        work->prevEntry = shown;
        work->menuEntry = menu[work->cursor + 2];
        spare = work->highlight;
        work->highlight = work->highlightAlpha;
        work->highlightAlpha = spare;
    }

    if ((pressed & 0x100) != 0) {
        if ((u8)fn_8008A59C() == 0) {
            work->galleryIndex = 0;
            work->listTopRow = 0;
            work->listSlide = lbl_8036B858;
            fn_801475FC((void*)"SFX_SYS_SELECT1", 0x64);
            fn_8000C070(self, 1);
            fn_8008A290(3, 0xb4);
            return;
        }
    }
    if ((pressed & 0x200) != 0) {
        if ((u8)fn_8008A59C() == 0) {
            fn_801475FC((void*)"SFX_SYS_CANCEL1", 0x64);
            fn_8000C070(self, 4);
            return;
        }
    }

    if ((repeat & 0x8000008) != 0) {
        work->cursor = work->cursor - 1;
        if (work->cursor < 0) {
            work->cursor = 0;
        }
        step = work->cursor * 0x30 + 0x78;
        work->cursorFrames = 4;
        work->cursorFromX = work->cursorX;
        work->cursorFromY = work->cursorY;
        work->cursorToX = 0x40;
        work->cursorToY = step;
    }
    if ((repeat & 0x4000004) != 0) {
        work->cursor = work->cursor + 1;
        if (work->cursor >= menu[1]) {
            work->cursor = menu[1] - 1;
        }
        step = work->cursor * 0x30 + 0x78;
        work->cursorFrames = 4;
        work->cursorFromX = work->cursorX;
        work->cursorFromY = work->cursorY;
        work->cursorToX = 0x40;
        work->cursorToY = step;
    }

    if (was != work->cursor) {
        fn_801475FC((void*)"SFX_SYS_CURSOR_WINDOW_MOVE1", 0x64);
    }
}

void fn_801F3A88(IllustRoomNode* illustRoom) {
    IllustRoomWork* work = illustRoom->work;
    u8* menu = (u8*)&work->menuList;
    s32 count;
    s32 pick;

    work->viewerState = 0xd;
    work->galleryIndex = 0;
    work->footerText = 0;
    menu[0x0] = 1;
    work->titleShown = 0;
    work->listShown = 0;
    fn_80057E64((void*)work->upArrow, 0);
    fn_80057E64((void*)work->downArrow, 0);
    strcpy((char*)(work->naviKey), "MIR_NAVI_SELECT1");

    menu[0x2] = 1;
    count = 1;
    if ((lbl_80331FB8.flags & 0x10) != 0) {
        menu[count + 2] = 3;
        count++;
    }
    if ((lbl_80331FB8.flags & 0x20) != 0) {
        menu[count + 2] = 4;
        count++;
    }
    menu[0x1] = count;

    pick = menu[work->cursor + 2];
    work->menuEntry = pick;
    work->prevEntry = pick;
    work->cursorFrames = 0;
    work->cursorX = 0x40;
    work->cursorY = work->cursor * 0x30 + 0x78;

    strcpy((char*)((u8*)&work->footerText), "#P035");
    strcat((char*)((u8*)&work->footerText),
           (const char*)fn_8000E0E4((void*)"MIR_SELECT"));
    strcat((char*)((u8*)&work->footerText), "　#P027");
    strcat((char*)((u8*)&work->footerText),
           (const char*)fn_8000E0E4((void*)"MIR_DECIDE"));
    strcat((char*)((u8*)&work->footerText), "　#P028");
    strcat((char*)((u8*)&work->footerText),
           (const char*)fn_8000E0E4((void*)"MIR_END"));
}

void fn_801F3C1C(IllustRoomNode* illustRoom) {
    IllustRoomWork* work = illustRoom->work;
    void* held;

    if (work->pageSheet != 0) {
        if (work->pageSheet != 0) {
            fn_8006EDA0((u8*)&work->pageSheet);
            work->pageSheet = 0;
        }
    }
    fn_80161F7C(fn_8006EDA0(work));
    fn_80057A10((void*)work->upArrow, 1);
    fn_80057A10((void*)work->downArrow, 1);
    held = (void*)work->scroll;
    if (held != 0) {
        ((ScrollNode*)held)->destroy(1);
    }
    fn_800C4588((u8*)work);
}

void fn_801F3CB0(void* self) {
    if ((fn_8005C6A0((void*)"window/illustroom.tpl") & 0x2000) != 0 && fn_80161FB8() != 0) {
        fn_80162054();
        fn_8000C188((u8*)self);
    }
}

void fn_801F3D08(IllustRoomNode* illustRoomNode) {
    IllustRoomWork* work;
    void* node;

    work = illustRoomNode->work;
    work->pageSheet = 0;
    work->viewerState = 0;
    work->cursor = 0;
    work->galleryIndex = 0;
    work->cursorX = -0x64;
    work->cursorY = -0x64;
    work->footerText = 0;
    work->path[0] = 0;
    work->highlight = 0;
    work->highlightAlpha = 0xff;

    node = gameAlloc(0x58);
    if (node != 0) {
        node = fn_80057A64((ScrollArrow*)node, 0x8);
    }
    *(void**)&work->upArrow = node;
    fn_80057E98(work->upArrow, 0x12c, 0x18);
    fn_80057E5C((void*)work->upArrow, 1);

    node = gameAlloc(0x58);
    if (node != 0) {
        node = fn_80057A64((ScrollArrow*)node, 0x4);
    }
    *(void**)&work->downArrow = node;
    fn_80057E98(work->downArrow, 0x12c, 0x190);
    fn_80057E5C((void*)work->downArrow, 1);

    fn_80057E64((void*)work->upArrow, 0);
    fn_80057E64((void*)work->downArrow, 0);

    node = gameAlloc(0x30);
    if (node != 0) {
        node = fn_80057998((ScrollNodeFields*)node);
    }
    *(void**)&work->scroll = node;
    fn_800576D4((void*)work->scroll, 1);

    fn_80147188(0);
    work->cursorFrames = 4;
    work->cursorFromX = work->cursorX;
    work->cursorFromY = work->cursorY;
    work->cursorToX = -0x64;
    work->cursorToY = -0x64;
    fn_8006EEFC(work, (u8*)"window/illustroom.tpl");
    fn_80162018();
}

static inline void drawBackdropPlate(u8* work, u16 kind, u8 alpha, Rgb* tintp) {
    u32 high;
    u32 wide;
    SheetImageHeader* entry;
    *tintp = *(Rgb*)fn_8018D900(1);
    entry = (SheetImageHeader*)(*(u8**)fn_8006EDD8(*(void**)work, kind));
    high = entry->width;
    wide = entry->height;
    fn_8000A258();
    fn_80009F90(*(void**)work, kind, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007838(lbl_8036B858, lbl_8036B858, lbl_8036B858, lbl_8036B858);
    fn_80007818(lbl_8036B858 + (f32)(u32)high, lbl_8036B858 + (f32)(u32)wide,
                      lbl_8036B858 + (f32)(u32)high, lbl_8036B858 + (f32)(u32)wide);
    fn_800076AC(tintp->c.r, tintp->c.g, tintp->c.b, alpha);
    fn_800075D8();
    fn_80007884();
}

static inline void drawPart(u8* work, s32 part, const f32 x, const f32 y, u8 mirror, Rgb* tintp) {
    u32 high;
    u32 wide;
    SheetImageHeader* entry;
    *tintp = *(Rgb*)fn_8018D900(1);
    entry = (SheetImageHeader*)(*(u8**)fn_8006EDD8(*(void**)work, part));
    high = entry->width;
    wide = entry->height;
    fn_8000A258();
    fn_80009F90(*(void**)work, part, 0x11);
    fn_8000A248();
    fn_80007898(1);
    if (mirror != 0) {
        fn_80007838(x, y, lbl_8036B858 + (f32)high, *(const f32*)&lbl_8036B858);
        fn_80007818(x + (f32)high, y + (f32)wide, lbl_8036B858,
                          *(const f32*)&lbl_8036B858 + (f32)wide);
    } else {
        fn_80007838(x, y, lbl_8036B858, *(const f32*)&lbl_8036B858);
        fn_80007818(x + (f32)high, y + (f32)wide, lbl_8036B858 + (f32)high,
                          *(const f32*)&lbl_8036B858 + (f32)wide);
    }
    fn_800076AC(tintp->c.r, tintp->c.g, tintp->c.b, 0xff);
    fn_800075D8();
    fn_80007884();
}

static inline f32 easeBetween(s32 from, s32 to, s32 step) {
    return fn_800067BC(4, (f32)from, (f32)to, (f32)step, 4.0f);
}
#pragma opt_loop_invariants off

void fn_801F3E60(IllustRoomNode* illustRoomNode) {
    IllustRoomWork* work = illustRoomNode->work;
    u8* menu = (u8*)&work->menuList;
    Rgb front;
    Rgb back;
    Rgb tab;
    Rgb tabEdge;
    Rgb head;
    Rgb foot;
    Rgb item;
    Rgb pick;
    Rgb tipA;
    Rgb tipB;
    u32 wide;
    SheetImageHeader* entry;
    s32 y;
    u8* rows;
    s16 toKind;
    s32 i;
    s32 slot;
    s16 fromKind;
    void* label;
    s16 row;
    s32 col;
    s32 pageRow;
    s16 x;
    s16 top;
    f32 wobble;
    s32 at;
    u32 high;

    if (work->cursorFrames > 0) {
        work->cursorFrames -= 1;
        s32 step = 4 - work->cursorFrames;
        work->cursorX = (s16)easeBetween(work->cursorFromX, work->cursorToX, step);
        work->cursorY = (s16)easeBetween(work->cursorFromY, work->cursorToY, step);
    }

    fn_8000A258();
    fn_80009D74(lbl_8036B858, lbl_8036B858, 100.0f,
                               1.0f);
    fn_80009B8C(0xff);
    fn_8000A248();

    switch (work->prevEntry) {
    case 1:
        fromKind = 5;
        break;
    case 2:
        fromKind = 6;
        break;
    case 3:
        fromKind = 7;
        break;
    case 4:
        fromKind = 8;
        break;
    }
    switch (work->menuEntry) {
    case 1:
        toKind = 5;
        break;
    case 2:
        toKind = 6;
        break;
    case 3:
        toKind = 7;
        break;
    case 4:
        toKind = 8;
        break;
    }

    work->highlight -= 0x10;
    if (work->highlight < 0) {
        work->highlight = 0;
    }
    work->highlightAlpha += 0x10;
    if (work->highlightAlpha > 0xff) {
        work->highlightAlpha = 0xff;
    }

    drawBackdropPlate((u8*)work, fromKind, 0xff, &front);
    fn_8000A258();
    fn_80009C0C((-0.5f));
    fn_8000A248();
    drawBackdropPlate((u8*)work, toKind, (u8) work->highlightAlpha, &back);
    fn_8000A258();
    fn_80009C0C(0.5f);
    fn_8000A248();
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();

    if (((u32)work->viewerState & 4) != 0) {
        drawPart((u8*)work, 2, lbl_8036B858, 47.0f, 0, &tab);
        drawPart((u8*)work, 2, 304.0f, 47.0f, 1, &tabEdge);
        fn_8000A258();
        fn_80009C0C((-1.0f));
        fn_8000A248();
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        fn_8001003C(0xb4, 0x3d, 2, 0, 0, 1.0f, lbl_8036B858,
                          fn_8000E0E4(work->naviKey));
        fn_8000A258();
        fn_80009C0C((-1.0f));
        fn_8000A248();
        drawPart((u8*)work, 0, 23.0f, 18.0f, 0, &head);
        fn_8000A258();
        fn_80009C0C((-1.0f));
        fn_8000A248();
        drawPart((u8*)work, 1, 39.0f, 26.0f, 0, &foot);
        fn_8000A258();
        fn_80009C0C(3.0f);
        fn_8000A248();
    }

    if (menu[0] == 1) {
        slot = 0;
        for (i = 0, y = 0x78; i < 4; i++) {
            switch (menu[i + 2]) {
            case 1:
                label = fn_8000E0E4((void*)"MIR_CUBE");
                break;
            case 2:
                label = fn_8000E0E4((void*)"MIR_GBA1");
                break;
            case 3:
                label = fn_8000E0E4((void*)"MIR_GBA2");
                break;
            case 4:
                label = fn_8000E0E4((void*)"MIR_GBA3");
                break;
            default:
                label = 0;
                break;
            }
            if (label != 0) {
                row = y;
                fn_8000A258();
                if (slot == work->cursor) {
                    fn_80009B80(0x80);
                } else {
                    fn_80009B80(0x40);
                }
                fn_80009C0C((-1.0f));
                fn_8000A248();
                drawPart((u8*)work, 3, 64.0f, (f32)row, 0, &item);
                fn_8000A258();
                fn_80009C0C((-1.0f));
                fn_8000A248();
                fn_8001003C(
                    (s16)(0xb0 -
                          fn_80010B78(fn_8000E0E4(label), 1.0f, -1) /
                              2),
                    (s16)(row + 0x7), 1, 1, 0, 1.0f, lbl_8036B858,
                    fn_8000E0E4(label));
                fn_8000A258();
                fn_80009B80(0x80);
                fn_80009C0C(1.0f);
                fn_8000A248();
                y += 0x30;
                slot++;
            }
        }
    }

    if (work->titleShown == 1) {
        fn_8000A258();
        fn_80009C0C((-2.0f));
        fn_8000A248();
        switch (work->titleKind) {
        case 1:
            label = fn_8000E0E4((void*)"MIR_CUBE");
            break;
        case 2:
            label = fn_8000E0E4((void*)"MIR_GBA1");
            break;
        case 3:
            label = fn_8000E0E4((void*)"MIR_GBA2");
            break;
        case 4:
            label = fn_8000E0E4((void*)"MIR_GBA3");
            break;
        default:
            label = 0;
            break;
        }
        if (label != 0) {
            fn_8000A258();
            fn_80009C0C((-3.0f));
            fn_8000A248();
            drawPart((u8*)work, 3, 192.0f, 112.0f, 0, &pick);
            fn_8000A258();
            fn_80009C0C((-1.0f));
            fn_8000A248();
            fn_8001003C(
                (s16)(0x130 -
                      fn_80010B78(fn_8000E0E4(label), 1.0f, -1) /
                          2),
                0x77, 1, 1, 0, 1.0f, lbl_8036B858, fn_8000E0E4(label));
            fn_8000A258();
            fn_80009C0C(4.0f);
            fn_8000A248();
        }
    }

    if (work->listShown == 1) {
        if ((s8)lbl_803683E0 == 0) {
            lbl_803683E0 = 1;
        }
        s16 height = work->listHeight;
        lbl_803683E4.x = 0;
        lbl_803683E4.y = 0x9c;
        lbl_803683E4.w = 0x260;
        lbl_803683E4.h = height - 0x2e;

        if (work->listSlide > lbl_8036B858) {
            work->listSlide -= 0.25f;
            if (work->listSlide < lbl_8036B858) {
                work->listSlide = lbl_8036B858;
            }
        }
        if (work->listSlide < lbl_8036B858) {
            work->listSlide += 0.25f;
            if (work->listSlide > lbl_8036B858) {
                work->listSlide = lbl_8036B858;
            }
        }
        fn_8015F24C(0x2d, 0x84, 0x210, height, 0xb3, 0x10);
        fn_8000A258();
        fn_80009C0C((-2.0f));
        fn_8000A248();

        for (i = 0; i < 0x1e; i++) {
            at = i + (work->listTopRow - 1) * 3;
            if (at < 0) {
                continue;
            }
            if (at >= work->pictureCount) {
                continue;
            }
            rows = work->table;
            if (*(u32*)(rows + at * 8) == 0) {
                break;
            }
            col = at % 3;
            pageRow = at / 3;
            x = (s16)(col * 0xa0 + 0x45);
            top = (s16)(28.0f * work->listSlide +
                        (f32)(s32)((pageRow - work->listTopRow) * 0x1c +
                                   0x9c));
            fn_8000A258();
            fn_80009BC0((u32)(void*)fn_801F52A8, (u32)&lbl_803683E4);
            fn_8000A248();
            fn_80152010(x, (s16)(top + 0xc), 0x82, 0xff, 0x10);
            fn_8000A258();
            fn_80009C0C((-5.0f));
            fn_8000A248();
            fn_8000A258();
            fn_8000A174(0, 0x13);
            fn_8000A248();
            if (work->menuEntry == 1) {
                if ((u8)fn_801E3570((u8*)&lbl_80331FB8,
                                    fn_80019E8C((s32)(*(void**)(rows + at * 8)))) ==
                    1) {
                    fn_8001003C(
                        (s16)(x + 0xc), top, 1, 1, 0, 1.0f,
                        lbl_8036B858,
                        fn_800A8A88(
                            fn_80019E8C((s32)(*(void**)(rows + at * 8)))));
                } else {
                    fn_8001003C((s16)(x + 0xc), top, 0, 1, 0,
                                      1.0f, lbl_8036B858,
                                      (void*)"？？？？？？");
                }
            } else {
                fn_8001003C(
                    (s16)(x + 0xc), top, 1, 1, 0, 1.0f, lbl_8036B858,
                    fn_8000E0E4(*(void**)(rows + at * 8)));
            }
            fn_8000A258();
            fn_80009C0C(5.0f);
            fn_8000A248();
            fn_8000A258();
            fn_80009B98();
            fn_8000A248();
        }
        fn_8000A258();
        fn_80009C0C(2.0f);
        fn_8000A248();
    }

    if (((u32)work->viewerState & 2) != 0) {
        entry = (SheetImageHeader*)(*(u8**)fn_8006EDD8((void*)work->pageSheet, 0));
        high = entry->width;
        wide = entry->height;
        fn_8000A258();
        fn_80009F90((void*)work->pageSheet, 0, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007838(40.0f, 24.0f, lbl_8036B858,
                          lbl_8036B858);
        fn_80007818((f32)(s32)(high + 0x28), (f32)(s32)(wide + 0x18),
                          (f32)(u32)high, (f32)(u32)wide);
        fn_800075D8();
        fn_80007884();
    }

    if (((u32)work->viewerState & 1) != 0) {
        fn_8000A258();
        fn_80009C0C((-10.0f));
        fn_8000A248();
        if (((u32)work->viewerState & 8) != 0) {
            f32 phase = (f32)(OSGetTime() / (*(u32*)0x800000f8 / 4 / 1000) % 2000) / 2000.0f;
            wobble = 4.0f * (f32)sin(3.14159203f * (2.0f * phase));
            drawPart((u8*)work, 4, (f32)(s32)(work->cursorX - 0x18),
                     (f32)(s32)(work->cursorY + 1) + wobble, 0, &tipA);
            drawPart((u8*)work, 4, (f32)(s32)(work->cursorX + 0xd0),
                     (f32)(s32)(work->cursorY + 1) + wobble, 1, &tipB);
        } else {
            fn_8008BF68(work->cursorX, work->cursorY, 1);
            fn_8000A258();
            fn_80009C0C(5.0f);
            fn_8000A248();
            fn_8008AB7C(work->cursorX + 0x40,
                        work->cursorY + 0xe, 0x98, 0x18, 0x19, 0x4b,
                        1);
            fn_8000A258();
            fn_80009C0C((-5.0f));
            fn_8000A248();
        }
        fn_8000A258();
        fn_80009C0C(10.0f);
        fn_8000A248();
    }

    if ((s8)work->footerText != 0) {
        fn_8007CB3C((u8*)&work->footerText, 0);
    }
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
    fn_80057AE0((ScrollArrow*)work->upArrow);
    fn_80057AE0((ScrollArrow*)work->downArrow);

    if (work->listShown == 1) {
        col = work->pictureCount / 3;
        if (work->pictureCount % 3 > 0) {
            col++;
        }
        if (col > 8) {
            fn_800578A8(work->scroll, 0x22d, 0x98, 0xe0);
            fn_80057860(work->scroll, work->listTopRow);
            col = work->pictureCount / 3;
            if (work->pictureCount % 3 > 0) {
                col++;
            }
            fn_80057898(work->scroll, col);
            fn_80057880((void*)work->scroll, 8);
            fn_800578A0(work->scroll, 95.0f);
            fn_80057020((void*)work->scroll);
        }
    }

    fn_8000A258();
    fn_80009B8C(0xff);
    fn_8000A248();
}
#pragma opt_loop_invariants reset

inline void* operator new(unsigned long, void* at);

}
