#include "common.h"
#include "lang.h"

#include "photo_check/photo_check.h"
#include "window/window.h"
#include "pokemon_report.h"

typedef struct UnkTriple {
    /* 0x00 */ GObj* unk_00;
    /* 0x04 */ SObj* unk_04;
    /* 0x08 */ void* unk_08;
} UnkTriple;

extern Sprite report_bg_sprite;
extern Sprite report_silhouette_sprite;
extern Sprite report_divider_sprite;
extern Sprite report_title_sprite;
extern Sprite report_bg_alt_sprite;
extern Sprite report_best_shot_left_sprite;
extern Sprite report_best_shot_right_sprite;
extern Sprite report_best_shot_top_sprite;
extern Sprite report_best_shot_bottom_sprite;
extern Sprite report_divider_vertical_sprite;
extern Sprite report_divider_horizontal_sprite;
extern Sprite report_row_icon_sprite;
extern Sprite report_row_fill_sprite;
extern Sprite report_frame_vertical_sprite;
extern Sprite report_frame_horizontal_sprite;
extern Sprite report_frame_sm_vertical_sprite;
extern Sprite report_frame_sm_horizontal_sprite;
extern Sprite report_large_fill_sprite;
extern s32 (*D_80202D2C_9F969C)(const void*, const void*);
extern s32 D_80202D30_9F96A0;
extern s16 D_80202D4C_9F96BC[];
extern Sprite* D_80202DD0_9F9740[];
extern u8* D_80202DE8_9F9758[];
extern char** D_80202E8C_9F97FC[6];
extern char** D_80202EA4_9F9814[6];

// .bss
GObj* D_80230C10_A27580;
SObj* D_80230C14_A27584;
u32 D_80230C18_A27588;
UIElement* D_80230C1C_A2758C;
Unk803A6C18* D_80230C20_A27590;
s32 D_80230C24_A27594;
UIFrame* D_80230C28_A27598;
u32 D_80230C2C_A2759C;
UIElement* D_80230C30_A275A0;
UIElement* D_80230C34_A275A4;
UIElement* D_80230C38_A275A8;
SObj* D_80230C3C_A275AC;
GObj* D_80230C40_A275B0;
SObj* D_80230C48_A275B8[6];
GObj* D_80230C60_A275D0;
SObj* D_80230C68_A275D8[2];
GObj* D_80230C70_A275E0;
s32 D_80230C74_A275E4;
Unk803A6C18* D_80230C78_A275E8;
UIElement* D_80230C80_A275F0[10];
s32 D_80230CA8_A27618;
s32 D_80230CAC_A2761C;
s32 D_80230CB0_A27620[63];
s32 D_80230DAC_A2771C;
s32 D_80230DB0_A27720;
s32 D_80230DB4_A27724;
s32 D_80230DB8_A27728;
s32 D_80230DBC_A2772C;
s32 D_80230DC0_A27730;
UnkTriple D_80230DC8_A27738[6];
extern s32 D_80202D34_9F96A4[6];

void func_801DFBD0_9D6540(s32);

s32 func_801DCCF0_9D3660(s32 arg0) {
    if (arg0 < 0 || arg0 >= ARRAY_COUNT(D_80202D34_9F96A4)) {
        return -1;
    }
    return D_80202D34_9F96A4[arg0];
}

void func_801DCD30_9D36A0(UIElement* arg0, s32 arg1) {
    UNUSED s32 pad;

    UIElement_SetSpriteColor(arg0, arg1, arg1, arg1, 255);
}

void func_801DCD78_9D36E8(s32 arg0) {
    s32 i;

    if (D_80230C3C_A275AC != 0) {
        D_80230C3C_A275AC->sprite.red = arg0;
        D_80230C3C_A275AC->sprite.green = arg0;
        D_80230C3C_A275AC->sprite.blue = arg0;
    }

    for (i = 0; i < ARRAY_COUNT(D_80230C48_A275B8); i++) {
        if (D_80230C48_A275B8[i] != NULL) {
            D_80230C48_A275B8[i]->sprite.red = arg0;
            D_80230C48_A275B8[i]->sprite.green = arg0;
            D_80230C48_A275B8[i]->sprite.blue = arg0;
        }
    }
}

void func_801DCE3C_9D37AC(void) {
    s32 i;

    ohRemoveSprite(D_80230C40_A275B0);
    D_80230C3C_A275AC = NULL;
    ohRemoveSprite(D_80230C60_A275D0);

    for (i = 0; i < ARRAY_COUNT(D_80230C48_A275B8) - 1; i++) {
        D_80230C48_A275B8[i] = 0;
    }
}

void func_801DCEA8_9D3818(s32 arg0) {
    s32 i;

    for (i = ARRAY_COUNT(D_80230C48_A275B8) - 1; i >= 0; i--) {
        if (D_80230C48_A275B8[i] != 0) {
            if (arg0 != 0) {
                D_80230C48_A275B8[i]->sprite.attr &= ~SP_HIDDEN;
            } else {
                D_80230C48_A275B8[i]->sprite.attr |= SP_HIDDEN;
            }
        }
    }
}

UIElement* func_801DCF40_9D38B0(void) {
    return D_80230C30_A275A0;
}

s32 func_801DCF5C_9D38CC(s32* arg0) {
    s32 i;
    s32 sp28;
    s32 sp24;

    sp28 = 0;
    sp24 = 0;

    for (i = PokemonID_BULBASAUR; i <= POKEDEX_MAX; i++) {
        if (func_800BF3D4_5C274(i)) {
            sp28 += func_800BF818_5C6B8(i);
        }
    }

    if (func_800BF3D4_5C274(PokemonID_1004)) {
        sp28 += func_800BF818_5C6B8(PokemonID_1004);
        sp24++;
    }
    if (func_800BF3D4_5C274(PokemonID_1010)) {
        sp28 += func_800BF818_5C6B8(PokemonID_1010);
        sp24++;
    }
    if (func_800BF3D4_5C274(PokemonID_KOFFING_SMOKE)) {
        sp28 += func_800BF818_5C6B8(PokemonID_KOFFING_SMOKE);
        sp24++;
    }
    if (func_800BF3D4_5C274(PokemonID_1022)) {
        sp28 += func_800BF818_5C6B8(PokemonID_1022);
        sp24++;
    }
    if (func_800BF3D4_5C274(PokemonID_1018)) {
        sp28 += func_800BF818_5C6B8(PokemonID_1018);
        sp24++;
    }
    if (func_800BF3D4_5C274(PokemonID_1035)) {
        sp28 += func_800BF818_5C6B8(PokemonID_1035);
        sp24++;
    }
    if (arg0 != NULL) {
        *arg0 = sp24;
    }
    return sp28;
}

void func_801DD12C_9D3A9C(void) {
    if (D_80230DC0_A27730 != 0) {
        D_80230DC0_A27730 = 0;
    } else {
        D_80230DC0_A27730 = 1;
    }
}

/* The debug readout pads with spaces: Japan's are full-width, as wide as three of the others' */
#define WIDE_SPACE JP_ELSE("　", "   ")

/*
 * Japan's text is all one width: it lines the values up with the widths of their formats, and
 * centres the name by its length. The others measure the text.
 */
void func_801DD164_9D3AD4(s32 arg0, s32 arg1) {
    f32 sp4C;
#ifndef VERSION_JP
    char sp2C[0x20];

    /* Japan shows these when it makes them */
    UIElement_SetState(D_80230C38_A275A8, UI_NORMAL);
    UIElement_SetState(D_80230C30_A275A0, UI_NORMAL);
#endif

    if (arg0 == 0) {
        UIElement_Draw(D_80230C38_A275A8);
        UIElement_Draw(D_80230C30_A275A0);
        UIText_SetShadowOffset(0);
        UIText_SetSpacing(0, 4);
#ifdef VERSION_JP
        UIElement_SetTextPos(D_80230C38_A275A8, -(strlen(getPokemonName(arg1)) / 2) * 6 + 42, 0);
        UIElement_SetFont(D_80230C38_A275A8, FONT_12);
        UIElement_PrintText(D_80230C38_A275A8, getPokemonName(arg1));
        UIElement_SetFont(D_80230C30_A275A0, FONT_12);
        UIElement_SetTextPos(D_80230C30_A275A0, 22, 0);
        func_8037519C_84894C(D_80230C30_A275A0, TEXT_REPORT_COURSE "%10s", getLevelName(func_800BF710_5C5B0(arg1)->levelID));
        UIElement_SetTextPos(D_80230C30_A275A0, 22, 16);
        func_8037519C_84894C(D_80230C30_A275A0, TEXT_REPORT_PHOTO_BY "%10s", getPlayerName());
        UIElement_SetTextPos(D_80230C30_A275A0, 22, 32);
        func_8037519C_84894C(D_80230C30_A275A0, TEXT_REPORT_SCORE "%s", func_8037501C_8487CC("%5d", func_800BF818_5C6B8(arg1)));
#else
        UIElement_SetFont(D_80230C38_A275A8, FONT_12);
        sprintf(sp2C, "%s", getPokemonName(arg1));
        UIElement_SetTextPos(D_80230C38_A275A8, (REPORT_NAME_WIDTH - UIText_GetStringWidth(sp2C)) / 2, 0);
        UIElement_PrintText(D_80230C38_A275A8, sp2C);
        UIElement_SetFont(D_80230C30_A275A0, FONT_12);
        UIElement_SetTextPos(D_80230C30_A275A0, 22, 0);
        func_8037519C_84894C(D_80230C30_A275A0, TEXT_REPORT_COURSE);
        UIElement_SetTextPos(D_80230C30_A275A0, 22, 16);
        func_8037519C_84894C(D_80230C30_A275A0, TEXT_REPORT_PHOTO_BY);
        UIElement_SetTextPos(D_80230C30_A275A0, 22, 32);
        func_8037519C_84894C(D_80230C30_A275A0, TEXT_REPORT_SCORE);
        sprintf(sp2C, "%s", getLevelName(func_800BF710_5C5B0(arg1)->levelID));
        UIElement_SetTextPos(D_80230C30_A275A0, 162 - UIText_GetStringWidth(sp2C), 0);
        func_8037519C_84894C(D_80230C30_A275A0, sp2C);
        sprintf(sp2C, "%s", getPlayerName());
        UIElement_SetTextPos(D_80230C30_A275A0, 162 - UIText_GetStringWidth(sp2C), 16);
        func_8037519C_84894C(D_80230C30_A275A0, sp2C);
        sprintf(sp2C, "\\i%5d\\g", func_800BF818_5C6B8(arg1));
        UIElement_SetTextPos(D_80230C30_A275A0, 162 - UIText_GetStringWidth(sp2C), 32);
        func_8037519C_84894C(D_80230C30_A275A0, sp2C);
#endif
    } else {
        if (D_80202D30_9F96A0 != arg1) {
            D_80230C78_A275E8 = func_8037452C_847CDC(func_800BF710_5C5B0(arg1));
            D_80202D30_9F96A0 = arg1;
        }
        D_80230C20_A27590 = D_80230C78_A275E8;
        UIElement_Draw(D_80230C38_A275A8);
        UIElement_Draw(D_80230C30_A275A0);
        UIText_SetShadowOffset(0);
        UIText_SetSpacing(0, 4);
        UIElement_SetFont(D_80230C38_A275A8, FONT_12);
#ifdef VERSION_JP
        UIElement_SetTextPos(D_80230C38_A275A8, -(strlen(getPokemonName(arg1)) / 2) * 6 + 42, 0);
        UIElement_PrintText(D_80230C38_A275A8, getPokemonName(arg1));
#else
        sprintf(sp2C, "%s", getPokemonName(arg1));
        UIElement_SetTextPos(D_80230C38_A275A8, (REPORT_NAME_WIDTH - UIText_GetStringWidth(sp2C)) / 2, 0);
        UIElement_PrintText(D_80230C38_A275A8, sp2C);
#endif
        UIElement_SetFont(D_80230C30_A275A0, FONT_8);
        if (D_80230DC0_A27730 == 0) {
#ifdef VERSION_JP
            UIElement_SetTextPos(D_80230C30_A275A0, 0, 0);
            UIElement_PrintText(D_80230C30_A275A0, TEXT_REPORT_SPECIAL);
            UIElement_SetTextPos(D_80230C30_A275A0, 0, 12);
            UIElement_PrintText(D_80230C30_A275A0, func_8037501C_8487CC("%5d", D_80230C20_A27590->score.specialBonus));
            UIElement_SetTextPos(D_80230C30_A275A0, 135, 0);
            UIElement_PrintText(D_80230C30_A275A0, TEXT_REPORT_TECHNIQUE);
            UIElement_SetTextPos(D_80230C30_A275A0, 135, 12);
            if (D_80230C20_A27590->score.isWellFramed != 0) {
                UIElement_PrintText(D_80230C30_A275A0, TEXT_REPORT_WELL_FRAMED);
            } else {
                UIElement_PrintText(D_80230C30_A275A0, TEXT_REPORT_NOT_WELL_FRAMED);
            }
            UIElement_SetTextPos(D_80230C30_A275A0, 45, 0);
            UIElement_PrintText(D_80230C30_A275A0, TEXT_REPORT_SIZE);
            UIElement_SetTextPos(D_80230C30_A275A0, 45, 12);
            sp4C = (D_80230C20_A27590->score.completenessScore / 10000.0f);
            UIElement_PrintText(D_80230C30_A275A0, func_8037501C_8487CC("%5d", (s32) (((D_80230C20_A27590->score.proximityScore * sp4C) + 5.0f) / 10.0f) * 10));
            UIElement_SetTextPos(D_80230C30_A275A0, 90, 0);
            UIElement_PrintText(D_80230C30_A275A0, TEXT_REPORT_POSE);
            UIElement_SetTextPos(D_80230C30_A275A0, 90, 12);
            UIElement_PrintText(D_80230C30_A275A0, func_8037501C_8487CC("%5d", D_80230C20_A27590->score.posePts));
            if (D_80230C20_A27590->score.samePkmnNumber != 0) {
                UIElement_SetTextPos(D_80230C30_A275A0, 135, 24);
                UIElement_PrintText(D_80230C30_A275A0, TEXT_REPORT_SAME_PKMN);
                UIElement_SetTextPos(D_80230C30_A275A0, 135, 36);
                UIElement_PrintText(D_80230C30_A275A0, func_8037501C_8487CC("%5d", D_80230C20_A27590->score.samePkmnBonus));
            }
#else
            UIElement_SetTextPos(D_80230C30_A275A0, 0, 0);
            UIElement_PrintText(D_80230C30_A275A0, TEXT_REPORT_SPECIAL);
            sprintf(sp2C, "%s", func_8037501C_8487CC("%5d", D_80230C20_A27590->score.specialBonus));
            UIElement_SetTextPos(D_80230C30_A275A0, 40 - UIText_GetStringWidth(sp2C), 12);
            UIElement_PrintText(D_80230C30_A275A0, sp2C);
            UIElement_SetTextPos(D_80230C30_A275A0, 135, 0);
            UIElement_PrintText(D_80230C30_A275A0, TEXT_REPORT_TECHNIQUE);
            if (D_80230C20_A27590->score.isWellFramed != 0) {
                sprintf(sp2C, TEXT_REPORT_WELL_FRAMED);
            } else {
                sprintf(sp2C, TEXT_REPORT_NOT_WELL_FRAMED);
            }
            UIElement_SetTextPos(D_80230C30_A275A0, 188 - UIText_GetStringWidth(sp2C), 12);
            UIElement_PrintText(D_80230C30_A275A0, sp2C);
            UIElement_SetTextPos(D_80230C30_A275A0, 45, 0);
            UIElement_PrintText(D_80230C30_A275A0, TEXT_REPORT_SIZE);
            sp4C = (D_80230C20_A27590->score.completenessScore / 10000.0f);
            sprintf(sp2C, "%s", func_8037501C_8487CC("%5d", (s32) (((D_80230C20_A27590->score.proximityScore * sp4C) + 5.0f) / 10.0f) * 10));
            UIElement_SetTextPos(D_80230C30_A275A0, 85 - UIText_GetStringWidth(sp2C), 12);
            UIElement_PrintText(D_80230C30_A275A0, sp2C);
            UIElement_SetTextPos(D_80230C30_A275A0, 90, 0);
            UIElement_PrintText(D_80230C30_A275A0, TEXT_REPORT_POSE);
            sprintf(sp2C, "%s", func_8037501C_8487CC("%5d", D_80230C20_A27590->score.posePts));
            UIElement_SetTextPos(D_80230C30_A275A0, 130 - UIText_GetStringWidth(sp2C), 12);
            UIElement_PrintText(D_80230C30_A275A0, sp2C);
            if (D_80230C20_A27590->score.samePkmnNumber != 0) {
                UIElement_SetTextPos(D_80230C30_A275A0, 135, 24);
                UIElement_PrintText(D_80230C30_A275A0, TEXT_REPORT_SAME_PKMN);
                sprintf(sp2C, "%s", func_8037501C_8487CC("%5d", D_80230C20_A27590->score.samePkmnBonus));
                UIElement_SetTextPos(D_80230C30_A275A0, 188 - UIText_GetStringWidth(sp2C), 36);
                UIElement_PrintText(D_80230C30_A275A0, sp2C);
            }
#endif
        } else {
            /* A debug readout of what went into the score; PAL writes the Japanese labels in Latin letters */
            UIElement_SetTextPos(D_80230C30_A275A0, 0, 0);
            UIElement_PrintText(D_80230C30_A275A0, US_PAL("スペシャル", "Special"));
            UIElement_SetTextPos(D_80230C30_A275A0, 0, 12);
            UIElement_PrintText(D_80230C30_A275A0, func_8037501C_8487CC("%5d", D_80230C20_A27590->score.specialID));
            UIElement_SetTextPos(D_80230C30_A275A0, 0, 24);
            UIElement_SetTextPos(D_80230C30_A275A0, 0, 36);
            UIElement_SetTextPos(D_80230C30_A275A0, 45, 0);
            UIElement_PrintText(D_80230C30_A275A0, US_PAL("めんせき", "MENSEKI")); // area
            UIElement_SetTextPos(D_80230C30_A275A0, 45, 12);
            UIElement_PrintText(D_80230C30_A275A0, func_8037501C_8487CC("%5d", D_80230C20_A27590->score.proximityScore));
            UIElement_SetTextPos(D_80230C30_A275A0, 45, 24);
            UIElement_PrintText(D_80230C30_A275A0, US_PAL("まるみえ", "MARUMIE")); // full view
            UIElement_SetTextPos(D_80230C30_A275A0, 45, 36);
            if (D_80230C20_A27590->score.completenessScore < 10000) {
                func_8037519C_84894C(D_80230C30_A275A0, US_PAL("%s。", "%s\xA1\xA3"), func_8037501C_8487CC("%2d", D_80230C20_A27590->score.completenessScore / 100));
                func_8037519C_84894C(D_80230C30_A275A0, US_PAL("%s％", "%s\xA1\xF3"), func_8037501C_8487CC("%d", (D_80230C20_A27590->score.completenessScore % 100) / 10));
            } else {
                func_8037519C_84894C(D_80230C30_A275A0, WIDE_SPACE US_PAL("１００％", "100"));
            }
            UIElement_SetTextPos(D_80230C30_A275A0, 90, 0);
            UIElement_PrintText(D_80230C30_A275A0, US_PAL("コメント", "comment"));
            UIElement_SetTextPos(D_80230C30_A275A0, 90, 12);
            func_8037519C_84894C(D_80230C30_A275A0, "%s", func_8037501C_8487CC("%5d", D_80230C20_A27590->score.poseID));
            UIElement_SetTextPos(D_80230C30_A275A0, 90, 24);
            UIElement_PrintText(D_80230C30_A275A0, US_PAL("むきタイプ", "MUKItype")); // facing type
            UIElement_SetTextPos(D_80230C30_A275A0, 90, 36);

            switch (D_80202D4C_9F96BC[func_8009BB4C(D_80230C20_A27590->score.pokemonInFocus)]) {
                case 1:
                    UIElement_PrintText(D_80230C30_A275A0, WIDE_SPACE WIDE_SPACE WIDE_SPACE WIDE_SPACE US_PAL("Ａ", "A"));
                    break;
                case 2:
                    UIElement_PrintText(D_80230C30_A275A0, WIDE_SPACE WIDE_SPACE WIDE_SPACE WIDE_SPACE US_PAL("Ｂ", "B"));
                    break;
                case 3:
                    UIElement_PrintText(D_80230C30_A275A0, WIDE_SPACE WIDE_SPACE WIDE_SPACE WIDE_SPACE US_PAL("Ｃ", "C"));
                    break;
                default:
                    UIElement_PrintText(D_80230C30_A275A0, WIDE_SPACE WIDE_SPACE WIDE_SPACE WIDE_SPACE WIDE_SPACE);
                    // fallthrough
            }

            UIElement_SetTextPos(D_80230C30_A275A0, 135, 0);
            UIElement_PrintText(D_80230C30_A275A0, US_PAL("センサー", "sensor"));
            UIElement_SetTextPos(D_80230C30_A275A0, 135, 12);
            func_8037519C_84894C(D_80230C30_A275A0, WIDE_SPACE WIDE_SPACE WIDE_SPACE "%s", (D_80230C20_A27590->photo.unk_00_16 & 0xE0) ? US_PAL("オン", "on") : US_PAL("オフ", "off"));
            UIElement_SetTextPos(D_80230C30_A275A0, 135, 24);
            UIElement_PrintText(D_80230C30_A275A0, US_PAL("なかま", "NAKAMA")); // companions
            UIElement_SetTextPos(D_80230C30_A275A0, 135, 36);
            func_8037519C_84894C(D_80230C30_A275A0, US_PAL("%sひき", "%s"), func_8037501C_8487CC("%3d", D_80230C20_A27590->score.samePkmnNumber));
        }
    }
}

void func_801DDCD4_9D4644(s32 arg0) {
    if (arg0 != 0) {
        D_80230C68_A275D8[0]->sprite.attr &= ~SP_HIDDEN;
        D_80230C68_A275D8[1]->sprite.attr &= ~SP_HIDDEN;
    } else {
        D_80230C68_A275D8[0]->sprite.attr |= SP_HIDDEN;
        D_80230C68_A275D8[1]->sprite.attr |= SP_HIDDEN;
    }
}

void func_801DDD58_9D46C8(void) {
    s32 i;
    s32 sp48;
#ifndef VERSION_JP
    char sp28[0x20];
#endif

    i = 0;
    for (i = 0; i < ARRAY_COUNT(D_80230C80_A275F0); i++) {
        sp48 = D_80230CB0_A27620[i + D_80230CA8_A27618];
        if (sp48 == 0) {

        } else {
            UIElement_SetFont(D_80230C80_A275F0[i], FONT_8);
            UIText_SetShadowOffset(0);
            UIText_SetSpacing(0, 4);
            UIElement_Draw(D_80230C80_A275F0[i]);
#ifdef VERSION_JP
            UIElement_SetTextPos(D_80230C80_A275F0[i], 0, 0);
            func_8037519C_84894C(D_80230C80_A275F0[i], "%03d　%s", sp48, getPokemonName(sp48));
            UIElement_SetTextPos(D_80230C80_A275F0[i], 86, 0);
            func_8037519C_84894C(D_80230C80_A275F0[i], "%s", getLevelName(func_800BF710_5C5B0(sp48)->levelID));
            UIElement_SetTextPos(D_80230C80_A275F0[i], 126, 0);
            func_8037519C_84894C(D_80230C80_A275F0[i], "%5s", func_8037501C_8487CC("%5d", func_800BF818_5C6B8(sp48)));
#else
            func_8036D4B4_840C64(1, 0);
            UIElement_SetTextPos(D_80230C80_A275F0[i], 0, 0);
            func_8037519C_84894C(D_80230C80_A275F0[i], "%03d", sp48);
            func_8036D4B4_840C64(1, 1);
            UIElement_SetTextPos(D_80230C80_A275F0[i], 28, 0);
            func_8037519C_84894C(D_80230C80_A275F0[i], "%s", getPokemonName(sp48));
            UIElement_SetTextPos(D_80230C80_A275F0[i], 92, 0);
#if defined(LANG_DE) || defined(LANG_FR)
            /* The Rainbow Cloud's name is too long for the column */
            if (func_800BF710_5C5B0(sp48)->levelID == SCENE_RAINBOW) {
                func_8037519C_84894C(D_80230C80_A275F0[i], "%s", TEXT_COURSE_RAINBOW_SHORT);
            } else {
                func_8037519C_84894C(D_80230C80_A275F0[i], "%s", getLevelName(func_800BF710_5C5B0(sp48)->levelID));
            }
#else
            func_8037519C_84894C(D_80230C80_A275F0[i], "%s", getLevelName(func_800BF710_5C5B0(sp48)->levelID));
#endif
            func_8036D4B4_840C64(1, 0);
            sprintf(sp28, "%s", func_8037501C_8487CC("%5d", func_800BF818_5C6B8(sp48)));
            UIElement_SetTextPos(D_80230C80_A275F0[i], REPORT_LIST_SCORE_RIGHT - UIText_GetStringWidth(sp28), 0);
            func_8037519C_84894C(D_80230C80_A275F0[i], "%5s", sp28);
            func_8036D4B4_840C64(1, 1);
#endif
            UIElement_SetState(D_80230C80_A275F0[i], UI_NORMAL);
        }
    }

    if (D_80230CA8_A27618 > 0) {
        UIElement_SetTextPos(D_80230C80_A275F0[0], 174, 0);
        UIElement_PrintText(D_80230C80_A275F0[0], CHAR_UP);
    }
    if (D_80230CAC_A2761C < func_800BF864_5C704() - 1) {
        UIElement_SetTextPos(D_80230C80_A275F0[ARRAY_COUNT(D_80230C80_A275F0) - 1], 174, 0);
        UIElement_PrintText(D_80230C80_A275F0[ARRAY_COUNT(D_80230C80_A275F0) - 1], CHAR_DOWN);
    }
}

void func_801DE078_9D49E8(s32 arg0) {
    if (arg0 != 0) {
        if (D_80230CAC_A2761C < func_800BF864_5C704() - 1) {
            UILayout_ShowHeaderElement(HEADER_NEXT);
        } else {
            UILayout_HideHeaderElement(HEADER_NEXT);
        }
        if (D_80230CA8_A27618 > 0) {
            UILayout_ShowHeaderElement(HEADER_PREV);
        } else {
            UILayout_HideHeaderElement(HEADER_PREV);
        }
    } else {
        UILayout_HideHeaderElement(HEADER_PREV | HEADER_NEXT);
    }
}

s32 func_801DE118_9D4A88(const void* arg0, const void* arg1) {
    const s32* sp4 = arg0;
    const s32* sp0 = arg1;

    if (*sp4 > *sp0) {
        return 1;
    } else if (*sp4 < *sp0) {
        return -1;
    }
    return 0;
}

s32 func_801DE18C_9D4AFC(const void* arg0, const void* arg1) {
    const s32* sp2C;
    const s32* sp28;

    sp2C = arg0, sp28 = arg1;

    return func_803750CC_84887C(getPokemonName(*sp2C), getPokemonName(*sp28));
}

s32 func_801DE204_9D4B74(const void* arg0, const void* arg1) {
    UNUSED s32 pad;
    const s32* sp28;
    const s32* sp24;

    sp28 = arg0, sp24 = arg1;

    if (func_800BF710_5C5B0(*sp28)->levelID > func_800BF710_5C5B0(*sp24)->levelID) {
        return 1;
    }
    if (func_800BF710_5C5B0(*sp28)->levelID < func_800BF710_5C5B0(*sp24)->levelID) {
        return -1;
    }
    if (D_80202D2C_9F969C != NULL && func_801DE204_9D4B74 != D_80202D2C_9F969C) {
        return D_80202D2C_9F969C(arg0, arg1);
    }
    return func_801DE118_9D4A88(arg0, arg1);
}

s32 func_801DE318_9D4C88(const void* arg0, const void* arg1) {
    const s32* sp28;
    const s32* sp24;

    sp28 = arg0, sp24 = arg1;

    if (func_800BF818_5C6B8(*sp28) < func_800BF818_5C6B8(*sp24)) {
        return 1;
    } else if (func_800BF818_5C6B8(*sp28) > func_800BF818_5C6B8(*sp24)) {
        return -1;
    }
    if (D_80202D2C_9F969C != NULL && func_801DE318_9D4C88 != D_80202D2C_9F969C) {
        return D_80202D2C_9F969C(arg0, arg1);
    }
    return func_801DE118_9D4A88(arg0, arg1);
}

#ifndef VERSION_JP
/* The column headings, the one sorted by lit */
void func_801DE414_9D4D84(s32 arg0) {
    UIElement_SetTextPos(D_80230C1C_A2758C, 0, 0);
    UIElement_PrintText(D_80230C1C_A2758C, ((arg0 - BUTTON_SORT_BY_NUMBER) ^ 0) ? TEXT_REPORT_COLUMN_NO : "\\e" TEXT_REPORT_COLUMN_NO);
    UIElement_SetTextPos(D_80230C1C_A2758C, 28, 0);
    UIElement_PrintText(D_80230C1C_A2758C, ((arg0 - BUTTON_SORT_BY_NAME) ^ 0) ? TEXT_REPORT_COLUMN_NAME : "\\e" TEXT_REPORT_COLUMN_NAME);
    UIElement_SetTextPos(D_80230C1C_A2758C, 92, 0);
    if (arg0 == BUTTON_SORT_BY_COURSE) {
        UIElement_PrintText(D_80230C1C_A2758C, "\\e");
    }
    UIElement_PrintText(D_80230C1C_A2758C, ((arg0 - BUTTON_SORT_BY_COURSE) ^ 0) ? TEXT_REPORT_COLUMN_COURSE : "\\e" TEXT_REPORT_COLUMN_COURSE);
    UIElement_SetTextPos(D_80230C1C_A2758C, REPORT_COLUMN_SCORE_X, 0);
    if (arg0 == BUTTON_SORT_BY_SCORE) {
        UIElement_PrintText(D_80230C1C_A2758C, "\\e");
    }
    UIElement_PrintText(D_80230C1C_A2758C, ((arg0 - BUTTON_SORT_BY_SCORE) ^ 0) ? TEXT_REPORT_COLUMN_SCORE : "\\e" TEXT_REPORT_COLUMN_SCORE);
}
#endif

#ifdef VERSION_JP
/* Japan prints the column headings with each sort, the one sorted by lit */
void func_801DE5A8_9D4F18(s32 arg0) {
    UIElement_Draw(D_80230C1C_A2758C);
    UIElement_SetColor(D_80230C1C_A2758C, UI_FOREGROUND, 0, 0, 0, 255);
    UIElement_SetColor(D_80230C1C_A2758C, UI_BACKGROUND, 133, 147, 171, 0);
    D_80230C24_A27594 = arg0;

    switch (arg0) {
        case BUTTON_SORT_BY_NUMBER:
            UIElement_SetTextPos(D_80230C1C_A2758C, 0, 0);
            UIElement_PrintText(D_80230C1C_A2758C, "\\eＮｏ");
            UIElement_SetTextPos(D_80230C1C_A2758C, 0, 0);
            UIElement_PrintText(D_80230C1C_A2758C, "　　　　なまえ　　　　コース　　　とくてん");
            qsort2(D_80230CB0_A27620, func_800BF864_5C704(), 4, func_801DE118_9D4A88);
            if (func_801DE118_9D4A88 != D_80202D2C_9F969C) {
                D_80202D2C_9F969C = func_801DE118_9D4A88;
            }
            break;
        case BUTTON_SORT_BY_NAME:
            UIElement_SetTextPos(D_80230C1C_A2758C, 32, 0);
            UIElement_PrintText(D_80230C1C_A2758C, "\\eなまえ");
            UIElement_SetTextPos(D_80230C1C_A2758C, 0, 0);
            UIElement_PrintText(D_80230C1C_A2758C, "Ｎｏ　　　　　　　　　コース　　　とくてん");
            qsort2(D_80230CB0_A27620, func_800BF864_5C704(), 4, func_801DE18C_9D4AFC);
            if (func_801DE18C_9D4AFC != D_80202D2C_9F969C) {
                D_80202D2C_9F969C = func_801DE18C_9D4AFC;
            }
            break;
        case BUTTON_SORT_BY_COURSE:
            UIElement_SetTextPos(D_80230C1C_A2758C, 88, 0);
            UIElement_PrintText(D_80230C1C_A2758C, "\\eコース");
            UIElement_SetTextPos(D_80230C1C_A2758C, 0, 0);
            UIElement_PrintText(D_80230C1C_A2758C, "Ｎｏ　　なまえ　　　　　　　　　　とくてん");
            qsort2(D_80230CB0_A27620, func_800BF864_5C704(), 4, func_801DE204_9D4B74);
            if (func_801DE204_9D4B74 != D_80202D2C_9F969C) {
                D_80202D2C_9F969C = func_801DE204_9D4B74;
            }
            break;
        case BUTTON_SORT_BY_SCORE:
            UIElement_SetTextPos(D_80230C1C_A2758C, 136, 0);
            UIElement_PrintText(D_80230C1C_A2758C, "\\eとくてん");
            UIElement_SetTextPos(D_80230C1C_A2758C, 0, 0);
            UIElement_PrintText(D_80230C1C_A2758C, "Ｎｏ　　なまえ　　　　コース");
            qsort2(D_80230CB0_A27620, func_800BF864_5C704(), 4, func_801DE318_9D4C88);
            if (func_801DE318_9D4C88 != D_80202D2C_9F969C) {
                D_80202D2C_9F969C = func_801DE318_9D4C88;
            }
            break;
    }
    func_801DDD58_9D46C8();
}
#else
void func_801DE5A8_9D4F18(s32 arg0) {
    UIElement_Draw(D_80230C1C_A2758C);
    UIElement_SetColor(D_80230C1C_A2758C, UI_FOREGROUND, 0, 0, 0, 255);
    UIElement_SetColor(D_80230C1C_A2758C, UI_BACKGROUND, 133, 147, 171, 0);
    UIElement_SetTextPos(D_80230C1C_A2758C, 0, 0);
    D_80230C24_A27594 = arg0;
    func_801DE414_9D4D84(arg0);

    switch (arg0) {
        case BUTTON_SORT_BY_NUMBER:
            qsort2(D_80230CB0_A27620, func_800BF864_5C704(), 4, func_801DE118_9D4A88);
            if (func_801DE118_9D4A88 != D_80202D2C_9F969C) {
                D_80202D2C_9F969C = func_801DE118_9D4A88;
            }
            break;
        case BUTTON_SORT_BY_NAME:
            qsort2(D_80230CB0_A27620, func_800BF864_5C704(), 4, func_801DE18C_9D4AFC);
            if (func_801DE18C_9D4AFC != D_80202D2C_9F969C) {
                D_80202D2C_9F969C = func_801DE18C_9D4AFC;
            }
            break;
        case BUTTON_SORT_BY_COURSE:
            qsort2(D_80230CB0_A27620, func_800BF864_5C704(), 4, func_801DE204_9D4B74);
            if (func_801DE204_9D4B74 != D_80202D2C_9F969C) {
                D_80202D2C_9F969C = func_801DE204_9D4B74;
            }
            break;
        case BUTTON_SORT_BY_SCORE:
            qsort2(D_80230CB0_A27620, func_800BF864_5C704(), 4, func_801DE318_9D4C88);
            if (func_801DE318_9D4C88 != D_80202D2C_9F969C) {
                D_80202D2C_9F969C = func_801DE318_9D4C88;
            }
            break;
    }
    func_801DDD58_9D46C8();
}
#endif

/* Oak's words on the PKMN Signs, a page per string: the hints (D_80202E8C_9F97FC) and the comments once found (D_80202EA4_9F9814) */
const char otherText[] = TEXT_REPORT_SIGN_HINT_KINGLER_1;
const char otherText2[] = TEXT_REPORT_SIGN_HINT_KINGLER_2;
const char otherText3[] = TEXT_REPORT_SIGN_HINT_PINSIR_1;
const char otherText4[] = TEXT_REPORT_SIGN_HINT_PINSIR_2;
const char otherText5[] = TEXT_REPORT_SIGN_HINT_KOFFING_1;
const char otherText6[] = TEXT_REPORT_SIGN_HINT_KOFFING_2;
const char otherText7[] = TEXT_REPORT_SIGN_HINT_CUBONE_1;
const char otherText8[] = TEXT_REPORT_SIGN_HINT_CUBONE_2;
const char otherText9[] = TEXT_REPORT_SIGN_HINT_MEWTWO;
#ifdef VERSION_JP
const char otherText9Continued[] = TEXT_REPORT_SIGN_HINT_MEWTWO_2;
#endif
const char otherText10[] = TEXT_REPORT_SIGN_HINT_DUGTRIO_1;
const char otherText11[] = TEXT_REPORT_SIGN_HINT_DUGTRIO_2;
const char otherText12[] = TEXT_REPORT_SIGN_FOUND_KINGLER_1;
const char otherText13[] = TEXT_REPORT_SIGN_FOUND_KINGLER_2;
const char otherText14[] = TEXT_REPORT_SIGN_FOUND_PINSIR_1;
const char otherText15[] = TEXT_REPORT_SIGN_FOUND_PINSIR_2;
const char otherText16[] = TEXT_REPORT_SIGN_FOUND_KOFFING_1;
const char otherText17[] = TEXT_REPORT_SIGN_FOUND_KOFFING_2;
const char otherText18[] = TEXT_REPORT_SIGN_FOUND_CUBONE_1;
const char otherText19[] = TEXT_REPORT_SIGN_FOUND_CUBONE_2;
const char otherText20[] = TEXT_REPORT_SIGN_FOUND_MEWTWO_1;
const char otherText21[] = TEXT_REPORT_SIGN_FOUND_MEWTWO_2;
const char otherText22[] = TEXT_REPORT_SIGN_FOUND_DUGTRIO_1;
const char otherText23[] = TEXT_REPORT_SIGN_FOUND_DUGTRIO_2;

void func_801DE7F8_9D5168(s32 arg0) {
    if (arg0 == 0) {
        func_801DCEA8_9D3818(0);
        func_801DD164_9D3AD4(arg0, D_80230CB0_A27620[D_80230DB4_A27724]);
    } else {
        func_801DCEA8_9D3818(1);
        D_80230C48_A275B8[0]->sprite.attr |= SP_HIDDEN;
        func_801DD164_9D3AD4(arg0, D_80230CB0_A27620[D_80230DB4_A27724]);
    }
}

void func_801DE898_9D5208(s32 arg0) {
    s32 i;

    if (arg0 != 0) {
        FocusMark_Show(false);
        UILayout_CreateButtons(func_801E28A0_9D9210(0));
        UILayout_WaitPanelTransitionComplete();
        func_801DCEA8_9D3818(0);
        func_801DFBD0_9D6540(0);
        UIElement_Delete(D_80230C38_A275A8);
        UIElement_Delete(D_80230C30_A275A0);
        func_801DDCD4_9D4644(1);
        UIElement_SetState(D_80230C1C_A2758C, UI_NORMAL);
        D_80230C48_A275B8[0]->sprite.attr &= ~SP_HIDDEN;
        for (i = 0; i < ARRAY_COUNT(D_80230C80_A275F0); i++) {
            D_80230C80_A275F0[i] = UIElement_Create(112, (i * 15) + 69, 184, 8, UI_FLAG_32BIT);
            UIElement_SetColor(D_80230C80_A275F0[i], UI_FOREGROUND, 0, 0, 0, 255);
            UIElement_SetColor(D_80230C80_A275F0[i], UI_BACKGROUND, 0, 0, 0, 0);
            UIElement_SetState(D_80230C80_A275F0[i], UI_HIDDEN);
        }
        func_801DDD58_9D46C8();
    } else {
        func_80374714_847EC4(func_800BF710_5C5B0(D_80230CB0_A27620[D_80230DB4_A27724]), &D_80230C14_A27584->sprite);
        UILayout_HideHeaderElement(HEADER_PREV | HEADER_NEXT);
        UILayout_CreateButtons(func_801E28A0_9D9210(1));
        UILayout_WaitPanelTransitionComplete();
        FocusMark_Show(true);
        func_801DDCD4_9D4644(0);
        func_801DCEA8_9D3818(0);
        UIElement_SetState(D_80230C1C_A2758C, UI_HIDDEN);

        for (i = 0; i < ARRAY_COUNT(D_80230C80_A275F0); i++) {
            UIElement_Delete(D_80230C80_A275F0[i]);
        }

        func_801DFBD0_9D6540(1);
        D_80230C38_A275A8 = UIElement_Create(158, 157, REPORT_NAME_WIDTH, 12, UI_FLAG_32BIT);
        UIElement_SetColor(D_80230C38_A275A8, UI_FOREGROUND, 0, 0, 0, 255);
        UIElement_SetColor(D_80230C38_A275A8, UI_BACKGROUND, 0, 0, 0, 0);
        UIElement_DrawBackground(D_80230C38_A275A8);
        /* The others show them when they print in them */
        UIElement_SetState(D_80230C38_A275A8, JP_ELSE(UI_NORMAL, UI_HIDDEN));
        D_80230C30_A275A0 = UIElement_Create(112, 173, 192, 52, UI_FLAG_32BIT);
        UIElement_SetColor(D_80230C30_A275A0, UI_FOREGROUND, 0, 0, 0, 255);
        UIElement_SetColor(D_80230C30_A275A0, UI_BACKGROUND, 0, 0, 0, 0);
        UIElement_DrawBackground(D_80230C30_A275A0);
        UIElement_SetState(D_80230C30_A275A0, JP_ELSE(UI_NORMAL, UI_HIDDEN));
        if (D_80230DB4_A27724 > 0) {
            UILayout_ShowHeaderElement(HEADER_PREV);
        } else {
            UILayout_HideHeaderElement(HEADER_PREV);
        }
        if (D_80230DB4_A27724 < func_800BF864_5C704() - 1) {
            UILayout_ShowHeaderElement(HEADER_NEXT);
        } else {
            UILayout_HideHeaderElement(HEADER_NEXT);
        }
        func_801DE7F8_9D5168(0);
        ohWait(21);
    }
}

s32 func_801DEC60_9D55D0(s32 arg0, s32 arg1) {
    D_80230DBC_A2772C = 0;
    D_80230DB8_A27728 = 0;
    if (D_80230CAC_A2761C < func_800BF864_5C704() - 1) {
        D_80230DB8_A27728 = 1;
    }
    if (D_80230CAC_A2761C > 9) {
        D_80230DBC_A2772C = 1;
    }

    switch (arg1) {
        case 3:
            D_80230DB4_A27724--;
            D_80230DB0_A27720--;
            if (D_80230DB4_A27724 >= 0) {
                auPlaySound(SOUND_ID_69);
            }
            if ((D_80230DBC_A2772C != 0) && D_80230DB0_A27720 <= 0) {
                D_80230CA8_A27618--;
                D_80230CAC_A2761C--;
                D_80230DB0_A27720++;
            } else if (D_80230DB0_A27720 < 0) {
                D_80230DB0_A27720 = 0;
                D_80230DB4_A27724 = 0;
            }
            break;
        case 4:
            D_80230DB4_A27724++;
            D_80230DB0_A27720++;
            if (D_80230DB4_A27724 < func_800BF864_5C704()) {
                auPlaySound(SOUND_ID_69);
            }
            if (D_80230DB8_A27728 != 0 && D_80230DB0_A27720 >= 9) {
                D_80230CA8_A27618++;
                D_80230CAC_A2761C++;
                D_80230DB0_A27720--;
            } else if (D_80230DB0_A27720 > 9) {
                D_80230DB4_A27724--;
                D_80230DB0_A27720 = 9;
            } else if (func_800BF864_5C704() == D_80230DB0_A27720) {
                D_80230DB0_A27720 = func_800BF864_5C704() - 1;
                D_80230DB4_A27724 = D_80230DB0_A27720;
            }
            break;
    }

    if (arg1 != 0) {
        func_80374714_847EC4(func_800BF710_5C5B0(D_80230CB0_A27620[D_80230DB4_A27724]), &D_80230C14_A27584->sprite);
    }
    func_801DFBD0_9D6540(1);
    func_801DE7F8_9D5168(arg0);
    if (D_80230DB4_A27724 > 0) {
        UILayout_ShowHeaderElement(HEADER_PREV);
    } else {
        UILayout_HideHeaderElement(HEADER_PREV);
    }
    if (D_80230DB4_A27724 < func_800BF864_5C704() - 1) {
        UILayout_ShowHeaderElement(HEADER_NEXT);
    } else {
        UILayout_HideHeaderElement(HEADER_NEXT);
    }
    ohWait(12);
    return D_80230DB0_A27720;
}

void func_801DEFC8_9D5938(void) {
    s32 i;

    omDeleteGObj(D_80230C70_A275E0);

    for (i = 0; i < ARRAY_COUNT(D_80230C68_A275D8); i++)
        D_80230C68_A275D8[i] = NULL;
}

s32 func_801DF020_9D5990(s32 arg0) {
    D_80230DBC_A2772C = 0;
    D_80230DB8_A27728 = 0;
    if (D_80230CAC_A2761C < func_800BF864_5C704() - 1) {
        D_80230DB8_A27728 = 1;
    }
    if (D_80230CAC_A2761C > 9) {
        D_80230DBC_A2772C = 1;
    }

    switch (arg0) {
        case 1:
            D_80230DB4_A27724--;
            D_80230DB0_A27720--;
            if (D_80230DBC_A2772C != 0 && D_80230DB0_A27720 <= 0) {
                D_80230CA8_A27618--;
                D_80230CAC_A2761C--;
                D_80230DB0_A27720++;
                func_801DDD58_9D46C8();
            } else if (D_80230DB0_A27720 < 0) {
                D_80230DB0_A27720 = 0;
                D_80230DB4_A27724 = 0;
            }
            break;
        case 2:
            D_80230DB4_A27724++;
            D_80230DB0_A27720++;
            if (D_80230DB8_A27728 != 0 && D_80230DB0_A27720 >= 9) {
                D_80230CA8_A27618++;
                D_80230CAC_A2761C++;
                D_80230DB0_A27720--;
                func_801DDD58_9D46C8();
            } else if (D_80230DB0_A27720 >= 10) {
                D_80230DB4_A27724--;
                D_80230DB0_A27720 = 9;
            } else if (func_800BF864_5C704() == D_80230DB0_A27720) {
                D_80230DB0_A27720 = func_800BF864_5C704() - 1;
                D_80230DB4_A27724 = D_80230DB0_A27720;
            }
            break;
        case 3:
            if (D_80230DBC_A2772C != 0) {
                if (D_80230CA8_A27618 >= 10) {
                    D_80230DB4_A27724 -= 10;
                    D_80230CA8_A27618 -= 10;
                    D_80230CAC_A2761C -= 10;
                } else {
                    D_80230DB4_A27724 -= D_80230CA8_A27618;
                    D_80230CA8_A27618 = 0;
                    D_80230CAC_A2761C = 9;
                }
                func_801DDD58_9D46C8();
            }
            break;
        case 4:
            if (D_80230DB8_A27728 != 0) {
                if (D_80230CAC_A2761C < func_800BF864_5C704() - 10) {
                    D_80230DB4_A27724 += 10;
                    D_80230CA8_A27618 += 10;
                    D_80230CAC_A2761C += 10;
                } else {
                    D_80230DB4_A27724 = (func_800BF864_5C704() - (D_80230CAC_A2761C - D_80230DB4_A27724)) - 1;
                    D_80230CA8_A27618 = func_800BF864_5C704() - 10;
                    D_80230CAC_A2761C = func_800BF864_5C704() - 1;
                }
                func_801DDD58_9D46C8();
            }
            break;
    }
    D_80230C68_A275D8[0]->sprite.y = D_80230C68_A275D8[1]->sprite.y = (D_80230DB0_A27720 * 15) + 67;
    return D_80230DB4_A27724;
}

s32 func_801DF47C_9D5DEC(s32 arg0) {
    return D_80230CB0_A27620[D_80230CA8_A27618 + arg0];
}

GObj* func_801DF4AC_9D5E1C(s32 arg0) {
    GObj* gobj;
    SObj* sobj;
    s32 x;
    s32 y;
    u8* dest;
    u8* src;

    x = ((arg0 % 3) * 69) + 103;
    y = ((arg0 / 3) * 55) + 53;

    gobj = func_80371C68_845418(NULL, 6, &report_frame_sm_vertical_sprite);
    sobj = gobj->data.sobj;
    sobj->sprite.x = x;
    sobj->sprite.y = y;
    D_80230DC8_A27738[arg0].unk_00 = gobj;

    sobj = func_80371E68_845618(sobj, &report_frame_sm_vertical_sprite);
    sobj->sprite.x = 54;
    sobj->sprite.y = 0;

    sobj = func_80371DC0_845570(sobj, &report_frame_sm_horizontal_sprite);
    sobj->sprite.x = 2;
    sobj->sprite.y = 0;

    sobj = func_80371DC0_845570(sobj, &report_frame_sm_horizontal_sprite);
    sobj->sprite.x = 2;
    sobj->sprite.y = 41;

    sobj = func_80371DC0_845570(sobj, D_80202DD0_9F9740[arg0]);
    sobj->sprite.x = 2;
    sobj->sprite.y = 2;

    D_80230DC8_A27738[arg0].unk_04 = sobj;
    dest = (u8*) UIMem_Allocate(0xFD8);
    src = D_80202DE8_9F9758[arg0];
    sobj->sprite.bitmap->buf = D_80230DC8_A27738[arg0].unk_08 = dest; // what's going on with the types here

    for (x = 0xFD8; x > 0; src++, dest++, x--) {
        *dest = *src;
    }

    return gobj;
}

void func_801DF704_9D6074(void) {
    s32 i;

    for (i = 0; i < ARRAY_COUNT(D_80230DC8_A27738); i++) {
        func_801DF4AC_9D5E1C(i);
    }
}

void func_801DF744_9D60B4(void) {
    s32 i;

    for (i = 0; i < ARRAY_COUNT(D_80202D34_9F96A4); i++) {
        if (!func_800BF3D4_5C274(D_80202D34_9F96A4[i])) {

        } else {
            func_80374714_847EC4(func_800BF710_5C5B0(D_80202D34_9F96A4[i]), &D_80230DC8_A27738[i].unk_04->sprite);
        }
    }
}

void func_801DF7F0_9D6160(s32 arg0) {
    s32 i;

    for (i = 0; i < ARRAY_COUNT(D_80230DC8_A27738); i++) {
        if (arg0 != 0) {
            D_80230DC8_A27738[i].unk_00->data.sobj->sprite.attr &= ~SP_HIDDEN;
        } else {
            D_80230DC8_A27738[i].unk_00->data.sobj->sprite.attr |= SP_HIDDEN;
        }
    }
}

void* func_801DF884_9D61F4(s32 arg0) {
    GObj* gobj = D_80230C10_A27580;
    SObj* sobj = gobj->data.sobj;

    sobj->sprite = report_frame_vertical_sprite;
    sobj->sprite.x = 127;
    sobj->sprite.y = 43;

    sobj = sobj->unk_58;
    sobj->sprite = report_frame_vertical_sprite;
    sobj->sprite.x = 143;
    sobj->sprite.y = 0;

    sobj = sobj->next;
    sobj->sprite = report_frame_horizontal_sprite;
    sobj->sprite.x = 3;
    sobj->sprite.y = 0;

    sobj = sobj->next;
    sobj->sprite = report_frame_horizontal_sprite;
    sobj->sprite.x = 3;
    sobj->sprite.y = 108;
    sobj = sobj->next;
    sobj->sprite = *D_80202DD0_9F9740[arg0];
    sobj->sprite.x = 3;
    sobj->sprite.y = 3;

    sobj->sprite.bitmap->buf = D_80202DE8_9F9758[arg0];
    sobj->sprite.scalex = 2.692f;
    sobj->sprite.scaley = 2.692f;
    sobj->sprite.attr |= SP_SCALE;
    D_80230C14_A27584 = sobj;
    return D_80230C10_A27580;
}

void func_801DFB10_9D6480(s32 arg0) {
    UNUSED s32 pad;

    if (arg0 < 0) {
        func_801DFBD0_9D6540(0);
        func_801DF7F0_9D6160(1);
    } else {
        func_801DF7F0_9D6160(0);
        func_801DF884_9D61F4(arg0);
    }
}

void func_801DFB68_9D64D8(s32 arg0) {
    s32 i;
    SObj* sobj;

    for (i = 0; i < 6; i++) {
        sobj = D_80230DC8_A27738[i].unk_00->data.sobj;
        sobj->sprite.red = arg0;
        sobj->sprite.green = arg0;
        sobj->sprite.blue = arg0;
    }
}

void func_801DFBD0_9D6540(s32 arg0) {
    if (arg0 != 0) {
        D_80230C10_A27580->data.sobj->sprite.attr &= ~SP_HIDDEN;
    } else {
        D_80230C10_A27580->data.sobj->sprite.attr |= SP_HIDDEN;
    }
}

void func_801DFC20_9D6590(s32 arg0) {
    if (func_800BF3D4_5C274(D_80202D34_9F96A4[arg0]) == 0) {
        return;
    }
    D_80230C14_A27584->sprite = report_large_fill_sprite;
    D_80230C14_A27584->sprite.x = 3;
    D_80230C14_A27584->sprite.y = 3;
    D_80230C14_A27584->sprite.attr &= ~SP_SCALE;
    func_80374714_847EC4(func_800BF710_5C5B0(D_80202D34_9F96A4[arg0]), &D_80230C14_A27584->sprite);
}

void func_801DFD24_9D6694(s32 arg0) {
    UNUSED s32 pad;

    D_80230C10_A27580->data.sobj->sprite.red = arg0;
    D_80230C10_A27580->data.sobj->sprite.green = arg0;
    D_80230C10_A27580->data.sobj->sprite.blue = arg0;
}

GObj* func_801DFD68_9D66D8(void) {
    GObj* gobj;
    SObj* sobj;

    D_80230C10_A27580 = gobj = func_80371C68_845418(NULL, 6, &report_frame_vertical_sprite);

    sobj = gobj->data.sobj;
    sobj->sprite.x = 130;
    sobj->sprite.y = 46;
    sobj->sprite.attr |= SP_HIDDEN;

    sobj = func_80371E68_845618(sobj, &report_frame_vertical_sprite);
    sobj->sprite.x = 143;
    sobj->sprite.y = 0;

    sobj = func_80371DC0_845570(sobj, &report_frame_horizontal_sprite);
    sobj->sprite.x = 3;
    sobj->sprite.y = 0;

    sobj = func_80371DC0_845570(sobj, &report_frame_horizontal_sprite);
    sobj->sprite.x = 3;
    sobj->sprite.y = 108;

    sobj = func_80371DC0_845570(sobj, &report_large_fill_sprite);
    sobj->sprite.x = 3;
    sobj->sprite.y = 3;

    D_80230C14_A27584 = sobj;
    return gobj;
}

GObj* func_801DFE9C_9D680C(void) {
    GObj* gobj = D_80230C10_A27580;
    SObj* sobj = gobj->data.sobj;

    sobj->sprite = report_frame_vertical_sprite;
    sobj->sprite.x = 130;
    sobj->sprite.y = 46;
    sobj->sprite.attr |= SP_HIDDEN;

    sobj = sobj->unk_58;
    sobj->sprite = report_frame_vertical_sprite;
    sobj->sprite.x = 143;
    sobj->sprite.y = 0;

    sobj = sobj->next;
    sobj->sprite = report_frame_horizontal_sprite;
    sobj->sprite.x = 3;
    sobj->sprite.y = 0;

    sobj = sobj->next;
    sobj->sprite = report_frame_horizontal_sprite;
    sobj->sprite.x = 3;
    sobj->sprite.y = 108;

    sobj = sobj->next;
    sobj->sprite = report_large_fill_sprite;
    sobj->sprite.x = 3;
    sobj->sprite.y = 3;

    D_80230C14_A27584 = sobj;
    return gobj;
}

s32 func_801E00E0_9D6A50(s32 arg0) {
    s32 i;
    s32 sp20;
    s32 lowest;
    s32 sp18;

    sp18 = func_800BF864_5C704();

    for (i = 0, lowest = -1; i < sp18; i++) {
        if (lowest < func_800BF818_5C6B8(D_80230CB0_A27620[i])) {
            lowest = func_800BF818_5C6B8(D_80230CB0_A27620[i]);
            sp20 = i;
        }
    }

    func_801DCEA8_9D3818(arg0);
    func_801DD164_9D3AD4(arg0, D_80230CB0_A27620[sp20]);
    return D_80230CB0_A27620[sp20];
}

void func_801E01C4_9D6B34(void) {
    GObj* sp1C = func_80371D14_8454C4(0, 6, &report_title_sprite);
    SObj* sp18 = sp1C->data.sobj;

    sp18->sprite.x = 106;
    sp18->sprite.y = 52;
    D_80230C48_A275B8[0] = sp18;

    sp18 = func_80371DC0_845570(sp18, &report_silhouette_sprite);
    sp18->sprite.x = 149;
    sp18->sprite.y = 116;
    sp18->sprite.alpha = 0x80;
    sp18->sprite.attr |= SP_TRANSPARENT;
    D_80230C48_A275B8[1] = sp18;

    sp18 = func_80371DC0_845570(sp18, &report_divider_sprite);
    sp18->sprite.x = 124;
    sp18->sprite.y = 168;

    D_80230C48_A275B8[2] = sp18;
    D_80230C48_A275B8[3] = NULL;
    D_80230C48_A275B8[4] = NULL;
    D_80230C48_A275B8[5] = NULL;
    D_80230C60_A275D0 = sp1C;
}

void func_801E02F4_9D6C64(void) {
    GObj* gobj = D_80230C40_A275B0;
    SObj* sobj = omGObjAddSprite(gobj, &report_bg_sprite);

    sobj->unk_58 = NULL;
    sobj->unk_5C = NULL;
    sobj->sprite.width = SCREEN_WIDTH;
    sobj->sprite.height = SCREEN_HEIGHT;
    sobj->sprite.istep = 0;
    D_80230C3C_A275AC = sobj;
    gobj = D_80230C60_A275D0;

    sobj = omGObjAddSprite(gobj, &report_title_sprite);
    sobj->sprite.x = 106;
    sobj->sprite.y = 52;
    sobj->unk_58 = NULL;
    sobj->unk_5C = NULL;
    D_80230C48_A275B8[0] = sobj;

    sobj = func_80371DC0_845570(sobj, &report_silhouette_sprite);
    sobj->sprite.x = 149;
    sobj->sprite.y = 116;
    sobj->sprite.alpha = 0x80;
    sobj->sprite.attr |= SP_TRANSPARENT;
    D_80230C48_A275B8[1] = sobj;

    sobj = func_80371DC0_845570(sobj, &report_divider_sprite);
    sobj->sprite.x = 124;
    sobj->sprite.y = 168;

    D_80230C48_A275B8[2] = sobj;
    D_80230C48_A275B8[3] = NULL;
    D_80230C48_A275B8[4] = NULL;
    D_80230C48_A275B8[5] = NULL;
}

void func_801E0480_9D6DF0(void) {
    GObj* gobj;
    SObj* sobj;
    UNUSED s32 pad;

    gobj = D_80230C40_A275B0;
    sobj = omGObjAddSprite(gobj, &report_bg_alt_sprite);
    sobj->unk_58 = NULL;
    sobj->unk_5C = NULL;
    sobj->sprite.width = SCREEN_WIDTH;
    sobj->sprite.height = SCREEN_HEIGHT;
    sobj->sprite.istep = 0;
    D_80230C3C_A275AC = sobj;

    gobj = D_80230C60_A275D0;
    sobj = omGObjAddSprite(gobj, &report_divider_horizontal_sprite);
    sobj->unk_58 = NULL;
    sobj->unk_5C = NULL;
    sobj->sprite.x = 112;
    sobj->sprite.y = 63;
    sobj->sprite.attr &= ~SP_SCALE;
    D_80230C48_A275B8[0] = sobj;
    sobj = func_80371DC0_845570(sobj, &report_divider_vertical_sprite);
    sobj->sprite.x = 154;
    sobj->sprite.y = 173;
    sobj->sprite.attr |= SP_HIDDEN;
    D_80230C48_A275B8[1] = sobj;
    sobj = func_80371DC0_845570(sobj, &report_divider_vertical_sprite);
    sobj->sprite.x = 199;
    sobj->sprite.y = 173;
    sobj->sprite.attr |= SP_HIDDEN;
    D_80230C48_A275B8[2] = sobj;
    sobj = func_80371DC0_845570(sobj, &report_divider_vertical_sprite);
    sobj->sprite.x = 244;
    sobj->sprite.y = 173;
    sobj->sprite.attr |= SP_HIDDEN;
    D_80230C48_A275B8[3] = sobj;
    D_80230C48_A275B8[4] = NULL;
    D_80230C48_A275B8[5] = NULL;

    gobj = func_80371D14_8454C4(0, 6, &report_row_fill_sprite);
    sobj = gobj->data.sobj;
    sobj->sprite.x = 102;
    sobj->sprite.y = 67;
    sobj->sprite.alpha = 0x80;
    sobj->sprite.attr |= SP_HIDDEN | SP_TRANSPARENT;
    D_80230C70_A275E0 = gobj;
    D_80230C68_A275D8[0] = sobj;
    sobj = func_80371DC0_845570(sobj, &report_row_icon_sprite);
    sobj->sprite.x = 96;
    sobj->sprite.y = 67;
    sobj->sprite.attr |= SP_HIDDEN;
    D_80230C68_A275D8[1] = sobj;
    func_801DFE9C_9D680C();
}

void func_801E072C_9D709C(void) {
    GObj* gobj;
    SObj* sobj;
    UNUSED s32 pad;

    gobj = D_80230C40_A275B0;
    sobj = omGObjAddSprite(gobj, &report_bg_alt_sprite);
    sobj->unk_58 = NULL;
    sobj->unk_5C = NULL;
    sobj->sprite.width = SCREEN_WIDTH;
    sobj->sprite.height = SCREEN_HEIGHT;
    sobj->sprite.istep = 0;
    D_80230C3C_A275AC = sobj;
    func_801DF744_9D60B4();
    func_801DFE9C_9D680C();
    func_801DF7F0_9D6160(0);
}

void func_801E07C0_9D7130(void) {
    GObj* gobj;
    SObj* sobj;
    UNUSED s32 pad;

    gobj = D_80230C40_A275B0;
    sobj = omGObjAddSprite(gobj, &report_bg_alt_sprite);
    sobj->unk_58 = NULL;
    sobj->unk_5C = NULL;
    sobj->sprite.width = SCREEN_WIDTH;
    sobj->sprite.height = SCREEN_HEIGHT;
    sobj->sprite.istep = 0;
    D_80230C3C_A275AC = sobj;

    gobj = D_80230C60_A275D0;
    sobj = omGObjAddSprite(gobj, &report_divider_vertical_sprite);
    sobj->unk_58 = NULL;
    sobj->unk_5C = NULL;
    sobj->sprite.x = 154;
    sobj->sprite.y = 173;
    sobj->sprite.attr &= ~SP_SCALE;
    sobj->sprite.attr |= SP_HIDDEN;
    D_80230C48_A275B8[0] = sobj;

    sobj = func_80371DC0_845570(sobj, &report_divider_vertical_sprite);
    sobj->sprite.x = 199;
    sobj->sprite.y = 173;
    sobj->sprite.attr |= SP_HIDDEN;
    D_80230C48_A275B8[1] = sobj;

    sobj = func_80371DC0_845570(sobj, &report_divider_vertical_sprite);
    sobj->sprite.x = 244;
    sobj->sprite.y = 173;
    sobj->sprite.attr |= SP_HIDDEN;
    D_80230C48_A275B8[2] = sobj;
    D_80230C48_A275B8[3] = NULL;
    D_80230C48_A275B8[4] = NULL;
    D_80230C48_A275B8[5] = NULL;

    gobj = D_80230C10_A27580;
    sobj = gobj->data.sobj;
    sobj->sprite = report_best_shot_left_sprite;
    sobj->sprite.x = 112;
    sobj->sprite.y = 21;

    sobj = sobj->unk_58;
    sobj->sprite = report_best_shot_right_sprite;
    sobj->sprite.x = 158;
    sobj->sprite.y = 0;

    sobj = sobj->next;
    sobj->sprite = report_best_shot_top_sprite;
    sobj->sprite.x = 18;
    sobj->sprite.y = 0;

    sobj = sobj->next;
    sobj->sprite = report_best_shot_bottom_sprite;
    sobj->sprite.x = 18;
    sobj->sprite.y = 123;

    sobj = sobj->next;
    sobj->sprite = report_large_fill_sprite;
    sobj->sprite.x = 18;
    sobj->sprite.y = 18;
    D_80230C14_A27584 = sobj;
}

s32 func_801E0B8C_9D74FC(UIElement* arg0, char** arg1, s32 arg2) {
    s32 button;

    UIText_SetPrintDelay(2);

    for (; *arg1 != 0; arg1++) {
        UIElement_Draw(arg0);
        UIElement_PrintText(arg0, *arg1);
        button = func_80374F30_8486E0(arg0, true);
        if (arg2 != 0 && button == B_BUTTON) {
            return B_BUTTON;
        }
    }

    return 0;
}

void func_801E0C3C_9D75AC(s32 arg0) {
    s32 sp1C;

    if (arg0 < 0 || arg0 >= ARRAY_COUNT(D_80202E8C_9F97FC)) {
        return;
    }
    if (func_800BF3D4_5C274(D_80202D34_9F96A4[arg0]) == 0) {
        func_801E0B8C_9D74FC(D_80230C30_A275A0, D_80202E8C_9F97FC[arg0], 0);
    } else {
        func_801E0B8C_9D74FC(D_80230C30_A275A0, D_80202EA4_9F9814[arg0], 0);
    }
    UIText_SetPrintDelay(0);
    func_801DCF5C_9D38CC(&sp1C);
    UIElement_SetTextPos(D_80230C30_A275A0, 0, 0);
    UIElement_PrintText(D_80230C30_A275A0, TEXT_REPORT_YOU_HAVE_COLLECTED);
    UIElement_SetTextPos(D_80230C30_A275A0, 0, 18);
#ifdef LANG_IT
    /* Italian has no "(s)": one Sign is a sentence of its own */
    if (sp1C == 1) {
        func_8037519C_84894C(D_80230C30_A275A0, TEXT_REPORT_ONE_SIGN_COLLECTED);
    } else {
        func_8037519C_84894C(D_80230C30_A275A0, TEXT_REPORT_SIGNS_COLLECTED, sp1C);
    }
#else
    func_8037519C_84894C(D_80230C30_A275A0, TEXT_REPORT_SIGNS_COLLECTED, sp1C);
#endif
}

void func_801E0D54_9D76C4(void) {
    func_801DFBD0_9D6540(0);
    func_801DF7F0_9D6160(1);
}

void func_801E0D84_9D76F4(void) {
    func_801DFBD0_9D6540(1);
    func_801DF7F0_9D6160(0);
}

/* Japan prints the hint as it picks it; the others keep it, to centre it */
#ifdef VERSION_JP
#define PRINT_HINT(text) func_8037519C_84894C(arg0, text)
#else
#define PRINT_HINT(text) sprintf(sp28, "%s", text)
#endif

/* PAL has another argument, always 0, that is not used */
#ifdef VERSION_PAL
void func_801E0DB4_9D7724(UIElement* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void func_801E0DB4_9D7724(UIElement* arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
#ifndef VERSION_JP
    char sp28[0x80];
#endif

    UIElement_Draw(arg0);
#ifndef VERSION_JP
    sp28[0] = sp28[1] = 0;
#endif

    /* The PKMN Signs are counted once you have the Dash Engine */
#if defined(VERSION_JP)
    /* A label and its count on one line, the counts in full-width digits */
    if (checkPlayerFlag(PFID_HAS_DASH_ENGINE)) {
        UIElement_SetTextPos(arg0, 0, 0);
        func_8037519C_84894C(arg0, TEXT_REPORT_PKMN_SEEN TEXT_REPORT_KINDS_COUNT, func_8037501C_8487CC("%2d", arg1));
        UIElement_SetTextPos(arg0, 0, 16);
        func_8037519C_84894C(arg0, TEXT_REPORT_SIGNS_SEEN TEXT_REPORT_SIGNS_COUNT, arg2);
    } else {
        UIElement_SetTextPos(arg0, 0, 16);
        func_8037519C_84894C(arg0, TEXT_REPORT_PKMN_SEEN TEXT_REPORT_KINDS_COUNT, func_8037501C_8487CC("%2d", arg1));
    }
    UIElement_SetTextPos(arg0, 0, 32);
    func_8037519C_84894C(arg0, TEXT_REPORT_SUMMARY_SCORE TEXT_REPORT_POINTS_COUNT, func_8037501C_8487CC("%6d", arg3));
    UIElement_SetTextPos(arg0, 0, 51);
#elif defined(LANG_IT)
    /* One kind is written out ("un tipo"), right-aligned with the numbers */
    if (checkPlayerFlag(PFID_HAS_DASH_ENGINE)) {
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_LABEL_X, 0);
        UIElement_PrintText(arg0, TEXT_REPORT_PKMN_SEEN);
        if (arg1 == 1) {
            UIElement_SetTextPos(arg0, UIText_GetStringWidth("4444444") - UIText_GetStringWidth(TEXT_REPORT_ONE) + REPORT_SUMMARY_VALUE_X, 0);
        } else {
            UIElement_SetTextPos(arg0, REPORT_SUMMARY_VALUE_X, 0);
        }
        if (arg1 == 1) {
            func_8037519C_84894C(arg0, TEXT_REPORT_ONE_KIND);
        } else {
            func_8037519C_84894C(arg0, TEXT_REPORT_KINDS_COUNT, arg1);
        }
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_LABEL_X, 16);
        func_8037519C_84894C(arg0, TEXT_REPORT_SIGNS_SEEN, (arg2 >= 2) ? "s" : "");
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_VALUE_X, 16);
        func_8037519C_84894C(arg0, TEXT_REPORT_SIGNS_COUNT, arg2, "");
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_LABEL_X, 32);
        UIElement_PrintText(arg0, TEXT_REPORT_SUMMARY_SCORE);
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_VALUE_X, 32);
        func_8037519C_84894C(arg0, TEXT_REPORT_POINTS_COUNT, arg3);
    } else {
        UIElement_SetTextPos(arg0, 8, 16);
        UIElement_PrintText(arg0, TEXT_REPORT_PKMN_SEEN);
        if (arg1 == 1) {
            UIElement_SetTextPos(arg0, UIText_GetStringWidth("4444444") - UIText_GetStringWidth(TEXT_REPORT_ONE) + 88, 16);
        } else {
            UIElement_SetTextPos(arg0, 88, 16);
        }
        if (arg1 == 1) {
            func_8037519C_84894C(arg0, TEXT_REPORT_ONE_KIND);
        } else {
            func_8037519C_84894C(arg0, TEXT_REPORT_KINDS_COUNT, arg1);
        }
        UIElement_SetTextPos(arg0, 8, 32);
        UIElement_PrintText(arg0, TEXT_REPORT_SUMMARY_SCORE);
        UIElement_SetTextPos(arg0, 88, 32);
        func_8037519C_84894C(arg0, TEXT_REPORT_POINTS_COUNT, arg3);
    }
#elif defined(VERSION_PAL)
    if (checkPlayerFlag(PFID_HAS_DASH_ENGINE)) {
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_LABEL_X, 0);
        UIElement_PrintText(arg0, TEXT_REPORT_PKMN_SEEN);
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_VALUE_X, 0);
        func_8037519C_84894C(arg0, TEXT_REPORT_KINDS_COUNT, arg1, (arg1 >= 2) ? TEXT_REPORT_KINDS_PLURAL : "");
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_LABEL_X, 16);
        func_8037519C_84894C(arg0, TEXT_REPORT_SIGNS_SEEN, PLURAL(arg2) ? "s" : "");
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_VALUE_X, 16);
        func_8037519C_84894C(arg0, TEXT_REPORT_SIGNS_COUNT, arg2, PLURAL(arg2) ? TEXT_REPORT_SIGNS_PLURAL : "");
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_LABEL_X, 32);
        UIElement_PrintText(arg0, TEXT_REPORT_SUMMARY_SCORE);
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_VALUE_X, 32);
        func_8037519C_84894C(arg0, TEXT_REPORT_POINTS_COUNT, arg3);
    } else {
        UIElement_SetTextPos(arg0, 8, 16);
        UIElement_PrintText(arg0, TEXT_REPORT_PKMN_SEEN);
        UIElement_SetTextPos(arg0, 88, 16);
        func_8037519C_84894C(arg0, TEXT_REPORT_KINDS_COUNT, arg1, PLURAL(arg1) ? TEXT_REPORT_KINDS_PLURAL : "");
        UIElement_SetTextPos(arg0, 8, 32);
        UIElement_PrintText(arg0, TEXT_REPORT_SUMMARY_SCORE);
        UIElement_SetTextPos(arg0, 88, 32);
        func_8037519C_84894C(arg0, TEXT_REPORT_POINTS_COUNT, arg3);
    }
#else
    if (checkPlayerFlag(PFID_HAS_DASH_ENGINE)) {
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_LABEL_X, 0);
        UIElement_PrintText(arg0, TEXT_REPORT_PKMN_SEEN);
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_VALUE_X, 0);
        func_8037519C_84894C(arg0, TEXT_REPORT_KINDS_COUNT, arg1, (arg1 >= 2) ? TEXT_REPORT_KINDS_PLURAL : "");
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_LABEL_X, 16);
        func_8037519C_84894C(arg0, TEXT_REPORT_SIGNS_SEEN, (arg2 != 1) ? "s" : "");
        UIElement_SetTextPos(arg0, REPORT_SUMMARY_VALUE_X, 16);
        func_8037519C_84894C(arg0, TEXT_REPORT_SIGNS_COUNT, arg2, (arg2 != 1) ? TEXT_REPORT_SIGNS_PLURAL : "");
    } else {
        UIElement_SetTextPos(arg0, 8, 16);
        UIElement_PrintText(arg0, TEXT_REPORT_PKMN_SEEN);
        UIElement_SetTextPos(arg0, 88, 16);
        func_8037519C_84894C(arg0, TEXT_REPORT_KINDS_COUNT, arg1, (arg1 >= 2) ? TEXT_REPORT_KINDS_PLURAL : "");
    }
    UIElement_SetTextPos(arg0, 8, 32);
    UIElement_PrintText(arg0, TEXT_REPORT_SUMMARY_SCORE);
    UIElement_SetTextPos(arg0, 88, 32);
    func_8037519C_84894C(arg0, TEXT_REPORT_POINTS_COUNT, arg3);
#endif
    if (checkPlayerFlag(PFID_14)) {
        PRINT_HINT(TEXT_REPORT_HINT_BOOST_SCORE);
    } else if (func_800BF3D4_5C274(PokemonID_MEW)) {
        PRINT_HINT(TEXT_REPORT_HINT_COMPLETE_REPORT);
    } else if (func_800BFC5C_5CAFC() == 6) {
        PRINT_HINT(TEXT_REPORT_HINT_FIND_RARE);
    } else if (func_800BFC5C_5CAFC() == 5) {
        if (checkPlayerFlag(PFID_HAS_FLUTE)) {
            if (func_800BF3D4_5C274(PokemonID_1004) && func_800BF3D4_5C274(PokemonID_1010) && func_800BF3D4_5C274(PokemonID_KOFFING_SMOKE) &&
                func_800BF3D4_5C274(PokemonID_1022) && func_800BF3D4_5C274(PokemonID_1018) && func_800BF3D4_5C274(PokemonID_1035)) {
#ifndef VERSION_JP
                UIElement_SetTextPos(arg0, 82 - (UIText_GetStringWidth(TEXT_REPORT_HINT_FINAL_COURSE) / 2), 51);
#endif
                PRINT_HINT(TEXT_REPORT_HINT_FINAL_COURSE);
            } else {
                PRINT_HINT(TEXT_REPORT_HINT_COLLECT_SIGNS);
            }
        } else if (checkPlayerFlag(PFID_HAS_DASH_ENGINE)) {
            if (arg3 < 130000) {
                PRINT_HINT(TEXT_REPORT_HINT_BOOST_SCORE);
            }
        } else {
            PRINT_HINT(TEXT_REPORT_HINT_SWITCH);
        }
    } else if (func_800BFC5C_5CAFC() == 4) {
        PRINT_HINT(TEXT_REPORT_HINT_COLLECT_MORE);
    } else if (func_800BFC5C_5CAFC() == 3) {
        if (checkPlayerFlag(PFID_HAS_PESTER_BALL)) {
            PRINT_HINT(TEXT_REPORT_HINT_SWITCH);
        } else if (arg3 < 72500) {
            PRINT_HINT(TEXT_REPORT_HINT_BOOST_SCORE);
        }
    } else if (func_800BFC5C_5CAFC() == 2) {
        PRINT_HINT(TEXT_REPORT_HINT_COLLECT_MORE);
    } else if (func_800BFC5C_5CAFC() == 1) {
        if (checkPlayerFlag(PFID_HAS_APPLE)) {
            PRINT_HINT(TEXT_REPORT_HINT_TUNNEL);
        } else if (arg3 < 24000) {
            PRINT_HINT(TEXT_REPORT_HINT_BOOST_SCORE);
        }
    } else {
        PRINT_HINT(TEXT_REPORT_HINT_COLLECT_MORE);
    }
#ifndef VERSION_JP
    UIElement_SetTextPos(arg0, 82 - (UIText_GetStringWidth(sp28) / 2), 51);
    func_8037519C_84894C(arg0, "%s", sp28);
#endif
}

#undef PRINT_HINT

/* PAL passes an argument (always 0) on to func_801E0DB4_9D7724, which does not use it */
#ifdef VERSION_PAL
void func_801E1378_9D7CE8(s32 arg0) {
#else
void func_801E1378_9D7CE8(void) {
#endif
    s32 i;
    UNUSED s32 pad2;
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    UIElement* sp38;
    UNUSED s32 pad[3];

    if (D_80230C74_A275E4 <= 0) {
        func_801E02F4_9D6C64();
        func_801DCD78_9D36E8(0);
        sp38 = UIElement_Create(REPORT_SUMMARY_BOX_X, 123, 300 - REPORT_SUMMARY_BOX_X, 97, UI_FLAG_32BIT);
        UIElement_SetColor(sp38, UI_FOREGROUND, 255, 255, 255, 255);
        UIElement_SetColor(sp38, UI_BACKGROUND, 133, 147, 171, 0);
        UIElement_DrawBackground(sp38);
        UIElement_SetState(sp38, UI_HIDDEN);
        D_80230C1C_A2758C = sp38;
        UIElement_SetFont(sp38, FONT_8);
        UIText_SetShadowOffset(0);
        UIText_SetSpacing(0, 4);
        UIText_SetPrintDelay(0);
        sp44 = func_801DCF5C_9D38CC(&sp3C);
        sp40 = func_800BF864_5C704();
        UIElement_Draw(sp38);
#ifdef VERSION_PAL
        func_801E0DB4_9D7724(sp38, sp40, sp3C, sp44, arg0);
#else
        func_801E0DB4_9D7724(sp38, sp40, sp3C, sp44);
#endif
        ohWait(1);
        UIElement_SetState(sp38, UI_NORMAL);

        for (i = 0; i < 10; i++) {
            func_801DCD30_9D36A0(sp38, (i * 0xFF) / 10);
            func_801DCD78_9D36E8((i * 0xFF) / 10);
            ohWait(1);
        }

        func_801DCD78_9D36E8(0xFF);
        func_801DCD30_9D36A0(sp38, 0xFF);
    }

    UILayout_ShowPanel(true);
    ohWait(21);
    UILayout_CreateButtons(func_801E2850_9D91C0());
    UILayout_WaitPanelTransitionComplete();
    FocusMark_Show(true);
}

void func_801E1568_9D7ED8(s32 arg0) {
    UNUSED s32 pad;
    s32 i;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;

    FocusMark_Show(false);
    UILayout_SetHeaderFlags(0);
    UILayout_HideButtons();
    ohWait(21);

    sp24 = func_801DCF5C_9D38CC(&sp1C);
    sp20 = func_800BF864_5C704();
    if (arg0 != 0) {
        sp18 = arg0;
        auSetBGMVolumeSmooth(0, 0, sp18 + 5);
    } else {
        sp18 = 10;
    }

    for (i = sp18; i >= 0; i--) {
        func_801DCD30_9D36A0(D_80230C1C_A2758C, (i * 0xFF) / sp18);
        func_801DCD78_9D36E8((i * 0xFF) / sp18);
        ohWait(1);
    }

    func_801DCD78_9D36E8(0);
    UIElement_Delete(D_80230C1C_A2758C);
    func_801DCE3C_9D37AC();
    D_80230C74_A275E4 = 0;
    UILayout_ShowPanel(false);
}

void func_801E16DC_9D804C(void) {
    s32 i;
    UNUSED s32 pad;
    UIElement* sp2C;

    if (D_80230C74_A275E4 <= 0) {
        func_801E0480_9D6DF0();
        func_801DCD78_9D36E8(0);
        sp2C = UIElement_Create(146, 22, 108, 16, 0);
        UIElement_SetColor(sp2C, UI_FOREGROUND, 255, 255, 255, 255);
        UIElement_SetColor(sp2C, UI_BACKGROUND, 218, 108, 0, 0);
        UIElement_DrawBackground(sp2C);
        UIElement_SetFont(sp2C, FONT_12);
        UIText_SetShadowOffset(1);
        UIText_SetSpacing(-1, 3);
        /* Japan's title fills the box */
        UIElement_SetTextPos(sp2C, JP_ELSE(0, (108 - UIText_GetStringWidth(TEXT_REPORT_TITLE)) / 2), 0);
        UIElement_PrintText(sp2C, TEXT_REPORT_TITLE);
        UIElement_SetState(sp2C, UI_HIDDEN);
        D_80230C34_A275A4 = sp2C;
        sp2C = UIElement_Create(112, 50, 176, 15, 0);
        UIElement_SetColor(sp2C, UI_FOREGROUND, 0, 0, 0, 255);
        UIElement_SetColor(sp2C, UI_BACKGROUND, 133, 147, 171, 0);
        UIElement_DrawBackground(sp2C);
        UIElement_SetState(sp2C, UI_HIDDEN);
        D_80230C1C_A2758C = sp2C;

        for (i = 0; i < 10; i++) {
            D_80230C80_A275F0[i] = UIElement_Create(112, (i * 15) + 69, 184, 8, UI_FLAG_32BIT);
            UIElement_SetColor(D_80230C80_A275F0[i], UI_FOREGROUND, 0, 0, 0, 255);
            UIElement_SetColor(D_80230C80_A275F0[i], UI_BACKGROUND, 0, 0, 0, 0);
            UIElement_SetState(D_80230C80_A275F0[i], UI_HIDDEN);
        }

        D_80230CA8_A27618 = 0;
        D_80230CAC_A2761C = 9;
        D_80230DAC_A2771C = 0;
        D_80230DB0_A27720 = 0;
        D_80230DB4_A27724 = 0;
        func_801DDD58_9D46C8();
        func_801DFBD0_9D6540(0);
        UIElement_SetFont(sp2C, FONT_8);
        UIText_SetShadowOffset(0);
        UIText_SetSpacing(0, 4);
        UIText_SetPrintDelay(0);
        UIElement_Draw(sp2C);
#ifdef VERSION_JP
        switch (D_80230C24_A27594) {
            case -1:
            case BUTTON_SORT_BY_NUMBER:
                UIElement_SetTextPos(sp2C, 0, 0);
                UIElement_PrintText(sp2C, "\\eＮｏ");
                UIElement_PrintText(sp2C, "　　なまえ　　　　コース　　　とくてん");
                break;
            case BUTTON_SORT_BY_NAME:
                UIElement_SetTextPos(sp2C, 0, 0);
                UIElement_PrintText(sp2C, "Ｎｏ　　\\eなまえ");
                UIElement_PrintText(sp2C, "　　　　コース　　　とくてん");
                break;
            case BUTTON_SORT_BY_COURSE:
                UIElement_SetTextPos(sp2C, 0, 0);
                UIElement_PrintText(sp2C, "Ｎｏ　　なまえ　　　　\\eコース");
                UIElement_PrintText(sp2C, "　　　とくてん");
                break;
            case BUTTON_SORT_BY_SCORE:
                UIElement_SetTextPos(sp2C, 0, 0);
                UIElement_PrintText(sp2C, "Ｎｏ　　なまえ　　　　コース　　　\\eとくてん");
                break;
        }
#else
        if (D_80230C24_A27594 == -1) {
            func_801DE414_9D4D84(BUTTON_SORT_BY_NUMBER);
        } else {
            func_801DE414_9D4D84(D_80230C24_A27594);
        }
#endif
        UIElement_SetSpriteColor(sp2C, 0, 0, 0, 0);
        UIElement_SetState(sp2C, UI_NORMAL);
        ohWait(1);

        for (i = 0; i < 10; i++) {
            func_801DCD78_9D36E8((i * 0xFF) / 10);
            func_801DCD30_9D36A0(sp2C, (i * 0xFF) / 10);
            ohWait(1);
        }

        func_801DCD78_9D36E8(0xFF);
        UILayout_ShowPanel(true);
        UILayout_ShowHeaderElement(HEADER_TITLE);
        func_801DE078_9D49E8(0);
        ohWait(30);
        UIElement_SetState(D_80230C34_A275A4, UI_NORMAL);
        FocusMark_Show(true);
    }
}

void func_801E1AC4_9D8434(void) {
    s32 i;

    FocusMark_Show(false);
    UIElement_Delete(D_80230C34_A275A4);
    UILayout_SetHeaderFlags(0);
    UILayout_HideButtons();
    ohWait(21);

    for (i = 10; i >= 0; i--) {
        func_801DCD30_9D36A0(D_80230C1C_A2758C, (i * 0xFF) / 10);
        func_801DCD78_9D36E8((i * 0xFF) / 10);
        ohWait(1);
    }

    func_801DCD78_9D36E8(0);
    UIElement_Delete(D_80230C1C_A2758C);

    for (i = 0; i < 10; i++) {
        UIElement_Delete(D_80230C80_A275F0[i]);
    }

    func_801DCE3C_9D37AC();
    func_801DEFC8_9D5938();
    func_801DFBD0_9D6540(0);
    D_80230C74_A275E4 = 0;
    UILayout_ShowPanel(false);
}

void func_801E1BEC_9D855C(void) {
    s32 i;
    s32 sp38;
    ucolor sp34;
    UIFrame* sp30;
    UIElement* sp2C;

    auPlaySong(0, 0x1E);
    auSetBGMVolumeSmooth(0, AU_MAX_BGM_VOLUME, 0xF);
    if (D_80230C74_A275E4 <= 0) {
        func_801E072C_9D709C();
        func_801DCD78_9D36E8(0);
        sp30 = D_80230C28_A27598;
        UIFrame_GetBackgroundColor(sp30, &sp34);
        sp2C = UIElement_Create(146, 22, 108, 16, 0);
        UIElement_SetColor(sp2C, UI_FOREGROUND, 255, 255, 255, 255);
        UIElement_SetColor(sp2C, UI_BACKGROUND, 218, 108, 0, 0);
        UIElement_DrawBackground(sp2C);
        UIElement_SetFont(sp2C, FONT_12);
        UIText_SetShadowOffset(1);
        UIText_SetSpacing(-1, 3);
        UIElement_SetTextPos(sp2C, JP_ELSE(0, (108 - UIText_GetStringWidth(TEXT_REPORT_SIGNS_TITLE)) / 2), 0);
        UIElement_PrintText(sp2C, TEXT_REPORT_SIGNS_TITLE);
        UIElement_SetState(sp2C, UI_HIDDEN);
        D_80230C34_A275A4 = sp2C;
        sp2C = UIElement_Create(104, 173, 192, 47, 0);
        UIElement_SetColor(sp2C, UI_FOREGROUND, 255, 255, 255, 255);
        UIElement_SetColor(sp2C, UI_BACKGROUND, sp34.r, sp34.g, sp34.b, 255);
        UIElement_DrawBackground(sp2C);
        UIElement_SetState(sp2C, UI_HIDDEN);
        D_80230C30_A275A0 = sp2C;
        ohWait(1);
        func_801DF7F0_9D6160(1);

        for (i = 0; i < 10; i++) {
            func_801DCD78_9D36E8((i * 0xFF) / 10);
            func_801DFB68_9D64D8((i * 0xFF) / 10);
            ohWait(1);
        }

        func_801DCD78_9D36E8(0xFF);
        func_801DFB68_9D64D8(0xFF);
        UILayout_ShowPanel(true);
        UILayout_ShowHeaderElement(HEADER_TITLE);
        ohWait(21);
        UIElement_SetState(D_80230C34_A275A4, UI_NORMAL);
        UIFrame_FadeIn(sp30, FRAME_STYLE_1);
        UIElement_SetState(sp2C, UI_NORMAL);
        UIText_SetPrintDelay((0, 0));
        UIElement_SetFont(sp2C, FONT_12);
        UIText_SetShadowOffset(1);
        UIText_SetSpacing(-1, 3);
        UIElement_SetFont(sp2C, FONT_12);
        UIText_SetPrintDelay(0);
        func_801DCF5C_9D38CC(&sp38);
        UIElement_SetTextPos(sp2C, 0, 0);
        UIElement_PrintText(sp2C, TEXT_REPORT_YOU_HAVE_COLLECTED);
        UIElement_SetTextPos(sp2C, 0, 18);
#ifdef LANG_IT
        if (sp38 == 1) {
            func_8037519C_84894C(sp2C, TEXT_REPORT_ONE_SIGN_COLLECTED);
        } else {
            func_8037519C_84894C(sp2C, TEXT_REPORT_SIGNS_COLLECTED, sp38);
        }
#else
        func_8037519C_84894C(sp2C, TEXT_REPORT_SIGNS_COLLECTED, sp38);
#endif
    }
}

void func_801E1F20_9D8890(void) {
    s32 i;
    s32 sp18;

    sp18 = 30;
    FocusMark_Show(false);
    UIElement_SetState(D_80230C30_A275A0, UI_HIDDEN);
    UIElement_SetState(D_80230C34_A275A4, UI_HIDDEN);
    UILayout_SetHeaderFlags(0);
    UIElement_Delete(D_80230C34_A275A4);
    UIElement_Delete(D_80230C30_A275A0);
    UIFrame_FadeOut(D_80230C28_A27598);
    UILayout_HideButtons();
    ohWait(21);
    auSetBGMVolumeSmooth(0, 0, sp18);

    for (i = sp18; i >= 0; i--) {
        func_801DCD78_9D36E8((i * 0xFF) / sp18);
        func_801DFB68_9D64D8((i * 0xFF) / sp18);
        ohWait(1);
    }

    func_801DCD78_9D36E8(0);
    func_801DFB68_9D64D8(0);
    func_801DCE3C_9D37AC();
    func_801DF7F0_9D6160(0);
    D_80230C74_A275E4 = 0;
    UILayout_WaitPanelTransitionComplete();
    auPlaySong(0, 0x1D);
    auSetBGMVolumeSmooth(0, AU_MAX_BGM_VOLUME, 0xF);
}

void func_801E20B4_9D8A24(void) {
    s32 i;
    s32 sp30;

    auPlaySong(0, 0x12);
    auSetBGMVolumeSmooth(0, AU_MAX_BGM_VOLUME, 0xF);
    if (D_80230C74_A275E4 <= 0) {
        func_801E07C0_9D7130();
        func_801DCD78_9D36E8(0);
        func_801DFD24_9D6694(0);
        D_80230C38_A275A8 = UIElement_Create(158, 147, REPORT_NAME_WIDTH, 12, UI_FLAG_32BIT);
        UIElement_SetColor(D_80230C38_A275A8, UI_FOREGROUND, 0, 0, 0, 255);
        UIElement_SetColor(D_80230C38_A275A8, UI_BACKGROUND, 0, 0, 0, 0);
        UIElement_DrawBackground(D_80230C38_A275A8);
        UIElement_SetState(D_80230C38_A275A8, UI_NORMAL);
        D_80230C30_A275A0 = UIElement_Create(112, 173, 192, 52, UI_FLAG_32BIT);
        UIElement_SetColor(D_80230C30_A275A0, UI_FOREGROUND, 0, 0, 0, 255);
        UIElement_SetColor(D_80230C30_A275A0, UI_BACKGROUND, 0, 0, 0, 0);
        UIElement_DrawBackground(D_80230C30_A275A0);
        UIElement_SetState(D_80230C30_A275A0, UI_NORMAL);
        ohWait(1);
        func_801DFBD0_9D6540(1);
        sp30 = func_801E00E0_9D6A50(0);
        func_80374714_847EC4(func_800BF710_5C5B0(sp30), &D_80230C14_A27584->sprite);

        for (i = 0; i < 10; i++) {
            func_801DCD78_9D36E8((i * 0xFF) / 10);
            func_801DFD24_9D6694((i * 0xFF) / 10);
            ohWait(1);
        }

        func_801DCD78_9D36E8(0xFF);
        func_801DFD24_9D6694(0xFF);
        if (D_80202D30_9F96A0 != sp30) {
            D_80230C78_A275E8 = func_8037452C_847CDC(func_800BF710_5C5B0(sp30));
            D_80202D30_9F96A0 = sp30;
        }

        UIElement_SetState(D_80230C30_A275A0, UI_NORMAL);
        UIText_SetPrintDelay(0);
        UILayout_ShowPanel(true);
        ohWait(21);
    }
}

void func_801E2340_9D8CB0(void) {
    s32 i;
    s32 sp18;

    sp18 = 30;
    FocusMark_Show(false);
    UILayout_SetHeaderFlags(0);
    UILayout_HideButtons();
    ohWait(21);
    auSetBGMVolumeSmooth(0, 0, sp18);

    for (i = sp18 - 5; i >= 0; i--) {
        func_801DCD78_9D36E8((i * 0xFF) / (sp18 - 5));
        func_801DFD24_9D6694((i * 0xFF) / (sp18 - 5));
        ohWait(1);
    }

    func_801DCD78_9D36E8(0);
    func_801DFD24_9D6694(0);
    UIElement_Delete(D_80230C38_A275A8);
    UIElement_Delete(D_80230C30_A275A0);
    func_801DCE3C_9D37AC();
    func_801DFBD0_9D6540(0);
    D_80230C74_A275E4 = 0;
    UILayout_WaitPanelTransitionComplete();
    auPlaySong(0, 0x1D);
    auSetBGMVolumeSmooth(0, AU_MAX_BGM_VOLUME, 0xF);
}

void func_801E24B4_9D8E24(GObj* arg0) {
    UNUSED s32 pad2;
    s32 i2;
    s32 i;
    s32 sp44;
    s32 sp3C;
    s32 sp38;
    s32 sp34;
    UIElement* sp30;
    s32 sp2C;

    sp2C = 1;
    D_80230DC0_A27730 = 0;
    UILayout_Init();
    FocusMark_Create();
    FocusMark_Show(false);
    sp3C = func_801DCF5C_9D38CC(&sp34);
    sp38 = func_800BF864_5C704();
    D_80230C28_A27598 = UIFrame_Create();
    UIFrame_SetStyle(D_80230C28_A27598, FRAME_STYLE_1);
    UIFrame_SetPos(D_80230C28_A27598, 184, 320);
    UIFrame_Show(D_80230C28_A27598, false);
    sp30 = UIElement_Create(REPORT_SUMMARY_BOX_X, 123, 300 - REPORT_SUMMARY_BOX_X, 97, UI_FLAG_32BIT);
    UIElement_SetColor(sp30, UI_FOREGROUND, 255, 255, 255, 255);
    UIElement_SetColor(sp30, UI_BACKGROUND, 133, 147, 171, 0);
    UIElement_DrawBackground(sp30);
    UIText_SetShadowOffset(0);
    UIText_SetSpacing(0, 4);
    UIElement_SetFont(sp30, FONT_8);
    UIElement_Draw(sp30);
    UIElement_SetState(sp30, UI_HIDDEN);
#ifdef VERSION_PAL
    func_801E0DB4_9D7724(sp30, sp38, sp34, sp3C, 0);
#else
    func_801E0DB4_9D7724(sp30, sp38, sp34, sp3C);
#endif
    D_80230C1C_A2758C = sp30;
    func_801DF704_9D6074();
    func_801DF7F0_9D6160(0);
    func_801DFD68_9D66D8();
    ohWait(1);
    UIElement_SetState(sp30, UI_NORMAL);

    for (i = 0; i < 60; i++) {
        func_801DCD30_9D36A0(sp30, (i * 0xFF) / 60);
        func_801DCD78_9D36E8((i * 0xFF) / 60);
        ohWait(1);
    }

    func_801DCD78_9D36E8(0xFF);
    func_801DCD30_9D36A0(sp30, 0xFF);

    for (i = 0, i2 = 0; i2 <= POKEDEX_MAX; i2++) {
        if (func_800BF3D4_5C274(i2)) {
            D_80230CB0_A27620[i++] = i2;
        }
    }

    UILayout_ShowPanel(true);
    UILayout_SetHeaderFlags(0);
    ohWait(30);
    UILayout_CreateButtons(func_801E2850_9D91C0());
    UILayout_WaitPanelTransitionComplete();
    FocusMark_Show(true);

    while (true) {
        sp30 = D_80230C30_A275A0;
        func_801E3B18_9DA488();
        UILayout_ShowPanel(false);
        func_800AADF0(SCENE_OAKS_LAB_2);
        ohWait(1);
    }
}

void func_801E2790_9D9100(void) {
    GObj* gobj;
    SObj* sobj;

    func_800A85E8(func_801E24B4_9D8E24, LINK_6, DL_LINK_0, NULL);
    gobj = func_80371D14_8454C4(0, 6, &report_bg_sprite);
    sobj = gobj->data.sobj;
    sobj->sprite.width = SCREEN_WIDTH;
    sobj->sprite.height = SCREEN_HEIGHT;
    sobj->sprite.istep = 0;
    D_80230C40_A275B0 = gobj;
    D_80230C3C_A275AC = sobj;
    func_801E01C4_9D6B34();
    D_80230C74_A275E4 = 1;
    D_80230C24_A27594 = -1;
    func_801DCD78_9D36E8(0);
}
