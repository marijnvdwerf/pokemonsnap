#include "common.h"
#include "oaks_lab.h"

extern const char D_801C5530_98AD50[];
extern const char D_801C5650_98AE70[];
extern const char D_801C5664_98AE84[];
extern const char D_801C5688_98AEA8[];
extern const char D_801C569C_98AEBC[];
extern const char D_801C56C0_98AEE0[];
extern const char D_801C56D4_98AEF4[];
extern const char OaksLab_EmptyMenuText[];

// Oak's facial-animation state and frame sequences.
s32 D_80195850_95B070 = 0;
s32 D_80195854_95B074 = 0;
s32 D_80195858_95B078 = -1;
s32 D_8019585C_95B07C = 180;
s32 D_80195860_95B080[] = { 0, 1, 2, 1 };
s32 D_80195870_95B090 = 0;
s32 D_80195874_95B094[] = { 2, 1, 0, 1, 0 };
char* D_80195888_95B0A8[] = { (char*) D_801C5530_98AD50, NULL, NULL };
s32 D_80195894_95B0B4 = 0;

UIButton OaksLab_InitialButtons[] = {
    { 1, (char*) D_801C5650_98AE70 },
    { 2, NULL },
    { BUTTON_SPLITTER, NULL },
    { 4, (char*) D_801C5664_98AE84 },
    { BUTTON_NONE, NULL },
};

UIButton D_801958C0_95B0E0[] = {
    { 1, (char*) D_801C5688_98AEA8 },
    { 2, NULL },
    { BUTTON_SPLITTER, NULL },
    { 3, NULL },
    { 4, (char*) D_801C569C_98AEBC },
    { BUTTON_NONE, NULL },
};

UIButton D_801958F0_95B110[] = {
    { 1, (char*) D_801C56C0_98AEE0 },
    { BUTTON_SPLITTER, NULL },
    { 3, NULL },
    { 4, (char*) D_801C56D4_98AEF4 },
    { BUTTON_NONE, NULL },
};

char OaksLab_FarewellMessage[] = "また  あたらしい  しゃしんを\nとってきて  くれるのを\nたのしみに  まっておるからな！";

UIButton OaksLab_FarewellButtons[] = {
    { 34, OaksLab_FarewellMessage },
    { 35, OaksLab_FarewellMessage },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, OaksLab_FarewellMessage },
    { BUTTON_NONE, (char*) OaksLab_EmptyMenuText },
};

char D_80195918_95B138[] = "スカッと  はれた  ビーチかぁ．\nきもちよさそうな  ばしょだなあ．\nいいしゃしんを  とってくるぞ！";

char D_80195964_95B184[] = "くらくて  ながあい  トンネルだ！\nむかし  はつでんしょが  あった\nところか・・・ドキドキするなぁ！";

char D_801959BC_95B1DC[] = "なんだか  あやしい  どうくつだ．\nみみを  すますと  いろんなおとが\nきこえてきそう！";

char D_80195A1C_95B23C[] = "ゆったりながれる  ジャングルの\nかわを  くだってくのか．\nかくれてるヤツも  いるかもね！";

char D_80195A60_95B280[] = "マグマが  ボッコボコしていて\nすっごく  あつそうな  ところだ！\nなんだか  あせ  かきそうだなぁ．";

char D_80195AA8_95B2C8[] = "ながれの  はやそ〜な  かわだぞ！\nのんびりしてると  ポケモンの\nしゃしんを  とりそこないそうだ！";

char D_80195AFC_95B31C[] = "これが  ひみつの  コースか．\nよ〜し  まぼろしの  ポケモンを\nしゃしんに  とってやるぞっ！";

char D_80195B48_95B368[] = "しゃしんを  とりにいくのは\nやめに  しようかなぁ．";

UIButton D_80195B6C_95B38C[] = {
    { 6, D_80195918_95B138 },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, D_80195B48_95B368 },
    { BUTTON_NONE, NULL },
};

UIButton D_80195B8C_95B3AC[] = {
    { 6, D_80195918_95B138 },
    { 7, D_80195964_95B184 },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, D_80195B48_95B368 },
    { BUTTON_NONE, NULL },
};

UIButton D_80195BB4_95B3D4[] = {
    { 6, D_80195918_95B138 },
    { 7, D_80195964_95B184 },
    { 8, D_80195A60_95B280 },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, D_80195B48_95B368 },
    { BUTTON_NONE, NULL },
};

UIButton D_80195BE4_95B404[] = {
    { 6, D_80195918_95B138 },
    { 7, D_80195964_95B184 },
    { 8, D_80195A60_95B280 },
    { 9, D_80195A1C_95B23C },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, D_80195B48_95B368 },
    { BUTTON_NONE, NULL },
};

UIButton D_80195C1C_95B43C[] = {
    { 6, D_80195918_95B138 },
    { 7, D_80195964_95B184 },
    { 8, D_80195A60_95B280 },
    { 9, D_80195A1C_95B23C },
    { 10, D_801959BC_95B1DC },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, D_80195B48_95B368 },
    { BUTTON_NONE, NULL },
};

UIButton D_80195C5C_95B47C[] = {
    { 6, D_80195918_95B138 },
    { 7, D_80195964_95B184 },
    { 8, D_80195A60_95B280 },
    { 9, D_80195A1C_95B23C },
    { 10, D_801959BC_95B1DC },
    { 11, D_80195AA8_95B2C8 },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, D_80195B48_95B368 },
    { BUTTON_NONE, NULL },
};

UIButton D_80195CA4_95B4C4[] = {
    { 6, D_80195918_95B138 },
    { 7, D_80195964_95B184 },
    { 8, D_80195A60_95B280 },
    { 9, D_80195A1C_95B23C },
    { 10, D_801959BC_95B1DC },
    { 11, D_80195AA8_95B2C8 },
    { 12, D_80195AFC_95B31C },
    { BUTTON_RETURN, D_80195B48_95B368 },
    { BUTTON_NONE, NULL },
};

UIButton* D_80195CEC_95B50C[] = {
    D_80195B6C_95B38C,
    D_80195B8C_95B3AC,
    D_80195BB4_95B3D4,
    D_80195BE4_95B404,
    D_80195C1C_95B43C,
    D_80195C5C_95B47C,
    D_80195CA4_95B4C4,
};
