#include "common.h"
#include "msg_codes.h"
#include "string.h"

enum CharTypes {
    CHAR_TYPE_REGULAR,
    CHAR_TYPE_IMAGE
};

extern Bitmap level_font_icons_bitmaps[];
extern Bitmap level_font_bitmaps[];
extern Bitmap level_font_hiragana_bitmaps[];
extern Bitmap level_font_katakana_bitmaps[];
extern Bitmap level_font_symbols_bitmaps[];
extern GObj* Msg_CameraObject;
extern s32 Msg_PosX;
extern s32 Msg_PosY;
extern s32 Msg_PrintDelay;
extern s32 Msg_MessageLength;
extern u8 Msg_TextColorR;
extern u8 Msg_TextColorG;
extern u8 Msg_TextColorB;
extern u8 Msg_TextColorA;
extern s32 Msg_LineSpacing;
extern s32 Msg_IsInteractive;
extern bool Msg_IsPrinted;
extern s32 Msg_ShadowEnabled;
extern u32 Msg_FrameCounter;

// .bss
// Display-list capacities come from each JP Sprite's ndisplist field.
Gfx level_font_hiragana_dl[0x498];
Gfx level_font_katakana_dl[0x498];
Gfx level_font_symbols_dl[0x558];
Gfx level_font_dl[0x498];
Gfx level_font_icons_dl[0xD8];
u8 Msg_PrintedText[256];
u8 Msg_MessageText[256];
s32 Msg_CharOffsetX;
s32 Msg_CharOffsetY;
s32 Msg_CharType;
s32 Msg_ImageIndex;
// Unreferenced tail of the original message workspace, retained at its JP size.
u8 D_803B4FB8_5553C8[0x40];

void Msg_UpdatePrinter(GObj* obj) {
    s32 i = 0;
    s32 j;

    Msg_PrintedText[0] = 0;
    if (Msg_PrintDelay > 0) {
        while (true) {
            i += 2;
            memcpy(Msg_PrintedText, Msg_MessageText, i);
            Msg_PrintedText[i] = 0;

            if (i >= Msg_MessageLength) {
                break;
            }

            if (Msg_IsInteractive) {
                j = Msg_PrintDelay;
                while (j > 0) {
                    ohWait(1);
                    j--;
                    if (gContInputPressedButtons & (A_BUTTON | B_BUTTON | START_BUTTON)) {
                        goto END;
                    }
                }
            } else {
                ohWait(Msg_PrintDelay);
            }
        }
    }
END:
    memcpy(Msg_PrintedText, Msg_MessageText, Msg_MessageLength);
    Msg_PrintedText[Msg_MessageLength] = 0;
    ohWait(1);
    Msg_IsPrinted = true;
    omEndProcess(NULL);
}


u8* Msg_GetCharParams(u8* ptr) {
    u8* img;
    s32 c0 = ptr[0];

    img = NULL;
    Msg_CharType = CHAR_TYPE_REGULAR;
    switch (c0) {
        case 0xA1: // punctuation and symbols
            img = level_font_symbols_bitmaps[ptr[1] - 0xA0].buf;
            break;
        case 0xA3: // full-width Latin letters and digits
            img = level_font_bitmaps[ptr[1] - 0xA0].buf;
            break;
        case 0xA4: // hiragana
            img = level_font_hiragana_bitmaps[ptr[1] - 0xA0].buf;
            break;
        case 0xA5: // katakana
            img = level_font_katakana_bitmaps[ptr[1] - 0xA0].buf;
            break;
        case MSG_ROW_ICONS: // game icons, two animation frames per icon
            img = level_font_icons_bitmaps[(ptr[1] - 0xA1) * 2 + Msg_ImageIndex].buf;
            Msg_CharType = CHAR_TYPE_IMAGE;
            break;
        case MSG_ROW_CONTROLS: // message controls
            switch (ptr[1] - 0xA1) {
                case 0:
                    Msg_CharOffsetX = 0;
                    Msg_CharOffsetY++;
                    break;
                case 1:
                    if (Msg_ShadowEnabled) {
                        Msg_ShadowEnabled = false;
                    } else {
                        Msg_ShadowEnabled = true;
                    }
                    break;
            }
            break;
    }
    return img;
}

void Msg_DrawChar(u8* timg, s32 offsetX, s32 offsetY) {
    s32 ulx = offsetX * 12 + Msg_PosX;
    s32 uly = offsetY * (Msg_LineSpacing + 12) + Msg_PosY;
    s32 lrx = ulx + 12;
    s32 lry = uly + 12;

    if (Msg_CharType == CHAR_TYPE_REGULAR) {
        gDPSetCombineMode(gMainGfxPos[0]++, G_CC_MODULATEIA_PRIM, G_CC_MODULATEIA_PRIM);
        gDPLoadTextureBlockS(gMainGfxPos[0]++, timg, G_IM_FMT_I, G_IM_SIZ_8b, 14, 14, 0, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    } else {
        gDPSetCombineMode(gMainGfxPos[0]++, G_CC_MODULATEIDECALA_PRIM, G_CC_MODULATEIDECALA_PRIM);
        gDPLoadTextureBlockS(gMainGfxPos[0]++, timg, G_IM_FMT_RGBA, G_IM_SIZ_16b, 14, 14, 0, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    }
    if (Msg_ShadowEnabled) {
        gDPSetCombineMode(gMainGfxPos[0]++, G_CC_MODULATEIA_PRIM, G_CC_MODULATEIA_PRIM);
        gDPSetPrimColor(gMainGfxPos[0]++, 0, 0, 0, 0, 0, 255);
        gSPTextureRectangle(gMainGfxPos[0]++, (ulx + 1) << 2, (uly + 1) << 2, (lrx + 1) << 2, (lry + 1) << 2, G_TX_RENDERTILE, 0, 0, 1024, 1024);
        gDPSetPrimColor(gMainGfxPos[0]++, 0, 0, Msg_TextColorR, Msg_TextColorG, Msg_TextColorB, Msg_TextColorA);
    }

    gSPTextureRectangle(gMainGfxPos[0]++, ulx << 2, uly << 2, lrx << 2, lry << 2, G_TX_RENDERTILE, 0, 0, 1024, 1024);
}

void Msg_DrawMessage(GObj* obj) {
    u8* ptr;

    gDPPipeSync(gMainGfxPos[0]++);
    gDPSetCycleType(gMainGfxPos[0]++, G_CYC_1CYCLE);
    gSPTexture(gMainGfxPos[0]++, 0x8000, 0x8000, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(gMainGfxPos[0]++, G_TP_NONE);
    gDPSetTextureLUT(gMainGfxPos[0]++, G_TT_NONE);
    gDPSetRenderMode(gMainGfxPos[0]++, G_RM_XLU_SURF, G_RM_XLU_SURF2);
    gDPSetPrimDepth(gMainGfxPos[0]++, 0x1234, 0);
    gDPSetPrimColor(gMainGfxPos[0]++, 0, 0, Msg_TextColorR, Msg_TextColorG, Msg_TextColorB, Msg_TextColorA);

    if (Msg_PrintedText[0] != '\0') {
        u8* img;

        ptr = Msg_PrintedText;
        Msg_CharOffsetX = 0.0f;
        Msg_CharOffsetY = 0.0f;
        if (Msg_FrameCounter & 8) {
            Msg_ImageIndex = 1;
        } else {
            Msg_ImageIndex = 0;
        }

        while (*ptr != '\0') {
            img = Msg_GetCharParams(ptr);
            if (img == NULL) {
                ptr += 2;
            } else {
                Msg_DrawChar(img, Msg_CharOffsetX, Msg_CharOffsetY);
                ptr += 2;
                Msg_CharOffsetX++;
            }
        }

        if (Msg_IsInteractive && Msg_IsPrinted) {
            Msg_DrawChar(Msg_GetCharParams(MSG_ICON_NEXT), 15, 2);
        }
    }

    gDPPipeSync(gMainGfxPos[0]++);
    Msg_FrameCounter++;
}

GObj* Msg_InitCamera(void) {
    GObj* cam;

    if (ohFindById(OBJID_MSG_CAMERA) != NULL) {
        return NULL;
    }
    Msg_CameraObject = cam = ohCreateCamera(OBJID_MSG_CAMERA, ohUpdateDefault, LINK_0, 0x80000000, Msg_DrawMessage, 3, 0, 0, false, 0, NULL, 0, 0);
    Msg_PrintedText[0] = 0;
    Msg_MessageLength = 0;
    return cam;
}

void Msg_ShowMessage(u8* message, s32 posX, s32 posY, u8 colorR, u8 colorG, u8 colorB, u8 colorA, s32 delayBetweenChars, u8 alignment) {
    u8* ptr;

    Msg_MessageLength = 0;
    for (ptr = message; *ptr != 0; ptr++) {
        Msg_MessageLength++;
    }
    memcpy(Msg_MessageText, message, Msg_MessageLength);
    Msg_MessageText[Msg_MessageLength] = 0;

    if (alignment == MSG_ALIGN_LEFT) {
        Msg_PosX = posX;
        Msg_PosY = posY;
    } else if (alignment == MSG_ALIGN_RIGHT) {
        Msg_PosX = posX - Msg_MessageLength * 12 / 2;
        Msg_PosY = posY;
    } else {
        Msg_PosX = posX - Msg_MessageLength * 12 / 4;
        Msg_PosY = posY;
    }
    Msg_TextColorR = colorR;
    Msg_TextColorG = colorG;
    Msg_TextColorB = colorB;
    Msg_TextColorA = colorA;
    Msg_PrintDelay = delayBetweenChars;
    Msg_IsPrinted = false;
    if (Msg_PrintDelay > 0) {
        omCreateProcess(Msg_CameraObject, Msg_UpdatePrinter, 0, 1);
    } else {
        memcpy(Msg_PrintedText, Msg_MessageText, Msg_MessageLength);
        Msg_PrintedText[Msg_MessageLength] = 0;
    }
}

void Msg_Reset(void) {
    Msg_PrintedText[0] = 0;
    Msg_MessageLength = 0;
}


void Msg_SetNonInteractive(void) {
    Msg_IsInteractive = false;
}

void Msg_SetInteractive(void) {
    Msg_IsInteractive = true;
}

bool Msg_IsMessagePrinted(void) {
    return Msg_IsPrinted;
}
