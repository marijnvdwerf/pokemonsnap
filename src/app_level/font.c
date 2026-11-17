#include "common.h"

#define __ALIGNER_DF static Gfx __CONCAT2__(aligner, __LINE__)[] = { gsSPEndDisplayList() };

#include "build/assets/app_level/font/level_font_hiragana.png.inc.h"
#include "build/assets/app_level/font/level_font_katakana.png.inc.h"
#include "build/assets/app_level/font/level_font_symbols.png.inc.h"
#include "build/assets/app_level/font/level_font.png.inc.h"
#include "build/assets/app_level/font/level_font_icons.png.inc.h"

u32 Msg_CameraObject = 0;
u32 Msg_PosX = 0;
u32 Msg_PosY = 0;
u32 Msg_PrintDelay = 0;
u32 Msg_MessageLength = 0;
u8 Msg_TextColorR = 0xFF;
u8 Msg_TextColorG = 0xFF;
u8 Msg_TextColorB = 0xFF;
u8 Msg_TextColorA = 0xFF;
u32 Msg_LineSpacing = 4;
u32 Msg_IsInteractive = 0;
u32 Msg_IsPrinted = 0;
u32 Msg_ShadowEnabled = 1;
u32 Msg_FrameCounter = 0;
