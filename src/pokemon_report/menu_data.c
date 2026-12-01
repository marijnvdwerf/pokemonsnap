#include "common.h"
#include "pokemon_report.h"

extern const char otherText[];
extern const char otherText2[];
extern const char otherText3[];
extern const char otherText4[];
extern const char otherText5[];
extern const char otherText6[];
extern const char otherText7[];
extern const char otherText8[];
extern const char otherText9[];
extern const char otherText9Continued[];
extern const char otherText10[];
extern const char otherText11[];
extern const char otherText12[];
extern const char otherText13[];
extern const char otherText14[];
extern const char otherText15[];
extern const char otherText16[];
extern const char otherText17[];
extern const char otherText18[];
extern const char otherText19[];
extern const char otherText20[];
extern const char otherText21[];
extern const char otherText22[];
extern const char otherText23[];
extern Sprite report_sign_kingler_sprite;
extern u8 report_sign_kingler_bm0_0[];
extern Sprite report_sign_pinsir_sprite;
extern u8 report_sign_pinsir_bm0_0[];
extern Sprite report_sign_koffing_sprite;
extern u8 report_sign_koffing_bm0_0[];
extern Sprite report_sign_cubone_sprite;
extern u8 report_sign_cubone_bm0_0[];
extern Sprite report_sign_mewtwo_sprite;
extern u8 report_sign_mewtwo_bm0_0[];
extern Sprite report_sign_dugtrio_sprite;
extern u8 report_sign_dugtrio_bm0_0[];

s32 D_80202D30_9F96A0 = -1;
s32 D_80202D34_9F96A4[] = { PokemonID_1004, PokemonID_1010, PokemonID_KOFFING_SMOKE, PokemonID_1022, PokemonID_1018, PokemonID_1035 };

/* Each Pokémon's facing type (A, B or C), for the debug readout of a photo's score */
s16 D_80202D4C_9F96BC[] = {
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 3, 2, 2, 3,
    1, 1, 3, 3, 2, 1, 1, 3, 3, 1, 1, 1,
    1, 1, 1, 3, 1, 3, 1, 1, 3, 3, 1, 1,
    1, 1, 1, 3, 1, 3, 1, 1, 1, 1, 1, 1,
    1, 1, 3, 1, -1, -1,
};

Sprite* D_80202DD0_9F9740[] = {
    &report_sign_kingler_sprite,
    &report_sign_pinsir_sprite,
    &report_sign_koffing_sprite,
    &report_sign_cubone_sprite,
    &report_sign_mewtwo_sprite,
    &report_sign_dugtrio_sprite,
};

u8* D_80202DE8_9F9758[] = {
    report_sign_kingler_bm0_0,
    report_sign_pinsir_bm0_0,
    report_sign_koffing_bm0_0,
    report_sign_cubone_bm0_0,
    report_sign_mewtwo_bm0_0,
    report_sign_dugtrio_bm0_0,
};

char* D_80202E00_9F9770[] = { (char*) otherText, (char*) otherText2, NULL };
char* D_80202E0C_9F977C[] = { (char*) otherText3, (char*) otherText4, NULL };
char* D_80202E18_9F9788[] = { (char*) otherText5, (char*) otherText6, NULL };
char* D_80202E24_9F9794[] = { (char*) otherText7, (char*) otherText8, NULL };
char* D_80202E30_9F97A0[] = { (char*) otherText9, (char*) otherText9Continued, NULL };
char* D_80202E38_9F97A8[] = { (char*) otherText10, (char*) otherText11, NULL };
char* D_80202E44_9F97B4[] = { (char*) otherText12, (char*) otherText13, NULL };
char* D_80202E50_9F97C0[] = { (char*) otherText14, (char*) otherText15, NULL };
char* D_80202E5C_9F97CC[] = { (char*) otherText16, (char*) otherText17, NULL };
char* D_80202E68_9F97D8[] = { (char*) otherText18, (char*) otherText19, NULL };
char* D_80202E74_9F97E4[] = { (char*) otherText20, (char*) otherText21, NULL };
char* D_80202E80_9F97F0[] = { (char*) otherText22, (char*) otherText23, NULL };

char** D_80202E8C_9F97FC[] = {
    D_80202E00_9F9770,
    D_80202E0C_9F977C,
    D_80202E18_9F9788,
    D_80202E24_9F9794,
    D_80202E30_9F97A0,
    D_80202E38_9F97A8,
};

char** D_80202EA4_9F9814[] = {
    D_80202E44_9F97B4,
    D_80202E50_9F97C0,
    D_80202E5C_9F97CC,
    D_80202E68_9F97D8,
    D_80202E74_9F97E4,
    D_80202E80_9F97F0,
};

s32 D_80202EC0_9F9830 = 0;
s32 D_80202EC4_9F9834 = 0;

UIButton D_80202EC8_9F9838[] = {
    { 2, NULL },
    { BUTTON_BEST_SHOT, NULL },
    { BUTTON_PKMN_SIGNS, NULL },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_GO_TO_LAB, NULL },
    { BUTTON_NONE, NULL },
};

UIButton D_80202EF8_9F9868[] = {
    { 2, NULL },
    { BUTTON_BEST_SHOT, NULL },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_GO_TO_LAB, NULL },
    { BUTTON_NONE, NULL },
};

UIButton D_80202F20_9F9890[] = {
    { BUTTON_VIEW, NULL },
    { 0, NULL },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN_TO_COVER, NULL },
    { BUTTON_NONE, NULL },
};

UIButton D_80202F48_9F98B8[] = {
    { BUTTON_CHECK, NULL },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, NULL },
    { BUTTON_NONE, NULL },
};

UIButton D_80202F68_9F98D8[] = {
    { BUTTON_VIEW, NULL },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN_TO_COVER, NULL },
    { BUTTON_NONE, NULL },
};

UIButton D_80202F88_9F98F8[] = {
    { BUTTON_CHECK, NULL },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN_TO_COVER, NULL },
    { BUTTON_NONE, NULL },
};

UIButton D_80202FA8_9F9918[] = {
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, NULL },
    { BUTTON_NONE, NULL },
};

UIButton D_80202FC0_9F9930[] = {
    { BUTTON_SORT_BY_NUMBER, NULL },
    { BUTTON_SORT_BY_NAME, NULL },
    { BUTTON_SORT_BY_COURSE, NULL },
    { BUTTON_SORT_BY_SCORE, NULL },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, NULL },
    { BUTTON_NONE, NULL },
};

s32 D_80202FF8_9F9968 = -1;
s32 D_80202FFC_9F996C = -1;
s32 D_80203000_9F9970 = -1;
s32 D_80203004_9F9974 = -1;
s32 D_80203008_9F9978 = 0;
s32 D_8020300C_9F997C = 0;
s32 D_80203010_9F9980 = -1;
s32 D_80203014_9F9984 = 0;
