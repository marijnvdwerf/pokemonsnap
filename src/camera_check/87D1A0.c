#include "common.h"
#include "camera_check.h"

extern s32 D_camera_check_80208960 = 0;
extern s32 D_camera_check_80208964 = 0;
extern f32 D_camera_check_80208968 = 1.0f; // unused

UIButton D_camera_check_8020896C[] = {
    { BUTTON_23, "Ich w\xE4hle Bilder aus, um sie\nProfessor Eich zu zeigen!" },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_24, "Du kannst die Bilder zun\xE4" "chst\nnur mit \"\\hEichs Kennz\\p.\\m\"\nversehen." },
    { BUTTON_22, "Die markierten Bilder werde\nich Professor Eich zeigen!" },
    { BUTTON_NONE, NULL },
};

UIButton D_camera_check_80208994[] = {
    { BUTTON_23, "Ich w\xE4hle Bilder aus, um sie\nProfessor Eich zu zeigen!" },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_24, "Du kannst die Bilder zun\xE4" "chst\nnur mit \"\\hEichs Kennz\\p.\\m\"\nversehen." },
    { BUTTON_22, "Die markierten Bilder werde\nich Professor Eich zeigen!" },
    { BUTTON_NONE, NULL },
};

UIButton D_camera_check_802089BC[] = {
    { BUTTON_23, "Ich w\xE4hle Bilder aus, um sie\nProfessor Eich zu zeigen!" },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_24, "Ich w\xE4hle Bilder aus, um sie\nim PKMN-Album zu speichern." },
    { BUTTON_22, "Die markierten Bilder werde\nich Professor Eich zeigen!" },
    { BUTTON_NONE, NULL },
};

void (*D_camera_check_80249AA0)(s32, s32);
UIButton* D_camera_check_80249AA4;
UIButton* D_camera_check_80249AA8;
char D_camera_check_80249AB0[128];

UIButton* func_camera_check_801DF9B0(void) {
    if (!checkPlayerFlag(PFID_HAS_FINISHED_TUTORIAL)) {
        return D_camera_check_80208994;
    }
    // clang-format off
    if (!func_camera_check_801E3140()) D_camera_check_802089BC[0].text = "Es gibt keine Bilder, die ich\nProfessor Eich zeigen k\xF6nnte.";
    // clang-format on
    else {
        D_camera_check_802089BC[0].text = "Ich w\xE4hle Bilder aus, um sie\nProfessor Eich zu zeigen!";
    }

    if (func_camera_check_801E2E04() != 0) {
        D_camera_check_802089BC[2].text = "Ich w\xE4hle Bilder aus, um sie\nim PKMN-Album zu speichern.";
    } else {
        D_camera_check_802089BC[2].text = "Das Album ist voll. F\xFCr die\nBilder ist kein Platz mehr.";
    }
    return D_camera_check_802089BC;
}

UIButton* func_camera_check_801DFA4C(void) {
    if (!checkPlayerFlag(PFID_HAS_FINISHED_TUTORIAL)) {
        return D_camera_check_80208994;
    } else {
        return D_camera_check_802089BC;
    }
}

s32 func_camera_check_801DFA80(UnkStruct800BEDF8* arg0, s32* arg1, s32 arg2, UIButton* arg3) {
    char* buttonText;
    static s32 D_camera_check_802089E4 = -1;

    if (arg0 == NULL) {
        D_camera_check_802089E4 = -1;
        if (arg1 != NULL) {
            FocusMark_SetPos(21, (*arg1 * 24) + 29);
            FocusMark_SetSize(0x3E, 0xD);
        }
        return 0;
    }

    FocusMark_SetTargetPos(21, (*arg1 * 24) + 29);

    if ((arg0->pressedButtons & STICK_SLOW_UP) && !(arg0->currentButtons & (STICK_SLOW_LEFT | STICK_SLOW_RIGHT))) {
        do {
            *arg1 = (*arg1 + 7) % 8;
        } while (D_camera_check_80249AA8[*arg1].id == BUTTON_NONE);

        if (arg2 != 0) {
            auPlaySound(SOUND_ID_65);
        }
    }

    if ((arg0->pressedButtons & STICK_SLOW_DOWN) && !(arg0->currentButtons & (STICK_SLOW_LEFT | STICK_SLOW_RIGHT))) {
        do {
            *arg1 = (*arg1 + 1) % 8;
        } while (D_camera_check_80249AA8[*arg1].id == BUTTON_NONE);

        if (arg2 != 0) {
            auPlaySound(SOUND_ID_65);
        }
    }

    if (arg0->pressedButtons & B_BUTTON) {
        return -1;
    }

    if (D_camera_check_802089E4 != *arg1) {
        D_camera_check_802089E4 = *arg1;
        buttonText = UILayout_GetButtonText(arg3, D_camera_check_80249AA8[*arg1].id);
        if (buttonText != NULL) {
            UIElement_Draw(func_camera_check_801DCB40());
            UIElement_SetTextPos(func_camera_check_801DCB40(), 0, 0);
            UIText_SetShadowOffset(1);
            UIText_SetSpacing(-1, 3);
            UIElement_PrintText(func_camera_check_801DCB40(), buttonText);
        }
        return 1;
    }

    return 0;
}

s32 func_camera_check_801DFCD4(UnkStruct800BEDF8* arg0, s32* arg1, s32* arg2, s32 arg3) {
    bool sp24;
    bool var_t0;
    static s32 D_camera_check_802089E8 = -1;
    static s32 D_camera_check_802089EC = -1;

    sp24 = false;
    var_t0 = false;

    if (arg0 == NULL) {
        D_camera_check_802089EC = -1;
        D_camera_check_802089E8 = -1;
        if (arg3 != 0) {
            FocusMark_SetPos((*arg1 * 66) + 107, (*arg2 * 55) + 56);
        }
        return 0;
    }

    if (arg0->pressedButtons & STICK_SLOW_DOWN) {
        if (*arg2 <= 0) {
            (*arg2)++;
        }
    }

    if (arg0->pressedButtons & STICK_SLOW_UP) {
        if (*arg2 > 0) {
            (*arg2)--;
        }
    }

    if (arg0->pressedButtons & STICK_SLOW_RIGHT) {
        if (*arg1 < 2) {
            (*arg1)++;
        } else {
            var_t0 = false;
            if (D_camera_check_80208960 - (D_camera_check_80208960 % 6) < func_camera_check_801E2534() - 6) {
                auPlaySound(SOUND_ID_75);
                D_camera_check_80208960 += 4;
                *arg1 = 0;
                sp24 = true;
                var_t0 = true;
            }
        }
    }

    if (arg0->pressedButtons & STICK_SLOW_LEFT) {
        if (*arg1 > 0) {
            (*arg1)--;
        } else if (D_camera_check_80208960 - (D_camera_check_80208960 % 6) > 0) {
            auPlaySound(SOUND_ID_75);
            sp24 = true;
            var_t0 = true;
            D_camera_check_80208960 -= 4;
            *arg1 = 2;
        }
    }

    if (arg3 != 0) {
        var_t0 = true;
    }

    if (D_camera_check_802089E8 != *arg1 || D_camera_check_802089EC != *arg2) {
        if (D_camera_check_802089E8 >= 0) {
            auPlaySound(SOUND_ID_69);
        }

        D_camera_check_802089E8 = *arg1;
        D_camera_check_802089EC = *arg2;
        D_camera_check_80208960 = (D_camera_check_80208960 - D_camera_check_80208960 % 6) + *arg2 * 3 + *arg1;

        if (var_t0) {
            FocusMark_SetPos((*arg1 * 66) + 107, (*arg2 * 55) + 56);
        } else {
            FocusMark_SetTargetPos((*arg1 * 66) + 107, (*arg2 * 55) + 56);
        }
        if (sp24) {
            D_camera_check_80249AA0(D_camera_check_80208960 - (D_camera_check_80208960 % 6), 0x15);
        }
        sp24 = true;
    }
    return sp24;
}

void func_camera_check_801E0034(s32 arg0) {
    s32 pad;
    UnkIndigoHalibut* temp_v0;

    temp_v0 = func_camera_check_801E24D8(D_camera_check_80208960);
    if (temp_v0 == NULL) {
        return;
    }

    if (temp_v0->unk_18_0x08000000) {
        auPlaySound(SOUND_ID_74);
        temp_v0->unk_18_0x08000000 = 0;
    } else {
        if (func_camera_check_801E2CC0() >= func_camera_check_801E2E04()) {
            return;
        }
        auPlaySound(0x49);
        temp_v0->unk_18_0x08000000 = 1;
    }

    if (arg0) {
        func_camera_check_801DEA20(D_camera_check_80208960, 4);
    } else {
        func_camera_check_801DD630(D_camera_check_80208960 - (D_camera_check_80208960 % 6), 0);
    }
}

void func_camera_check_801E0118(s32 arg0) {
    UNUSED s32 pad;
    s32 temp_a0;
    UnkIndigoHalibut* temp_v0;

    if (checkPlayerFlag(PFID_HAS_DASH_ENGINE) &&
        (temp_v0 = func_camera_check_801E24D8(D_camera_check_80208960), (temp_v0 != NULL))) {
        if (temp_v0->unk_18_0x10000000) {
            auPlaySound(SOUND_ID_74);
            temp_v0->unk_18_0x10000000 = 0;
            return;
        }
        temp_a0 = temp_v0->unk_08;
        if (!(temp_a0 == 9999 | temp_a0 <= POKEDEX_MAX)) {
            func_camera_check_801E2984(temp_a0);
            auPlaySound(0x49);
            temp_v0->unk_18_0x10000000 = 1;
        }
    }
}

void func_camera_check_801E01C0(s32 arg0) {
    UNUSED s32 pad;
    s16 temp_a0;
    UnkIndigoHalibut* temp_v0;

    temp_v0 = func_camera_check_801E24D8(D_camera_check_80208960);
    if (temp_v0 == NULL) {
        return;
    }

    if (temp_v0->unk_18_0x20000000) {
        auPlaySound(SOUND_ID_74);
        temp_v0->unk_18_0x20000000 = 0;
        return;
    }

    temp_a0 = temp_v0->unk_08;
    if (temp_a0 == 9999) {
        return;
    }

    if (temp_a0 <= POKEDEX_MAX) {
        func_camera_check_801E2984(temp_a0);
        auPlaySound(0x49);
        temp_v0->unk_18_0x20000000 = 1;
    }
}

void func_camera_check_801E0258(s32 arg0) {
    func_camera_check_801DDD28(0);
    func_camera_check_801DE80C(0, D_camera_check_80208960, 0);
    func_camera_check_801DDA44(0);
    if (arg0 == 0) {
        func_camera_check_801DD6D0(D_camera_check_80208960 - (D_camera_check_80208960 % 6), 21);
    }
    UILayout_HideHeaderElement(HEADER_PREV | HEADER_NEXT);
}

void func_camera_check_801E02D0(void) {
    func_camera_check_801DDD28(0);
    func_camera_check_801DDA44(0);
    func_camera_check_801DDAD8(1);
    func_camera_check_801DE80C(1, D_camera_check_80208960, 0);
    func_camera_check_801DE288(func_camera_check_801E24D8(D_camera_check_80208960));
    func_camera_check_801DDD28(1);
}

void func_camera_check_801E0330(void) {
    func_camera_check_801DDD28(0);
    func_camera_check_801DE80C(0, D_camera_check_80208960, 0);
    func_camera_check_801DDA44(0);
    UILayout_HideHeaderElement(HEADER_PREV | HEADER_NEXT | HEADER_TITLE);
}

void func_camera_check_801E0374(void) {
    if (D_camera_check_80208960 <= 0) {
        UILayout_HideHeaderElement(HEADER_PREV);
    } else {
        UILayout_ShowHeaderElement(HEADER_PREV);
    }
    if (D_camera_check_80208960 >= (func_camera_check_801E2534() - 1)) {
        UILayout_HideHeaderElement(HEADER_NEXT);
    } else {
        UILayout_ShowHeaderElement(HEADER_NEXT);
    }
}

void func_camera_check_801E03EC(void) {
    if (D_camera_check_80208960 - (D_camera_check_80208960 % 6) <= 0) {
        UILayout_HideHeaderElement(HEADER_PREV);
    } else {
        UILayout_ShowHeaderElement(HEADER_PREV);
    }
    if (D_camera_check_80208960 - (D_camera_check_80208960 % 6) >= func_camera_check_801E2534() - 6) {
        UILayout_HideHeaderElement(HEADER_NEXT);
    } else {
        UILayout_ShowHeaderElement(HEADER_NEXT);
    }
}

void func_camera_check_801E0480(void) {
    UILayout_HideHeaderElement(HEADER_PREV);
    UILayout_HideHeaderElement(HEADER_NEXT);
}

void nullsub() {
}

bool func_camera_check_801E04B0(UnkIndigoHalibut* arg0) {
    if (arg0 == NULL) {
        return false;
    }

    if (func_8009BB4C(arg0->unk_08) >= 63) {
        return true;
    }

    return false;
}

s32 func_camera_check_801E04F4(s32 arg0) {
    UNUSED s32 pad[3];
    UnkIndigoHalibut* temp_s1;
    s16 new_var;
    char* pokemonName;
    UnkStruct800BEDF8* temp_s4;
    char* prevPokemonName;
    s32 prevMode;
    s32 mode;
    bool var_s5;

    var_s5 = true;
    FocusMark_Show(false);
    func_camera_check_801DDD28(1);
    UIElement_Draw(func_camera_check_801DCB40());
    func_camera_check_801E24D8(D_camera_check_80208960);
    auPlaySound(SOUND_ID_71);
    prevMode = -1;
    prevPokemonName = NULL;
    ohWait(1);

    while (true) {
        temp_s4 = func_800AA38C(0);
        temp_s1 = func_camera_check_801E24D8(D_camera_check_80208960);
        if (var_s5) {
            var_s5 = false;
            func_camera_check_801E0374();
            if (temp_s1 != NULL) {
                func_camera_check_801DEA20(D_camera_check_80208960, (!func_camera_check_801E2EF4(temp_s1->unk_08) << 7) | 9);
                func_camera_check_801DDB80(temp_s1->unk_08, 0, 5);
                pokemonName = getPokemonName(temp_s1->unk_08);
                mode = func_camera_check_801E2F58(temp_s1, true);
                switch (mode) {
                    case 2:
                        if (prevMode != mode) {
                            UIElement_Draw(func_camera_check_801DCB40());
                            UIElement_PrintText(func_camera_check_801DCB40(), "Auf diesem Bild sind keine\nPok\xE9mon!\nDr\xFC" "cke \\a oder \\b.");
                        }
                        break;
                    case 3:
                        if (prevMode != mode) {
                            UIElement_Draw(func_camera_check_801DCB40());
                            UIElement_PrintText(func_camera_check_801DCB40(), "Mmm? Das ist ein wahlloses\ndurcheinander. Dr\xFC" "cke \\a oder\n\\b, um zur\xFC" "ck zu gelangen.");
                        }
                        break;
                    case 4:
                    case 13:
                        if (prevMode != mode) {
                            UIElement_Draw(func_camera_check_801DCB40());
                            UIElement_PrintText(func_camera_check_801DCB40(), "Professor Eich hat bereits ein\nBild von diesem PKMN gesehen.\nVergleiche die Bilder mit \\z.");
                        }
                        break;
                    case 5:
                    case 10:
                        if (prevMode != mode) {
                            UIElement_Draw(func_camera_check_801DCB40());
                            UIElement_PrintText(func_camera_check_801DCB40(), "Soll ich das Bild dem Professor\n\\a zeigen?\n\\b lieber nicht zeigen?");
                        }
                        break;
                    case 6:
                        if (prevMode != mode || prevPokemonName != pokemonName) {
                            UIElement_Draw(func_camera_check_801DCB40());
                            func_8037519C_84894C(func_camera_check_801DCB40(), "Ich habe bereits ein Bild von\n%s gew\xE4hlt. Ist die\nAuswahl  \\a nicht OK?   \\b OK?", pokemonName);
                        }
                        break;
                    case 7:
                    case 8:
                        if (prevMode != mode || prevPokemonName != pokemonName) {
                            UIElement_Draw(func_camera_check_801DCB40());
                            func_8037519C_84894C(func_camera_check_801DCB40(), "%ss Bild sieht cool\naus, nicht wahr?\nDr\xFC" "cke \\z zum Vergleich.", pokemonName);
                        }
                        break;
                    case 9:
                        if (prevMode != mode) {
                            UIElement_Draw(func_camera_check_801DCB40());
                            UIElement_PrintText(func_camera_check_801DCB40(), "Soll ich au\xDF" "er diesem Zeichen\nnoch etwas anderes ausw\xE4hlen?\n\\a Ja!   \\b Nein, danke!");
                        }
                        break;
                    case 11:
                        if (prevMode != mode) {
                            UIElement_Draw(func_camera_check_801DCB40());
                            UIElement_PrintText(func_camera_check_801DCB40(), "Dieses PKMN-Zeichen sieht auf\ndem Bild auch sehr gut aus.\nDr\xFC" "cke \\z zum Vergleich.");
                        }
                        break;
                    case 12:
                        if (prevMode != mode) {
                            UIElement_Draw(func_camera_check_801DCB40());
                            UIElement_PrintText(func_camera_check_801DCB40(), "Soll ich au\xDF" "er diesem Zeichen\nnoch etwas anderes ausw\xE4hlen?\n\\a Ja!   \\b Nein, danke!");
                        }
                        break;
                }
                prevMode = mode;
                prevPokemonName = pokemonName;
            } else {
                prevMode = -1;
                UIElement_Draw(func_camera_check_801DCB40());
                func_camera_check_801DDB08(0);
            }
        }

        if (temp_s4->pressedButtons & B_BUTTON) {
            auPlaySound(0x48);
            FocusMark_Show(true);
            return 0;
        }

        if ((temp_s4->pressedButtons & A_BUTTON) && !func_camera_check_801E2EF4(temp_s1->unk_08)) {
            auPlaySound(0x48);
            FocusMark_Show(true);
            return 0;
        }

        temp_s1 = func_camera_check_801E24D8(D_camera_check_80208960);
        if ((temp_s4->pressedButtons & A_BUTTON) && temp_s1 != NULL) {
            UIElement_Draw(func_camera_check_801DCB40());
            if (!(temp_s1->unk_18_0x20000000) && !(temp_s1->unk_18_0x10000000)) {
                UIElement_PrintText(func_camera_check_801DCB40(), "Ich nehme dieses Bild!");
            } else {
                UIElement_PrintText(func_camera_check_801DCB40(), "Dieses Bild gef\xE4llt mir nicht!\0\0(unidentifiziert)");
            }
            if (func_camera_check_801E04B0(temp_s1)) {
                func_camera_check_801E0118(1);
            } else {
                func_camera_check_801E01C0(1);
            }
            func_camera_check_801DDB80(temp_s1->unk_08, 0, 5);
            func_camera_check_801DE80C(1, D_camera_check_80208960, 1);
            ohWait(60);
            auPlaySound(0x48);
            FocusMark_Show(true);
            return 1;
        }

        if (temp_s1 != NULL && (func_800BF3D4_5C274(temp_s1->unk_08) || (func_camera_check_801E286C(temp_s1->unk_08) != NULL)) && (temp_s4->pressedButtons & Z_TRIG)) {
            new_var = temp_s1->unk_08;
            var_s5 = true;
            prevMode = -1;
            pokemonName = getPokemonName(new_var);
            auPlaySound(SOUND_ID_75);
            func_camera_check_801DE934(1, temp_s1->unk_08, 9);
            func_camera_check_801DDB08(0);
            UIElement_Draw(func_camera_check_801DCB40());

            if (func_camera_check_801E2540(temp_s1->unk_08)) {
                UIElement_PrintText(func_camera_check_801DCB40(), "Dieses Bild habe ich vorher\nschon ausgew\xE4hlt...");
            } else {
                UIElement_PrintText(func_camera_check_801DCB40(), "Dieses Bild habe ich Professor\nEich gezeigt.");
            }

            ohWait(6);

            while (func_800AA38C(0)->currentButtons & Z_TRIG) {
                ohWait(1);
            }

            auPlaySound(SOUND_ID_75);
            func_camera_check_801DE80C(1, D_camera_check_80208960, 9);
            func_camera_check_801DDB80(temp_s1->unk_08, 0, 5);
            ohWait(6);
        }

        if (temp_s4->pressedButtons & (STICK_RIGHT | STICK_LEFT)) {
            if (temp_s4->pressedButtons & STICK_RIGHT) {
                if (D_camera_check_80208960 < (func_camera_check_801E2534() - 1)) {
                    D_camera_check_80208960++;
                    func_camera_check_801DE80C(1, D_camera_check_80208960, 9);
                    var_s5 = true;
                    auPlaySound(SOUND_ID_69);
                }
            }
            if (temp_s4->pressedButtons & STICK_LEFT) {
                if (D_camera_check_80208960 > 0) {
                    D_camera_check_80208960--;
                    func_camera_check_801DE80C(1, D_camera_check_80208960, 9);
                    var_s5 = true;
                    auPlaySound(SOUND_ID_69);
                }
            }
        }
        ohWait(1);
    }
}

s32 func_camera_check_801E0B5C(bool arg0) {
    PhotoData* var_s2;
    s32 sp60;
    s32 sp5C;
    bool temp_v0_4;
    s32 var_a2;
    UnkIndigoHalibut* temp_v0;
    UnkIndigoHalibut* temp_v0_5;
    UnkIndigoHalibut* var_s0;
    UnkIndigoHalibut* var_v1;
    UnkStruct800BEDF8* temp_v0_2;
    bool var_s1;

    temp_v0 = func_camera_check_801E24D8(D_camera_check_80208960);

    if (temp_v0 != NULL) {
        var_s2 = temp_v0->unk_00;
    } else {
        if (D_camera_check_80208960 >= 0) {
            var_v1 = func_camera_check_801E24D8(0);
        } else {
            var_v1 = NULL;
        }

        if (var_v1 != NULL) {
            var_s2 = var_v1->unk_00;
        } else {
            var_s2 = NULL;
        }
    }

    if (D_camera_check_80208960 < 0) {
        D_camera_check_80208960 = 0;
    }
    var_a2 = D_camera_check_80208960;

    if (temp_v0 != NULL) {
        func_camera_check_801E3AF4(temp_v0);
    } else {
        func_camera_check_801E3AF4((UnkIndigoHalibut*) 1);
    }

    if (var_s2 != NULL) {
        D_camera_check_80208960 = func_camera_check_801E32E0(var_s2);
    } else {
        D_camera_check_80208960 = 0;
    }

    sp60 = (D_camera_check_80208960 % 6) % 3, sp5C = (D_camera_check_80208960 % 6) / 3;
    var_s0 = func_camera_check_801E24D8(D_camera_check_80208960);
    var_s1 = true;
    FocusMark_SetTargetSize(0x33, 0x26);
    func_camera_check_801DFCD4(NULL, &sp60, &sp5C, 0);
    ohWait(1);

    for (;; ohWait(1)) {
        temp_v0_2 = func_800AA740(0);
        if (func_camera_check_801DFCD4(temp_v0_2, &sp60, &sp5C, 0) != 0) {
            func_camera_check_801E03EC();
        }

        if (((temp_v0_2->pressedButtons & A_BUTTON) && (var_s0 = func_camera_check_801E24D8(D_camera_check_80208960), (var_s0 != NULL))) || var_s1) {
            func_camera_check_801E02D0();
            func_800AA85C(0x18, 6);
            func_800AA870(0xCF0003);
            if (var_s0 != NULL) {
                func_camera_check_801DDB80(var_s0->unk_08, 0, 0x47);
            }
            temp_v0_4 = func_camera_check_801E04F4(arg0);
            if (arg0 == true) {
                func_camera_check_801E0258(0);
            } else if (!var_s1 && !temp_v0_4) {
                func_camera_check_801E0258(0);
            }
            func_800AA85C(0x18, 0xC);
            func_800AA870(0xF0000);
            var_s0 = func_camera_check_801E24D8(D_camera_check_80208960);
            if (var_s0 != NULL) {
                func_camera_check_801DDB80(var_s0->unk_08, 0, 7);
            }
            sp60 = (D_camera_check_80208960 % 6) % 3, sp5C = (D_camera_check_80208960 % 6) / 3;
            func_camera_check_801E03EC();
            if (temp_v0_4 && arg0 != true) {
                var_s1 |= true;
            }
            if (!var_s1) {
                continue;
            }
        }

        var_s0 = func_camera_check_801E24D8(D_camera_check_80208960);
        if ((temp_v0_2->pressedButtons & B_BUTTON) || var_s1) {
            if (var_s0 != NULL) {
                var_s2 = var_s0->unk_00;
            } else {
                temp_v0_5 = func_camera_check_801E24D8(0);
                if (temp_v0_5 != NULL) {
                    var_s2 = temp_v0_5->unk_00;
                } else {
                    var_s2 = NULL;
                }
            }

            func_camera_check_801E3AF4(NULL);
            if (!var_s0->unk_00) {
            } // todo required to match
            if (var_s2 != NULL) {
                D_camera_check_80208960 = func_camera_check_801E32E0(var_s2);
            } else {
                D_camera_check_80208960 = var_a2;
            }

            if (var_s1 && arg0 != true) {
                func_camera_check_801E0258(1);
            } else {
                func_camera_check_801DD6D0(D_camera_check_80208960 - (D_camera_check_80208960 % 6), 0x17);
            }
            return 0;
        }
    }
}

s32 func_camera_check_801E0F10(void) {
    UnkIndigoHalibut* temp_v0_2;
    UnkStruct800BEDF8* temp_v0;
    s32 sp6C;
    s32 sp68;
    s32 numPics;
    s32 mode;
    s32 prevMode;
    s32 prevNumPics;
    bool var_s6;
    char* pokemonName;
    char* prevPokemonName;
    s32 a2;

    var_s6 = true;
    a2 = D_camera_check_80208960 % 6;
    sp6C = a2 % 3, sp68 = a2 / 3;
    D_camera_check_80208960 -= (D_camera_check_80208960 % 6);
    FocusMark_SetTargetSize(0x33, 0x26);
    func_camera_check_801DFCD4(NULL, &sp6C, &sp68, 0);
    prevMode = -1;
    prevNumPics = -1;
    prevPokemonName = NULL;
    ohWait(1);

    while (true) {
        temp_v0 = func_800AA38C(0);
        var_s6 |= func_camera_check_801DFCD4(temp_v0, &sp6C, &sp68, 0);
        if ((temp_v0->pressedButtons & A_BUTTON) && (func_camera_check_801E24D8(D_camera_check_80208960) != NULL)) {
            prevMode = -1;
            func_camera_check_801E24D8(D_camera_check_80208960);
            func_camera_check_801E31E4(0, 0);
            func_camera_check_801E0B5C(false);
            func_camera_check_801E31E4(1, 0);
            a2 = D_camera_check_80208960 % 6;
            sp6C = a2 % 3, sp68 = a2 / 3;
            func_camera_check_801DFCD4(NULL, &sp6C, &sp68, 1);
            func_camera_check_801DD6D0(D_camera_check_80208960 - (D_camera_check_80208960 % 6), 0x15);
            temp_v0_2 = func_camera_check_801E24D8(D_camera_check_80208960);
            if (temp_v0_2 != NULL) {
                func_camera_check_801DDB80(temp_v0_2->unk_08, 0, 5);
            }
            var_s6 |= true;
            prevMode = -1;
        } else {
            if (temp_v0->pressedButtons & B_BUTTON) {
                return 0;
            } else {
                if (var_s6) {
                    var_s6 = false;
                    func_camera_check_801E03EC();
                    temp_v0_2 = func_camera_check_801E24D8(D_camera_check_80208960);
                    if (temp_v0_2 != NULL) {
                        func_camera_check_801DDB80(temp_v0_2->unk_08, 0, 5);
                        pokemonName = getPokemonName(temp_v0_2->unk_08);
                        numPics = func_camera_check_801E28E4(temp_v0_2->unk_08);
                        mode = func_camera_check_801E2F58(temp_v0_2, false);

                        switch (mode) {
                            case 1:
                                if (prevMode != mode) {
                                    UIElement_Draw(func_camera_check_801DCB40());
                                    UIElement_PrintText(func_camera_check_801DCB40(), "Dr\xFC" "cke \\b und w\xE4hle\n\"\\hZu Prof.Eich\\p\", um ihm die\nmarkierten Bilder zu zeigen.");
                                }
                                break;
                            case 2:
                                if (prevMode != mode) {
                                    UIElement_Draw(func_camera_check_801DCB40());
                                    UIElement_PrintText(func_camera_check_801DCB40(), "\xC4hem ... Da scheinen keine\nPok\xE9mon zu sein!");
                                }
                                break;
                            case 3:
                                if (prevMode != mode) {
                                    UIElement_Draw(func_camera_check_801DCB40());
                                    UIElement_PrintText(func_camera_check_801DCB40(), "Was ist das?\nDas sieht seltsam aus...");
                                }
                                break;
                            case 4:
                                if (numPics < 2) {
                                    if (prevMode != mode || prevPokemonName != pokemonName || prevNumPics != numPics) {
                                        UIElement_Draw(func_camera_check_801DCB40());
                                        func_8037519C_84894C(func_camera_check_801DCB40(), "Von %s gibt es\nschon \\h%d\\p Bild. Der Professor hat\nes gesehen. Vergleiche mit \\a!", pokemonName, numPics);
                                    }
                                } else if (prevMode != mode || prevPokemonName != pokemonName || prevNumPics != numPics) {
                                    UIElement_Draw(func_camera_check_801DCB40());
                                    func_8037519C_84894C(func_camera_check_801DCB40(), "Von %s gibt es \\h%d\\p\nBilder. Professor Eich hat eins\ngesehen. Vergleiche mit \\a!", pokemonName, numPics);
                                }
                                break;
                            case 5:
                                if (numPics < 2) {
                                    if (prevMode != mode || prevPokemonName != pokemonName || prevNumPics != numPics) {
                                        UIElement_Draw(func_camera_check_801DCB40());
                                        func_8037519C_84894C(func_camera_check_801DCB40(), "Von %s wurde \\h%d\\p Bild\ngemacht! Dr\xFC" "cke \\a!", pokemonName, numPics);
                                    }
                                } else if (prevMode != mode || prevPokemonName != pokemonName || prevNumPics != numPics) {
                                    UIElement_Draw(func_camera_check_801DCB40());
                                    func_8037519C_84894C(func_camera_check_801DCB40(), "Von %s wurden \\h%d\\p\nBilder gemacht! Dr\xFC" "cke \\a!", pokemonName, numPics);
                                }
                                break;
                            case 6:
                            case 7:
                                if (prevMode != mode || prevPokemonName != pokemonName) {
                                    UIElement_Draw(func_camera_check_801DCB40());
                                    func_8037519C_84894C(func_camera_check_801DCB40(), "Ich habe mich entschieden, das\nBild von %s zu zeigen.", pokemonName);
                                }
                                break;
                            case 8:
                            case 9:
                                if (prevMode != mode) {
                                    UIElement_Draw(func_camera_check_801DCB40());
                                    UIElement_PrintText(func_camera_check_801DCB40(), "Ich habe mich f\xFCr ein Bild von\ndiesem Zeichen entschieden.");
                                }
                                break;
                            case 10:
                                if (prevMode != mode) {
                                    UIElement_Draw(func_camera_check_801DCB40());
                                    UIElement_PrintText(func_camera_check_801DCB40(), "Ist das das PKMN-Zeichen,\nvon dem Professor Eich\ngesprochen hat? Dr\xFC" "cke \\a.");
                                }
                                break;
                            case 11:
                            case 12:
                                if (prevMode != mode) {
                                    UIElement_Draw(func_camera_check_801DCB40());
                                    UIElement_PrintText(func_camera_check_801DCB40(), "Ich werde das Bild mit dem\nPKMN-Zeichen zeigen.");
                                }
                                break;
                            case 13:
                                if (numPics <= 1) {
                                    if (prevMode != mode || prevNumPics != numPics) {
                                        UIElement_Draw(func_camera_check_801DCB40());
                                        func_8037519C_84894C(func_camera_check_801DCB40(), "Ein PKMN-Zeichen. Ich habe es\ndem Professor bereits gezeigt.\nVergleiche mit \\a.", numPics);
                                    }
                                } else {
                                    if (prevMode != mode || prevNumPics != numPics) {
                                        UIElement_Draw(func_camera_check_801DCB40());
                                        func_8037519C_84894C(func_camera_check_801DCB40(), "Es gibt \\h%d\\p Bilder von diesem\nZeichen. Der Professor hat eins\ngesehen. Vergleiche mit \\a.", numPics);
                                    }
                                }
                                break;
                        }
                        prevMode = mode;
                        prevNumPics = numPics;
                        prevPokemonName = pokemonName;
                    } else {
                        prevMode = -1;
                        UIElement_Draw(func_camera_check_801DCB40());
                        func_camera_check_801DDB08(0);
                    }
                }
            }
        }
        ohWait(1);
    }
    return 0;
}

s32 func_camera_check_801E15B4(s32 arg0) {
    UnkIndigoHalibut* temp_v0;
    UnkStruct800BEDF8* temp_s6;
    bool temp_s0;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_v1;
    s32 var_s5;

    var_s5 = true;
    FocusMark_Show(false);
    func_camera_check_801DDD28(1);
    UIElement_Draw(func_camera_check_801DCB40());
    temp_s4 = func_camera_check_801E2E04();
    auPlaySound(SOUND_ID_71);
    ohWait(1);

    while (true) {
        temp_s6 = func_800AA38C(0);
        temp_v0 = func_camera_check_801E24D8(D_camera_check_80208960);
        temp_s2 = func_camera_check_801E2CC0();
        if (var_s5) {
            var_s5 = false;
            UIElement_Draw(func_camera_check_801DCB40());
            temp_s0 = temp_s4 == temp_s2;
            func_camera_check_801DEA20(D_camera_check_80208960, (temp_s0 << 8) | 0xC);
            func_camera_check_801E0374();
            if (temp_s4 == 0) {
                UIElement_PrintText(func_camera_check_801DCB40(), "Das Album ist voll! Ich kann\nkeine weiteren Bilder speichern.\nZur\xFC" "ck mit \\b.");
            } else if (temp_v0->unk_18_0x08000000) {
                func_8037519C_84894C(func_camera_check_801DCB40(), "Soll ich dieses Bild wegwerfen?\n\\a Wegwerfen   \\b Behalten\n");
                if (temp_s0) {
                    UIElement_PrintText(func_camera_check_801DCB40(), "\\hDas Album ist voll!\\p");
                } else {
                    func_8037519C_84894C(func_camera_check_801DCB40(), "Es ist Platz f\xFCr %d Bild(er).", temp_s4 - temp_s2);
                }
            } else if (temp_s0) {
                UIElement_PrintText(func_camera_check_801DCB40(), "Zum Speichern mu\xDF die \"\\hAlbum-\\p\n\\hMark\\p.\\u\" entfernt werden.\nZur\xFC" "ck mit \\a oder \\b.");
            } else {
                func_8037519C_84894C(func_camera_check_801DCB40(), "Dieses Bild im Album speichern?\n\\a Ja!   \\b Nein, danke!\nEs ist Platz f\xFCr %d Bild(er).", temp_s4 - temp_s2);
            }
        }

        temp_v0 = func_camera_check_801E24D8(D_camera_check_80208960);
        temp_v1 = temp_s6->pressedButtons;
        if ((temp_v1 & 0x4000) || ((temp_v1 & 0x8000) && (temp_s4 == temp_s2) && !(temp_v0->unk_18_0x08000000))) {
            func_camera_check_801E0258(0);
            FocusMark_Show(true);
            auPlaySound(0x48);
            return 2;
        }

        if ((temp_v1 & 0x8000) && temp_v0 != NULL) {
            UIElement_Draw(func_camera_check_801DCB40());
            if (!(temp_v0->unk_18_0x08000000)) {
                UIElement_PrintText(func_camera_check_801DCB40(), "Ich nehme dieses Bild!");
            } else {
                UIElement_PrintText(func_camera_check_801DCB40(), "Dieses Bild gef\xE4llt mir nicht!");
            }
            func_camera_check_801E0034(1);
            func_camera_check_801DE80C(1, D_camera_check_80208960, 4);
            ohWait(60);
            func_camera_check_801E0258(0);
            auPlaySound(0x48);
            FocusMark_Show(true);
            return 1;
        }

        if (temp_v1 & 0xC00000) {
            if (temp_v1 & 0x400000) {
                if (D_camera_check_80208960 < (func_camera_check_801E2534() - 1)) {
                    D_camera_check_80208960++;
                    func_camera_check_801DE80C(1, D_camera_check_80208960, 0xC);
                    var_s5 = true;
                    auPlaySound(SOUND_ID_69);
                }
            }
            if (temp_s6->pressedButtons & STICK_LEFT) {
                if (D_camera_check_80208960 > 0) {
                    D_camera_check_80208960--;
                    func_camera_check_801DE80C(1, D_camera_check_80208960, 0xC);
                    var_s5 = true;
                    auPlaySound(SOUND_ID_69);
                }
            }
        }
        ohWait(1);
    }
}

s32 func_camera_check_801E1918(void) {
    UnkStruct800BEDF8* temp_v0;
    UNUSED s32 pad;
    s32 sp5C;
    s32 sp58;
    s32 temp_hi;
    s32 temp_s0;
    s32 temp_s3;
    bool var_s1;

    temp_hi = D_camera_check_80208960 % 6;
    var_s1 = true;

    sp5C = temp_hi % 3, sp58 = temp_hi / 3;
    D_camera_check_80208960 -= D_camera_check_80208960 % 6;
    FocusMark_SetTargetSize(0x33, 0x26);
    func_camera_check_801DFCD4(NULL, &sp5C, &sp58, 0);
    UIElement_Draw(func_camera_check_801DCB40());
    UIElement_PrintText(func_camera_check_801DCB40(), D_camera_check_80249AB0);
    temp_s3 = func_camera_check_801E2E04();
    ohWait(1);

    while (true) {
        temp_v0 = func_800AA38C(0);
        var_s1 |= func_camera_check_801DFCD4(temp_v0, &sp5C, &sp58, 0);
        if (var_s1) {
            var_s1 = false;
            func_camera_check_801E03EC();
            temp_s0 = func_camera_check_801E2CC0();
            UIElement_Draw(func_camera_check_801DCB40());
            if (temp_s3 == 0) {
                UIElement_PrintText(func_camera_check_801DCB40(), "Ich kann keine weiteren Bilder\nspeichern! Das Album ist voll!");
            } else if (temp_s3 == temp_s0) {
                UIElement_PrintText(func_camera_check_801DCB40(), "L\xF6sche \"\\hAlbum-Mark\\p.\\u\", um\nandere Bilder zu speichern.");
            } else {
func_8037519C_84894C(func_camera_check_801DCB40(), "Welches Bild soll in das Album?\nDr\xFC" "cke \\a zur Ansicht.\nEs ist Platz f\xFCr %d Bild(er).", temp_s3 - temp_s0);
            }
        }

        if ((temp_v0->pressedButtons & A_BUTTON) && func_camera_check_801E24D8(D_camera_check_80208960) != NULL) {
            func_camera_check_801E02D0();
            func_800AA85C(0x18, 6);
            func_800AA870(0xCF0003);
            func_camera_check_801E15B4(0);
            func_800AA85C(0x18, 0xC);
            func_800AA870(0xF0000);
            temp_hi = D_camera_check_80208960 % 6;
            sp5C = temp_hi % 3, sp58 = temp_hi / 3;
            func_camera_check_801E03EC();
            var_s1 = true;
        } else if (temp_v0->pressedButtons & B_BUTTON) {
            return 0;
        }
        ohWait(1);
        continue;
    }
}

s32 func_camera_check_801E1BD4(void) {
    UNUSED s32 pad2;
    s32 sp38;
    UNUSED s32 pad;
    s32 sp30;
    UnkStruct800BEDF8* temp_s0;

    sp38 = 0;
    sp30 = func_camera_check_801E2E04();
    UILayout_CreateButtons(func_camera_check_801DF9B0());
    if (checkPlayerFlag(PFID_HAS_FINISHED_TUTORIAL) == 0) {
        UILayout_DisableButton(1, 0x18);
    }
    if (!func_camera_check_801E3140()) {
        UILayout_DisableButton(1, 0x17);
    }
    if (sp30 == 0) {
        UILayout_DisableButton(1, 0x18);
    }
    func_camera_check_801E0258(0);
    func_camera_check_801E0480();
    func_camera_check_801E3910(0);
    FocusMark_Show(true);
    ohWait(1);

    while (1) {
        temp_s0 = func_800AA38C(0);
        func_camera_check_801DFA80(temp_s0, &sp38, 1, func_camera_check_801DF9B0());
        if (temp_s0->pressedButtons & A_BUTTON) {
            auPlaySound(SOUND_ID_66);

            switch (D_camera_check_80249AA8[sp38].id) {

                case 23:
                    if (func_camera_check_801E3140()) {
                        func_camera_check_801E31E4(1, 0);
                        func_camera_check_801DD630(D_camera_check_80208960 - (D_camera_check_80208960 % 6), 0x15);
                        func_camera_check_801DDB08(1);
                        func_camera_check_801E0F10();
                        auPlaySound(SOUND_ID_67);
                        func_camera_check_801E0480();
                        func_camera_check_801DDB08(0);
                        func_camera_check_801E31E4(0, 0);
                        func_camera_check_801DD630(D_camera_check_80208960 - (D_camera_check_80208960 % 6), 0x15);
                        FocusMark_SetTargetSize(0x3E, 0xD);
                        func_camera_check_801DFA80(NULL, NULL, 0, 0);
                    }
                    break;

                case 24:
                    if ((checkPlayerFlag(PFID_HAS_FINISHED_TUTORIAL) != 0) && (sp30 != 0)) {
                        func_camera_check_801E1918();
                        auPlaySound(SOUND_ID_67);
                        func_camera_check_801E0480();
                        func_camera_check_801DD630(D_camera_check_80208960 - (D_camera_check_80208960 % 6), 0x15);
                        FocusMark_SetTargetSize(0x3E, 0xD);
                        func_camera_check_801DFA80(NULL, NULL, 0, 0);
                    }
                    break;

                case 22:
                    return 4;
            }
        }

        ohWait(1);
    }
}

u32 func_camera_check_801E1EA4(void) {
    UnkStruct800BEDF8* temp_v0;

    FocusMark_Show(false);
    D_camera_check_80208960 = 0;
    func_camera_check_801E3C24(1);
    func_camera_check_801DD6D0(D_camera_check_80208960 - (D_camera_check_80208960 % 6), 0x15);
    UILayout_DisableAllButtonsExcept(1, 0x16);
    UIElement_Draw(func_camera_check_801DCB40());
    if (!func_camera_check_801E27FC()) {
        UIElement_PrintText(func_camera_check_801DCB40(), "M\xF6" "chtest Du Professor Eich\nkeine Bilder zeigen?\n\\a Keine zeigen   \\b Bilder zeigen");
    } else {
        if ((func_camera_check_801E2A00() + func_camera_check_801E2B60()) != 0) {
            UIElement_PrintText(func_camera_check_801DCB40(), "M\xF6" "chtest Du diese(s) Bild(er)\nProfessor Eich zeigen?\n\\a Ja!   \\b Besser nicht...");
        } else {
            UIElement_PrintText(func_camera_check_801DCB40(), "M\xF6" "chtest Du diese(s) Bild(er) im\nAlbum speichern?\n\\a Ja!   \\b Besser nicht...");
        }
    }
    func_camera_check_801E03EC();

    while (1) {
        temp_v0 = func_800AA38C(0);
        if (temp_v0->pressedButtons & A_BUTTON) {
            D_camera_check_80208960 = 0;
            if (func_camera_check_801E27FC()) {
                auPlaySoundWithParams(0xA0, 0x7FFF, 0x40, 0.75f, 0);
            }
            auPlaySound(0x53);
            return 0x10;
        }
        if (temp_v0->pressedButtons & B_BUTTON) {
            func_camera_check_801E3C24(0);
            UILayout_DisableAllButtonsExcept(0, 0);
            FocusMark_Show(true);
            D_camera_check_80208960 = 0;
            auPlaySound(SOUND_ID_67);
            return 0;
        }
        if ((temp_v0->pressedButtons & STICK_SLOW_RIGHT) && ((D_camera_check_80208960 - (D_camera_check_80208960 % 6)) < (func_camera_check_801E2534() - 6))) {
            auPlaySound(SOUND_ID_75);
            D_camera_check_80208960 += 6;
            D_camera_check_80249AA0(D_camera_check_80208960 - (D_camera_check_80208960 % 6), 0x15);
            func_camera_check_801E03EC();
        }
        if ((temp_v0->pressedButtons & STICK_SLOW_LEFT) && ((D_camera_check_80208960 - (D_camera_check_80208960 % 6)) > 0)) {
            auPlaySound(SOUND_ID_75);
            D_camera_check_80208960 -= 6;
            D_camera_check_80249AA0(D_camera_check_80208960 - (D_camera_check_80208960 % 6), 0x15);
            func_camera_check_801E03EC();
        }
        ohWait(1);
    }
}

s32 func_camera_check_801E21E8(void) {
    u32 var_s1 = 0;
    s32 sp30 = 0;
    UNUSED s32 pad;

    D_camera_check_80249AA4 = D_camera_check_8020896C;
    D_camera_check_80249AA8 = UILayout_GetButtons();
    D_camera_check_80208960 = 0;
    D_camera_check_80208964 = func_8009BC68();
    D_camera_check_80249AA0 = func_camera_check_801DD6D0;
    FocusMark_MoveFront();
    func_800AA85C(0x18, 0xC);
    func_800AA870(0xF0000);
    func_camera_check_801DCB40();
    func_camera_check_801DFA80(NULL, &sp30, 0, NULL);

    while (1) {
        switch (var_s1) {
            case 0:
                var_s1 = func_camera_check_801E1BD4();
                break;
            case 1:
                var_s1 = func_camera_check_801E0F10();
                break;
            case 2:
                var_s1 = func_camera_check_801E0B5C(false);
                break;
            case 3:
                var_s1 = func_camera_check_801E04F4(0);
                break;
            case 4:
                var_s1 = func_camera_check_801E1EA4();
                break;
            case 16:
                UIElement_Draw(func_camera_check_801DCB40());
                func_camera_check_801E0330();
                func_camera_check_801E3CE8();
                return -1;
        }

        ohWait(1);
    }
}
