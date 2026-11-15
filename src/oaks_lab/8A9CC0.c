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
        "\\w\\1\\LAh, c'est toi %s!\\t\nMoi c'est CHEN, le professeur\nPok\xE9mon.",
        NULL,
    };

    char* sp3C[] = {
        "\\2La raison pour laquelle je t'ai\ninvit\xE9 est celle-ci: \\Mle Rapport\nPKMN.",
        "J'aimerais que tu prennes des\nPok\xE9mon en photo pour le\nRapport PKMN.",
        "\\3On trouve des Pok\xE9mon\nsauvages un peu partout \\Msur\nl'Ile Pok\xE9mon.",
        "\\4Voici ma derni\xE8re invention:\nle v\xE9hicule \\MZERO-ONE. Tu peux\nt'en servir pour ton voyage.",
        "\\6Le v\xE9hicule ZERO-ONE se\nd\xE9place automatiquement vers\n\\Mla PORTE D'ARRIV\xC9" "E!",
        NULL,
    };

    char* sp34[] = {
        "Dois-je r\xE9p\xE9ter tout \xE7" "a?\n\\a Oui, merci.\n\\b Non, \xE7" "a va.",
        NULL,
    };

    char* sp2C[] = {
        "\\5Je vais t'apprendre \xE0 faire des\nphotos sur le premier parcours.\nJe compte sur toi, %s!",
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
        "Je t'attendais, %s!\nL'Acad\xE9mie Pok\xE9mon a annonc\xE9 \nofficiellement le record...",
        "...du plus haut score de\nphotographie!",
        "Tu peux d\xE9sormais t'entra\xEEner\n\xE0 obtenir un total maximum de\npoints.",
        "Je t'ai pr\xE9par\xE9 \\hle score\\p\n\\hChallenge\\p de chaque parcours.",
        "Bonne chance, %s!\nC'est \xE0 toi de battre tous les\n\\hSCORES CHALLENGE\\p!",
        NULL,
    };
    func_800E4578_8A9D98(func_800E1B40_8A7360(), sp1C, 0, true);
}

void func_800E482C_8AA04C(void) {
    char* unused;
    char* sp1C[] = {
        "Je t'attendais, %s.\nJ'esp\xE8re que tu prendras de\nbonnes photos.",
        0x00000000,
    };
    func_800E4578_8A9D98(func_800E1B40_8A7360(), sp1C, 0, true);
}

void func_800E4878_8AA098(void) {
    UIElement* var;
    char* sp1C[] = {
        "Vas-tu prendre des photos de\nPok\xE9mon? Bonne chance,\n%s!",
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
        "Comment vas-tu, %s?\nJ'ai termin\xE9 une partie de mes\nrecherches.",
        "Cet Album est un cadeau!",
        0x00000000,
    };
    char* sp18[] = {
        "Tu peux garder n'importe quelle\nphoto dans cet Album. Il est \xE0 \ntoi!",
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
        "J'ai vu les photos prises par\n%s.",
        "J'ai sauvegard\xE9 ces photos dans\nle Rapport PKMN.",
        "Prends plus de photos de\nPok\xE9mon et je te donnerai un\ncoup de main.",
        "Bonne chance, %s!\nOh! Tu peux d\xE9sormais\nconsulter le Rapport PKMN.",
        NULL,
    };

    var = func_800E1B40_8A7360();
    func_800E4578_8A9D98(var, sp18, 0, true);
    func_800E4A10_8AA230();
}

void func_800E4B2C_8AA34C(void) {
    UIElement* sp24;
    char* sp1C[] = {
        "\\w\\ETe revoil\xE0!\\t",
        0x00000000,
    };
    sp24 = func_800E1B40_8A7360();
    UIElement_Draw(sp24);
    func_8037519C_84894C(sp24, "\\w\\ETe revoil\xE0!\\t", getPlayerName());
    ohWait(0x36);
    func_80374F30_8486E0(sp24, false);
}

void func_800E4BA0_8AA3C0(void) {
    UIElement* temp_v0;

    char* sp4C[] = {
        "\\w\\1Voil\xE0 quelque chose pour t'aider\\t\n\xE0 trouver les Paysages PKMN!",
        0x00000000,
    };

    char* sp3C[] = {
        "Ca serait pas g\xE9nial si le ZERO-\nONE se d\xE9pla\xE7" "ait plus vite?",
        "\\w\\AEt bien, tu peux maintenant\\t\nutiliser \\Mce \\hturbo\\p pour foncer\ncomme un dingue.",
        "C'est facile \xE0 utiliser: on appuie\nsur \\r et vouitch! C'est parti!",
        0x00000000,
    };

    char* sp34[] = {
        "Dois-je r\xE9p\xE9ter tout \xE7" "a?\n\\a Oui, merci.\n\\b Non, \xE7" "a va.",
        0x00000000,
    };

    char* sp2C[] = {
        "Tout d'abord, regarde la page\ndes \\hPaysages PKMN\\p!",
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
        "Tu te d\xE9" "brouilles bien,\n%s.\nVa choisir un \"\\hParcours\\p\".",
        0x00000000,
    };

    var = func_800E1B40_8A7360();
    func_800E4578_8A9D98(var, sp1C, 0, true);
}

void func_800E4D18_8AA538(void) {
    UIElement* i;
    char* sp18[] = {
        "%s, tu as trouv\xE9 un\nnouveau chemin! D'apr\xE8s mes\nrecherches, ce passage",
        "te m\xE8nera \xE0 un nouveau\nparcours. J'y ai aussi ouvert un\nchemin vers mon Labo.",
        0x00000000,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4D6C_8AA58C(void) {
    UIElement* i;
    char* sp18[] = {
        "Tu as enfin trouv\xE9 tous les\n\\hPaysages PKMN\\p!",
        "\\JHmm... Apr\xE8s avoir regard\xE9 ces\nsix photos, j'ai remarqu\xE9 que ces\nPaysages ressemblent aux...",
        "...constellations dans le ciel de\nl'Ile Pok\xE9mon!",
        "C'est la cl\xE9 du myst\xE8re!\nLa solution \\Pest dans le ciel!",
        "Le Prismo-Nuage, dans les cieux,\nest le parcours secret!",
        "Un \xEAtre c\xE9leste a d\xFB cr\xE9" "er ces\nPaysages PKMN.",
        "J'ai ouvert un passage vers le\nPrismo-Nuage.",
        "Ce voyage est tr\xE8s important\npour mes recherches.\nBonne chance, %s!",
        0x00000000,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4DD4_8AA5F4(void) {
    UIElement* i;
    char* sp18[] = {
        "J'ai vu les \\hPaysages PKMN\\p en\nphoto!",
        "\\ONous avons \xE9lucid\xE9 un myst\xE8re\nPok\xE9mon.\nBonne chance!",
        0x00000000,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4E28_8AA648(s32 arg0) {
    UIElement* temp_v0;
    char* sp88[] = {
        "Tu prends des photos comme un\nchef. Voici \\Dun cadeau pour toi.",
        "Cela te sera utile pour prendre\ndes photos de Pok\xE9mon.",
        0x00000000,
    };
    char* sp68[] = {
        "Veux-tu te rapprocher un peu\nplus des Pok\xE9mon?",
        "\\w\\1Alors utilise \\Mcette\n\\7\\hNOURRITURE pour POK\xE9MON\\p\\t\nen forme de pomme.",
        "C'est tr\xE8s facile \xE0 utiliser! Sans\nzoomer, appuie sur \\a pour en\nlancer.",
        "Les Pok\xE9mon des alentours\nt'approcheront avec plaisir\ngr\xE2" "ce \xE0 cet objet.",
        "Si tu veux en lancer plus loin,\nvise haut! Et voici un indice:",
        "Lance de la Nourriture\nPok\xE9mon sur un \\hELECTRODE\\p\n\\himmobile\\p et...surprise!",
        "Bonne chance, %s!",
        0x00000000,
    };
    char* sp58[] = {
        "\\w\\1Si tu penses que des Pok\xE9mon se\ncachent dans un endroit, utilise\n\\Mcette \\8\\hAGASS'BALL\\p.\\t",
        "C'est tr\xE8s facile! Appuie sur \\b\nlorsque tu ne zoomes pas avec\nton appareil.",
        "Les Pok\xE9mon cach\xE9s sortiront\nde leur repaire!",
        0x00000000,
    };
    char* sp44[] = {
        "Voudrais-tu photographier les\nPok\xE9mon dans des poses\nrigolotes?",
        "\\w\\1Alors joue de \\M\\9la \\hPOK\xE9" "FLUTE\\p\\t\net ouvre les yeux!\nC'est tr\xE8s facile...",
        "Le bouton \\d permet de jouer\nde la \\hPOK\xE9" "FLUTE\\p.",
        "Utilise \\d plusieurs fois pour\ndes musiques diff\xE9rentes!\nJoue, joue et joue encore!",
        0x00000000,
    };
    char* sp3C[] = {
        "Dois-je r\xE9p\xE9ter tout \xE7" "a?\n\\a Oui, merci.\n\\b Non, \xE7" "a va.",
        0x00000000,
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
        "Tu as compl\xE9t\xE9 le Rapport\nPKMN!",
        "%s est un v\xE9ritable\nphotographe Pok\xE9mon.\n\\KBien jou\xE9!",
        "Je n'ai plus rien \xE0 t'apprendre.",
        "Ecoute tes instincts et\ncherche \xE0 prendre des photos\ncool!",
        "Je te vois encore franchir\ncette porte avec ton p'tit\nappareil... (sniff sniff)",
        "Merci pour tout!\nA bient\xF4t!",
        0x00000000,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E50A0_8AA8C0(void) {
    UIElement* i;
    char* sp1C[] = {
        "\\UTu as r\xE9ussi %s!\nJ'ignorais que MEW vivait sur\ncette \xEEle!",
        "Notre Rapport PKMN est\nd\xE9sormais dot\xE9 d'une superbe\nphoto!",
        "Merci %s.\nTout ceci est gr\xE2" "ce \xE0 toi.",
        "Tu es vraiment un photographe\nde talent.",
        "Au revoir %s...\nEt \xE0 bient\xF4t!",
        0x00000000,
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
    UIElement_PrintText(sp1C, "Et bien... \\TSalut!");
    UIText_SetPrintDelay(0);
    UIElement_SetTextPos(sp1C, 0, 16);
    UIElement_PrintText(sp1C, "\\a ou \\b pour sauvegarder.");
    ohWait(1);

    while (!(func_800AA38C(0)->pressedButtons & (A_BUTTON | B_BUTTON))) {
        ohWait(1);
    }

    auPlaySound(0x53);
    UIElement_Draw(sp1C);
    UIElement_SetTextPos(sp1C, 0, 0);
    UIElement_PrintText(sp1C, "Et bien...\xE0 plus tard!");
    ohWait(0x78);
    UIElement_Draw(sp1C);
    UIElement_SetTextPos(sp1C, 0, 0);
    UIElement_PrintText(sp1C, "\\eSauvegarde...\\p\n\\hATTENTION: Ne pas \xE9teindre\n\\hla console!\\p");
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
