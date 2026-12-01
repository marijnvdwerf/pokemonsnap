/* In a course: the tutorial, the message box and its font, the pause menu */

/* The tutorial at the start of the first course */
#define TEXT_LEVEL_TUTORIAL_AIM "Press \\z to aim."
#define TEXT_LEVEL_TUTORIAL_SHOOT "Press \\a to shoot."
#define TEXT_LEVEL_TUTORIAL_TAKE_PICTURES "Try to take a lot of " TEXT_POKEMON " pictures!"
#define TEXT_LEVEL_TUTORIAL_CONTROL_STICK "Please use the Control Stick."

/* When the film runs out */
#define TEXT_LEVEL_OUT_OF_FILM "You're out of film!"

/* Images with text in them */
#define IMG_LEVEL_FONT_ICONS "build/assets/app_level/font/level_font_icons_en.png.inc.h"
#define IMG_LEVEL_BTN_QUIT_ACTIVE "build/assets/app_level/level_btn_quit_active_en.png.inc.h"
#define IMG_LEVEL_BTN_QUIT "build/assets/app_level/level_btn_quit_en.png.inc.h"
#define IMG_LEVEL_BTN_CONTINUE_ACTIVE "build/assets/app_level/level_btn_continue_active_en.png.inc.h"
#define IMG_LEVEL_BTN_CONTINUE "build/assets/app_level/level_btn_continue_en.png.inc.h"
#define IMG_LEVEL_BTN_RETRY_ACTIVE "build/assets/app_level/level_btn_retry_active_en.png.inc.h"
#define IMG_LEVEL_BTN_RETRY "build/assets/app_level/level_btn_retry_en.png.inc.h"
/* US draws the pause and END signs with SP_Z, PAL without; the pictures are the same */
#ifdef VERSION_PAL
#define IMG_LEVEL_PAUSE "build/assets/app_level/level_pause_en_pal.png.inc.h"
#define IMG_LEVEL_PAUSE_INTRO "build/assets/app_level/level_pause_intro_en_pal.png.inc.h"
#define IMG_LEVEL_END "build/assets/app_level/level_end_en_pal.png.inc.h"
#else
#define IMG_LEVEL_PAUSE "build/assets/app_level/level_pause_en_ntsc.png.inc.h"
#define IMG_LEVEL_PAUSE_INTRO "build/assets/app_level/level_pause_intro_en_ntsc.png.inc.h"
#define IMG_LEVEL_END "build/assets/app_level/level_end_en_ntsc.png.inc.h"
#endif
