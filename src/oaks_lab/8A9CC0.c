#include "common.h"
#include "oaks_lab.h"

// .bss
s32 D_80206B50_9CC370;

// TODO: probably remove this when more data is integrated
s32 D_80195D10 = 0;
s32 D_80195D14 = 0;

void func_800E44A0_8A9CC0(void) {
}

s32 func_800E44A8_8A9CC8(UIElement* arg0, s32 arg1) {
    s32 button;
    UnkStruct800BEDF8* var_v0;
    s32 temp_v1;

    button = 0;
    func_8036EB80_842330(0);
    ohWait(1);
    var_v0 = func_800AA38C(0);
    while (!(var_v0->pressedButtons & (A_BUTTON | B_BUTTON))) {
        ohWait(1);
        var_v0 = func_800AA38C(0);
    }
    temp_v1 = var_v0->currentButtons;
    if (temp_v1 & A_BUTTON) {
        button = A_BUTTON;
    }
    if (temp_v1 & B_BUTTON) {
        button = B_BUTTON;
    }
    if (temp_v1 & START_BUTTON) {
        button = START_BUTTON;
    }
    if (arg1 != 0) {
        auPlaySound(0x4D);
    }
    ohWait(1);
    UIElement_Draw(arg0);
    func_8036EB80_842330(1);
    return button;
}

s32 func_800E4578_8A9D98(UIElement* arg0, char** arg1, s32 arg2, bool arg3) {
    s32 temp_t8;
    s32 button;

    for (; *arg1; arg1++) {
        UIElement_Draw(arg0);
        func_8037519C_84894C(arg0, *arg1, getPlayerName());
        if (arg2 == 2 && arg1[1] == 0) {
            return 0;
        }
        if (arg2 == 1) {
            button = func_800E44A8_8A9CC8(arg0, arg3);
        } else {
            button = func_80374F30_8486E0(arg0, arg3);
        }
        if (arg2 == 1 && button == A_BUTTON) {
            return A_BUTTON;
        }
    }

    return 0;
}

void func_800E4674_8A9E94(void) {
}

void func_800E467C_8A9E9C(void) {
    UIElement* temp_v0;

    char* sp54[] = {
        "\\w\\1\\LHallo %s!\\t\nMein Name ist Professor Eich,\nich bin Pok\xE9mon-Experte!",
        NULL,
    };

    char* sp3C[] = {
        "\\2Ich habe Dich wegen meines\n\\MPKMN-Reports eingeladen!",
        "Ich m\xF6" "chte, da\xDF Du f\xFCr\nmeinen PKMN-Report Fotos von\nPok\xE9mon machst!",
        "\\3Hier auf der \\MPok\xE9mon-Insel\nkannst Du \xFC" "berall wilde Pok\xE9mon\nfinden!",
        "\\4Das hier ist das \\MZERO-ONE-\nMobil. Damit kannst Du Dich auf\nder Insel fortbewegen.",
        "\\6Das ZERO-ONE-Mobil f\xE4hrt\nimmer Richtung Zieltor, dem\n\\MEndpunkt jeder Strecke.",
        NULL,
    };

    char* sp34[] = {
        "Soll ich diese Infos wiederholen?\n\\a Ja, bitte!\n\\b Nein, danke!",
        NULL,
    };

    char* sp2C[] = {
        "\\5Auf der ersten Tour zeige ich\nDir, wie man Bilder macht. Ich\nz\xE4hle auf Dich, %s!",
        NULL,
    };

    temp_v0 = func_800E1B40_8A7360();
    func_800E4578_8A9D98(temp_v0, sp54, 0, true);

    while (1) {
        func_800E4578_8A9D98(temp_v0, sp3C, 0, true);
        if (func_800E4578_8A9D98(temp_v0, sp34, 1, false) == 0) {
            break;
        }
        auPlaySound(0x53);
    }

    auPlaySound(0x4D);
    func_800E4578_8A9D98(temp_v0, sp2C, 0, true);
    func_800E1D68_8A7588(0);
    func_800E1D1C_8A753C(0);
}

void func_800E47C0_8A9FE0(void) {
    char* unused;
    char* sp1C[] = {
        "Ich habe Dich bereits erwartet,\n%s! Die Pok\xE9mon-\nAkademie hat die offiziellen",
        "Foto-Highscores bekannt\ngegeben!",
        "Du kannst Deine Punkte mit den\nHighscores vergleichen und\nversuchen, diese zu erreichen!",
        "Die \\hChallenge-Punkte\\p werden\nangezeigt, bevor Du Dich auf\neine Strecke begibst!",
        "Viel Erfolg, %s!\nVersuche, die \\hChallenge-Punkte\\p\nzu \xFC" "bertreffen!",
        NULL,
    };
    func_800E4578_8A9D98(func_800E1B40_8A7360(), sp1C, 0, true);
}

void func_800E482C_8AA04C(void) {
    char* unused;
    char* sp1C[] = {
        "Ich habe Dich bereits erwartet,\n%s! Ich denke, Du\nwirst tolle Bilder schie\xDF" "en!",
        0x00000000,
    };
    func_800E4578_8A9D98(func_800E1B40_8A7360(), sp1C, 0, true);
}

void func_800E4878_8AA098(void) {
    UIElement* var;
    char* sp1C[] = {
        "Du willst Pok\xE9mon\nfotografieren?\nViel Erfolg, %s!",
        0x00000000,
    };

    var = func_800E1B40_8A7360();
    func_800E4578_8A9D98(var, sp1C, 0, true);
}

void func_800E48C4_8AA0E4(void) {
    s32 i;

    auPlaySound(0x52);
    UILayout_SetInstantTransition(true);
    UILayout_CreateButtons(func_800E3230_8A8A50());
    UILayout_ShowButton(1, 3);
    UILayout_SetButtonScale(0.1f, 3);

    for (i = 1; i < 30;) {
        UILayout_SetButtonScale(i / 30.0f, 3);
        i++;
        ohWait(1);
    }

    UILayout_SetButtonScale(1.0f, 3);
}

void func_800E4974_8AA194(void) {
    UIElement* sp2C;

    char* sp20[] = {
        "Wie geht es Dir, %s?\nIch habe einen Teil meiner\nForschungen abgeschlossen.",
        "Dieses Album schenke ich Dir!",
        0x00000000,
    };
    char* sp18[] = {
        "In diesem Album kannst Du\nDeine Lieblingsbilder sammeln\nund sie jederzeit anschauen!",
        0x00000000,
    };

    sp2C = func_800E1B40_8A7360();
    func_800E4578_8A9D98(sp2C, sp20, 2, true);
    func_800E48C4_8AA0E4();
    func_80374F30_8486E0(sp2C, true);
    func_800E4578_8A9D98(sp2C, sp18, 0, true);
}

void func_800E4A10_8AA230(void) {
    s32 i;

    auPlaySound(0x52);
    UILayout_SetInstantTransition(true);
    UILayout_CreateButtons(func_800E3230_8A8A50());
    UILayout_ShowButton(1, 2);
    UILayout_SetButtonScale(0.1f, 2);

    for (i = 1; i < 30;) {
        UILayout_SetButtonScale(i / 30.0f, 2);
        i++;
        ohWait(1);
    }

    UILayout_SetButtonScale(1.0f, 2);
}

void func_800E4AC0_8AA2E0(void) {
    UIElement* var;
    char* sp18[] = {
        "Ich habe die Bilder gesehen, die\nDu gemacht hast, %s!",
        "Sie sind jetzt im PKMN-Report\ngespeichert.",
        "Wenn Du mehr Pok\xE9mon-Fotos\ngemacht hast, werde ich Dir\nweiterhelfen.",
        "Viel Erfolg, %s!\n\xDC" "brigens, Du kannst ab sofort\nden PKMN-Report einsehen!",
        NULL,
    };

    var = func_800E1B40_8A7360();
    func_800E4578_8A9D98(var, sp18, 0, true);
    func_800E4A10_8AA230();
}

void func_800E4B2C_8AA34C(void) {
    UIElement* sp24;
    char* sp1C[] = {
        "\\w\\EWillkommen zur\xFC" "ck!\\t",
        0x00000000,
    };
    sp24 = func_800E1B40_8A7360();
    UIElement_Draw(sp24);
    func_8037519C_84894C(sp24, "\\w\\EWillkommen zur\xFC" "ck!\\t", getPlayerName());
    ohWait(0x36);
    func_80374F30_8486E0(sp24, false);
}

void func_800E4BA0_8AA3C0(void) {
    UIElement* temp_v0;

    char* sp4C[] = {
        "\\w\\1Das hier wird die Suche nach\\t\nPKMN-Zeichen erleichtern!",
        0x00000000,
    };

    char* sp3C[] = {
        "W\xE4re es nicht prima, wenn das\nZERO-ONE-Mobil schneller\nw\xE4re?",
        "\\w\\ANun, ab sofort kannst Du\\t\ndiesen \\M\\hDash-Antrieb\\p benutzen,\num schneller zu fahren.",
        "Es ist ganz einfach! Dr\xFC" "cke \\r\num Dein ZERO-ONE-Mobil zu\nbeschleunigen!",
        0x00000000,
    };

    char* sp34[] = {
        "Soll ich diese Infos wiederholen?\n\\a Ja, bitte!\n\\b Nein, danke!",
        0x00000000,
    };

    char* sp2C[] = {
        "Du solltest erst die Infos zu\nden \\hPKMN-Zeichen\\p lesen!",
        0x00000000,
    };

    temp_v0 = func_800E1B40_8A7360();
    func_800E4578_8A9D98(temp_v0, sp4C, 0, true);
    while (1) {
        func_800E4578_8A9D98(temp_v0, sp3C, 0, true);
        if (func_800E4578_8A9D98(temp_v0, sp34, 1, false) == 0) {
            break;
        }
        auPlaySound(0x53);
    }

    auPlaySound(0x4D);
    func_800E4578_8A9D98(temp_v0, sp2C, 0, true);
    func_800E1D68_8A7588(0);
}

void func_800E4CCC_8AA4EC(void) {
    UIElement* var;
    char* sp1C[] = {
        "Gute Arbeit, %s!\nW\xE4hle \"\\hStrecke w\xE4hlen\\p\"\nund mach weiter so!",
        0x00000000,
    };

    var = func_800E1B40_8A7360();
    func_800E4578_8A9D98(var, sp1C, 0, true);
}

void func_800E4D18_8AA538(void) {
    UIElement* i;
    char* sp18[] = {
        "%s, Du hast eine\nAbzweigung gefunden! Meinen\nForschungen nach f\xFChrt sie",
        "zu einer neuen Strecke. Es ist\nalles vorbereitet! Du kannst die\nStrecke nun erkunden!",
        0x00000000,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4D6C_8AA58C(void) {
    UIElement* i;
    char* sp18[] = {
        "Super! Du hast Fotos von allen\n\\hPKMN-Zeichen\\p gemacht!",
        "\\JHmm... Wenn ich mir die 6 Bilder\ngenauer anschaue, f\xE4llt mir\netwas auf! Die PKMN-Zeichen",
        "\xE4hneln dem Sternbild, das man\nvon der Pok\xE9mon-Insel aus\nsehen kann.",
        "Das ist der Schl\xFCssel zu diesem\nGeheimnis! Jetzt ist es\neindeutig! \\PEinfach himmlisch!",
        "Die Farben-Wolke, ist eine\ngeheime Strecke!",
        "Jemand in der Wolke mu\xDF die\nPKMN-Zeichen erschaffen\nhaben!",
        "Du hast jetzt Zugang zur\nFarben-Wolke!",
        "Dies k\xF6nnte ein bedeutender\nAugenblick in der Pok\xE9mon-\nForschung sein! Viel Gl\xFC" "ck!",
        "Bis bald, %s!",
        NULL,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4DD4_8AA5F4(void) {
    UIElement* i;
    char* sp18[] = {
        "Ich habe Dein \\hPKMN-Zeichen\\p\nauf den Fotos gesehen!",
        "\\OWir haben ein Geheimnis der\nPok\xE9mon-Insel gel\xFC" "ftet!\nMach weiter so!",
        0x00000000,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4E28_8AA648(s32 arg0) {
    UIElement* temp_v0;
    char* sp88[] = {
        "Super! Du bist sehr schnell im\nUmgang mit der Kamera. Hier ist\n\\Dein Geschenk f\xFCr Dich!",
        "Es ist sehr n\xFCtzlich, wenn Du\nPok\xE9mon fotografieren willst!",
        NULL,
    };
    char* sp68[] = {
        "M\xF6" "chtest Du den Pok\xE9mon\nn\xE4her kommen?",
        "\\w\\1Dann benutze diese \\7\\hPok\xE9mon-\\p\n\\hNahrung\\p! Es ist ganz leicht, sie\\t\neinzusetzen!",
        "Dr\xFC" "cke \\a, um die Pok\xE9mon-\nNahrung zu werfen, wenn Du\nnicht durch den Sucher Deiner",
        "Kamera schaust.",
        "Selbst entfernte Pok\xE9mon\nkommen gerne n\xE4her, wenn Du\nsie auf diese Weise anlockst.",
        "Schaue nach oben, wenn Du\nweiter werfen m\xF6" "chtest. Ich\nhabe noch einen Tip f\xFCr Dich:",
        "Bewirf einen \\hstill stehenden\\p\n\\hLEKTROBAL\\p mit Pok\xE9mon-\nNahrung und warte ab!",
        "Viel Erfolg, %s!",
        NULL,
    };
    char* sp58[] = {
        "\\w\\1Wenn Du irgendwo versteckte\nPok\xE9mon vermutest, wirf\neinfach \\Meinen \\8\\hR\xC4UCHERBALL\\p.\\t",
        "Dr\xFC" "cke dazu \\b, wenn Du nicht\ndurch den Sucher schaust!",
        "So lockst Du die Pok\xE9mon ganz\nleicht aus ihrem Versteck!",
        NULL,
    };
    char* sp44[] = {
        "M\xF6" "chtest Du sehen, wie\nPok\xE9mon tanzen?",
        "\\w\\1Dazu mu\xDFt Du \\Mdiese\n\\9\\hPOK\xE9" "FL\xD6TE\\p spielen. Sie ist ganz\\t\neinfach zu bedienen!",
        "Mittels des \\d C-Knopf\nspielst Du die \\hPOK\xE9" "FL\xD6TE\\p.",
        "Du spielst verschiedene Melodien,\nindem Du den \\d C-Knopf\nmehrmals dr\xFC" "ckst!",
        NULL,
    };
    char* sp3C[] = {
        "Soll ich diese Infos wiederholen?\n\\a Ja, bitte!\n\\b Nein, danke!",
        NULL,
    };

    temp_v0 = func_800E1B40_8A7360();
    func_800E4578_8A9D98(temp_v0, sp88, 0, true);

    while (1) {
        switch (arg0) {
            case 0:
                func_800E4578_8A9D98(temp_v0, sp68, 0, true);
                break;
            case 1:
                func_800E4578_8A9D98(temp_v0, sp58, 0, true);
                break;
            case 2:
                func_800E4578_8A9D98(temp_v0, sp44, 0, true);
                break;
        }

        if (func_800E4578_8A9D98(temp_v0, sp3C, 1, false) == 0) {
            break;
        }
        auPlaySound(0x53);
    }

    auPlaySound(0x4D);
    func_800E1D68_8A7588(0);
}

void func_800E502C_8AA84C(void) {
    UIElement* i;
    char* sp18[] = {
        "Du hast den PKMN-Report\nvervollst\xE4ndigt!",
        "%s, Du bist ein sehr\nguter Pok\xE9mon-Fotograf.\n\\KGratuliere!",
        "Ich glaube, jetzt kann ich Dir\nnichts mehr beibringen.",
        "Vertraue Deinem Gef\xFChl und\nfotografiere, wenn Du ein tolles\nMotiv vor Dir im Sucher hast!",
        "Obwohl es nach sehr viel Arbeit\naussah, ging die Erforschung der\nPok\xE9mon-Insel z\xFCgig voran.",
        "Ich sch\xE4tze Deine Hilfe sehr!\nDanke, wir sehen uns sp\xE4ter!",
        NULL,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E50A0_8AA8C0(void) {
    UIElement* i;
    char* sp1C[] = {
        "\\UDu hast es geschafft,\n%s!\n",
        "Ich h\xE4tte nie geglaubt, da\xDF\nMEW auf dieser Insel lebt!",
        "Unser PKMN-Report ist um ein\nspektakul\xE4res Bild reicher!",
        "Dankesch\xF6n, %s. Das\nhaben wir Deinem Engagement\nzu verdanken.",
        "Toll, da\xDF wir einen Fotografen\nwie Dich haben.",
        "Tsch\xFC\xDF, wir sehen uns sp\xE4ter,\n%s!",
        NULL,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp1C, 0, true);
}

s32 func_800E510C_8AA92C(void) {
    s32 prev = D_80206B50_9CC370;
    D_80206B50_9CC370 = 0;
    return prev;
}

void func_800E5120_8AA940(void) {
    UIElement* sp1C;

    sp1C = func_800E1B40_8A7360();
    func_8036EB80_842330(0);
    UIText_SetPrintDelay(2);
    UIElement_PrintText(sp1C, "Okay! \\TBis bald!");
    UIText_SetPrintDelay(0);
    UIElement_SetTextPos(sp1C, 0, 16);
    UIElement_PrintText(sp1C, "Dr\xFC" "cke \\a oder \\b, um zu\nspeichern.");
    ohWait(1);

    while (!(func_800AA38C(0)->pressedButtons & (A_BUTTON | B_BUTTON))) {
        ohWait(1);
    }

    auPlaySound(0x53);
    UIElement_Draw(sp1C);
    UIElement_SetTextPos(sp1C, 0, 0);
    UIElement_PrintText(sp1C, "Okay, wir sehen uns sp\xE4ter!");
    ohWait(0x78);
    UIElement_Draw(sp1C);
    UIElement_SetTextPos(sp1C, 0, 0);
    UIElement_PrintText(sp1C, "\\eSpeichern...\\p\n\\hWARNUNG: Nicht ausschalten\\p\n\\hoder auf RESET dr\xFC" "cken!!!\\p");
    auSetBGMVolumeSmooth(0, 0, 30);
    ohWait(0x21);
    if (func_800BF244_5C0E4() != 0) {
        func_800E30B8_8A88D8();
    }
    ohWait(6);
    UIElement_Draw(sp1C);
    func_800A7860(0, 1.0f);
    ohWait(1);

    while (func_800A7460()) {
        ohWait(1);
    }
}

void func_800E5298_8AAAB8(void) {
    char* unused;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 temp_v0;

    sp28 = 0;
    D_80206B50_9CC370 = 0;
    UIText_SetPrintDelay(2);
    if (func_800AAEE8(0x100000) != 0) {
        D_80206B50_9CC370 = 6;
        return;
    }
    if (func_800AAEE8(0x200000) != 0) {
        D_80206B50_9CC370 = 1;
        return;
    }
    if (func_800AAEE8(1) != 0) {
        func_800E467C_8A9E9C();
    }
    if (func_800AAEE8(2) != 0) {
        if (checkPlayerFlag(PFID_14) != 0) {
            func_800E4878_8AA098();
        } else if (checkPlayerFlag(PFID_17) == 0 && checkPlayerFlag(PFID_11) != 0) {
            func_800E47C0_8A9FE0();
            setPlayerFlag(PFID_17, 1);
            if (checkPlayerFlag(PFID_20) != 0) {
                setPlayerFlag(PFID_20, 0);
                setPlayerFlag(PFID_14, 1);
            }
        } else {
            func_800E482C_8AA04C();
        }
    }
    if (func_800AAEE8(8) != 0) {
        setPlayerFlag(PFID_6, 1);
        func_800E4974_8AA194();
        D_80206B50_9CC370 = 6;
    }
    if (func_800AAEE8(0x10) != 0) {
        func_800E4B2C_8AA34C();
    }
    if (func_800AAEE8(0x20) != 0) {
        if (checkPlayerFlag(PFID_7) == 0 && func_800BF864_5C704() != 0) {
            setPlayerFlag(PFID_7, 1);
            func_800E4AC0_8AA2E0();
            D_80206B50_9CC370 = 1;
        } else {
            func_800E4B2C_8AA34C();
        }
    }
    if (func_800AAEE8(0x800) != 0) {
        setPlayerFlag(PFID_HAS_DASH_ENGINE, 1);
        func_800E4BA0_8AA3C0();
        D_80206B50_9CC370 = 1;
    }
    if (D_80206B50_9CC370 != 1 && func_800AAEE8(0x400) != 0) {
        if (func_800C0290_5D130() == 6) {
            func_800E4D6C_8AA58C();
            sp28 = 1;
        } else if (func_800C0290_5D130() == 2 || func_800C0290_5D130() == 4) {
            func_800E4D18_8AA538();
        } else {
            func_800E4CCC_8AA4EC();
        }
    }
    if (sp28 == 0) {
        if (func_800AAEE8(0x1000) != 0) {
            func_800E4DD4_8AA5F4();
        }
        if (func_800AAEE8(0x2000) != 0) {
            func_800E4DD4_8AA5F4();
        }
        if (func_800AAEE8(0x4000) != 0) {
            func_800E4DD4_8AA5F4();
        }
        if (func_800AAEE8(0x8000) != 0) {
            func_800E4DD4_8AA5F4();
        }
        if (func_800AAEE8(0x10000) != 0) {
            func_800E4DD4_8AA5F4();
        }
        if (func_800AAEE8(0x20000) != 0) {
            func_800E4DD4_8AA5F4();
        }
    }
    if (func_800AAEE8(0x80) != 0) {
        setPlayerFlag(PFID_HAS_APPLE, 1);
        func_800E4E28_8AA648(0);
    }
    if (func_800AAEE8(0x100) != 0) {
        setPlayerFlag(PFID_HAS_PESTER_BALL, 1);
        func_800E4E28_8AA648(1);
    }
    if (func_800AAEE8(0x200) != 0) {
        setPlayerFlag(PFID_HAS_FLUTE, 1);
        func_800E4E28_8AA648(2);
    }
    sp24 = func_800AAEE8(0x40);
    sp20 = func_800AAEE8(0x40000);
    sp1C = func_800AAEE8(0x80000);
    temp_v0 = checkPlayerFlag(PFID_14);

    if (sp20 != 0 && sp24 != 0) {
        setPlayerFlag(PFID_11, 1);
        setPlayerFlag(PFID_20, 1);
        func_800E502C_8AA84C();
        func_800E5120_8AA940();
        func_800AAF10();
        func_800AADF0(SCENE_CREDITS_19);
    } else if (sp20 != 0) {
        setPlayerFlag(PFID_11, 1);
        func_800E50A0_8AA8C0();
        func_800E5120_8AA940();
        func_800AAF10();
        func_800AADF0(SCENE_CREDITS_18);
    } else if (sp24 != 0) {
        setPlayerFlag(PFID_14, 1);
        func_800E502C_8AA84C();
        func_800E5120_8AA940();
        func_800AAF10();
        func_800AADF0(SCENE_CREDITS_19);
    } else if (sp1C != 0 && temp_v0 != 0) {
        func_800E50A0_8AA8C0();
        func_800E5120_8AA940();
        func_800AAF10();
        func_800AADF0(SCENE_CREDITS_17);
    }
    UIText_SetPrintDelay(0);
}
