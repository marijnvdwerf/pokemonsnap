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
        "\\1\\Lよくきたのー  %sよ．\nわしが  ポケモンのけんきゅうで\nゆうめいな  あのオーキドじゃ．",
        NULL,
    };

    char* sp3C[] = {
        "\\2こんかい  キミにきてもらったのは\nわしが  いま  つくっている\n\\Mこの  ポケモンレポート・・・",
        "これにのせる  ポケモンたちの\nしゃしんを  キミに  とってきて\nもらう  ためなんじゃよ．",
        "\\3\\Mここ  ポケモンアイランドは\nいろんなところに  ポケモンたちが\nすんでおる・・・",
        "\\4そこで  わしが  はつめいした\n\\M「ゼロワンごう」の  でばんじゃ！\nこれにのって  でかけてくれ．",
        "\\6なんと  「ゼロワンごう」は  \\Mこの\n「ゴールゲート」に  むかって\nかってに  すすんでいくんじゃ！",
        NULL,
    };

    char* sp34[] = {
        "いまの  はなしを  もういちど\nききたいかな？\n\\aうん  \\bもういいや",
        NULL,
    };

    char* sp2C[] = {
        "\\5では  しゃしんの  とりかたは\nさいしょのコースで  おしえよう！\nたのんだぞ  %s！",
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
    UIElement* element;
    char* sp1C[] = {
        "まっておったぞ，%s！\nついさっき  ポケモンがっかいから\nれんらくが  あったんじゃが，",
        "なんと！  ポケモンアイランドの\nこうしき  カメラマンスコアが\nはっぴょう  されたんじゃ！",
        "いちどの  コースチャレンジで\nごうけい  なんてんとれるかを\nきそうもの・・・  ひとよんで！",
        "\\h「チャレンジスコア」\\pじゃ！\nコースに  いくときに\n%sの  \\h「ハイスコア」\\pと",
        "でんせつの  カメラマンの  きろく\n\\h「チャレンジスコア」\\pを\nみれるように  しておいたぞ．",
        "がんばるんじゃぞ！  %s．\nすべての  \\h「チャレンジスコア」\\pを\nこえるのじゃ！",
        NULL,
    };
    element = func_800E1B40_8A7360();
    func_800E4578_8A9D98(element, sp1C, 0, true);
}

void func_800E482C_8AA04C(void) {
    char* unused;
    char* sp1C[] = {
        "まっていたぞ  %s．\nきょうも  いい  しゃしんを\nたのむぞ．",
        NULL,
    };
    func_800E4578_8A9D98(func_800E1B40_8A7360(), sp1C, 0, true);
}

void func_800E4878_8AA098(void) {
    UIElement* var;
    char* sp1C[] = {
        "きょうも  ポケモンの\nさつえいに  いくのじゃな．\nがんばれよ  %s．",
        NULL,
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
        "ひさしぶりだな  %s．",
        "わしの  けんきゅうも  ひとくぎり\nついたし",
        "わしから  アルバムを\nプレゼントしよう．",
        NULL,
    };
    char* sp18[] = {
        "このアルバムには  どんな\nしゃしんでも  のこせるのじゃ\nじぶんだけの  アルバムだぞ．",
        NULL,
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
        "%sが  とってきた\nしゃしんを  みせてもらったぞ．",
        "しゃしんは  わしの\nポケモンレポートに  しまって\nおいた．",
        "レポートの  しゃしんが\nふえてきたら  わしも\nてだすけ  しよう．",
        "たのんだぞ  %sよ．\nおっと！  ポケモンレポートを\nみられるように  しておこう．",
        NULL,
    };

    var = func_800E1B40_8A7360();
    func_800E4578_8A9D98(var, sp18, 0, true);
    func_800E4A10_8AA230();
}

void func_800E4B2C_8AA34C(void) {
    UIElement* sp24;
    char* sp1C[] = {
        "\\w\\Eやぁー  おかえり\\t．",
        0x00000000,
    };
    sp24 = func_800E1B40_8A7360();
    func_800E4578_8A9D98(sp24, sp1C, NULL, true);
}

void func_800E4BA0_8AA3C0(void) {
    UIElement* temp_v0;

    char* sp4C[] = {
        "\\w\\1ポケモンのしるし  を\\t  さがすのに\nべんりなものを  つくったぞ．",
        NULL,
    };

    char* sp3C[] = {
        "ゼロワンごうが  もっと  はやーく\nすすんだら  うれしいのに・・・",
        "\\Aそんなときは\n\\Mこの  \\hダッシュエンジン\\pを\nつかうのじゃ",
        "つかいかたは  カンタン．\n\\rを  おしたままに\nすると  はやくすすめるぞ",
        NULL,
    };

    char* sp34[] = {
        "いまの  はなしを  もういちど\nききたいかな？\n\\aうん  \\bもういいや",
        NULL,
    };

    char* sp2C[] = {
        "まずは  ポケモンレポートの\n\\hポケモンのしるし\\p  の  ページを\nみてみるのじゃ．",
        NULL,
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
        "なかなか  がんばってる\nじゃないか  %s．",
        "\\hコースにいく\\p  を\nえらんでごらん．",
        NULL,
    };

    var = func_800E1B40_8A7360();
    func_800E4578_8A9D98(var, sp1C, 0, true);
}

void func_800E4D18_8AA538(void) {
    UIElement* i;
    char* sp18[] = {
        "%sよ  コースのなかの\nわかれみちを  みつけたな！！",
        "しらべてみたところ\nあそこから  あたらしいコースに\nつながっている  ようじゃ．",
        "けんきゅうじょからも\nいけるように  しておいた．\nさっそく  いってみるのじゃ！",
        NULL,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4D6C_8AA58C(void) {
    UIElement* i;
    char* sp18[] = {
        "%s！\nついに  \\hポケモンのしるし\\pの\nしゃしんが  すべてそろったぞ！",
        "\\Jうーむ，  この  ６まいの\nしゃしんを  みていて\nきづいたのじゃが・・・",
        "これらは  すべて\nポケモンアイランドから  みえる\nポケモンのせいざ  なんじゃよ！",
        "これが  なぞのかぎだったんじゃ．\n%sよ！\nすべての  なぞはとけたぞ！",
        "\\Pそら  じゃ！  あの  そらに\nうかんでいる  にじいろのくもが\nひみつのコース  だったんじゃ！",
        "ポケモンのしるしを  つくった\nなにものかが  あのくもの  うえに\nいるにちがいない．",
        "あらたに  にじいろのくもに\nいけるように  しておいたぞ．",
        "いよいよ  ポケモンアイランドの\nちょうさも  クライマックスじゃ！\nがんばってくれ！%s！",
        NULL,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4DD4_8AA5F4(void) {
    UIElement* i;
    char* sp18[] = {
        "\\hポケモンのしるし\\pの  しゃしんを\nさっそく  みせてもらったぞ！",
        "\\Oこれで  ポケモンアイランドの\nなぞが  ひとつ  とけたのう！\nひきつづき  たのんだぞ！",
        NULL,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E4E28_8AA648(s32 arg0) {
    UIElement* temp_v0;
    char* sp88[] = {
        "さつえいは  うまくいっている\nようじゃな．  そこで！\nもっと  はかどるように・・・",
        "わしからの  \\Dプレゼントじゃ．\nポケモンの  さつえいに\nきっと  やくだつぞ！",
        NULL,
    };
    char* sp68[] = {
        "ポケモンたちと  もっと\nなかよく  なりたい！",
        "\\w\\1そんなときは，\\Mこの\\7リンゴがた\\t\n\\hポケモンフード\\pを  つかうのじゃ．",
        "つかいかたは，かんたん！\nカメラを  かまえてないときに\n\\aを  おすだけで  なげれるぞ．",
        "これを  うまくつかえば\nとおくにいる  ポケモンも\nよろこんで  ちかづくハズじゃ．",
        "とおくのほうに  なげたいときは\nちょっと  うえを  むいてから\nなげると  いいぞ！",
        "ではさいごに  ヒントをやろう！\n\\hうごかないマルマイン\\pに\nこれを  つかってみるんじゃ．",
        "どうなるかは  つかってみての\nおたのしみじゃな．\nがんばるんじゃ！  %s！",
        NULL,
    };
    char* sp58[] = {
        "かくれている  ポケモンを\nとびださせたい！",
        "\\w\\1そんなときには  \\Mこの\n\\8\\hイヤイヤボール\\p\\tを  あやしそうな\nところへ  なげるのだ．",
        "つかいかたは，かんたん！\nカメラを  かまえてないときに\n\\bを  おすだけじゃ．",
        "これで  かくれている\nポケモンが  でてくることが\nあるぞ．",
        NULL,
    };
    char* sp44[] = {
        "ポケモンの  ちょっとかわった\nポーズも  みてみたい！",
        "\\w\\1そんなときには  \\Mこの\n\\9\\hポケモンのふえ\\p\\tを\nふいてみるが  いい．",
        "つかいかたは，かんたん！\nＣユニットの  \\dで  だれでも\nふけるように  しておいたぞ．",
        "また，ふいてる  とちゅうに  \\dで\nちがう  きょくを  たのしめるぞ．\nいろいろ  ためしてみるんじゃ！",
        NULL,
    };
    char* sp3C[] = {
        "いまの  はなしを  もういちど\nききたいかな？\n\\aうん  \\bもういいや",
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
        "とうとう  ポケモンレポートが\nかんせいじゃ！\nよくやったぞ！",
        "%sこそ  しんの\nポケモンカメラマンじゃ．\n\\Kおめでとう！",
        "もう  わしからは  なにも\nいうことはない・・・．",
        "じぶんで  「これは  いい！」\nと  おもったものに  シャッターを\nおせば  それで  よいのじゃ．",
        "この  しまの  けんきゅうも\nながいようで  みじかかったな．",
        "てつだってくれて  ありがとう！\n%sよ．\nこころから  かんしゃしとるぞ！",
        NULL,
    };

    i = func_800E1B40_8A7360();
    func_800E4578_8A9D98(i, sp18, 0, true);
}

void func_800E50A0_8AA8C0(void) {
    UIElement* i;
    char* sp1C[] = {
        "\\Uついに  やったな！！  %s\nまさか  このしまに  ミュウが\nいたとは！！",
        "わしの  ポケモンレポートも\nこれで  ひとつの  くぎりが\nできたぞ．",
        "これというのも  %sよ．\nきみの  きょうりょくが\nあったからじゃ・・・",
        "わしも  よい  カメラマンに\nであえて  うれしいぞ．",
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
    UIElement_PrintText(sp1C, "それでは  \\Tまたあおう！");
    UIText_SetPrintDelay(0);
    UIElement_SetTextPos(sp1C, 0, 32);
    UIElement_PrintText(sp1C, "\\a\\bで  きろく");
    ohWait(1);

    while (!(func_800AA38C(0)->pressedButtons & (A_BUTTON | B_BUTTON))) {
        ohWait(1);
    }

    auPlaySound(0x53);
    UIElement_Draw(sp1C);
    UIElement_SetTextPos(sp1C, 0, 0);
    UIElement_PrintText(sp1C, "それでは  またあおう！");
    UIElement_SetTextPos(sp1C, 0, 32);
    UIElement_PrintText(sp1C, "\\eきろくちゅう・・・\\p");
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
