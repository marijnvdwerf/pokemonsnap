#include "common.h"
#include "../window/window.h"
#include "credits.h"

// .bss
s32 D_credits_801ECDA0;
u8 D_credits_801ECDA4;
s32 D_credits_801ECDA8;
s32 D_credits_801ECDB0[152];
s32 D_credits_801ED010;

Credit D_credits_801E8BA0[] = {
    { 50, 240.0f, "ポケモンスナップ　スタッフ", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "ジャック　アンド　ビーンズ", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "ディレクター", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "やまもと　よーいち", 0 },
    { 50, 320.0f, "いのくち　こうじ", 0 },
    { 50, 320.0f, "たけしま　あきら", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "デザイナー", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "かわせ　しげぞー", 0 },
    { 50, 320.0f, "まちだ　たけゆき", 0 },
    { 50, 320.0f, "やまもと　まさのぶ", 0 },
    { 50, 320.0f, "ひがしやま　しず", 0 },
    { 0, 0.0f, NULL, 0 },
};

Credit D_credits_801E8D00[] = {
    { 50, 320.0f, "サウンドデザイナー", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "みもり　いくこ", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "プログラマー", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "しのはら　よしあき", 0 },
    { 50, 320.0f, "せきもり　かずき", 0 },
    { 50, 320.0f, "ほらがい　じんじ", 0 },
    { 50, 320.0f, "すみ　ともゆき", 0 },
    { 50, 320.0f, "かとう　ひろたか", 0 },
    { 50, 320.0f, "きこう　ひであき", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "テクニカルサポート", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "かない　まこと", 0 },
    { 0, 0.0f, NULL, 0 },
};

Credit D_credits_801E8E30[] = {
    { 50, 320.0f, "スーパーバイザー", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "たなべ　けんすけ", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "６４モデリングセンターとうきょう", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "スーパースペシャルチーフデザイナー", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "いとう　べにまる", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "いいづか　たけし", 0 },
    { 50, 320.0f, "いしかわ　ひろし", 0 },
    { 50, 320.0f, "いちかわ　たけみ", 0 },
    { 50, 320.0f, "うじいえ　あつこ", 0 },
    { 50, 320.0f, "くすみ　りゅーた", 0 },
    { 50, 320.0f, "くまさか　いづる", 0 },
    { 50, 320.0f, "くらしげ　とおる", 0 },
    { 50, 320.0f, "こくぼ　さとみ", 0 },
    { 50, 320.0f, "こばやし　ひとし", 0 },
    { 50, 320.0f, "さとう　みつてる", 0 },
    { 50, 320.0f, "さわやま　ゆういち", 0 },
    { 50, 320.0f, "じんぐうじ　ひかる", 0 },
    { 50, 320.0f, "すぎやま　なち", 0 },
    { 50, 320.0f, "すずき　じゅんご", 0 },
    { 50, 320.0f, "たがわ　よしゆき", 0 },
    { 50, 320.0f, "やざわ　かずお", 0 },
    { 50, 320.0f, "やまざき　あきら", 0 },
    { 50, 320.0f, "よしかわ　しんいち", 0 },
    { 0, 0.0f, NULL, 0 },
};

Credit D_credits_801E9080[] = {
    { 50, 320.0f, "こえの　しゅつえん", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "いしづか　うんしょう", 0 },
    { 50, 320.0f, "おおたに　いくえ", 0 },
    { 50, 320.0f, "やまぐち　かっぺい", 0 },
    { 50, 320.0f, "ほか", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "スペシャル　サンクス", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "じんない　ひろゆき", 0 },
    { 50, 320.0f, "のもと　がくじ", 0 },
    { 50, 320.0f, "やまざき　じゅん", 0 },
    { 50, 320.0f, "いとう　ちはる", 0 },
    { 50, 320.0f, "たにむら　まさよし", 0 },
    { 50, 320.0f, "いしだ　さとし", 0 },
    { 50, 320.0f, "のとや　てつや", 0 },
    { 50, 320.0f, "おびかね　ちえこ", 0 },
    { 50, 320.0f, "たけうち　ひさとし", 0 },
    { 50, 320.0f, "おりうち　けいた", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "６４モデリングセンターきょうと", 0 },
    { 50, 320.0f, "ハルけん　システム２か", 0 },
    { 50, 320.0f, "ハルけん　デバッグチーム", 0 },
    { 50, 320.0f, "スーパーマリオクラブ", 0 },
    { 50, 320.0f, "クリーチャーズ", 0 },
    { 50, 320.0f, "ゲームフリーク", 0 },
    { 0, 0.0f, NULL, 0 },
};

Credit D_credits_801E9260[] = {
    { 50, 320.0f, "キャラクターかんしゅう", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "こたべ　よういち", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "ポケモンげんさくしゃ", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "たじり　さとし", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "ポケモンプロデューサー", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "いしはら　つねかず", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "プロデューサー", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "いわた　さとる", 0 },
    { 50, 320.0f, "みき　けんじ", 0 },
    { 50, 320.0f, "みやもと　しげる", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "エグゼクティブプロデューサー", 0 },
    { 50, 320.0f, "", 0 },
    { 50, 320.0f, "やまうち　ひろし", 0 },
    { 0, 0.0f, NULL, 0 },
};

Credit* D_credits_801E9400[] = {
    D_credits_801E8BA0,
    D_credits_801E8D00,
    D_credits_801E8E30,
    D_credits_801E9080,
    D_credits_801E9260,
};

s32 D_credits_801E9414[] = { 0, 0, 0 };

void func_credits_801DDD80(void) {
    s32* var_v0;
    u32 i;

    D_credits_801ECDA8 = 0;
    var_v0 = D_credits_801ECDB0;
    for (i = 0; i < 152; i++) {
        *var_v0++ = 999;
    }

    for (i = 0; i < 152; i++) {
        if (func_800BF710_5C5B0(i) != NULL) {
            D_credits_801ECDB0[D_credits_801ECDA8] = i;
            D_credits_801ECDA8++;
        }
    }
}

void func_credits_801DDE24(GObj* gobj) {
    SObj* sobj = gobj->data.sobj;
    f32 scale;
    f32 temp_f22;

    auPlaySoundWithParams(0x47, 0x7FFF, 0x40, 1.0, 0xF);
    temp_f22 = 0.1;

    scale = 4.0f;
    while (sobj->sprite.scalex > 1.0f) {
        scale -= temp_f22;
        ohWait(1);
        func_credits_801DEB74(sobj, scale);
        func_credits_801DEA30(sobj, scale);
    }
    func_credits_801DEA30(sobj, 1.0);
    func_credits_801DEB74(sobj, 1.0);
    ohWait(1);
    omEndProcess(NULL);

    while (true) {
        ohWait(1);
    }
}

void func_credits_801DDF1C(GObj* arg0) {
    omCreateProcess(arg0, func_credits_801DDE24, 0, 1);
}

void func_credits_801DDF48(GObj* arg0) {
    SObj* sobj;
    SObj* it;
    s16 var_s0;

    sobj = arg0->data.sobj;
    auPlaySoundWithParams(0x50, 0x7FFF, 0x40, 1.0f, 0xF);

    var_s0 = 10;
    while (sobj->sprite.y < 300) {
        for (it = sobj; it != NULL; it = it->next) {
            it->sprite.y += var_s0;
        }

        var_s0++;
        ohWait(1);
    }

    for (it = sobj; it != NULL; it = it->next) {
        it->sprite.attr |= SP_HIDDEN;
    }
    omEndProcess(NULL);

    while (true) {
        ohWait(1);
    }
}

void func_credits_801DE034(GObj* arg0) {
    omCreateProcess(arg0, func_credits_801DDF48, 0, 1);
}

void func_credits_801DE060(void) {
    Credit* credit;
    Credit* temp_v0;
    u32 limit;
    f32 val;
    s32 j;
    s32 i;

    D_credits_801ECDA4 = 1;

    for (i = 0; i < ARRAY_COUNT(D_credits_801E9400); i++) {
        func_credits_801DDF1C(D_credits_801ECC80[i]);
        credit = D_credits_801E9400[i];

        while (true) {
            func_credits_801DDB60();
            temp_v0 = func_credits_801DDC0C();

            if (temp_v0 == NULL) {

            } else if (credit->unk_0 != 0) {
                temp_v0->unk_0 = (SCREEN_WIDTH / 2) - (UIText_GetStringWidth(credit->unk_8) / 2);
                temp_v0->unk_4 += 252.0f;
                UIElement_Draw(temp_v0->unk_C);
                UIElement_PrintText(temp_v0->unk_C, credit->unk_8);
                credit++;
            } else {
                break;
            }
            ohWait(1);
        }

        val = 0.5f;

        if (i == ARRAY_COUNT(D_credits_801E9400) - 1) {
            limit = 234.0f / val;
        } else {
            if (1) {
                // required to match
            }
            limit = 198.0f / val;
        }

        for (j = 0; j != limit; j++) {
            ohWait(1);
            func_credits_801DDB60();
            temp_v0 = func_credits_801DDC0C();
            if (temp_v0 != NULL) {
                UIElement_Draw(temp_v0->unk_C);
                temp_v0->unk_4 += 252.0f;
            }
        }
        func_credits_801DE034(D_credits_801ECC80[i]);
    }
    func_credits_801DD980();
    ohWait(180);

    while (true) {
        if (gContInputPressedButtons & (A_BUTTON | START_BUTTON)) {
            func_credits_801DDA60();
            break;
        }
        ohWait(1);
    }
}

void func_credits_801DE35C(void) {
    Credit* credit;
    Credit* temp_v0;
    u32 limit;
    u32 i;
    s32 j;
    f32 val = 0.44f;

    D_credits_801ED010 = 20;
    ohWait(240);
    D_credits_801ECDA4 = 1;

    for (i = 0; i < ARRAY_COUNT(D_credits_801E9400); i++) {
        credit = D_credits_801E9400[i];

        while (true) {
            func_credits_801DDB60();
            temp_v0 = func_credits_801DDC0C();

            if (0) {
                // required to match
            }

            if (temp_v0 == NULL) {

            } else if (credit->unk_0 != 0) {
                temp_v0->unk_0 = (SCREEN_WIDTH / 2) - (UIText_GetStringWidth(credit->unk_8) / 2);
                temp_v0->unk_4 += 252.0f;
                UIElement_Draw(temp_v0->unk_C);
                UIElement_PrintText(temp_v0->unk_C, credit->unk_8);
                credit++;
            } else {
                break;
            }
            ohWait(1);
        }

        if (i == 4 && D_credits_801ECDA4 == 1) {
            D_credits_801ECDA4 = 2;
        }

        switch (i) {
            case 0:
                limit = 54.0f / val;
                break;
            case 4:
                limit = 234.0f / val;
                break;
            default:
                limit = 90.0f / val;
                break;
        }

        for (j = 0; j != limit; j++) {
            ohWait(1);
            func_credits_801DDB60();
            temp_v0 = func_credits_801DDC0C();
            if (temp_v0 != NULL) {
                UIElement_Draw(temp_v0->unk_C);
                temp_v0->unk_4 += 252.0f;
            }
        }
    }

    func_credits_801DD980();
    ohWait(180);
    func_credits_801DD744();
    ohWait(180);

    while (true) {
        if (gContInputPressedButtons & (A_BUTTON | START_BUTTON)) {
            func_credits_801DDA60();
            break;
        }
        ohWait(1);
    }
}

void func_credits_801DE734(GObj* arg0) {
    switch (D_credits_801ECDA0) {
        case SCENE_CREDITS_18:
            func_credits_801DE060();
            return;
        case SCENE_CREDITS_17:
        case SCENE_CREDITS_20:
            func_credits_801DCF94();
            func_credits_801DE060();
            return;
        case SCENE_CREDITS_19:
            func_credits_801DE35C();
            return;
    }
}

void func_credits_801DE7B4(s32 arg0) {
    auSetBGMVolume(0, 0x7800);
    switch (arg0) {
        case 18:
            auPlaySong(0, 0xB);
            return;
        case 19:
            auPlaySong(0, 0x24);
            return;
        case 17:
        case 20:
            auPlaySong(0, 0xB);
            return;
    }
}

void func_credits_801DE844(GObj* arg0) {
    func_credits_801DE7B4(D_credits_801ECDA0);
    func_credits_801DDD80();
    func_credits_801DDAE8(D_credits_801ECDA3);
    func_credits_801DDC70();
    func_credits_801DE734(arg0);
    func_800067DC();
    ohWait(1);
}

void func_credits_801DE8A0(SObj* sobj, s32 arg1) {
    void* temp_v0;

    temp_v0 = func_800BF710_5C5B0(arg1);
    if (temp_v0 != NULL) {
        func_80374714_847EC4(temp_v0, &sobj->sprite);
    }
}

s32 func_credits_801DE8D8(void) {
    s32 temp_t1;
    s32* var_a0;
    s32* var_v1;
    u8 idx;
    s32 orig;
    s32 i;

    idx = randTRange(D_credits_801ECDA8);

    temp_t1 = D_credits_801ECDA8;

    orig = D_credits_801ECDB0[idx];
    D_credits_801ECDB0[idx] = 999;
    D_credits_801ECDA8 = 0;

    var_v1 = D_credits_801ECDB0;
    var_a0 = D_credits_801ECDB0;

    for (i = 0; i != temp_t1; i++) {
        if (*var_a0 != 999) {
            *var_v1 = *var_a0;
            var_v1++;
            D_credits_801ECDA8++;
        }
        var_a0++;
    }

    if (D_credits_801ECDA8 == 0) {
        D_credits_801ECDA4 = 2;
    }
    return orig;
}

void func_credits_801DEA30(SObj* sobj, f32 arg1) {
    SObj* it;

    sobj->sprite.x = (SCREEN_WIDTH / 2) - (70.0f * arg1);
    sobj->sprite.y = (SCREEN_HEIGHT / 2) - (52.0f * arg1);

    if (1) {
        // required to match
    }
    sobj->sprite.red = sobj->sprite.green = sobj->sprite.blue = (s16) (255.0f - ((arg1 - 1.0f) * 53.0f));

    it = sobj->next;
    it->sprite.x = sobj->sprite.x - (s16) (3.0f * arg1);
    it->sprite.y = sobj->sprite.y - (s16) (3.0f * arg1);

    it = it->next;
    it->sprite.x = sobj->sprite.x + (s16) (140.0f * arg1);
    it->sprite.y = sobj->sprite.y - (s16) (3.0f * arg1);

    it = it->next;
    it->sprite.x = (SCREEN_WIDTH / 2) - (s16) (70.0f * arg1);
    it->sprite.y = sobj->sprite.y - (s16) (3.0f * arg1);

    it = it->next;
    it->sprite.x = (SCREEN_WIDTH / 2) - (s16) (70.0f * arg1);
    it->sprite.y = sobj->sprite.y + (s16) (105.0f * arg1);
}

void func_credits_801DEB74(SObj* sobj, f32 scale) {
    while (sobj != NULL) {
        sobj->sprite.scalex = scale;
        sobj->sprite.scaley = scale;
        sobj = sobj->next;
    }
}
