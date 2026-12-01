#include "common.h"
#include "sp.h"
#include "window.h"
#include "lang.h"

#include IMG_WINDOW_BTN_REARRANGE

static u8 aligner_a[] = { 0, 0, 0, 0 };

/* Japan's cave and volcano images have each other's names */
#define window_btn_cave JP_ELSE(D_8038B550_85ED00, D_80389710_85CEC0)
#define window_btn_volcano JP_ELSE(D_80389710_85CEC0, D_8038B550_85ED00)
#define window_btn_cave_bitmaps JP_ELSE(D_803A1198_874948, D_803A11B8_874968)
#define window_btn_volcano_bitmaps JP_ELSE(D_803A11B8_874968, D_803A1198_874948)

/* The button images. Japan has more buttons, and its enlarge button is further down */
__ALIGNER
u8 D_80382D30_8564E0[] = {
#include IMG_WINDOW_BTN_GO_TO_COURSE
};

__ALIGNER
u8 D_80383C50_857400[] = {
#include IMG_WINDOW_BTN_PKMN_REPORT
};

__ALIGNER
u8 D_80384B70_858320[] = {
#include IMG_WINDOW_BTN_PKMN_ALBUM
};

__ALIGNER
u8 D_80385A90_859240[] = {
#include IMG_WINDOW_BTN_SAVE
};

__ALIGNER
u8 D_803869B0_85A160[] = {
#include IMG_WINDOW_BTN_RETURN
};

__ALIGNER
u8 D_803878D0_85B080[] = {
#include IMG_WINDOW_BTN_BEACH
};

__ALIGNER
u8 D_803887F0_85BFA0[] = {
#include IMG_WINDOW_BTN_TUNNEL
};

__ALIGNER
u8 window_btn_cave[] = {
#include IMG_WINDOW_BTN_CAVE
};

__ALIGNER
u8 D_8038A630_85DDE0[] = {
#include IMG_WINDOW_BTN_RIVER
};

__ALIGNER
u8 window_btn_volcano[] = {
#include IMG_WINDOW_BTN_VOLCANO
};

__ALIGNER
u8 D_8038C470_85FC20[] = {
#include IMG_WINDOW_BTN_VALLEY
};

__ALIGNER
u8 D_8038D390_860B40[] = {
#include IMG_WINDOW_BTN_RAINBOW_CLOUD
};

#ifdef VERSION_JP
__ALIGNER
u8 window_button_resume[] = {
#include IMG_WINDOW_BTN_RESUME
};

__ALIGNER
u8 window_button_retry[] = {
#include IMG_WINDOW_BTN_RETRY
};

__ALIGNER
u8 window_button_confirm[] = {
#include IMG_WINDOW_BTN_CONFIRM
};

__ALIGNER
u8 window_button_capture_order[] = {
#include IMG_WINDOW_BTN_CAPTURE_ORDER
};

__ALIGNER
u8 window_button_new[] = {
#include IMG_WINDOW_BTN_NEW
};
#endif

__ALIGNER
u8 D_8038E2B0_861A60[] = {
#include IMG_WINDOW_BTN_PKMN_NO
};

__ALIGNER
u8 D_8038F1D0_862980[] = {
#include IMG_WINDOW_BTN_A_TO_Z
};

#ifdef VERSION_JP
__ALIGNER
u8 window_button_report_mark[] = {
#include IMG_WINDOW_BTN_REPORT_MARK
};

__ALIGNER
u8 window_button_sign_mark_text[] = {
#include IMG_WINDOW_BTN_SIGN_MARK_TEXT
};

__ALIGNER
u8 window_button_album_mark_text[] = {
#include IMG_WINDOW_BTN_ALBUM_MARK_TEXT
};

__ALIGNER
u8 window_button_marked[] = {
#include IMG_WINDOW_BTN_MARKED
};
#endif

__ALIGNER
u8 D_803900F0_8638A0[] = {
#include IMG_WINDOW_BTN_COURSE
};

__ALIGNER
u8 D_80391010_8647C0[] = {
#include IMG_WINDOW_BTN_SCORE
};

#ifdef VERSION_JP
__ALIGNER
u8 window_button_total_score[] = {
#include IMG_WINDOW_BTN_TOTAL_SCORE
};

__ALIGNER
u8 window_button_new_report[] = {
#include IMG_WINDOW_BTN_NEW_REPORT
};

__ALIGNER
u8 window_button_new_sign[] = {
#include IMG_WINDOW_BTN_NEW_SIGN
};

__ALIGNER
u8 window_button_new_album[] = {
#include IMG_WINDOW_BTN_NEW_ALBUM
};
#endif

__ALIGNER
u8 D_80391F30_8656E0[] = {
#include IMG_WINDOW_BTN_GO_TO_LAB
};

#ifdef VERSION_JP
__ALIGNER
u8 window_button_lab_results[] = {
#include IMG_WINDOW_BTN_LAB_RESULTS
};
#endif

__ALIGNER
u8 D_80392E50_866600[] = {
#include IMG_WINDOW_BTN_PKMN_SIGN
};

__ALIGNER
u8 D_80393D70_867520[] = {
#include IMG_WINDOW_BTN_DELETE
};

#ifdef VERSION_JP
__ALIGNER
u8 window_button_yes[] = {
#include IMG_WINDOW_BTN_YES
};

__ALIGNER
u8 window_button_no[] = {
#include IMG_WINDOW_BTN_NO
};

__ALIGNER
u8 D_8039D4B0_870C60[] = {
#include IMG_WINDOW_BTN_VIEW
};
#else
__ALIGNER
u8 D_80394C90_868440[] = {
#include IMG_WINDOW_BTN_ENLARGE
};
#endif

__ALIGNER
u8 D_80395BB0_869360[] = {
#include IMG_WINDOW_BTN_SWAP
};

__ALIGNER
u8 D_80396AD0_86A280[] = {
#include IMG_WINDOW_BTN_TO_PROF_OAK
};

__ALIGNER
u8 D_803979F0_86B1A0[] = {
#include IMG_WINDOW_BTN_OAKS_MARK
};

#ifdef VERSION_JP
__ALIGNER
u8 window_button_sign_mark[] = {
#include IMG_WINDOW_BTN_SIGN_MARK
};
#endif

__ALIGNER
u8 D_80398910_86C0C0[] = {
#include IMG_WINDOW_BTN_ALBUM_MARK
};

__ALIGNER
u8 D_80399830_86CFE0[] = {
#include IMG_WINDOW_BTN_BEST_SHOT
};

__ALIGNER
u8 D_8039A750_86DF00[] = {
#include IMG_WINDOW_BTN_ARRANGE
};

__ALIGNER
u8 D_8039B670_86EE20[] = {
#include IMG_WINDOW_BTN_COMMENT
};

__ALIGNER
u8 D_8039C590_86FD40[] = {
#include IMG_WINDOW_BTN_CHECK
};

#ifdef VERSION_JP
__ALIGNER
u8 D_80394C90_868440[] = {
#include IMG_WINDOW_BTN_ENLARGE
};
#else
__ALIGNER
u8 D_8039D4B0_870C60[] = {
#include IMG_WINDOW_BTN_VIEW
};
#endif

__ALIGNER
u8 D_8039E3D0_871B80[] = {
#include IMG_WINDOW_BTN_OPEN
};

#ifdef VERSION_JP
__ALIGNER
u8 window_button_pokemon[] = {
#include IMG_WINDOW_BTN_PKMN
};
#endif

__ALIGNER
u8 D_8039F2F0_872AA0[] = {
#include IMG_WINDOW_BTN_RETURN_TO_COVER
};

#ifdef VERSION_JP
__ALIGNER
u8 window_button_list[] = {
#include IMG_WINDOW_BTN_LIST
};

__ALIGNER
u8 window_button_pokemon_list[] = {
#include IMG_WINDOW_BTN_PKMN_LIST
};
#else
__ALIGNER
u8 D_803A0210_8739C0[] = {
#include IMG_WINDOW_BTN_PRINT
};
#endif

Bitmap D_803A1128_8748D8[] = {
    { 89, 92, 0, 0, (u8*) D_80382D30_8564E0, 21, 0 },
};
Bitmap D_803A1138_8748E8[] = {
    { 89, 92, 0, 0, (u8*) D_80383C50_857400, 21, 0 },
};
Bitmap D_803A1148_8748F8[] = {
    { 89, 92, 0, 0, (u8*) D_80384B70_858320, 21, 0 },
};
Bitmap D_803A1158_874908[] = {
    { 89, 92, 0, 0, (u8*) D_80385A90_859240, 21, 0 },
};
Bitmap D_803A1168_874918[] = {
    { 89, 92, 0, 0, (u8*) D_803869B0_85A160, 21, 0 },
};
Bitmap D_803A1178_874928[] = {
    { 89, 92, 0, 0, (u8*) D_803878D0_85B080, 21, 0 },
};
Bitmap D_803A1188_874938[] = {
    { 89, 92, 0, 0, (u8*) D_803887F0_85BFA0, 21, 0 },
};
Bitmap window_btn_volcano_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_btn_volcano, 21, 0 },
};
Bitmap D_803A11A8_874958[] = {
    { 89, 92, 0, 0, (u8*) D_8038A630_85DDE0, 21, 0 },
};
Bitmap window_btn_cave_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_btn_cave, 21, 0 },
};
Bitmap D_803A11C8_874978[] = {
    { 89, 92, 0, 0, (u8*) D_8038C470_85FC20, 21, 0 },
};
Bitmap D_803A11D8_874988[] = {
    { 89, 92, 0, 0, (u8*) D_8038D390_860B40, 21, 0 },
};
#ifdef VERSION_JP
Bitmap window_button_resume_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_resume, 21, 0 },
};
Bitmap window_button_retry_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_retry, 21, 0 },
};
Bitmap window_button_confirm_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_confirm, 21, 0 },
};
Bitmap window_button_capture_order_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_capture_order, 21, 0 },
};
Bitmap window_button_new_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_new, 21, 0 },
};
#endif
Bitmap D_803A11E8_874998[] = {
    { 89, 92, 0, 0, (u8*) D_8038E2B0_861A60, 21, 0 },
};
Bitmap D_803A11F8_8749A8[] = {
    { 89, 92, 0, 0, (u8*) D_8038F1D0_862980, 21, 0 },
};
#ifdef VERSION_JP
Bitmap window_button_report_mark_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_report_mark, 21, 0 },
};
Bitmap window_button_sign_mark_text_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_sign_mark_text, 21, 0 },
};
Bitmap window_button_album_mark_text_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_album_mark_text, 21, 0 },
};
Bitmap window_button_marked_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_marked, 21, 0 },
};
#endif
Bitmap D_803A1208_8749B8[] = {
    { 89, 92, 0, 0, (u8*) D_803900F0_8638A0, 21, 0 },
};
Bitmap D_803A1218_8749C8[] = {
    { 89, 92, 0, 0, (u8*) D_80391010_8647C0, 21, 0 },
};
#ifdef VERSION_JP
Bitmap window_button_total_score_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_total_score, 21, 0 },
};
Bitmap window_button_new_report_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_new_report, 21, 0 },
};
Bitmap window_button_new_sign_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_new_sign, 21, 0 },
};
Bitmap window_button_new_album_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_new_album, 21, 0 },
};
#endif
Bitmap D_803A1228_8749D8[] = {
    { 89, 92, 0, 0, (u8*) D_80391F30_8656E0, 21, 0 },
};
#ifdef VERSION_JP
Bitmap window_button_lab_results_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_lab_results, 21, 0 },
};
#endif
Bitmap D_803A1238_8749E8[] = {
    { 89, 92, 0, 0, (u8*) D_80392E50_866600, 21, 0 },
};
Bitmap D_803A1248_8749F8[] = {
    { 89, 92, 0, 0, (u8*) D_80393D70_867520, 21, 0 },
};
#ifdef VERSION_JP
Bitmap window_button_yes_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_yes, 21, 0 },
};
Bitmap window_button_no_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_no, 21, 0 },
};
Bitmap D_803A12E8_874A98[] = {
    { 89, 92, 0, 0, (u8*) D_8039D4B0_870C60, 21, 0 },
};
#else
Bitmap D_803A1258_874A08[] = {
    { 89, 92, 0, 0, (u8*) D_80394C90_868440, 21, 0 },
};
#endif
Bitmap D_803A1268_874A18[] = {
    { 89, 92, 0, 0, (u8*) D_80395BB0_869360, 21, 0 },
};
Bitmap D_803A1278_874A28[] = {
    { 89, 92, 0, 0, (u8*) D_80396AD0_86A280, 21, 0 },
};
Bitmap D_803A1288_874A38[] = {
    { 89, 92, 0, 0, (u8*) D_803979F0_86B1A0, 21, 0 },
};
#ifdef VERSION_JP
Bitmap window_button_sign_mark_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_sign_mark, 21, 0 },
};
#endif
Bitmap D_803A1298_874A48[] = {
    { 89, 92, 0, 0, (u8*) D_80398910_86C0C0, 21, 0 },
};
Bitmap D_803A12A8_874A58[] = {
    { 89, 92, 0, 0, (u8*) D_80399830_86CFE0, 21, 0 },
};
Bitmap D_803A12B8_874A68[] = {
    { 89, 92, 0, 0, (u8*) D_8039A750_86DF00, 21, 0 },
};
Bitmap D_803A12C8_874A78[] = {
    { 89, 92, 0, 0, (u8*) D_8039B670_86EE20, 21, 0 },
};
Bitmap D_803A12D8_874A88[] = {
    { 89, 92, 0, 0, (u8*) D_8039C590_86FD40, 21, 0 },
};
#ifdef VERSION_JP
Bitmap D_803A1258_874A08[] = {
    { 89, 92, 0, 0, (u8*) D_80394C90_868440, 21, 0 },
};
#else
Bitmap D_803A12E8_874A98[] = {
    { 89, 92, 0, 0, (u8*) D_8039D4B0_870C60, 21, 0 },
};
#endif
Bitmap D_803A12F8_874AA8[] = {
    { 89, 92, 0, 0, (u8*) D_8039E3D0_871B80, 21, 0 },
};
#ifdef VERSION_JP
Bitmap window_button_pokemon_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_pokemon, 21, 0 },
};
#endif
Bitmap D_803A1308_874AB8[] = {
    { 89, 92, 0, 0, (u8*) D_8039F2F0_872AA0, 21, 0 },
};
#ifdef VERSION_JP
Bitmap window_button_list_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_list, 21, 0 },
};
Bitmap window_button_pokemon_list_bitmaps[] = {
    { 89, 92, 0, 0, (u8*) window_button_pokemon_list, 21, 0 },
};
#else
Bitmap D_803A1318_874AC8[] = {
    { 89, 92, 0, 0, (u8*) D_803A0210_8739C0, 21, 0 },
};
#endif

#include "build/assets/window/window_buttons_bg.png.inc.h"
static u8 aligner_0[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_page_prev.png.inc.h"
static u8 aligner_1[] = { 0, 0, 0, 0 };
#ifdef VERSION_JP
#include "build/assets/window/window_album_save.png.inc.h"
static u8 aligner_album_save[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_sign_save.png.inc.h"
static u8 aligner_sign_save[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_report_save.png.inc.h"
static u8 aligner_report_save[] = { 0, 0, 0, 0 };
#endif
#include "build/assets/window/window_page_next.png.inc.h"
static u8 aligner_2[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_page_title.png.inc.h"
static u8 aligner_3[] = { 0, 0, 0, 0 };
#ifdef VERSION_JP
#include "build/assets/window/window_compare_previous.png.inc.h"
static u8 aligner_compare_previous[] = { 0, 0, 0, 0 };
#endif
#include "build/assets/window/window_btn_z.png.inc.h"
static u8 aligner_4[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_btn_z_pressed.png.inc.h"
static u8 aligner_5[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_btn_r.png.inc.h"
static u8 aligner_6[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_btn_r_pressed.png.inc.h"
static u8 aligner_7[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_btn_c_down.png.inc.h"
static u8 aligner_8[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_btn_c_down_pressed.png.inc.h"
static u8 aligner_9[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_btn_c_right.png.inc.h"
static u8 aligner_10[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_btn_c_right_pressed.png.inc.h"
static u8 aligner_11[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_btn_c_left.png.inc.h"
static u8 aligner_12[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_btn_c_left_pressed.png.inc.h"
static u8 aligner_13[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_stick.png.inc.h"
static u8 aligner_14[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_stick_left.png.inc.h"
static u8 aligner_15[] = { 0, 0, 0, 0 };
#include "build/assets/window/window_stick_right.png.inc.h"

void* D_803A6564_879D14[BUTTON_MAX + 1] = {
    &window_btn_rearrange_bitmaps,
    &D_803A1128_8748D8,
    &D_803A1138_8748E8,
    &D_803A1148_8748F8,
    &D_803A1158_874908,
    &D_803A1168_874918,
    &D_803A1178_874928,
    &D_803A1188_874938,
    &window_btn_volcano_bitmaps,
    &D_803A11A8_874958,
    &window_btn_cave_bitmaps,
    &D_803A11C8_874978,
    &D_803A11D8_874988,
#ifdef VERSION_JP
    &window_button_resume_bitmaps,
    &window_button_retry_bitmaps,
    &window_button_confirm_bitmaps,
    &window_button_capture_order_bitmaps,
    &window_button_new_bitmaps,
#endif
    &D_803A11E8_874998,
    &D_803A11F8_8749A8,
#ifdef VERSION_JP
    &window_button_report_mark_bitmaps,
    &window_button_sign_mark_text_bitmaps,
    &window_button_album_mark_text_bitmaps,
    &window_button_marked_bitmaps,
#endif
    &D_803A1208_8749B8,
    &D_803A1218_8749C8,
#ifdef VERSION_JP
    &window_button_total_score_bitmaps,
    &window_button_new_report_bitmaps,
    &window_button_new_sign_bitmaps,
    &window_button_new_album_bitmaps,
#endif
    &D_803A1228_8749D8,
#ifdef VERSION_JP
    &window_button_lab_results_bitmaps,
#endif
    &D_803A1238_8749E8,
    &D_803A1248_8749F8,
#ifdef VERSION_JP
    &window_button_yes_bitmaps,
    &window_button_no_bitmaps,
    &D_803A12E8_874A98,
#else
    &D_803A1258_874A08,
#endif
    &D_803A1268_874A18,
    &D_803A1278_874A28,
    &D_803A1288_874A38,
#ifdef VERSION_JP
    &window_button_sign_mark_bitmaps,
#endif
    &D_803A1298_874A48,
    &D_803A12A8_874A58,
    &D_803A12B8_874A68,
    &D_803A12C8_874A78,
    &D_803A12D8_874A88,
#ifdef VERSION_JP
    &D_803A1258_874A08,
#else
    &D_803A12E8_874A98,
#endif
    &D_803A12F8_874AA8,
#ifdef VERSION_JP
    &window_button_pokemon_bitmaps,
#endif
    &D_803A1308_874AB8,
#ifdef VERSION_JP
    &window_button_list_bitmaps,
    &window_button_pokemon_list_bitmaps,
#else
    &D_803A1318_874AC8,
#endif
};

void* D_803A65E8_879D98[] = {
    &window_buttons_bg_sprite,
    &window_page_prev_sprite,
    &window_btn_z_sprite,
    &window_btn_z_pressed_sprite,
    &window_page_next_sprite,
    &window_btn_r_sprite,
    &window_btn_r_pressed_sprite,
};

s32 UILayout_PanelState = PANEL_STATE_STABLE;
s32 UILayout_IsAnimationHorizontal = false;
s32 UILayout_IsInstantTransition = false;
UIButton* UILayout_Buttons = NULL;
s32 UILayout_AnimationFrames = 3;
s32 UILayout_HeaderFlags = 0;
#ifdef VERSION_JP
f32 D_803A6538_89BDE8 = -40.0f;
#endif
f32 UILayout_TitlePosY = -40.0f;
f32 UILayout_PrevPageIndicatorPosY = -40.0f;
s32 UILayout_PrevPageIndicatorCounter = 0;
#ifdef VERSION_JP
f32 D_803A6548_89BDF8 = -40.0f;
f32 D_803A654C_89BDFC = -40.0f;
f32 D_803A6550_89BE00 = -40.0f;
#endif
f32 UILayout_NextPageIndicatorPosY = -40.0f;
s32 UILayout_NextPageIndicatorCounter = 0;
s32 UILayout_PanelVisibility = 0;
f32 UILayout_PanelPosX = -180.0f;

// BSS
#ifndef VERSION_JP
static GObj* UILayout_HeaderObjects[3];
#endif
static GObj* UILayout_ButtonObjects[BUTTON_MAX + 1];
static GObj* UILayout_Panel;
static f32 UILayout_ButtonPhase[BUTTON_MAX + 1];
static UIButton D_803A6BA0_87A350[9];
static s32 D_803A6BE8_87A398[9];
#ifdef VERSION_JP
static GObj* UILayout_HeaderObjects[7];
#endif

/* The header's elements, one for each of the HeaderFlags */
#ifdef VERSION_JP
#define UILayout_PreviousPageIndicator UILayout_HeaderObjects[0]
#define UILayout_AlbumSaveIndicator UILayout_HeaderObjects[1]
#define UILayout_SignSaveIndicator UILayout_HeaderObjects[2]
#define UILayout_ReportSaveIndicator UILayout_HeaderObjects[3]
#define UILayout_NextPageIndicator UILayout_HeaderObjects[4]
#define UILayout_Title UILayout_HeaderObjects[5]
#define UILayout_ComparePrevious UILayout_HeaderObjects[6]
#else
#define UILayout_PreviousPageIndicator UILayout_HeaderObjects[0]
#define UILayout_NextPageIndicator UILayout_HeaderObjects[1]
#define UILayout_Title UILayout_HeaderObjects[2]
#endif

void UILayout_ToggleAnimationDirection(void) {
    UILayout_IsAnimationHorizontal = !UILayout_IsAnimationHorizontal;
}

void UILayout_ToggleAnimationSpeed(void) {
    if (UILayout_AnimationFrames != 0) {
        UILayout_AnimationFrames = 0;
    } else {
        UILayout_AnimationFrames = 3;
    }
}

void UILayout_WaitPanelTransitionComplete(void) {
    while (UILayout_PanelState != PANEL_STATE_STABLE) {
        ohWait(1);
    }
}

void UILayout_SetInstantTransition(s32 isInstant) {
    UILayout_IsInstantTransition = isInstant != 0;
}

UIButton* UILayout_GetButtons(void) {
    return D_803A6BA0_87A350;
}

void UILayout_DisableAllButtonsExcept(s32 disable, s32 id) {
    s32 i;

    if (id < 0) {
        id = 0;
    } else if (id > BUTTON_MAX) {
        id = BUTTON_MAX;
    }

    for (i = 0; i <= BUTTON_MAX; i++) {
        if (disable && i != id) {
            UILayout_ButtonObjects[i]->data.sobj->sprite.red = 128;
            UILayout_ButtonObjects[i]->data.sobj->sprite.green = 128;
            UILayout_ButtonObjects[i]->data.sobj->sprite.blue = 128;
        } else {
            UILayout_ButtonObjects[i]->data.sobj->sprite.red = 255;
            UILayout_ButtonObjects[i]->data.sobj->sprite.green = 255;
            UILayout_ButtonObjects[i]->data.sobj->sprite.blue = 255;
        }
    }
}

void UILayout_DisableButton(s32 disable, s32 id) {
    s32 i;

    if (id < 0) {
        id = 0;
    } else if (id > BUTTON_MAX) {
        id = BUTTON_MAX;
    }

    for (i = 0; i <= BUTTON_MAX; i++) {
        if (i == id) {
            if (disable) {
                UILayout_ButtonObjects[i]->data.sobj->sprite.red = 128;
                UILayout_ButtonObjects[i]->data.sobj->sprite.green = 128;
                UILayout_ButtonObjects[i]->data.sobj->sprite.blue = 128;
            } else {
                UILayout_ButtonObjects[i]->data.sobj->sprite.red = 255;
                UILayout_ButtonObjects[i]->data.sobj->sprite.green = 255;
                UILayout_ButtonObjects[i]->data.sobj->sprite.blue = 255;
            }
        }
    }
}

void UILayout_ShowButton(s32 show, s32 id) {
    s32 i;

    if (id < 0) {
        id = 0;
    } else if (id > BUTTON_MAX) {
        id = BUTTON_MAX;
    }

    if (show) {
        UILayout_ButtonObjects[id]->data.sobj->sprite.alpha = 255;
        UILayout_ButtonObjects[id]->data.sobj->sprite.attr &= ~SP_HIDDEN;
    } else {
        UILayout_ButtonObjects[id]->data.sobj->sprite.alpha = 0;
        UILayout_ButtonObjects[id]->data.sobj->sprite.attr |= SP_HIDDEN;
    }
}

void UILayout_SetButtonScale(f32 scale, s32 id) {
    s32 i;

    if (id < 0) {
        id = 0;
    } else if (id > BUTTON_MAX) {
        id = BUTTON_MAX;
    }

    UILayout_ButtonObjects[id]->data.sobj->sprite.scaley = scale;
    if (scale == 1.0) {
        UILayout_ButtonObjects[id]->data.sobj->sprite.attr &= ~SP_SCALE;
    } else {
        UILayout_ButtonObjects[id]->data.sobj->sprite.attr |= SP_SCALE;
    }
}

void UILayout_SetButtonText(UIButton* buttonList, char* text, s32 id) {
    while (buttonList->id != BUTTON_NONE) {
        if (buttonList->id == id) {
            buttonList->text = text;
        }
        buttonList++;
    }
}

void UILayout_HideButtons(void) {
    UIButton* button;
    f32 phase;

    if (UILayout_Buttons == NULL) {
        return;
    }

    while (UILayout_PanelState != PANEL_STATE_STABLE) {
        ohWait(1);
    }

    button = UILayout_Buttons;
    while (button->id != BUTTON_NONE) {
        if (button->id <= BUTTON_MAX) {
        }
        button++;
    }

    button = UILayout_Buttons;
    phase = (UILayout_AnimationFrames + 1) * PI_2;

    while (button->id != BUTTON_NONE) {
        if (button->id <= BUTTON_MAX) {
            GObj* obj = UILayout_ButtonObjects[button->id];

            obj->data.sobj->sprite.attr |= SP_SCALE;
            if (UILayout_IsAnimationHorizontal) {
                obj->data.sobj->sprite.scalex = 1.0f;
            } else {
                obj->data.sobj->sprite.scaley = 1.0f;
            }

            if (UILayout_IsAnimationHorizontal) {
                obj->data.sobj->unk_54 = obj->data.sobj->sprite.x;
            } else {
                obj->data.sobj->unk_54 = obj->data.sobj->sprite.y;
            }

            if (UILayout_IsInstantTransition) {
                UILayout_ButtonPhase[button->id] = 0.0f;
                do {
                } while (0); // required to match
            } else {
                UILayout_ButtonPhase[button->id] = phase;
                phase -= (f32) (UILayout_AnimationFrames * 90.0 / 9.0) * PI / 180.0f;
            }
        }
        button++;
    }

    UILayout_PanelState = PANEL_STATE_COLLAPSING;
    UILayout_Buttons = NULL;
}

void UILayout_CreateButtons(UIButton* buttons) {
    UIButton* button;
    s32 i;
    s32 numButtons, splitterPos;
    f32 phase;

    if (UILayout_Buttons != NULL) {
        if (buttons == UILayout_Buttons) {
            return;
        }
        UILayout_HideButtons();
        while (UILayout_PanelState != PANEL_STATE_STABLE) {
            ohWait(1);
        }
    }

    for (i = 0; i < 8; i++) {
        D_803A6BA0_87A350[i].id = BUTTON_NONE;
        D_803A6BE8_87A398[i] = 0;
    }

    numButtons = 0;
    splitterPos = 0;
    button = buttons;
    while (button->id != BUTTON_NONE) {
        if (button->id <= BUTTON_MAX) {
            numButtons++;
        }
        if (button->id == BUTTON_SPLITTER) {
            splitterPos = button - buttons;
        }
        button++;
    }

    button = buttons;
    phase = 0.0f;
    i = 0;

    while (button->id != BUTTON_NONE) {
        if (button->id <= BUTTON_MAX) {
            GObj* obj = UILayout_ButtonObjects[button->id];

            obj->data.sobj->sprite.attr |= SP_SCALE;
            obj->data.sobj->sprite.attr |= SP_HIDDEN;
            if (UILayout_IsAnimationHorizontal) {
                obj->data.sobj->sprite.scalex = 1.0f;
            } else {
                obj->data.sobj->sprite.scaley = 1.0f;
            }

            obj->data.sobj->sprite.x = 0;
            obj->data.sobj->sprite.y = 25 + i * 24;

            if (UILayout_IsAnimationHorizontal) {
                obj->data.sobj->unk_54 = obj->data.sobj->sprite.x;
            } else {
                obj->data.sobj->unk_54 = obj->data.sobj->sprite.y;
            }

            if (UILayout_IsInstantTransition) {
                UILayout_ButtonPhase[button->id] = PI_2;
                obj->data.sobj->sprite.attr &= ~SP_HIDDEN;
            } else {
                UILayout_ButtonPhase[button->id] = phase;
                phase -= (f32) (UILayout_AnimationFrames * 90.0 / 9.0) * PI / 180.0f;
            }
            D_803A6BA0_87A350[i++].id = button->id;
        } else if (button->id == BUTTON_SPLITTER) {
            i = splitterPos - numButtons + 8;
        }
        button++;
    }

    UILayout_PanelState = PANEL_STATE_EXPANDING;
    UILayout_Buttons = buttons;
}

void UILayout_UpdateButtons(GObj* unused) {
    s32 i;
    GObj* button;
    s32 numSlidingButtons;
    f32 scale;

    while (true) {
        numSlidingButtons = 0;
        for (i = 0; i <= BUTTON_MAX; i++) {
            button = UILayout_ButtonObjects[i];
            if (UILayout_PanelState == PANEL_STATE_EXPANDING) {
                if ((button->data.sobj->sprite.attr ^ SP_HIDDEN) & (SP_HIDDEN | SP_SCALE)) {
                    UILayout_ButtonPhase[i] += (f32) ((UILayout_AnimationFrames + 1) * 90.0 / 30.0) * PI / 180.0f;
                    if (UILayout_IsInstantTransition) {
                        UILayout_ButtonPhase[i] = PI_2;
                    }
                    if (UILayout_ButtonPhase[i] >= PI_2) {
                        UILayout_ButtonPhase[i] = PI_2;
                    } else {
                        scale = sinf(UILayout_ButtonPhase[i]);

                        if (scale < 0.001) {
                            scale = 0.001f;
                        }
                        if (UILayout_ButtonPhase[i] >= 0.0f) {
                            button->data.sobj->sprite.attr &= ~SP_HIDDEN;
                            if (UILayout_IsAnimationHorizontal) {
                                button->data.sobj->sprite.scalex = scale;
                                button->data.sobj->sprite.x = button->data.sobj->unk_54 + (1.0 - scale) * 86.0;
                            } else {
                                button->data.sobj->sprite.scaley = scale;
                                button->data.sobj->sprite.y = button->data.sobj->unk_54 + (1.0 - scale) * 15.0;
                            }
                        }
                        numSlidingButtons++;
                    }
                }
            } else if (UILayout_PanelState == PANEL_STATE_COLLAPSING) {
                if ((button->data.sobj->sprite.attr ^ SP_HIDDEN) & (SP_HIDDEN | SP_SCALE)) {
                    UILayout_ButtonPhase[i] -= (f32) ((UILayout_AnimationFrames + 1) * 90.0 / 30.0) * PI / 180.0f;
                    if (UILayout_IsInstantTransition) {
                        UILayout_ButtonPhase[i] = -PI / 1800.0f;
                    }
                    if (UILayout_ButtonPhase[i] <= 0.0f) {
                        button->data.sobj->sprite.attr |= SP_HIDDEN;
                        button->data.sobj->sprite.attr &= ~SP_SCALE;
                        if (UILayout_IsAnimationHorizontal) {
                            button->data.sobj->sprite.scalex = 1.0f;
                        } else {
                            button->data.sobj->sprite.scaley = 1.0f;
                        }
                        UILayout_ButtonPhase[i] = PI / 180.0f;
                    } else {
                        scale = sinf(UILayout_ButtonPhase[i]);
                        if (scale < 0.001) {
                            scale = 0.001f;
                        }
                        if (UILayout_ButtonPhase[i] < PI_2) {
                            if (UILayout_IsAnimationHorizontal) {
                                button->data.sobj->sprite.scalex = scale;
                                button->data.sobj->sprite.x = button->data.sobj->unk_54 + (1.0 - scale) * 86.0;
                            } else {
                                button->data.sobj->sprite.scaley = scale;
                                button->data.sobj->sprite.y = button->data.sobj->unk_54 + (1.0 - scale) * 15.0;
                            }
                            button->data.sobj->sprite.attr |= SP_SCALE;
                        }
                        numSlidingButtons++;
                    }
                }
            }
        }
        if (numSlidingButtons == 0) {
            UILayout_PanelState = PANEL_STATE_STABLE;
        }
        ohWait(1);
    }
}

void UILayout_SetHeaderFlags(s32 arg0) {
    UILayout_HeaderFlags = arg0;
}

void UILayout_ShowHeaderElement(s32 arg0) {
    UILayout_HeaderFlags |= arg0;
}

void UILayout_HideHeaderElement(s32 arg0) {
    UILayout_HeaderFlags &= ~arg0;
}

#ifdef VERSION_JP
void func_8036CD08_8525B8(GObj* arg0) {
    f32 var_f0;
    f32 tmp;

    if (UILayout_HeaderFlags & HEADER_COMPARE_PREVIOUS) {
        var_f0 = 0.0f;
    } else {
        var_f0 = -40.0f;
    }
    tmp = D_803A6538_89BDE8;
    tmp += (var_f0 - tmp) * 0.2;
    arg0->data.sobj->sprite.y = tmp;
    var_f0 = tmp;
    if (1) {
    }
    D_803A6538_89BDE8 = var_f0;
}
#endif

void UILayout_UpdateTitle(GObj* arg0) {
    f32 var_f0;
    f32 tmp;

    if (UILayout_HeaderFlags & HEADER_TITLE) {
        var_f0 = 0.0f;
    } else {
        var_f0 = -40.0f;
    }
    tmp = UILayout_TitlePosY;
    tmp += (var_f0 - tmp) * 0.2;
    arg0->data.sobj->sprite.y = tmp;
    var_f0 = tmp;
    if (1) {
    }
    UILayout_TitlePosY = var_f0;
}

void UILayout_UpdatePrevPageIndicator(GObj* arg0) {
    f32 var_f0;
    f32 tmp;
    s32 tmp2;
    s32 tmp3;
    s32 tmp4;
    s32 tmp5;

    if (UILayout_HeaderFlags & HEADER_PREV) {
        var_f0 = 0.0f;
    } else {
        var_f0 = -40.0f;
    }
    tmp3 = UILayout_PrevPageIndicatorCounter + 1;
    tmp = UILayout_PrevPageIndicatorPosY;
    tmp2 = tmp3;
    tmp = tmp + (var_f0 - tmp) * 0.2;

    arg0->data.sobj->sprite.y = tmp;
    var_f0 = tmp;
    if (1) {
    }
    UILayout_PrevPageIndicatorPosY = var_f0;

    if (tmp2 < 0) {
        arg0->data.sobj->unk_58->sprite.bitmap = window_stick_left_bitmaps;
    } else {
        arg0->data.sobj->unk_58->sprite.bitmap = window_stick_bitmaps;
    }
    UILayout_PrevPageIndicatorCounter = (unsigned long long) tmp2;
    tmp4 = 48;
    if (tmp2 > tmp4) {
        tmp4 = -tmp4;
        tmp5 = tmp4;
        if (1) {
            UILayout_PrevPageIndicatorCounter = tmp5;
        }
    }
}

#ifdef VERSION_JP
void func_8036CEC0_852770(GObj* arg0) {
    f32 var_f0;
    f32 tmp;

    if (UILayout_HeaderFlags & HEADER_SAVE_ALBUM) {
        var_f0 = 0.0f;
    } else {
        var_f0 = -40.0f;
    }
    tmp = D_803A6548_89BDF8;
    tmp += (var_f0 - tmp) * 0.2;
    arg0->data.sobj->sprite.y = tmp;
    var_f0 = tmp;
    if (1) {
    }
    D_803A6548_89BDF8 = var_f0;
}

void func_8036CF34_8527E4(GObj* arg0) {
    f32 var_f0;
    f32 tmp;

    if (UILayout_HeaderFlags & HEADER_SAVE_SIGN) {
        var_f0 = 0.0f;
    } else {
        var_f0 = -40.0f;
    }
    tmp = D_803A654C_89BDFC;
    tmp += (var_f0 - tmp) * 0.2;
    arg0->data.sobj->sprite.y = tmp;
    var_f0 = tmp;
    if (1) {
    }
    D_803A654C_89BDFC = var_f0;
}

void func_8036CFA8_852858(GObj* arg0) {
    f32 var_f0;
    f32 tmp;

    if (UILayout_HeaderFlags & HEADER_SAVE_REPORT) {
        var_f0 = 0.0f;
    } else {
        var_f0 = -40.0f;
    }
    tmp = D_803A6550_89BE00;
    tmp += (var_f0 - tmp) * 0.2;
    arg0->data.sobj->sprite.y = tmp;
    var_f0 = tmp;
    if (1) {
    }
    D_803A6550_89BE00 = var_f0;
}

void func_8036D01C_8528CC(s32 arg0) {
}

void func_8036D024_8528D4(s32 arg0, s32 arg1) {
}
#endif

void UILayout_UpdateNextPageIndicator(GObj* arg0) {
    f32 var_f0;
    f32 tmp;
    s32 tmp2;
    s32 tmp3;
    s32 tmp4;
    s32 tmp5;

    if (UILayout_HeaderFlags & HEADER_NEXT) {
        var_f0 = 0.0f;
    } else {
        var_f0 = -40.0f;
    }
    tmp3 = UILayout_NextPageIndicatorCounter + 1;
    tmp = UILayout_NextPageIndicatorPosY;
    tmp2 = tmp3;
    tmp = tmp + (var_f0 - tmp) * 0.2;

    arg0->data.sobj->sprite.y = tmp;
    var_f0 = tmp;
    if (1) {
    }
    UILayout_NextPageIndicatorPosY = var_f0;

    if (tmp2 < 0) {
        arg0->data.sobj->unk_58->sprite.bitmap = window_stick_right_bitmaps;
    } else {
        arg0->data.sobj->unk_58->sprite.bitmap = window_stick_bitmaps;
    }
    UILayout_NextPageIndicatorCounter = (unsigned long long) tmp2;
    tmp4 = 48;
    if (tmp2 > tmp4) {
        tmp4 = -tmp4;
        tmp5 = tmp4;
        if (1) {
            UILayout_NextPageIndicatorCounter = tmp5;
        }
    }
}

#ifdef VERSION_JP
/* Moves the next page indicator left, to where the report save indicator is */
void func_8036D100_8529B0(s32 shifted) {
    if (shifted) {
        UILayout_NextPageIndicator->data.sobj->sprite.x = 228;
    } else {
        UILayout_NextPageIndicator->data.sobj->sprite.x = 280;
    }
}
#endif

void UILayout_InitHeader(void) {
    GObj* obj;
    SObj* sobj;

    obj = func_80371C68_845418(UILayout_UpdatePrevPageIndicator, 6, &window_page_prev_sprite);
    obj->data.sobj->sprite.x = 96;
    obj->data.sobj->sprite.y = -40;
    sobj = func_80371E68_845618(obj->data.sobj, &window_stick_sprite);
    sobj->sprite.x = 9;
    sobj->sprite.y = 22;
    UILayout_PreviousPageIndicator = obj;

#ifdef VERSION_JP
    obj = func_80371C68_845418(func_8036CEC0_852770, 6, &window_album_save_sprite);
    obj->data.sobj->sprite.x = 124;
    obj->data.sobj->sprite.y = -40;
    sobj = func_80371E68_845618(obj->data.sobj, &window_btn_c_left_sprite);
    sobj->sprite.x = 3;
    sobj->sprite.y = 22;
    UILayout_AlbumSaveIndicator = obj;

    obj = func_80371C68_845418(func_8036CF34_8527E4, 6, &window_sign_save_sprite);
    obj->data.sobj->sprite.x = 176;
    obj->data.sobj->sprite.y = -40;
    sobj = func_80371E68_845618(obj->data.sobj, &window_btn_c_down_sprite);
    sobj->sprite.x = 3;
    sobj->sprite.y = 22;
    UILayout_SignSaveIndicator = obj;

    obj = func_80371C68_845418(func_8036CFA8_852858, 6, &window_report_save_sprite);
    obj->data.sobj->sprite.x = 228;
    obj->data.sobj->sprite.y = -40;
    sobj = func_80371E68_845618(obj->data.sobj, &window_btn_c_right_sprite);
    sobj->sprite.x = 3;
    sobj->sprite.y = 22;
    UILayout_ReportSaveIndicator = obj;
#endif

    obj = func_80371C68_845418(UILayout_UpdateNextPageIndicator, 6, &window_page_next_sprite);
    obj->data.sobj->sprite.x = 280;
    obj->data.sobj->sprite.y = -40;
    sobj = func_80371E68_845618(obj->data.sobj, &window_stick_sprite);
    sobj->sprite.x = 3;
    sobj->sprite.y = 22;
    UILayout_NextPageIndicator = obj;

    obj = func_80371C68_845418(UILayout_UpdateTitle, 6, &window_page_title_sprite);
    obj->data.sobj->sprite.x = 124;
    obj->data.sobj->sprite.y = -40;
    UILayout_Title = obj;
#ifdef VERSION_JP

    obj = func_80371C68_845418(func_8036CD08_8525B8, 6, &window_compare_previous_sprite);
    obj->data.sobj->sprite.x = 124;
    obj->data.sobj->sprite.y = -40;
    UILayout_ComparePrevious = obj;
#endif
}

void UILayout_ShowPanel(s32 show) {
    UILayout_PanelVisibility = show;
}

void UILayout_UpdatePanel(GObj* panel) {
    f32 targetX;
    f32 tmp;

    if (UILayout_PanelVisibility) {
        targetX = 0.0f;
    } else {
        targetX = -180.0f;
    }
    tmp = UILayout_PanelPosX;
    tmp += (targetX - tmp) * 0.15;
    panel->data.sobj->sprite.x = tmp;
    targetX = tmp;
    if (1) {
    }
    UILayout_PanelPosX = targetX;
}

char* UILayout_GetButtonText(UIButton* tabs, s32 id) {
    while (tabs->id != BUTTON_NONE) {
        if (id == tabs->id) {
            return tabs->text;
        }
        tabs++;
    }
    return "";
}

void UILayout_Init(void) {
    GObj* panelObj;
    GObj* tabObj;
    s32 i;

    panelObj = func_80371C68_845418(UILayout_UpdatePanel, LINK_6, &window_buttons_bg_sprite);
    panelObj->data.sobj->sprite.x = -180;
    panelObj->data.sobj->sprite.y = 0;
    panelObj->data.sobj->sprite.attr |= SP_SCALE | SP_TRANSPARENT;
    panelObj->data.sobj->sprite.scalex = 23.0f;
    panelObj->data.sobj->sprite.scaley = 60.0f;
    panelObj->data.sobj->sprite.alpha = 178;
    UILayout_Panel = panelObj;

    for (i = 0; i <= BUTTON_MAX; i++) {
        tabObj = func_80371D14_8454C4(i != 0 ? NULL : UILayout_UpdateButtons, LINK_6, &window_btn_rearrange_sprite);
        tabObj->data.sobj->sprite.bitmap = D_803A6564_879D14[i];
        tabObj->data.sobj->sprite.x = 0;
        tabObj->data.sobj->sprite.y = 20 + i * 30;
        tabObj->data.sobj->sprite.attr &= ~SP_SCALE;
        tabObj->data.sobj->sprite.attr |= SP_HIDDEN;
        tabObj->data.sobj->sprite.scalex = 1.0f;
        tabObj->data.sobj->sprite.scaley = 1.0f;
        UILayout_ButtonObjects[i] = tabObj;
        UILayout_ButtonPhase[i] = 0.0001f;
    }

    UILayout_PanelState = PANEL_STATE_STABLE;
    UILayout_Buttons = 0;
    UILayout_InitHeader();
}
