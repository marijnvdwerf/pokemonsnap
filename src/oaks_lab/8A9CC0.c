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
        "\\w\\1\\LEhi ciao, %s!\\t\nMi chiamo Oak e sono il\nProfessore dei Pok\xE9mon!",
        NULL,
    };

    char* sp3C[] = {
        "\\2Ti ho invitato qui per \\Mla\nRelazione PKMN!",
        "Vorrei che tu scattassi\ndelle foto ai Pok\xE9mon\nper questa Relazione!",
        "\\3Qui \\Msull'Isola Pok\xE9mon\npuoi trovare Pok\xE9mon\nselvatici ovunque!",
        "\\4Ecco la mia ultima invenzione:\n\\Mla ZERO-UNO, un veicolo con\ncui spostarti nei tuoi viaggi.",
        "\\6La ZERO-UNO si dirige\nsempre verso \\Ml'USCITA\nalla fine del percorso.",
        NULL,
    };

    char* sp34[] = {
        "Devo ripetere?\n\\a S\xEC, grazie!\n\\b No, ho capito!",
        NULL,
    };

    char* sp2C[] = {
        "\\5Ti insegner\xF2 come scattare\nle foto sul primo percorso.\nConto su di te, %s!",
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
        "Ti stavo aspettando,\n%s! L'Accademia\nPok\xE9mon ha annunciato",
        "ufficialmente i record\nfotografici!",
        "Ora puoi partecipare\nanche tu, e provare a\nbattere questi record!",
        "Potrai vedere il \\hPunteggio\\p\n\\hSfida\\p per ogni percorso!",
        "In bocca al lupo, %s!\nE cerca di superare\ni \\hPUNTEGGI SFIDA\\p!",
        NULL,
    };
    func_800E4578_8A9D98(func_800E1B40_8A7360(), sp1C, 0, true);
}

void func_800E482C_8AA04C(void) {
    char* unused;
    char* sp1C[] = {
        "Ti stavo aspettando,\n%s! Mi aspetto\ndelle belle foto da te!",
        0x00000000,
    };
    func_800E4578_8A9D98(func_800E1B40_8A7360(), sp1C, 0, true);
}

void func_800E4878_8AA098(void) {
    UIElement* var;
    char* sp1C[] = {
        "Fotograferai i Pok\xE9mon?\nIn bocca al lupo,\n%s!",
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
        "Come va, %s?\nHo gi\xE0 completato parte\ndella mia ricerca.",
        "Ti regalo quest'Album!",
        0x00000000,
    };
    char* sp18[] = {
        "In quest'Album puoi\nmettere le foto che\npreferisci. \xC8 tutto tuo!",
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
        "Ho visto le foto che\nhai fatto, %s!",
        "Le ho inserite nella\nRelazione PKMN.",
        "Quando ne avrai delle altre,\ntorna da me, mi raccomando!",
        "In bocca al lupo, %s!\nAh... e ora potrai anche\nconsultare la Relazione PKMN!",
        NULL,
    };

    var = func_800E1B40_8A7360();
    func_800E4578_8A9D98(var, sp18, 0, true);
    func_800E4A10_8AA230();
}

void func_800E4B2C_8AA34C(void) {
    UIElement* sp24;
    char* sp1C[] = {
        "\\w\\EBentornato!\\t",
        0x00000000,
    };
    sp24 = func_800E1B40_8A7360();
    UIElement_Draw(sp24);
    func_8037519C_84894C(sp24, "\\w\\EBentornato!\\t", getPlayerName());
    ohWait(0x36);
    func_80374F30_8486E0(sp24, false);
}

void func_800E4BA0_8AA3C0(void) {
    UIElement* temp_v0;

    char* sp4C[] = {
        "\\w\\1Eccoti una cosa che\\t\nti faciliter\xE0 la ricerca\ndi immagini PKMN!",
        0x00000000,
    };

    char* sp3C[] = {
        "Non sarebbe grandioso se la\nZERO-UNO andasse pi\xF9 veloce?",
        "\\w\\AEcco, ora puoi usare\\t\nquesto \\M\\hPropulsore\\p\nper accelerare.",
        "\xC8 facilissimo da usare!\nPremi \\r per accelerare\nla ZERO-UNO!",
        0x00000000,
    };

    char* sp34[] = {
        "Devo ripetere?\n\\a S\xEC, grazie!\n\\b No, ho capito!",
        0x00000000,
    };

    char* sp2C[] = {
        "Innanzitutto consulta la\npagina \\hImmagini PKMN\\p!",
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
        "Stai andando bene,\n%s! Scegli\n\"\\hPercorsi\\p\"!",
        0x00000000,
    };

    var = func_800E1B40_8A7360();
    func_800E4578_8A9D98(var, sp1C, 0, true);
}

void func_800E4D18_8AA538(void) {
    UIElement* i;
    char* sp18[] = {
        "%s, hai visto? C'\xE8 un\nbivio per strada! Secondo le mie\nricerche dovrebbe condurre",
        "ad un nuovo percorso che ho\ngi\xE0 provveduto a collegare in\nLaboratorio. Vacci subito!",
        0x00000000,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4D6C_8AA58C(void) {
    UIElement* i;
    char* sp18[] = {
        "Finalmente hai tutte le\nfoto delle \\himmagini PKMN\\p!",
        "\\JMhm... Dopo aver analizzato\nle 6 foto, ho notato che\ncorrispondono esattamente",
        "alle costellazioni che si vedono\ndall'Isola Pok\xE9mon!",
        "\xC8 questa la chiave del\nmistero! Ora torna\ntutto! \\P\xC8 il cielo!",
        "L'Arcobaleno in cielo\n\xE8 il percorso segreto!",
        "Qualcuno lass\xF9 deve aver\ncreato queste immagini PKMN!",
        "Ho creato una via d'accesso\nall'Arcobaleno!",
        "Potrebbe essere un momento\nstorico per la ricerca Pok\xE9mon!\nIn bocca al lupo, %s!",
        0x00000000,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4DD4_8AA5F4(void) {
    UIElement* i;
    char* sp18[] = {
        "Ho visto le \\himmagini\\p\n\\hPKMN\\p nelle tue foto!",
        "\\OAbbiamo chiarito il mistero\ndell'Isola Pok\xE9mon! \nContinua cos\xEC!",
        0x00000000,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4E28_8AA648(s32 arg0) {
    UIElement* temp_v0;
    char* sp88[] = {
        "Fantastico! Sei molto bravo\ncon la macchina fotografica.\n\\DHo un regalo per te!",
        "\xC8 molto utile per\nfotografare i Pok\xE9mon!",
        0x00000000,
    };
    char* sp68[] = {
        "Vuoi avvicinarti\ndi pi\xF9 ai Pok\xE9mon?",
        "\\w\\1Allora usa \\Mquesto \\7\\hCIBO per\\p\n\\hPok\xE9mon\\p a forma di mela!\\t",
        "\xC8 molto semplice! Quando\nnon stai mettendo a fuoco\npremi \\a per lanciarlo...",
        "...e anche i Pok\xE9mon pi\xF9 lontani\nsi avvicineranno curiosi.",
        "Se vuoi lanciarlo pi\xF9 lontano,\nguarda verso l'alto e poi tira!\nUn suggerimento...",
        "...lancia una mela ad un\n\\hELECTRODE fermo\\p e stai a\nvedere cosa succede!",
        "In bocca al lupo, %s!",
        0x00000000,
    };
    char* sp58[] = {
        "\\w\\1Se scopri dei possibili\nnascondigli, lancia \\Mquesta\n\\8\\hPALLA FUMOGENA\\p!\\t",
        "\xC8 semplice! Premi \\b quando\nnon stai mettendo a fuoco!",
        "In questo modo i Pok\xE9mon\ndovrebbero uscire allo scoperto!",
        0x00000000,
    };
    char* sp44[] = {
        "Vuoi vedere come\nballano i Pok\xE9mon?",
        "\\w\\1Suona \\Mquesto \\9\\hPOK\xE9" "FLAUTO\\p\\t\ne stai a vedere. \xC8 molto\nfacile da usare!",
        "Premi il Pulsante C \\d e\nil \\hPOK\xE9" "FLAUTO\\p suoner\xE0.",
        "Premendo \\d pi\xF9 volte\npuoi ascoltare diverse\nmelodie! Usalo spesso!",
        0x00000000,
    };
    char* sp3C[] = {
        "Devo ripetere?\n\\a S\xEC, grazie!\n\\b No, ho capito!",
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
        "Hai completato\nla Relazione PKMN!",
        "%s, sei un vero\nFotografo di Pok\xE9mon!\n\\KCongratulazioni!",
        "Penso di non avere\npi\xF9 nulla da insegnarti.",
        "Segui il tuo istinto e\nscatta quando pensi\nche ne valga la pena!",
        "La ricerca Pok\xE9mon sull'isola\nsembrava infinita all'inizio\ne invece \xE8 gi\xE0 completa.",
        "Grazie per il tuo prezioso\naiuto! A presto!",
        0x00000000,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E50A0_8AA8C0(void) {
    UIElement* i;
    char* sp1C[] = {
        "\\USei un mito, %s!\nNon avrei mai pensato che\nMEW vivesse su quest'isola!",
        "La nostra Relazione PKMN\nora ha delle foto stupende!",
        "Grazie infinite... e\ntutto per il tuo\ninstancabile impegno.",
        "Ho avuto fortuna a trovare\nun fotografo bravo come te.",
        "Ti saluto per ora, ma ci\nvediamo presto, %s!",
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
    UIElement_PrintText(sp1C, "Va bene! \\TCiao!");
    UIText_SetPrintDelay(0);
    UIElement_SetTextPos(sp1C, 0, 16);
    UIElement_PrintText(sp1C, "Premi \\a o \\b per salvare.");
    ohWait(1);

    while (!(func_800AA38C(0)->pressedButtons & (A_BUTTON | B_BUTTON))) {
        ohWait(1);
    }

    auPlaySound(0x53);
    UIElement_Draw(sp1C);
    UIElement_SetTextPos(sp1C, 0, 0);
    UIElement_PrintText(sp1C, "Bene! Ciao, a dopo!");
    ohWait(0x78);
    UIElement_Draw(sp1C);
    UIElement_SetTextPos(sp1C, 0, 0);
    UIElement_PrintText(sp1C, "\\eSalvataggio...\\p\n\\hN.B. Non spegnere!\\p\n\\hNon premere RESET!\\p");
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
