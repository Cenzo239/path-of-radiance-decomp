#include "data/data.h"

void fn_8008D7EC(void);
void fn_8008D834(void);
void fn_8008D850(void);
void fn_8008D86C(void);
void fn_8008D884(void);
void fn_8008DA60(void);
void fn_8008F49C(void);
void fn_8008FE24(void);
void fn_8008FE5C(void);
void fn_80091B38(void);
void fn_80091B84(void);

extern const char lbl_8026BB84[2];
extern const char lbl_8026BB86[2];
extern const char lbl_8026BB88[2];
extern const char lbl_8026BB8A[2];
extern const char lbl_8026BB8C[5];
extern const char lbl_8026BB91[11];
extern const char lbl_8026BB9C[236];
extern const char lbl_8026C6CD[7];
extern const char lbl_8026C6D4[7];
extern const char lbl_8026C6DB[9];
extern const char lbl_8026C6E4[7];
extern const char lbl_8026CE2E[21];
extern const char lbl_8026CE43[14];
extern const char lbl_8026CE51[407];

/* .rodata */

struct lbl_8026BB08_t {
    const void *f0[7];
    s32 f1[24];
};
SECTION(".rodata") extern const struct lbl_8026BB08_t lbl_8026BB08 = {
    {&lbl_8026BB84, &lbl_8026BB86, &lbl_8026BB88, &lbl_8026BB8A, &lbl_8026BB8C, &lbl_8026BB91, &lbl_8026BB9C},
    {16, 18, 17, 21, 22, 23, 19, 17, 15, 4, 5, 6, 32, 33, 34, 33, 33, 33, 15, 14, 13, 11, 12, 13},
};

SECTION(".rodata") extern const char lbl_8026BB84[2] = "-";
SECTION(".rodata") extern const char lbl_8026BB86[2] = "C";
SECTION(".rodata") extern const char lbl_8026BB88[2] = "B";
SECTION(".rodata") extern const char lbl_8026BB8A[2] = "A";
SECTION(".rodata") extern const char lbl_8026BB8C[5] = "なし";
SECTION(".rodata") extern const char lbl_8026BB91[11] = "プレイヤー";

SECTION(".rodata") extern const char lbl_8026BB9C[236] =
    "ＣＰ\0"
    "N/A\0"
    "DefaultMenuItem\0"
    "ヘルプデフォルト情報\0"
    "\0"
    "DefaultMenu\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE2\0"
    "SFX_SYS_ATT_WINDOW_OPEN1\0"
    "SFX_SYS_ATT_WINDOW_CLOSE1\0"
    "SFX_SYS_SELECT3\0"
    "SFX_SYS_SELECT1\0"
    "SFX_SYS_WINDOW_OPEN1\0"
    "SFX_SYS_WINDOW_CLOSE1\0"
    "M_ASK_Y\0"
    "M_ASK_N";

SECTION(".rodata") extern const char lbl_8026BC88[206] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "Terminate\0"
    "Skip\0"
    "Opened\0"
    "Mine\0"
    "Fragile\0"
    "Unused\0"
    "Torch\0"
    "Shooter\0"
    "Unused2\0"
    "Pit\0"
    "Rock\0"
    "Tmp\0"
    "DoorOpened\0"
    "RoofOpened\0"
    "TBoxOpened\0"
    "VillageVisited\0"
    "VillageDestroyed\0"
    "FalledPit\0"
    "FalledRock\0"
    "Animated\0"
    "Hide";

SECTION(".rodata") extern const char lbl_8026BD56[14] = "E_BMapMenuSeq";
SECTION(".rodata") extern const char lbl_8026BD64[11] = "MMM_GAMBLE";
SECTION(".rodata") extern const char lbl_8026BD6F[8] = "MMM_DBR";
SECTION(".rodata") extern const char lbl_8026BD77[11] = "MMM_ATTACK";
SECTION(".rodata") extern const char lbl_8026BD82[7] = "MMM_SH";
SECTION(".rodata") extern const char lbl_8026BD89[8] = "MMM_ROD";
SECTION(".rodata") extern const char lbl_8026BD91[11] = "MMM_ITRADE";
SECTION(".rodata") extern const char lbl_8026BD9C[9] = "MMM_ITEM";
SECTION(".rodata") extern const char lbl_8026BDA5[12] = "MMM_TACKLE1";
SECTION(".rodata") extern const char lbl_8026BDB1[12] = "MMM_TACKLE2";
SECTION(".rodata") extern const char lbl_8026BDBD[11] = "MMM_RESCUE";
SECTION(".rodata") extern const char lbl_8026BDC8[12] = "MMM_DROPOFF";
SECTION(".rodata") extern const char lbl_8026BDD4[9] = "MMM_TALK";
SECTION(".rodata") extern const char lbl_8026BDDD[10] = "MMM_CSEND";
SECTION(".rodata") extern const char lbl_8026BDE7[10] = "MMM_CRECV";
SECTION(".rodata") extern const char lbl_8026BDF1[10] = "MMM_STEAL";
SECTION(".rodata") extern const char lbl_8026BDFB[9] = "MMM_DOOR";
SECTION(".rodata") extern const char lbl_8026BE04[9] = "MMM_TBOX";
SECTION(".rodata") extern const char lbl_8026BE0D[4] = "M地";
SECTION(".rodata") extern const char lbl_8026BE11[6] = "M咆哮";
SECTION(".rodata") extern const char lbl_8026BE17[10] = "MMM_CHANT";

SECTION(".rodata") extern const char lbl_8026BE21[31] =
    "MMM_FLUTTER\0"
    "MT_壊れる扉";

SECTION(".rodata") extern const char lbl_8026BE40[632] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "Terminate\0"
    "Skip\0"
    "Opened\0"
    "Mine\0"
    "Fragile\0"
    "Unused\0"
    "Torch\0"
    "Shooter\0"
    "Unused2\0"
    "Pit\0"
    "Rock\0"
    "Tmp\0"
    "DoorOpened\0"
    "RoofOpened\0"
    "TBoxOpened\0"
    "VillageVisited\0"
    "VillageDestroyed\0"
    "FalledPit\0"
    "FalledRock\0"
    "Animated\0"
    "Hide\0"
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch\0"
    "E_BMapPlph\0"
    "E_BMapBGMCtrl\0"
    "FM_INTR_DONE\0"
    "FM_IE\0"
    "FM_ERR_NOCARD\0"
    "FM_IB\0"
    "FM_ERR_INTR\0"
    "FM_INTR\0"
    "FM_ERR_FATAL\0"
    "FM_ERR_N8192\0"
    "FM_ERR_IO\0"
    "FM_ERR_BROKEN3\0"
    "FM_ERR_OTHERCARD\0"
    "FM_ERR_WRONG\0"
    "\0"
    "Reset\0"
    "N/A\0"
    "DefaultMenuItem\0"
    "ヘルプデフォルト情報\0"
    "#C13Debug\0"
    "開発に参加している人々の紹介です。\0"
    "#C13Save\0"
    "MBM_TEND\0"
    "MH_BMEND\0"
    "MBM_ENV\0"
    "MH_BMENV\0"
    "MBM_INTR\0"
    "MH_BMINTR\0"
    "MW_NOCARD\0"
    "MBM_TUT\0"
    "MH_BMTUT\0"
    "MBM_UNITS\0"
    "MH_BMUNITS";

SECTION(".rodata") extern const char lbl_8026C0B8[1400] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "Terminate\0"
    "Skip\0"
    "Opened\0"
    "Mine\0"
    "Fragile\0"
    "Unused\0"
    "Torch\0"
    "Shooter\0"
    "Unused2\0"
    "Pit\0"
    "Rock\0"
    "Tmp\0"
    "DoorOpened\0"
    "RoofOpened\0"
    "TBoxOpened\0"
    "VillageVisited\0"
    "VillageDestroyed\0"
    "FalledPit\0"
    "FalledRock\0"
    "Animated\0"
    "Hide\0"
    "MC_W1\0"
    "MC_W2\0"
    "MC_W3\0"
    "MC_D1\0"
    "MC_D2\0"
    "MC_D3\0"
    "DefaultMenu\0"
    "SFX_SYS_SELECT1\0"
    "N/A\0"
    "DefaultMenuItem\0"
    "#P%03X%s\0"
    "MNT_PREI\0"
    "MNT_POSTSEND\0"
    "MNT_POSTDROP\0"
    "SFX_SYS_ATT_WINDOW_OPEN1\0"
    "SFX_SYS_ATT_WINDOW_CLOSE1\0"
    "SFX_SYS_SELECT3\0"
    "SFX_SYS_SELECT4\0"
    "MC_S1\0"
    "MC_S2\0"
    "MC_S3\0"
    "MW_ST1\0"
    "MW_ST2\0"
    "MW_ST3\0"
    "MD_INTR\0"
    "MD_RA\0"
    "MD_EA\0"
    "MD_EA2\0"
    "MD_AA\0"
    "MD_A2\0"
    "MD_CA\0"
    "M_ASK_N\0"
    "ヘルプデフォルト情報\0"
    "M_ASK_Y\0"
    "MD_DA\0"
    "MMM_IDROP\0"
    "MH_MMIDROP\0"
    "MW_IPD\0"
    "MW_IPTR\0"
    "MMM_ITRADE\0"
    "MH_MMITRADE\0"
    "MMM_IDEQUIP\0"
    "MH_MMIRM\0"
    "MW_IPR\0"
    "SFX_SYS_EQUIP_OFF1\0"
    "MMM_IEQUIP\0"
    "MH_MMIEQ\0"
    "SFX_SYS_EQUIP_ON1\0"
    "MMM_IUSE\0"
    "MH_MMIUSE\0"
    "M落石\0"
    "MH落石\0"
    "MMM_FLUTTER\0"
    "MH羽ば\0"
    "IID_FLUTTER\0"
    "M咆哮\0"
    "MH咆哮\0"
    "MW_SNARL\0"
    "M天\0"
    "MH天\0"
    "IID_LIVE\0"
    "M地\0"
    "MH地\0"
    "IID_REST\0"
    "MMM_CHANT\0"
    "MH_MMCHANT\0"
    "MMM_DEMAND\0"
    "MH_DEMAND\0"
    "MMM_ORDER\0"
    "MH_ORDER\0"
    "MMM_ZOEN\0"
    "MH_MMRF\0"
    "MMM_STEAL\0"
    "MH_MMSTEAL\0"
    "MMM_ESC\0"
    "MH_MMESC\0"
    "MMM_DOOR\0"
    "MH_DOOR\0"
    "MW_DOOR\0"
    "MW_TBOX\0"
    "MMM_TBOX\0"
    "MH_TBOX\0"
    "MMM_VISIT\0"
    "MH_MMVISIT\0"
    "MMM_CRECV\0"
    "MH_MMCR\0"
    "MMM_CSEND\0"
    "MH_MMCS\0"
    "MID_Rod\0"
    "MMM_ROD\0"
    "MH_MMROD\0"
    "MID_Dropoff\0"
    "MMM_DROPOFF\0"
    "MH_MMGOF\0"
    "MID_Rescue\0"
    "MMM_RESCUEP\0"
    "MMM_RESCUE\0"
    "MH_MMRESP\0"
    "MH_MMRESC\0"
    "MID_Tackle2\0"
    "MMM_TACKLE2\0"
    "MH_MMT2\0"
    "MID_Tackle\0"
    "MMM_TACKLE1\0"
    "MH_MMT1\0"
    "MMM_SH\0"
    "MH_MMSH\0"
    "MW_SHOOT\0"
    "IID_ONAGER\0"
    "MMM_GAMBLE\0"
    "MH_MMGAM\0"
    "MMM_DBR\0"
    "MH_FRAG\0"
    "MMM_ATTACK\0"
    "MH_MMATK\0"
    "MMM_ITEM\0"
    "MH_MMI\0"
    "MMM_TALK\0"
    "MH_MMTALK\0"
    "MW_TALK\0"
    "MMM_ARR\0"
    "MH_MMARR\0"
    "MMM_CONQ\0"
    "MH_MMCONQ\0"
    "MMM_TAIKI\0"
    "MH_MMTAIKI";

SECTION(".rodata") extern const void *const lbl_8026C630[4] = {
    &lbl_8026C6CD, &lbl_8026C6D4, &lbl_8026C6DB, &lbl_8026C6E4,
};

SECTION(".rodata") extern const char lbl_8026C640[11] = "E_FaceNull";
SECTION(".rodata") extern const char lbl_8026C64B[7] = "E_Face";
SECTION(".rodata") extern const char lbl_8026C652[16] = "FaceDelayDelete";
SECTION(".rodata") extern const char lbl_8026C662[13] = "E_FaceSlider";
SECTION(".rodata") extern const char lbl_8026C66F[13] = "E_FaceFadeIn";
SECTION(".rodata") extern const char lbl_8026C67C[14] = "E_FaceFadeOut";
SECTION(".rodata") extern const char lbl_8026C68A[15] = "E_FaceBriInOut";
SECTION(".rodata") extern const char lbl_8026C699[14] = "E_FacePakCtrl";
SECTION(".rodata") extern const char lbl_8026C6A7[14] = "E_FaceEyeCtrl";
SECTION(".rodata") extern const char lbl_8026C6B5[13] = "口パク　普通";
SECTION(".rodata") extern const char lbl_8026C6C2[11] = "口パク　強";
SECTION(".rodata") extern const char lbl_8026C6CD[7] = "口パク";
SECTION(".rodata") extern const char lbl_8026C6D4[7] = "口開け";
SECTION(".rodata") extern const char lbl_8026C6DB[9] = "口半開き";
SECTION(".rodata") extern const char lbl_8026C6E4[7] = "口閉じ";
SECTION(".rodata") extern const char lbl_8026C6EB[15] = "E_FaceZoomTest";

SECTION(".rodata") extern const char lbl_8026C6FA[214] =
    "E_FaceFader\0"
    "N/A\0"
    "DefaultMenuItem\0"
    "ヘルプデフォルト情報\0"
    "FID_DUMMY\0"
    "倍率＝%1.1f\0"
    "FID_T_RETO\0"
    "face/facedata.bin\0"
    "face/\0"
    "DefaultMenu\0"
    "SFX_SYS_SELECT1\0"
    "右目でWink\0"
    "左目でWink\0"
    "目閉じホールド\0"
    "目半開きホールド\0"
    "目開きホールド\0"
    "瞬き";

SECTION(".rodata") extern const s32 lbl_8026C7D0[3] = {
    29, 19, 17,
};

SECTION(".rodata") extern const s32 lbl_8026C7DC[10] = {
    15, 10, 15, 15, 15, 15, 15, 15, 15, 15,
};

SECTION(".rodata") extern const f32 lbl_8026C804[4] = {
    30.0f, 130.0f, 30.0f, 130.0f,
};

SECTION(".rodata") extern const f32 lbl_8026C814[4] = {
    40.0f, 40.0f, 70.0f, 70.0f,
};

SECTION(".rodata") extern const f32 lbl_8026C824[9] = {
    0.0f, 0.0f, 3.0f, 0.0f, -3.0f, 0.0f, 6.0f, 0.0f, -6.0f,
};

SECTION(".rodata") extern const f32 lbl_8026C848[9] = {
    0.0f, 3.0f, 0.0f, -3.0f, 0.0f, 6.0f, 0.0f, -6.0f, 0.0f,
};

SECTION(".rodata") extern const char lbl_8026C86C[80] =
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch";

SECTION(".rodata") extern const char lbl_8026C8BC[7] = "MH_IDO";
SECTION(".rodata") extern const char lbl_8026C8C3[10] = "MH_WEIGHT";
SECTION(".rodata") extern const char lbl_8026C8CD[8] = "MH_LINK";
SECTION(".rodata") extern const char lbl_8026C8D5[8] = "MH_COND";
SECTION(".rodata") extern const char lbl_8026C8DD[9] = "MH_Xface";
SECTION(".rodata") extern const char lbl_8026C8E6[6] = "MH_LV";
SECTION(".rodata") extern const char lbl_8026C8EC[6] = "MH_EX";
SECTION(".rodata") extern const char lbl_8026C8F2[6] = "MH_HP";
SECTION(".rodata") extern const char lbl_8026C8F8[7] = "MH_STR";
SECTION(".rodata") extern const char lbl_8026C8FF[8] = "MH_MPOW";
SECTION(".rodata") extern const char lbl_8026C907[8] = "MH_TECH";
SECTION(".rodata") extern const char lbl_8026C90F[9] = "MH_QUICK";
SECTION(".rodata") extern const char lbl_8026C918[8] = "MH_LUCK";
SECTION(".rodata") extern const char lbl_8026C920[7] = "MH_DEF";
SECTION(".rodata") extern const char lbl_8026C927[8] = "MH_MDEF";
SECTION(".rodata") extern const char lbl_8026C92F[7] = "MH_ATK";
SECTION(".rodata") extern const char lbl_8026C936[8] = "MH_CRIT";
SECTION(".rodata") extern const char lbl_8026C93E[7] = "MH_SFX";
SECTION(".rodata") extern const char lbl_8026C945[7] = "MH_HIT";
SECTION(".rodata") extern const char lbl_8026C94C[10] = "MH_CRIAVO";
SECTION(".rodata") extern const char lbl_8026C956[7] = "MH_AVO";
SECTION(".rodata") extern const char lbl_8026C95D[7] = "MH_RNG";
SECTION(".rodata") extern const char lbl_8026C964[9] = "MH_BUILD";
SECTION(".rodata") extern const char lbl_8026C96D[9] = "MH_XTYPE";
SECTION(".rodata") extern const char lbl_8026C976[11] = "MH_SKILLCP";
SECTION(".rodata") extern const char lbl_8026C981[7] = "MH_DIV";
SECTION(".rodata") extern const char lbl_8026C988[7] = "MH_BIO";
SECTION(".rodata") extern const char lbl_8026C98F[7] = "MH_SUP";
SECTION(".rodata") extern const char lbl_8026C996[8] = "MH_SUPC";
SECTION(".rodata") extern const char lbl_8026C99E[6] = "MH_AS";

SECTION(".rodata") extern const char lbl_8026C9A4[692] =
    "E_Xinfo\0"
    "SFX_SYS_INFO_WINDOW_OPEN1\0"
    "MH_CPOISON\0"
    "MH_CPARA\0"
    "MH_CSLEEP\0"
    "MH_CSILENCE\0"
    "MH_CSHOCK\0"
    "MH_WL\0"
    "MH_BLV\0"
    "SFX_SYS_INFO_WINDOW_MOVE1\0"
    "#P036\0"
    "MD_PAGE\0"
    " #P02A\0"
    "MD_HLP\0"
    " #P028\0"
    "MD_RTN\0"
    " #P035\0"
    "MD_NXTCHA\0"
    " #P027\0"
    "MD_LNKCHA\0"
    "ML_C\0"
    "ML_B\0"
    "ML_A\0"
    "＋%d\0"
    "%d\0"
    "MD_ORDER\0"
    ":\0"
    "MD_DEMAND\0"
    "MD_BIO_E\0"
    "MD_ATTR_E\0"
    "%2d\0"
    "/%2d\0"
    "MD_SKILL_E\0"
    "MD_JOB\0"
    "MD_PSN\0"
    "MIK_RDLT\0"
    "MD_WLV_E\0"
    "MD_TRANS_E\0"
    "MD_TYPE_E\0"
    "MSFX_HUM\0"
    "MSFX_ANI\0"
    "MSFX_KNI\0"
    "MSFX_ARM\0"
    "MSFX_BEAST\0"
    "MSFX_BIRD\0"
    "MSFX_FLY\0"
    "MSFX_DRA\0"
    "MD_BUILD_E\0"
    "－－\0"
    "MP_RNG\0"
    "%3d\0"
    "MP_ATK\0"
    "MP_HIT\0"
    "MP_AVO\0"
    "MP_CRIT\0"
    "MP_CAVO\0"
    "MP_SFX\0"
    "MD_PERSONAL_E\0"
    "MP_STR\0"
    "MP_MPOW\0"
    "MP_TECH\0"
    "MP_QUICK\0"
    "MP_LUCK\0"
    "MP_DEF\0"
    "MP_MDEF\0"
    "/\0"
    "3\0"
    "MP_LV\0"
    "MP_EX\0"
    "MP_HP\0"
    "MP_IDO\0"
    "MP_WGT\0"
    "MP_LINK\0"
    "MP_COND\0"
    "SFX_SYS_CANCEL1\0"
    "SFX_SYS_INFO_WINDOW_SELECT1\0"
    "SFX_SYS_INFO_WINDOW_UNIT_SELECT1\0"
    "ダミー";

SECTION(".rodata") extern const char lbl_8026CC58[7] = "E_Fade";
SECTION(".rodata") extern const char lbl_8026CC5F[8] = "E_Flash";
SECTION(".rodata") extern const char lbl_8026CC67[7] = "E_Wipe";
SECTION(".rodata") extern const char lbl_8026CC6E[12] = "E_ForceFade";
SECTION(".rodata") extern const char lbl_8026CC7A[8] = "E_Pause";

SECTION(".rodata") extern const char lbl_8026CC88[128] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch\0"
    "MP_LV\0"
    "%2d\0"
    "MP_EX\0"
    "－－\0"
    "MP_HP\0"
    "/%2d\0"
    "window/route.tpl\0"
    "window/xinfo.tpl";

SECTION(".rodata") extern const char lbl_8026CD08[72] =
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "cc0\0"
    "#E%s\0"
    "#E－－－\0"
    "#E%d\0"
    "#E%2d\0"
    "#E/%2d";

SECTION(".rodata") extern const f32 lbl_8026CD50[4] = {
    375.0f, 325.0f, 275.0f, 225.0f,
};

SECTION(".rodata") extern const char lbl_8026CD60[206] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "Terminate\0"
    "Skip\0"
    "Opened\0"
    "Mine\0"
    "Fragile\0"
    "Unused\0"
    "Torch\0"
    "Shooter\0"
    "Unused2\0"
    "Pit\0"
    "Rock\0"
    "Tmp\0"
    "DoorOpened\0"
    "RoofOpened\0"
    "TBoxOpened\0"
    "VillageVisited\0"
    "VillageDestroyed\0"
    "FalledPit\0"
    "FalledRock\0"
    "Animated\0"
    "Hide";

SECTION(".rodata") extern const char lbl_8026CE2E[21] =
    "E_CmdPlate\0"
    "E_TextBox";

SECTION(".rodata") extern const char lbl_8026CE43[14] = "E_NoticeFrame";

SECTION(".rodata") extern const char lbl_8026CE51[407] =
    "E_Popup\0"
    "\0"
    "#C06%s:#C01%2d#C04/%2d\0"
    "MP_HP\0"
    "#C06%s:#C01%2d\0"
    "MP_WGT\0"
    "#C06%s:\0"
    "MP_COND\0"
    "#P051\0"
    "MP_MDEF\0"
    "MP_HIT\0"
    "#C06%s:#C01%2d → %2d\0"
    "#C06%s:#C01%2d#C04/%2d#C01→#C06%s:#C01%2d#C04/%2d\0"
    "#P%03X\0"
    "MNT_WLVUP\0"
    "SFX_FF_ITEM_GET1\0"
    "MUP_HP\0"
    "MUP_STR\0"
    "MUP_MPOW\0"
    "MUP_TECH\0"
    "MUP_QUICK\0"
    "MUP_LUCK\0"
    "MUP_DEF\0"
    "MUP_MDEF\0"
    "MUP_BUILD\0"
    "MUP_IDO\0"
    "%s%s#P%03X\0"
    "MNT_TRDI\0"
    "%d\0"
    "MNT_GETG\0"
    "MNT_ABNDI\0"
    "SFX_FF_ITEM_LOST1\0"
    "MNT_SENDI\0"
    "MNT_STLI_E\0"
    "MNT_STLI_P\0"
    "MNT_GETI_E\0"
    "MNT_GETI_P";

SECTION(".rodata") extern const char lbl_8026CFE8[72] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "IID_DOORKEY\0"
    "IID_TREASUREKEY\0"
    "JID_BKNIGHT";

/* .data */

SECTION(".data") u32 lbl_80289A38[10] = {
    CMD_VALUE(0x2003, 0, &lbl_8026CE2E),
    CMD_VALUE(0x201A, 0, fn_80091B84),
    CMD_VALUE(0x200F, 0, fn_80091B38),
    CMD(0x101B, 8),
    CMD_VALUE(0x201A, 0, fn_80091B84),
    END,
};

SECTION(".data") u32 lbl_80289A60[11] = {
    CMD_VALUE(0x2003, 0, &lbl_8026CE43),
    CMD(0x1008, 0),
    CMD_VALUE(0x2004, 0, fn_8008FE24),
    CMD_VALUE(0x200F, 0, fn_8008FE5C),
    CMD(0x100A, 0),
    CMD_VALUE(0x201A, 0, fn_8008F49C),
    END,
};

SECTION(".data") u32 lbl_80289A8C[11] = {
    CMD_VALUE(0x2003, 0, &lbl_8026CE43),
    CMD(0x1008, 0),
    CMD_VALUE(0x2004, 0, fn_8008FE24),
    CMD_VALUE(0x200F, 0, fn_8008FE5C),
    CMD(0x100A, 0),
    CMD_VALUE(0x201A, 0, fn_8008DA60),
    END,
};

SECTION(".data") u32 lbl_80289AB8[18] = {
    CMD_VALUE(0x2003, 0, &lbl_8026CE51),
    CMD_VALUE(0x2004, 0, fn_8008D86C),
    CMD_VALUE(0x2005, 0, fn_8008D884),
    CMD_VALUE(0x200F, 0, fn_8008D850),
    CMD_VALUE(0x201A, 0, fn_8008D7EC),
    CMD(0x101B, 180),
    CMD(0x100B, 0),
    CMD_VALUE(0x200F, 0, fn_8008D834),
    CMD_VALUE(0x201A, 0, fn_8008D7EC),
    END,
    END,
};

/* .bss */
SECTION(".data") u8 lbl_80312010[0x30];
SECTION(".data") u8 lbl_80312040[0x20];
SECTION(".data") u8 lbl_80312060[0x40];
SECTION(".data") u8 lbl_803120A0[0x20];

/* .sbss */
SECTION(".sdata") u32 lbl_80367478;
SECTION(".sdata") u32 lbl_8036747C;
SECTION(".sdata") u32 lbl_80367480;
SECTION(".sdata") u32 lbl_80367484;
SECTION(".sdata") u32 lbl_80367488;
SECTION(".sdata") u32 lbl_8036748C;
SECTION(".sdata") u32 lbl_80367490;
SECTION(".sdata") u32 lbl_80367494;
SECTION(".sdata") u32 lbl_80367498;
SECTION(".sdata") u32 lbl_8036749C;
SECTION(".sdata") u32 lbl_803674A0;
SECTION(".sdata") u32 lbl_803674A4;
SECTION(".sdata") u32 lbl_803674A8;
SECTION(".sdata") u32 lbl_803674AC;
SECTION(".sdata") u8 lbl_803674B0[0x8];
SECTION(".sdata") u8 lbl_803674B8;
SECTION(".sdata") u8 lbl_803674BC[0x8];
SECTION(".sdata") u32 lbl_803674C4;
SECTION(".sdata") u8 lbl_803674C8;
SECTION(".sdata") u32 lbl_803674CC;
SECTION(".sdata") u8 lbl_803674D0;
SECTION(".sdata") u32 lbl_803674D4;
SECTION(".sdata") u8 lbl_803674D8[0x8];
SECTION(".sdata") u32 lbl_803674E0;
SECTION(".sdata") u32 lbl_803674E4;
SECTION(".sdata") u32 lbl_803674E8;
SECTION(".sdata") u32 lbl_803674EC;
SECTION(".sdata") u32 lbl_803674F0;
SECTION(".sdata") u32 lbl_803674F4;
SECTION(".sdata") u32 lbl_803674F8;
SECTION(".sdata") u32 lbl_803674FC;

/* .sdata2 */

SECTION(".sdata2") extern const u8 lbl_80369748[4] = {
    0, 6, 30, 255,
};

SECTION(".sdata2") extern const u8 lbl_8036974C[4] = {
    2, 28, 0, 255,
};

SECTION(".sdata2") extern const u8 lbl_80369750[4] = {
    28, 28, 0, 255,
};

SECTION(".sdata2") extern const f32 lbl_80369754 = 1.0f;
SECTION(".sdata2") extern const f32 lbl_80369758 = 448.0f;
SECTION(".sdata2") extern const f32 lbl_8036975C = 16.0f;
SECTION(".sdata2") extern const f32 lbl_80369760 = 24.0f;
SECTION(".sdata2") extern const f32 lbl_80369764 = 0.0f;
SECTION(".sdata2") extern const f32 lbl_80369768 = -1.0f;
