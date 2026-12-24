#include "data/data.h"

extern const char lbl_80272C64[2];
extern const char lbl_80272C66[2];
extern const char lbl_80272C68[2];
extern const char lbl_80272C6A[2];
extern const char lbl_80272C6C[5];
extern const char lbl_80272C71[11];
extern const char lbl_80272C7C[5];

/* .rodata */

SECTION(".rodata") extern const char lbl_80272230[440] =
    "class\0"
    "Layer\0"
    "Obj\0"
    "Model\0"
    "Camera\0"
    "CameraAnime\0"
    "Rect\0"
    "Actor\0"
    "Texture\0"
    "Picture\0"
    "Desktop\0"
    "Window\0"
    "Caption\0"
    "Button\0"
    "ListBox\0"
    "Slider\0"
    "ComboBox\0"
    "Number\0"
    "Terrain\0"
    "Weapon\0"
    "LensFlare\0"
    "Gauge\0"
    "VBox\0"
    "buffSize\0"
    "TEXT\0"
    "\0"
    "default\0"
    "string compare: pos > len\n\0"
    "basic_string::assign pos out of range\0"
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure\0"
    "basic_string::replace pos out of range\n\0"
    "basic_string::length error\n";

SECTION(".rodata") extern const char lbl_802723E8[136] =
    "button\0"
    "text\0"
    "current\0"
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_80272470[360] =
    "\0"
    "enable\0"
    "entityClass\0"
    "entityName\0"
    "entityName1\0"
    "entityName2\0"
    "dest\0"
    "offs\0"
    "attract\0"
    "eyeCenter\0"
    "zoom\0"
    "dist\0"
    "accele\0"
    "speed\0"
    "Camera\0"
    "string compare: pos > len\n\0"
    "basic_string::assign pos out of range\0"
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure\0"
    "basic_string::replace pos out of range\n\0"
    "basic_string::length error\n";

SECTION(".rodata") extern const char lbl_802725D8[61] =
    "E_MCMount\0"
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch";

SECTION(".rodata") extern const char lbl_80272615[11] = "E_MCCreate";
SECTION(".rodata") extern const char lbl_80272620[9] = "E_MCRead";
SECTION(".rodata") extern const char lbl_80272629[10] = "E_MCWrite";
SECTION(".rodata") extern const char lbl_80272633[10] = "E_MCExist";

SECTION(".rodata") extern const char lbl_8027263D[579] =
    "E_MCFormat\0"
    "FIREEMBLEM8J\0"
    "MCWrite()の処理時間:%dms\n\0"
    "\0"
    "window/cardicon.tpl\0"
    "MCRead()の処理時間:%dms\n\0"
    "MCCreate()の処理時間:%dms\n\0"
    "WORKING\0"
    "UNLOCKED\0"
    "READY...正常\0"
    "BUSY...処理中\0"
    "WRONGDEVICE...異常なデバイス\0"
    "NOCARD...カードが存在しない\0"
    "NOFILE...ファイルが存在しない\0"
    "IOERROR...入出力エラー\0"
    "BROKEN...壊れたメモリーカード\0"
    "EXIST...存在する\0"
    "NOENT...空きエントリの不足\0"
    "INSSPACE...\0"
    "NOPERM...\0"
    "LIMIT...限界\0"
    "NAMETOOLONG...名前が長すぎる\0"
    "ENCODING...海外フォーマット済みメモリーカード\0"
    "CANCELED...キャンセルされた\0"
    "FATAL_ERROR...致命的なエラー\0"
    "%s\n\0"
    "GFEJ01\0"
    "GFEE01\0"
    "C:\\FE8.mci\0"
    "length=%d\n\0"
    "マウント時間:%d %d\n";

SECTION(".rodata") extern const char lbl_80272880[584] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "%02d: \0"
    "　：\0"
    "　\0"
    "ztool/\0"
    "battleWin.dbx\0"
    "battleWin\0"
    "ClassBoxL\0"
    "ClassBoxR\0"
    "ClassBoxS\0"
    "TexBoxL\0"
    "TexBoxR\0"
    "TexBoxS\0"
    "WeaponBoxL\0"
    "WeaponBoxR\0"
    "WeaponBoxS\0"
    "TerrainBox\0"
    "SkyBox\0"
    "BgmBox\0"
    "ActionBoxL\0"
    "ActionBoxR\0"
    "SkillBox\0"
    "SkillBox2\0"
    "ReturnFlag\0"
    "LightFlag\0"
    "DistanceBox\0"
    "QuakeBox\0"
    "ClassChgBox\0"
    "SeqList\0"
    "AddBtn\0"
    "DeleteBtn\0"
    "ClearBtn\0"
    "OkBtn\0"
    "CancelBtn\0"
    "01: 左：攻撃　　　：命中\0"
    "02: 右：攻撃　　　：命中\0"
    "basic_string::assign pos out of range\0"
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure\0"
    "basic_string::replace pos out of range\n\0"
    "basic_string::length error\n";

SECTION(".rodata") extern const char lbl_80272AC8[232] =
    "%d\0"
    "ztool/\0"
    "win3.dbx\0"
    "win3\0"
    "AnimeSlider\0"
    "PlayBtn\0"
    "StopBtn\0"
    "NextBtn\0"
    "PrevBtn\0"
    "CancelBtn\0"
    "TagBtn\0"
    "RecieveTag\0"
    "FrameCnt\0"
    "FrameTotal\0"
    "\0"
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_80272BB0[80] =
    "parts\0"
    "winbox\0"
    "string constructor: n > max_size\n\0"
    "Memory allocation failure";

struct lbl_80272C00_t {
    const void *f0[8];
    f32 f1[17];
};
SECTION(".rodata") extern const struct lbl_80272C00_t lbl_80272C00 = {
    {&lbl_80272C64, &lbl_80272C66, &lbl_80272C68, &lbl_80272C6A, &lbl_80272C6C, &lbl_80272C71, &lbl_80272C7C, 0},
    {1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1.0f, 1.0f, 0.5f, 0.0f, 0.5f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f},
};

SECTION(".rodata") extern const char lbl_80272C64[2] = "-";
SECTION(".rodata") extern const char lbl_80272C66[2] = "C";
SECTION(".rodata") extern const char lbl_80272C68[2] = "B";
SECTION(".rodata") extern const char lbl_80272C6A[2] = "A";
SECTION(".rodata") extern const char lbl_80272C6C[5] = "なし";
SECTION(".rodata") extern const char lbl_80272C71[11] = "プレイヤー";
SECTION(".rodata") extern const char lbl_80272C7C[5] = "ＣＰ";

SECTION(".rodata") extern const char lbl_80272C81[103] =
    "E_MapShader\0"
    "map_base\0"
    "map_wall\0"
    "map_water\0"
    "kbground\0"
    "kbground0\0"
    "kbground1\0"
    "kbground2\0"
    "kbground3\0"
    "kbwater\0"
    "\0"
    "ref";

SECTION(".rodata") extern const s16 lbl_80272CE8[16] = {
    0, -256, 256, 0, 1, -255, 257, 0, 255, -1, 511, 0, 0, 0, 0, 0,
};

SECTION(".rodata") extern const char lbl_80272D08[168] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "EID_MARKING1\0"
    "EID_MARKING2\0"
    "SFX_SYS_CURSOR_MAP_MOVE1\0"
    "etc/curt.g\0"
    "etc/curt.gs\0"
    "etc/curt.ga\0"
    "etc/curb.g\0"
    "etc/curb.gs\0"
    "etc/curb.ga\0"
    "etc/curb.tpl";

SECTION(".rodata") extern const char lbl_80272DB0[232] =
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
    "IID_ONAGER\0"
    "IID_FLUTTER";

SECTION(".rodata") extern const u8 lbl_80272E98[76] = {
    0, 253, 1, 253, 1, 0, 0, 254, 2, 1, 254, 1, 254, 255, 1, 255, 255, 2, 0, 255, 3, 1, 255, 2, 2, 255,
    1, 253, 0, 1, 254, 0, 2, 255, 0, 3, 1, 0, 3, 2, 0, 2, 3, 0, 1, 254, 1, 1, 255, 1, 2, 0, 1, 3, 1, 1,
    2, 2, 1, 1, 255, 2, 1, 0, 2, 2, 1, 2, 1, 0, 3, 1, 127, 0, 0, 0,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036A04C = 133.33333f;
SECTION(".sdata2") extern const f32 lbl_8036A050 = 0.01f;
SECTION(".sdata2") extern const f32 lbl_8036A054 = 400.0f;
SECTION(".sdata2") extern const f32 lbl_8036A058 = 3.0f;
SECTION(".sdata2") extern const f64 lbl_8036A060 = 4503599627370496.0;
