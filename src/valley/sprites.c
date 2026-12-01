#include <common.h>
#include <PR/sp.h>
#ifdef VERSION_JP
#include "oak_dialogue.h"
#endif

static u8 aligner_0[] = { 0, 0, 0, 0, 0, 0, 0, 0 }; // Probably part of previous data

#include "build/assets/valley/valley_oak.png.inc.h"
#include "build/assets/valley/valley_oak_eyes_0.png.inc.h"
#include "build/assets/valley/valley_oak_eyes_1.png.inc.h"
#include "build/assets/valley/valley_oak_eyes_2.png.inc.h"
#include "build/assets/valley/valley_oak_eyes_3.png.inc.h"
#include "build/assets/valley/valley_oak_eyes_4.png.inc.h"
#include "build/assets/valley/valley_oak_eyes_5.png.inc.h"
#include "build/assets/valley/valley_oak_mouth_0.png.inc.h"
#include "build/assets/valley/valley_oak_mouth_1.png.inc.h"
#include "build/assets/valley/valley_oak_mouth_2.png.inc.h"
#include "build/assets/valley/valley_oak_mouth_3.png.inc.h"
#include "build/assets/valley/valley_oak_mouth_4.png.inc.h"
#include "build/assets/valley/valley_oak_mouth_5.png.inc.h"
#include "build/assets/valley/valley_textbox.png.inc.h"

#ifdef VERSION_JP
// What Professor Oak says when the player meets him in the valley
OakDialoguePage D_802EC51C_7C5AAC[] = {
    { D_802ECE00_7C6390, 0, 0, SOUND_ID_162, D_8034E080_827610 },
    { D_802ECE30_7C63C0, 0, 0, 0, NULL },
    { D_802ECE6C_7C63FC, 0, 0, 0, NULL },
    { D_802ECEAC_7C643C, 0, 1, 0, NULL },
    { D_802ECEEC_7C647C, 0, 0, 0, NULL },
    { D_802ECF30_7C64C0, 0, 0, 0, NULL },
    { D_802ECF68_7C64F8, 0, 0, 0, NULL },
    { D_802ECFB4_7C6544, 0, 1, 0, NULL },
    { D_802ECFF8_7C6588, 0, 0, 0, D_8034E080_827610 },
    { D_802ED040_7C65D0, 0, 0, 0, NULL },
    { D_802ED08C_7C661C, 0, 0, 0, NULL },
    { D_802ED0DC_7C666C, 1, 0, 0, NULL },
    { D_802ED120_7C66B0, 0, 0, SOUND_ID_174, NULL },
    { D_802ED160_7C66F0, 0, 0, 0, NULL },
    { NULL, 0, 0, 0, NULL },
};
#else
// The table of Oak's dialogue (D_802EC51C_7C5AAC in oak_dialogue.h) starts right after the last
// sprite; this file holds its first word (the rest is in the following data)
extern s32 D_802ECE00_7C6390;
void* D_802EC51C_7C5AAC = &D_802ECE00_7C6390;
#endif
