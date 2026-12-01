/* Professor Oak's lab: the menu between courses, and what Oak says */

/* Japanese leaves gaps in the lines of the menu box and prints the numbers into them in the ASCII font */

/* Choosing a course; once the Challenge Scores are announced, the course's scores instead */
#define TEXT_LAB_TAKE_COURSE_PROMPT "このコースに  いこうかな？\n\\aレッツゴー  \\bやっぱりやめた"
#define TEXT_LAB_HI_SCORE "ハイスコア                てん"
#define TEXT_LAB_CHALLENGE_SCORE "チャレンジスコア"
/* The line below the Challenge Score */
#define TEXT_LAB_POINTS_UNIT "                          てん"

/* The menu's line about the PKMN Album */
#define TEXT_LAB_SAVED_PICTURES "のこしている  まいすう      まい"
#define TEXT_LAB_SPACE_LEFT_FOR "あとのこせる  まいすう      まい"
#define TEXT_LAB_ALBUM_EMPTY "カメラチェックで，しゃしんに\n\\hアルバムマーク\\pを  つけると，\nこのアルバムに  のこせるぞ．"

/* The menu's line about the PKMN Report: PKMN seen and the Report Score */
#define TEXT_LAB_REPORT_SUMMARY "みつけたポケモン          しゅ\nレポートのとくてん\n                          てん"

/* Saving from the menu */
#define TEXT_LAB_SAVE_PROMPT "とった  しゃしんを\nのこしておくぞ．\n\\aうん  \\bまだいいや"
#define TEXT_LAB_SAVING "\\eきろくちゅう・・・\\p"
#define TEXT_LAB_KEEP_GOING_PROMPT "まだまだ  ガンバルつもりかな？\n\\aもちろん！  \\bもう  やめとくよ"
#define TEXT_LAB_LOOKING_FORWARD "また  あたらしい  しゃしんを\nとってきて  くれるのを\nたのしみに  まっておるからな！"
/* Not used */
#define TEXT_LAB_PRESS_A "コースへ  しゃしんを  とりに\nいくんじゃな？\n\\aで  けっていじゃ！"
#define TEXT_LAB_SAVE_TODAYS_TRIP "きょうの  さつえいりょこうを\nきろく  するかのう？"

/* Saving at the end of the game */
#define TEXT_LAB_SEE_YOU "それでは  \\Tまたあおう！"
#define TEXT_LAB_PRESS_TO_SAVE "\\a\\bで  きろく"
#define LAB_PRESS_TO_SAVE_Y 32
#define TEXT_LAB_SEE_YOU_LATER "それでは  またあおう！"

/* The save failed */
#define TEXT_LAB_SAVE_ERROR "\n\\Oこ・・・\\Cこれは たいへんじゃ！！"

/* A new course is open (shown from the course data) */
#define TEXT_LAB_NEXT_COURSE "%sなら  つぎの  ばしょも\nだいじょうぶだな．"

/* Oak's dialogue, a page per string */

/* The first visit */
#define TEXT_LAB_INTRO_HELLO "\\1\\Lよくきたのー  %sよ．\nわしが  ポケモンのけんきゅうで\nゆうめいな  あのオーキドじゃ．"
#define TEXT_LAB_INTRO_REPORT \
    "\\2こんかい  キミにきてもらったのは\nわしが  いま  つくっている\n\\Mこの  ポケモンレポート・・・", \
    "これにのせる  ポケモンたちの\nしゃしんを  キミに  とってきて\nもらう  ためなんじゃよ．", \
    "\\3\\Mここ  ポケモンアイランドは\nいろんなところに  ポケモンたちが\nすんでおる・・・", \
    "\\4そこで  わしが  はつめいした\n\\M「ゼロワンごう」の  でばんじゃ！\nこれにのって  でかけてくれ．", \
    "\\6なんと  「ゼロワンごう」は  \\Mこの\n「ゴールゲート」に  むかって\nかってに  すすんでいくんじゃ！",
#define TEXT_LAB_REPEAT_PROMPT "いまの  はなしを  もういちど\nききたいかな？\n\\aうん  \\bもういいや"
#define TEXT_LAB_INTRO_FIRST_COURSE "\\5では  しゃしんの  とりかたは\nさいしょのコースで  おしえよう！\nたのんだぞ  %s！"

/* Once the Challenge Scores are announced */
#define TEXT_LAB_CHALLENGE_SCORES \
    "まっておったぞ，%s！\nついさっき  ポケモンがっかいから\nれんらくが  あったんじゃが，", \
    "なんと！  ポケモンアイランドの\nこうしき  カメラマンスコアが\nはっぴょう  されたんじゃ！", \
    "いちどの  コースチャレンジで\nごうけい  なんてんとれるかを\nきそうもの・・・  ひとよんで！", \
    "\\h「チャレンジスコア」\\pじゃ！\nコースに  いくときに\n%sの  \\h「ハイスコア」\\pと", \
    "でんせつの  カメラマンの  きろく\n\\h「チャレンジスコア」\\pを\nみれるように  しておいたぞ．", \
    "がんばるんじゃぞ！  %s．\nすべての  \\h「チャレンジスコア」\\pを\nこえるのじゃ！",

/* Greetings on later visits */
#define TEXT_LAB_WAITING_FOR_YOU "まっていたぞ  %s．\nきょうも  いい  しゃしんを\nたのむぞ．"
#define TEXT_LAB_GOOD_LUCK "きょうも  ポケモンの\nさつえいに  いくのじゃな．\nがんばれよ  %s．"

/* Oak gives you the PKMN Album */
#define TEXT_LAB_ALBUM_GIFT \
    "ひさしぶりだな  %s．", \
    "わしの  けんきゅうも  ひとくぎり\nついたし", \
    "わしから  アルバムを\nプレゼントしよう．",
#define TEXT_LAB_ALBUM_EXPLANATION "このアルバムには  どんな\nしゃしんでも  のこせるのじゃ\nじぶんだけの  アルバムだぞ．"

/* Oak has seen your first pictures: the PKMN Report opens */
#define TEXT_LAB_REPORT_UNLOCKED \
    "%sが  とってきた\nしゃしんを  みせてもらったぞ．", \
    "しゃしんは  わしの\nポケモンレポートに  しまって\nおいた．", \
    "レポートの  しゃしんが\nふえてきたら  わしも\nてだすけ  しよう．", \
    "たのんだぞ  %sよ．\nおっと！  ポケモンレポートを\nみられるように  しておこう．",
#define TEXT_LAB_WELCOME_BACK "\\w\\Eやぁー  おかえり\\t．"

/* Oak gives you the Dash Engine */
#define TEXT_LAB_DASH_ENGINE_GIFT "\\w\\1ポケモンのしるし  を\\t  さがすのに\nべんりなものを  つくったぞ．"
#define TEXT_LAB_DASH_ENGINE_EXPLANATION \
    "ゼロワンごうが  もっと  はやーく\nすすんだら  うれしいのに・・・", \
    "\\Aそんなときは\n\\Mこの  \\hダッシュエンジン\\pを\nつかうのじゃ", \
    "つかいかたは  カンタン．\n\\rを  おしたままに\nすると  はやくすすめるぞ",
#define TEXT_LAB_SEE_SIGNS_PAGE "まずは  ポケモンレポートの\n\\hポケモンのしるし\\p  の  ページを\nみてみるのじゃ．"

/* After a course */
#define TEXT_LAB_CHOOSE_GO_TO_COURSE \
    "なかなか  がんばってる\nじゃないか  %s．", \
    "\\hコースにいく\\p  を\nえらんでごらん．",
#define TEXT_LAB_SPLIT_IN_PATH \
    "%sよ  コースのなかの\nわかれみちを  みつけたな！！", \
    "しらべてみたところ\nあそこから  あたらしいコースに\nつながっている  ようじゃ．", \
    "けんきゅうじょからも\nいけるように  しておいた．\nさっそく  いってみるのじゃ！",

/* All six PKMN Signs photographed: the Rainbow Cloud opens */
#define TEXT_LAB_RAINBOW_CLOUD_FOUND \
    "%s！\nついに  \\hポケモンのしるし\\pの\nしゃしんが  すべてそろったぞ！", \
    "\\Jうーむ，  この  ６まいの\nしゃしんを  みていて\nきづいたのじゃが・・・", \
    "これらは  すべて\nポケモンアイランドから  みえる\nポケモンのせいざ  なんじゃよ！", \
    "これが  なぞのかぎだったんじゃ．\n%sよ！\nすべての  なぞはとけたぞ！", \
    "\\Pそら  じゃ！  あの  そらに\nうかんでいる  にじいろのくもが\nひみつのコース  だったんじゃ！", \
    "ポケモンのしるしを  つくった\nなにものかが  あのくもの  うえに\nいるにちがいない．", \
    "あらたに  にじいろのくもに\nいけるように  しておいたぞ．", \
    "いよいよ  ポケモンアイランドの\nちょうさも  クライマックスじゃ！\nがんばってくれ！%s！",

/* A PKMN Sign photographed */
#define TEXT_LAB_SIGN_SEEN \
    "\\hポケモンのしるし\\pの  しゃしんを\nさっそく  みせてもらったぞ！", \
    "\\Oこれで  ポケモンアイランドの\nなぞが  ひとつ  とけたのう！\nひきつづき  たのんだぞ！",

/* Oak gives you an item, then explains it */
#define TEXT_LAB_ITEM_GIFT \
    "さつえいは  うまくいっている\nようじゃな．  そこで！\nもっと  はかどるように・・・", \
    "わしからの  \\Dプレゼントじゃ．\nポケモンの  さつえいに\nきっと  やくだつぞ！",
#define TEXT_LAB_POKEMON_FOOD \
    "ポケモンたちと  もっと\nなかよく  なりたい！", \
    "\\w\\1そんなときは，\\Mこの\\7リンゴがた\\t\n\\hポケモンフード\\pを  つかうのじゃ．", \
    "つかいかたは，かんたん！\nカメラを  かまえてないときに\n\\aを  おすだけで  なげれるぞ．", \
    "これを  うまくつかえば\nとおくにいる  ポケモンも\nよろこんで  ちかづくハズじゃ．", \
    "とおくのほうに  なげたいときは\nちょっと  うえを  むいてから\nなげると  いいぞ！", \
    "ではさいごに  ヒントをやろう！\n\\hうごかないマルマイン\\pに\nこれを  つかってみるんじゃ．", \
    "どうなるかは  つかってみての\nおたのしみじゃな．\nがんばるんじゃ！  %s！",
#define TEXT_LAB_PESTER_BALL \
    "かくれている  ポケモンを\nとびださせたい！", \
    "\\w\\1そんなときには  \\Mこの\n\\8\\hイヤイヤボール\\p\\tを  あやしそうな\nところへ  なげるのだ．", \
    "つかいかたは，かんたん！\nカメラを  かまえてないときに\n\\bを  おすだけじゃ．", \
    "これで  かくれている\nポケモンが  でてくることが\nあるぞ．",
#define TEXT_LAB_POKE_FLUTE \
    "ポケモンの  ちょっとかわった\nポーズも  みてみたい！", \
    "\\w\\1そんなときには  \\Mこの\n\\9\\hポケモンのふえ\\p\\tを\nふいてみるが  いい．", \
    "つかいかたは，かんたん！\nＣユニットの  \\dで  だれでも\nふけるように  しておいたぞ．", \
    "また，ふいてる  とちゅうに  \\dで\nちがう  きょくを  たのしめるぞ．\nいろいろ  ためしてみるんじゃ！",

/* The end of the game */
#define TEXT_LAB_REPORT_COMPLETE \
    "とうとう  ポケモンレポートが\nかんせいじゃ！\nよくやったぞ！", \
    "%sこそ  しんの\nポケモンカメラマンじゃ．\n\\Kおめでとう！", \
    "もう  わしからは  なにも\nいうことはない・・・．", \
    "じぶんで  「これは  いい！」\nと  おもったものに  シャッターを\nおせば  それで  よいのじゃ．", \
    "この  しまの  けんきゅうも\nながいようで  みじかかったな．", \
    "てつだってくれて  ありがとう！\n%sよ．\nこころから  かんしゃしとるぞ！",
#define TEXT_LAB_MEW_PHOTOGRAPHED \
    "\\Uついに  やったな！！  %s\nまさか  このしまに  ミュウが\nいたとは！！", \
    "わしの  ポケモンレポートも\nこれで  ひとつの  くぎりが\nできたぞ．", \
    "これというのも  %sよ．\nきみの  きょうりょくが\nあったからじゃ・・・", \
    "わしも  よい  カメラマンに\nであえて  うれしいぞ．",

/* Images with text in them */
#define IMG_LAB_SAVE_ERROR "build/assets/oaks_lab/lab_save_error_jp.png.inc.h"
