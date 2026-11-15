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
        "\\w\\1\\L\xA1Qu\xE9 tal, %s!\\t\nSoy Oak, el profesor Pok\xE9mon.",
        NULL,
    };

    char* sp3C[] = {
        "\\2La raz\xF3n por la que te invit\xE9\nes \\Meste Informe PKMN.",
        "Me gustar\xED" "a que tomaras\nfotos de Pok\xE9mon\npara el Informe PKMN.",
        "\\3Aqu\xED \\Men Isla Pok\xE9mon,\nPok\xE9mon salvajes pueden ser\nhallados por doquier.",
        "\\4Este es mi nuevo invento:\n\\Mel Veh\xED" "culo ZERO-ONE.\nT\xF3malo para viajar.",
        "\\6\xA1" "El Veh\xED" "culo ZERO-ONE\navanza constante hacia\n\\Mla LLEGADA!",
        NULL,
    };

    char* sp34[] = {
        "\xBF" "Debo repet\xEDrtelo de nuevo?\n\\a S\xED, por favor.\n\\b No, gracias.",
        NULL,
    };

    char* sp2C[] = {
        "\\5Te ense\xF1" "ar\xE9 c\xF3mo tomar\nfotos en la primera ruta.\n\xA1" "Cuento contigo, %s!",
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
        "\xA1Te estaba esperando,\n%s! \xA1La Academia\nPok\xE9mon ha anunciado",
        "oficialmente el r\xE9" "cord de\npuntos para la mejor foto!",
        "Ahora puedes competir para\nver qu\xE9 total de puntos\npuedes conseguir.",
        "Lo he preparado para que\npuedas ver la \\hPuntuaci\xF3n\\p\n\\hReto\\p de cada ruta.",
        "\xA1" "Buena suerte, %s!\n\xA1No te ser\xE1 f\xE1" "cil superar todas\nlas \\hPUNTUACIONES RETO\\p!",
        NULL,
    };
    func_800E4578_8A9D98(func_800E1B40_8A7360(), sp1C, 0, true);
}

void func_800E482C_8AA04C(void) {
    char* unused;
    char* sp1C[] = {
        "Te estaba esperando,\n%s. Conf\xEDo en que\ntomar\xE1s buenas fotos.",
        0x00000000,
    };
    func_800E4578_8A9D98(func_800E1B40_8A7360(), sp1C, 0, true);
}

void func_800E4878_8AA098(void) {
    UIElement* var;
    char* sp1C[] = {
        "\xBFVas a tomar\nfotos de Pok\xE9mon?\n\xA1" "Buena suerte, %s!",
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
        "\xBF" "C\xF3mo te ha ido, %s?\nYo he completado parte\nde mi investigaci\xF3n.",
        "\xA1" "Este \xC1lbum es un regalo!",
        0x00000000,
    };
    char* sp18[] = {
        "Puedes guardar cualquier foto\nen este \xC1lbum. \xA1" "Es para ti!",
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
        "Observ\xE9 las fotos tomadas\npor %s.",
        "Guard\xE9 esas fotos en\nel Informe PKMN.",
        "Te ayudar\xE9 cuando tengas\nm\xE1s fotos de Pok\xE9mon.",
        "\xA1" "Buena suerte, %s!\n\xA1Oh! Lo he preparado para que\npuedas ver el Informe PKMN.",
        NULL,
    };

    var = func_800E1B40_8A7360();
    func_800E4578_8A9D98(var, sp18, 0, true);
    func_800E4A10_8AA230();
}

void func_800E4B2C_8AA34C(void) {
    UIElement* sp24;
    char* sp1C[] = {
        "\\w\\E\xA1" "Bienvenido de nuevo!\\t",
        0x00000000,
    };
    sp24 = func_800E1B40_8A7360();
    UIElement_Draw(sp24);
    func_8037519C_84894C(sp24, "\\w\\E\xA1" "Bienvenido de nuevo!\\t", getPlayerName());
    ohWait(0x36);
    func_80374F30_8486E0(sp24, false);
}

void func_800E4BA0_8AA3C0(void) {
    UIElement* temp_v0;

    char* sp4C[] = {
        "\\w\\1Aqu\xED tienes algo que facilitar\xE1\\t\nla b\xFAsqueda de Se\xF1" "ales PKMN.",
        0x00000000,
    };

    char* sp3C[] = {
        "\xBFNo ser\xED" "a genial que el\nZERO-ONE avanzara m\xE1s\nr\xE1pido?",
        "\\w\\AAhora puedes usar \\Meste\\t\n\\hAcelerador\\p si quieres\nir m\xE1s r\xE1pido.",
        "Es f\xE1" "cil de usar. Pulsa \\r\npara que el ZERO-ONE\nincremente la velocidad.",
        0x00000000,
    };

    char* sp34[] = {
        "\xBF" "Debo repet\xEDrtelo de nuevo?\n\\a S\xED, por favor.\n\\b No, gracias.",
        0x00000000,
    };

    char* sp2C[] = {
        "\xA1Primero, mira la p\xE1gina\nde \\hSe\xF1" "ales PKMN\\p!",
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
        "Est\xE1s haciendo un buen\ntrabajo, %s.\nElige \"\\hIr a Ruta\\p\".",
        0x00000000,
    };

    var = func_800E1B40_8A7360();
    func_800E4578_8A9D98(var, sp1C, 0, true);
}

void func_800E4D18_8AA538(void) {
    UIElement* i;
    char* sp18[] = {
        "\xA1%s, hallaste una\nbifurcaci\xF3n! De acuerdo a mis\ninvestigaciones, debe llevar",
        "a una nueva ruta. Tambi\xE9n he\ncreado un enlace desde el Lab.\n\xA1" "Deber\xED" "as ir a la nueva ruta!",
        0x00000000,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4D6C_8AA58C(void) {
    UIElement* i;
    char* sp18[] = {
        "\xA1" "Finalmente has fotografiado\ntodas las \\hSe\xF1" "ales PKMN\\p!",
        "\\JHmm... Despu\xE9s de ver estas\nseis fotos, \xA1me he dado cuenta\nde que las Se\xF1" "ales son como",
        "las constelaciones que pueden\nser vistas desde Isla Pok\xE9mon!",
        "\xA1\xC9sta es la soluci\xF3n al\nmisterio! \xA1" "Ahora todo\nconcuerda! \\P\xA1" "Es el cielo!",
        "\xA1Nube Arcoiris, flotando en\nel cielo, es la ruta secreta!",
        "Alguien en la nube debe haber\ncreado las Se\xF1" "ales PKMN.",
        "He creado una nueva ruta\nhacia la Nube Arcoiris.\nEsto supondr\xED" "a",
        "un avance crucial\nen el estudio de los Pok\xE9mon.\n\xA1" "Buena suerte, %s!",
        0x00000000,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4DD4_8AA5F4(void) {
    UIElement* i;
    char* sp18[] = {
        "\xA1He visto tu \\hSe\xF1" "al PKMN\\p en\nfotos!",
        "\\OHemos resuelto un misterio\nde Isla Pok\xE9mon.\n\xA1Sigue as\xED!",
        0x00000000,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4E28_8AA648(s32 arg0) {
    UIElement* temp_v0;
    char* sp88[] = {
        "Tomas fotos a buen ritmo.\nPara facilitar tu trabajo,\n\\Daqu\xED tienes un regalo.",
        "Te vendr\xE1 bien para tomar\nfotos de Pok\xE9mon.",
        0x00000000,
    };
    char* sp68[] = {
        "\xBFTe gustar\xED" "a estar m\xE1s\ncerca de los Pok\xE9mon?",
        "\\w\\1Pues\\7 usa \\Mesta\\t\n\\hCOMIDA POK\xE9MON\\p\ncon forma de manzana.",
        "\xA1" "Es f\xE1" "cil de usar! Cuando no\nest\xE9s enfocando el objetivo,\npulsa \\a para lanzarla.",
        "Los Pok\xE9mon distantes se\nacercar\xE1n alegres cuando\nuses este objeto.",
        "Si quieres lanzar m\xE1s lejos,\nalza la vista, \xA1y lanza!\nUn consejo:",
        "\xA1" "Arroja Comida Pok\xE9mon a un\n\\hELECTRODE que est\xE9 inm\xF3vil\\p\ny observa qu\xE9 ocurre!",
        "\xA1" "Buena suerte, %s!",
        0x00000000,
    };
    char* sp58[] = {
        "\\w\\1Si crees que un Pok\xE9mon se\nesconde en un lugar, \\8prueba\na usar \\Mesta \\hPESTER BALL\\p.\\t",
        "\xA1" "Es f\xE1" "cil! Pulsa \\b cuando\nno est\xE9s enfocando.",
        "Esto har\xE1 que los Pok\xE9mon\nocultos salgan a tu paso.",
        0x00000000,
    };
    char* sp44[] = {
        "\xBFQuieres ver a los Pok\xE9mon\nposando de forma extra\xF1" "a?",
        "\\w\\1\xA1Tocar \\Mesta \\9\\hPOK\xE9 FLAUTA\\p\\t\nhace que ocurra!\n\xA1" "Es f\xE1" "cil de usar!",
        "El Bot\xF3n C \\d\npermite tocar la\n\\hPok\xE9 Flauta\\p.",
        "Puedes tocar diferentes\nmelod\xED" "as usando \\d.\n\xA1T\xF3" "cala siempre que puedas!",
        0x00000000,
    };
    char* sp3C[] = {
        "\xBF" "Debo repet\xEDrtelo de nuevo?\n\\a S\xED, por favor.\n\\b No, gracias.",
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
        "\xA1Has completado el\nInforme PKMN!",
        "%s es un aut\xE9ntico\nfot\xF3grafo Pok\xE9mon.\n\\K\xA1" "Enhorabuena!",
        "No me queda nada por\nense\xF1" "arte.",
        "Escucha a tu instinto\ny aprieta el bot\xF3n cuando\nveas algo guay.",
        "La investigaci\xF3n Pok\xE9mon\nen la isla parec\xED" "a larga\npero se pas\xF3 muy r\xE1pida.",
        "Aprecio toda tu ayuda.\nBien, \xA1nos vemos!",
        0x00000000,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E50A0_8AA8C0(void) {
    UIElement* i;
    char* sp1C[] = {
        "\\U\xA1Lo hiciste, %s!\n\xA1Nunca cre\xED que MEW\nviviera en esta isla!",
        "Nuestro Informe PKMN tiene\nahora una foto memorable.",
        "Gracias, %s.\nHa sido todo por tu\ngran esfuerzo.",
        "Fue una suerte encontrar un\nfot\xF3grafo tan bueno como t\xFA.",
        "\xA1" "Adi\xF3s por ahora, aunque nos\nveremos m\xE1s tarde, %s!",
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
    UIElement_PrintText(sp1C, "Vale, \\T\xA1nos vemos!");
    UIText_SetPrintDelay(0);
    UIElement_SetTextPos(sp1C, 0, 16);
    UIElement_PrintText(sp1C, "Pulsa \\a o \\b para guardar.");
    ohWait(1);

    while (!(func_800AA38C(0)->pressedButtons & (A_BUTTON | B_BUTTON))) {
        ohWait(1);
    }

    auPlaySound(0x53);
    UIElement_Draw(sp1C);
    UIElement_SetTextPos(sp1C, 0, 0);
    UIElement_PrintText(sp1C, "Vale, \xA1nos vemos despu\xE9s!");
    ohWait(0x78);
    UIElement_Draw(sp1C);
    UIElement_SetTextPos(sp1C, 0, 0);
    UIElement_PrintText(sp1C, "\\eGuardando...\\p\n\\hAviso: \xA1No apagues, ni pulses\\p\n\\hReset, mientras est\xE9s salvando!\\p");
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
