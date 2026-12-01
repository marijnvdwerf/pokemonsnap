/* Prof. Oak's photo check: his comments on each photo and its score, the summary, and his hints */

/* The special Pokémon (SpecialPokemonNames), and Oak's comment on each pose (PhotoComments) */
#define TEXT_PHOTO_SPECIAL_NAMES \
    "サーフィンピカチュウ", \
    "たまのりピカチュウ", \
    "ふうせんピカチュウ", \
    "スピードスターピカチュウ", \
    "きりかぶピカチュウ", \
    "そらとぶピカチュウ", \
    "かぜおこしポッポ", \
    "プリンの　オンステージ", \
    "ゴローンの　だんたいえんぎ", \
    "まぼろしのポケモン　ミュウ", \
    "ブーバーのけんか", \
    "プリンちゃんズのオンステージ",
#define TEXT_PHOTO_COMMENTS \
    NULL, \
    "\\1おお！さけんでおるようじゃな。", \
    "\\1おお！おたけびのポーズじゃな。", \
    "\\1おお！よろこんどるなあ。", \
    "ゆったりした　ポーズじゃな。", \
    "\\1おお！これは　いななきじゃな。", \
    "\\1おお！ひのこを　だしておるな。", \
    "\\1おお！ひのこじゃ　ひのこじゃ。", \
    "\\1おお！ひかってるではないか。", \
    "\\1おお！ひかってるではないか。", \
    "\\1おお！とびだすところじゃな。", \
    "\\1おお！うまそうに　しておるな。", \
    "\\1おお！カイリューらしいのう。", \
    "\\1おお！すごい　でんげきじゃあ！", \
    "\\1おお！よろこんどるぞ。", \
    "これは　よろこんでるようじゃ。", \
    "\\1おお！よろこんどるのう！", \
    "\\1おお！ゆかいな　おどりじゃな。", \
    "\\1おお！なんとも　うつくしい！", \
    "\\1おお！すごい　はくりょくじゃ！", \
    "かおをだした　ところじゃな。", \
    "うむ　こわそうに　とれとるの。", \
    "\\1おお！おこっとるようじゃな。", \
    "\\1おお！おどろいておるようじゃ！", \
    "プリンのおどりは　さいこうじゃ。", \
    "\\1おお！かわいそうじゃが・・・", \
    "\\1おお！きもちよく　うたっておる。", \
    "ゴロゴロ　ころがっとるな。", \
    "\\1おお！ドッカーンしたのか。", \
    "ぶっとびじゃな。", \
    "おやおや　きぜつちゅうじゃな。", \
    "イヤイヤボールを　ぶつけたな。", \
    "おこっておるな　これは。", \
    "\\1おお！びっくりしておるぞ！", \
    "これは　よろこんでるとこじゃ。", \
    "もぐろうと　しておるな。", \
    "モコモコしか　わからんな。", \
    "もぐろうと　しておるな。", \
    "\\1おお！すごいジャンプじゃ！", \
    "わりと　いいジャンプじゃ。", \
    "これは　ジャンプしとるのう。", \
    "\\1おお！おちるしゅんかんじゃ。", \
    "\\1おお！おちるしゅんかんじゃ。", \
    "\\1おお！おちたしゅんかんじゃ。", \
    "\\1おお！マンキーが　ふっとんどる！", \
    "\\1おお！ふっとびマンキーじゃな！", \
    "イヤイヤボールを　ぶつけたな。", \
    "イヤイヤボールを　ぶつけたな。", \
    "\\1おお！すごい　はねかたじゃ！", \
    "これは　はねたところじゃな。", \
    "いいかんじに　はねとるな。", \
    "\\1おお！ピチピチしとるな。", \
    "いいかんじの　ジャンプじゃ。", \
    "これは　ジャンプしとるな。", \
    "\\1おお！すごい　ジャンプじゃ！", \
    "グラッと　きとるな。", \
    "おやおや　きぜつちゅうじゃな。", \
    "\\1おお！おきるしゅんかんじゃな。", \
    "\\1おお！とびこむところじゃな！", \
    "イヤイヤボールを　ぶつけたな。", \
    "イヤイヤボールを　ぶつけたな。", \
    "イヤイヤボールを　ぶつけたな。", \
    "\\1おお！とびでるしゅんかんじゃ。", \
    "もぐろうと　しておるんじゃな。", \
    "うむ　よろこんどるなあ。", \
    "イヤイヤボールを　ぶつけたな。", \
    "イヤイヤボールを　ぶつけたな。", \
    "イヤイヤボールを　ぶつけたな。", \
    "\\1おお！とびでるしゅんかんじゃ！", \
    "うむ　もぐろうと　しておるぞ。", \
    "\\1おお！うれしそうじゃのう。", \
    "いいかんじで　はねておるぞ！", \
    "うむ　はねておるのう。", \
    "\\1おお！すごい　はねかたじゃ！", \
    "イヤイヤボールを　ぶつけたな。", \
    "イヤイヤボールを　ぶつけたな。", \
    "イヤイヤボールを　ぶつけたな。", \
    "こうらにこもる　ところじゃの。", \
    "こうらしか　みえんのう。", \
    "でてくるしゅんかんじゃな。", \
    "\\1おお！とても　よろこんどるぞ！", \
    "うむ　よろこんでるようじゃ。", \
    "うむ　うれしそうじゃのう。", \
    "\\1おお！よろこんどるぞ　これは！", \
    "ポケモンのおどりは　いいのう。", \
    "\\1おお！ハードな　おどりじゃな！", \
    "\\1おお！おきる　しゅんかんじゃ！", \
    "\\1おお！つられた　しゅんかんじゃ！", \
    "\\1おお！かみつく　しゅんかんじゃ！", \
    "どうやら　つりをするようじゃ。", \
    "いいかんじの　ジャンプじゃ。", \
    "ジャンプした　ところじゃな。", \
    "\\1おお！すごい　ジャンプじゃ！", \
    "たおれる　しゅんかんじゃな。", \
    "なかなか　ユニークじゃなあ。", \
    "もぐる　しゅんかんじゃな。", \
    "イヤイヤボール　をぶつけたな。", \
    "イヤイヤボール　をぶつけたな。", \
    "イヤイヤボール　をぶつけたな。", \
    "\\1おお！うれしそうな　かおじゃ！", \
    "\\1おお！すばらしい　ポーズじゃ！", \
    "びっくり　したようじゃの。", \
    "\\1おお！すごい　ほのおじゃ！", \
    "フラッときとるな。", \
    "う〜む・・・", \
    "イヤイヤボールを　ぶつけたな。", \
    "\\1おお！うれしそうじゃのう！", \
    "フラッときてるのが　おもしろい。", \
    "グラッときとるな。", \
    "これは　なかなか　わらえるぞ。", \
    "わはは　おもしろい。", \
    "\\1おお！これは　あつそうじゃ！", \
    "たおれそうじゃな。", \
    "きぜつしている　ようじゃな。", \
    "おめざめの　ようじゃな。", \
    "\\1おお！ほえて　おるぞっ！", \
    "イヤイヤボールを　ぶつけたな。", \
    "イヤイヤボールを　ぶつけたな。", \
    "イヤイヤボールを　ぶつけたな。", \
    "うむ　よろこんでおるぞ。", \
    "コメントＮｏをかくにんしてちょ！", \
    "コメントＮｏをかくにんしてちょ！", \
    "\\1おお！うれしそうじゃなあ。", \
    "\\1おお！あてることが　できたのか。", \
    "\\1おお！たおれた　ところじゃな。", \
    "\\1おお！おきあがる　ところじゃ。", \
    "おこってるのが　とってもいいぞ。", \
    "\\1おお！おもしろい　ポーズじゃ！", \
    "なかなか　おもしろいぞ。", \
    "きぜつしている　ようじゃな。", \
    "イヤイヤボールを　ぶつけたな。", \
    "\\1おお！おどる　ニャースじゃな！", \
    "カビゴンらしい　ポーズじゃな。", \
    "\\1おお！たのしい　ダンスじゃな。", \
    "こっちまで　しびれるポーズじゃ。", \
    "\\1おお！いきいき　しとるのう！", \
    "コメントＮｏをかくにんしてちょ！", \
    "コメントＮｏをかくにんしてちょ！", \
    "コメントＮｏをかくにんしてちょ！", \
    "コメントＮｏをかくにんしてちょ！", \
    "コメントＮｏをかくにんしてちょ！", \
    "コメントＮｏをかくにんしてちょ！", \
    "コメントＮｏをかくにんしてちょ！", \
    "コメントＮｏをかくにんしてちょ！", \
    "コメントＮｏをかくにんしてちょ！", \
    "\\1おお！ピッカーって　かんじだな。", \
    "コメントＮｏをかくにんしてちょ！", \
    "コメントＮｏをかくにんしてちょ！", \
    "コメントＮｏをかくにんしてちょ！", \
    "むこうむきなのが　\\5おしい。", \
    "むこうむきなのが　\\5おしい。", \
    "\\1おお！なかなか　やるのう。", \
    "\\1おお！クルクルしとるな。", \
    "\\1おお！まさに　いうことなしじゃ。", \
    "\\1おお！うまそうに　しておるな。", \
    "\\1おお！へんてこな　おどりじゃ。", \
    "どうやら　つりをするようじゃ。", \
    "おっ、つれとる　つれとる！", \
    "とびだす　しゅんかんじゃな。", \
    "モコモコしか　わからんな。", \
    "とびだす　しゅんかんじゃな。", \
    "おもしろい　かっこうじゃ。", \
    "おきあがろうと　しておるな。", \
    "おなかを　ポリポリかいておるぞ。",

/* The score rows' labels and points, and the summary, are written in the code: Japan centres them
 * with spaces, and splits some lines differently */

/* The box at the top: the title, the Pokémon's name, and the labels over the last and the new photo */
#define PHOTO_HEADER_X 71
#define PHOTO_HEADER_WIDTH 204
#define PHOTO_HEADER_HEIGHT 48
#define TEXT_PHOTO_EVALUATION "ポケモン・レポート"
#define TEXT_PHOTO_COURSE_NAME "%sコース"
#define TEXT_PHOTO_LAST_TIME "ぜんかい"
#define TEXT_PHOTO_THIS_TIME "こんかい"

/* Oak looks at the photo */
#define TEXT_PHOTO_WHATS_NEW "ふーむ…\nこんかいは　どんなしゃしんを\nとってきたんじゃ？"
#define TEXT_PHOTO_LET_ME_SEE "どれどれ・・・\nこのポケモンは、\n%sじゃな！！"
#define TEXT_PHOTO_SIGN_FOUND "\\1おぉ！これは まさしく\nわしの さがしている\nポケモンのしるし じゃな！"
#define TEXT_PHOTO_ALREADY_IN_REPORT "%sのしゃしんは、\nまえにもとっているな・・・"

/* A special Pokémon: "おぉ！これは！！ <name> じゃないか！！", then "<name> なら これだけで <n> てんの かちはあるぞ！" */
#define TEXT_PHOTO_SPECIAL_INTRO "\\2おぉ！これは！！\n"
#define TEXT_PHOTO_SPECIAL_OUTRO "\nじゃないか！！"
#define TEXT_PHOTO_SPECIAL_VALUE "なら\nこれだけで\n"
#define TEXT_PHOTO_SPECIAL_POINTS "てんの かちはあるぞ！"

/* Printed after the score of a row */
#define TEXT_PHOTO_SIZE_POOR_POINTS "てんじゃな。 うーむ。"
#define TEXT_PHOTO_POINTS_ALL_RIGHT "てんじゃな！　うむ！"
#define TEXT_PHOTO_POSE_POINTS "てんじゃな!"

/* Size */
#define TEXT_PHOTO_HOWS_THE_SIZE "おおきさは どうかな？"
#define TEXT_PHOTO_NOT_VERY_GOOD "あまり　よくないな・・・"
#define TEXT_PHOTO_YOU_WERE_CLOSE "\\5おしいのぉ・・・"
#define TEXT_PHOTO_TOO_SMALL "もっと　おおきく うつってると\nいいんじゃがなぁ…"
#define TEXT_PHOTO_NOT_ALL_IN_SHOT "からだの　だいぶぶんが\nうつってると　いいんじゃがな…"
#define TEXT_PHOTO_SO_SO "まあまあじゃな。"
#define TEXT_PHOTO_VERY_NICE "とっても　グッドじゃ！"

/* Pose */
#define TEXT_PHOTO_HOWS_THE_POSE "ポーズは　どうかな？"
#define TEXT_PHOTO_POSE_NOT_SO_GOOD "う〜む・・・\nあまり いいポーズでは\nないな。"
#define TEXT_PHOTO_FROM_BEHIND "\\5おしいのぉ・・・\nうしろむきでは、とられた\nポケモンも　ないておるぞ！"

/* Technique: the Pokémon in the middle of the frame doubles the score */
#define TEXT_PHOTO_HOWS_THE_TECHNIQUE "テクニックは　どうかな？"
#define TEXT_PHOTO_CENTERED_1 "うむ！　ポケモンが　しゃしんの"
#define TEXT_PHOTO_CENTERED_2 "まんなかに　うつっておるな。"
#define TEXT_PHOTO_DOUBLE_BEFORE "とくてんを"
#define TEXT_PHOTO_DOUBLE "２ばい"
#define TEXT_PHOTO_DOUBLE_AFTER "にしてあげよう！"
#define TEXT_PHOTO_NOT_CENTERED "\\8おっと　ポケモンが\nしゃしんの　まんなかに\nおさまって　いないようじゃな"
#define TEXT_PHOTO_NOT_CENTERED_PERFECT "ポケモンが\nまんなかに　うつっておれば\nいうことなし　なんじゃがなぁ"

/* More of the same Pokémon: "ほかにも <name>が うつっておるではないか！！", and the extra points */
#define TEXT_PHOTO_SAME_PKMN_WOW "なんと！"
#define TEXT_PHOTO_SAME_PKMN_BEFORE "ほかにも"
#define TEXT_PHOTO_SAME_PKMN_NAME "%sが"
#define TEXT_PHOTO_SAME_PKMN_AFTER "うつっておるではないか！！"
#define TEXT_PHOTO_SAME_PKMN_EXTRA "とくべつに"

/* Oak's verdict */
#define TEXT_PHOTO_CLOSE_NEXT_TIME "\\5おしいのぉ・・・\nこんどは もっといいしゃしんを\nきたいしておるぞ。"
#define TEXT_PHOTO_WONDERFUL "\\4すばらしい！\nいうこと　なしじゃよ！！\nこのちょうしでがんばってくれ。"
#define TEXT_PHOTO_BETTER_THAN_LAST "\\3よしよし\nこんかいの　ほうが\nよくとれとるぞ。"
#define TEXT_PHOTO_BOTH_GOOD "ふむ・・・どちらのしゃしんも\nよくとれておるな。"
#define TEXT_PHOTO_SAME_SCORE "ふむ・・・まえにとったしゃしんと\nおなじてんすうじゃな。"
#define TEXT_PHOTO_LAST_WAS_BETTER "こらこら\nまえのほうがよくとれとるぞ。"

/* Saving the results */
#define TEXT_PHOTO_SAVE_REPORT_AND_ALBUM "こんかいのけっかを\nポケモンレポートとアルバムに\nしるしておくぞ！"
#define TEXT_PHOTO_SAVE_REPORT "こんかいのけっかを\nポケモンレポートに\nしるしておくぞ！"
#define TEXT_PHOTO_SAVE_ALBUM "こんかいのけっかを\nポケモンアルバムに\nのこしておくぞ！"

/* Oak's hint for what to do next; the ones Japan prints in two parts are written in the code */
#define TEXT_PHOTO_HINT_RETURN_TO_LAB "\\9じつはな、%s・・・・・・\nおっと！　けんきゅうじょに\nもどってからだな．"
#define TEXT_PHOTO_HINT_REPORT_COMPLETE "まぁ　レポートは　かんせい\nしとるがな、%s。"
#define TEXT_PHOTO_HINT_MORE_POKEMON "ポケモンレポートは\nあと　\\h%sしゅ\\pで\nかんせいじゃぞ！"
#define TEXT_PHOTO_HINT_RAINBOW_CLOUD "にじのくもにすむ　ポケモンの\nしゃしんを とってくるんじゃ！"
#define TEXT_PHOTO_HINT_COLLECT_SIGNS "ポケモンのしるしが　ぜんぶ\nそろえば　ひみつのコースへ\nいけるようになるはずじゃ。"
#define TEXT_PHOTO_HINT_BOWLING "けいこくには　ボーリングあそびを\nしてる　ポケモンが　いるらしい。\nうまく　あたらんようじゃがな。"
#define TEXT_PHOTO_HINT_PESTER_BALL "リバーには　\\hかくれんぼ\\pしてる\nポケモンが　いるようじゃ。\nイヤイヤボールでさがすんじゃ！"

/* Images with text in them */
#define IMG_PHOTO_CHECK_TITLE "build/assets/photo_check/photo_check_title_jp.png.inc.h"
#define IMG_PHOTO_CHECK_NEW "build/assets/photo_check/photo_check_new_en.png.inc.h"
