/* PKMN Report: the list of photographed Pokémon, the best shot, and the PKMN Signs */

/*
 * Report summary (also shown on Oak's lab screen). Each label is printed with its count on
 * one line: the counts are padded to line up, and given as strings of full-width digits
 * (the Signs' as a number).
 */
#define TEXT_REPORT_PKMN_SEEN "あつめたポケモン"
#define TEXT_REPORT_SIGNS_SEEN "あつめたポケモンのしるし"
#define TEXT_REPORT_SUMMARY_SCORE "レポートのとくてん"
#define TEXT_REPORT_KINDS_COUNT "　　　　　　%2sしゅ"
#define TEXT_REPORT_SIGNS_COUNT "　　　%dしゅ"
#define TEXT_REPORT_POINTS_COUNT "　%6sてん"
/* The box of the summary and the hint; it ends at 300 */
#define REPORT_SUMMARY_BOX_X 128

/* The hint under the summary */
#define TEXT_REPORT_HINT_BOOST_SCORE "レポートのとくてんを　あげるのじゃ！"
#define TEXT_REPORT_HINT_COMPLETE_REPORT "レポートを　かんせいさせるのじゃ！"
#define TEXT_REPORT_HINT_FIND_RARE "まぼろしのポケモンを　とってくるのじゃ！"
#define TEXT_REPORT_HINT_FINAL_COURSE "いよいよ　さいごのコースじゃ！"
#define TEXT_REPORT_HINT_COLLECT_SIGNS "ポケモンのしるしを　ぜんぶあつめるのじゃ！"
#define TEXT_REPORT_HINT_SWITCH "スイッチの　ひみつを　とくのじゃ！"
#define TEXT_REPORT_HINT_COLLECT_MORE "レポートのポケモンを　ふやすのじゃ！"
#define TEXT_REPORT_HINT_TUNNEL "トンネルの　ひみつを　とくのじゃ！"

/* The list of Pokémon (its column headings are in the code) */
#define TEXT_REPORT_TITLE "ポケモン・レポート"

/* One Pokémon's photo */
/* Width of the box the Pokémon's name is centred in */
#define REPORT_NAME_WIDTH 84
/* The labels are printed with their values, padded to six characters */
#define TEXT_REPORT_COURSE "コース　　　"
#define TEXT_REPORT_PHOTO_BY "カメラマン　"
#define TEXT_REPORT_SCORE "とくてん　　"
#define TEXT_REPORT_SPECIAL "スペシャル"
#define TEXT_REPORT_TECHNIQUE "テクニック"
#define TEXT_REPORT_WELL_FRAMED "いいかんじ"
#define TEXT_REPORT_NOT_WELL_FRAMED "やなかんじ"
#define TEXT_REPORT_SIZE "おおきさ"
#define TEXT_REPORT_POSE "ポーズ"
#define TEXT_REPORT_SAME_PKMN "なかま"

/* PKMN Signs */
#define TEXT_REPORT_SIGNS_TITLE "ポケモンのしるし"
#define TEXT_REPORT_YOU_HAVE_COLLECTED "いままでにあつめた"
#define TEXT_REPORT_SIGNS_COLLECTED "ポケモンのしるしは%dまいじゃ。"

/* Oak's hints for the Signs not found yet, a page per string; MEWTWO's takes two */
#define TEXT_REPORT_SIGN_HINT_KINGLER_1 "このしまの　どこかに　ふしぎな\nならびかたをした　おおきないわが\nあると　いわれておる。"
#define TEXT_REPORT_SIGN_HINT_KINGLER_2 "なんと　あるほうこうから　みると\nポケモンの　かたちにみえる！！\n・・・らしいのじゃ。"
#define TEXT_REPORT_SIGN_HINT_PINSIR_1 "「かげえ」を　しっているかな？\nひかりを　あてて　かべにうつすと\nなにかにみえる　アレじゃが、"
#define TEXT_REPORT_SIGN_HINT_PINSIR_2 "なんとポケモンに　みえるやつが\nあるらしい！　ひかり　あるところに\nかげ　あり。それがヒントじゃ！"
#define TEXT_REPORT_SIGN_HINT_KOFFING_1 "「けむり」は　モクモクかたちが\nかわるが　ポケモンっぽいのが\nあるらしい。"
#define TEXT_REPORT_SIGN_HINT_KOFFING_2 "「けむり」が　でている\nところといえば・・・\nあやしいのは　あそこじゃな！"
#define TEXT_REPORT_SIGN_HINT_CUBONE_1 "ジャングルの　かわのそばに\nだれが　うえたのか　ポケモンに\nよくにた「き」がたっておる。"
#define TEXT_REPORT_SIGN_HINT_CUBONE_2 "なんでも　かすみの　むこうに\nそれをみたという　ひとが\nいるんじゃが・・・なぞじゃ！"
#define TEXT_REPORT_SIGN_HINT_MEWTWO "「ひかり　かがやくもの」・・・"
#define TEXT_REPORT_SIGN_HINT_MEWTWO_2 "それいがいは　わしにも\nわからないのじゃ・・・"
#define TEXT_REPORT_SIGN_HINT_DUGTRIO_1 "きりたった　やまに　かこまれて\nポケモンに　そっくりな\n「やま」が　　あるそうじゃ。"
#define TEXT_REPORT_SIGN_HINT_DUGTRIO_2 "わしは　これを　さがしに\nけいこくへ　いったんじゃ。"

/* Oak's comments on the Signs found */
#define TEXT_REPORT_SIGN_FOUND_KINGLER_1 "まさか　こんないわが\n「ポケモンのしるし」　だったとは\nおどろきじゃのう。"
#define TEXT_REPORT_SIGN_FOUND_KINGLER_2 "このかくどから　みると\nまるで　キングラーのようじゃな。\n「キングラーいわ」とよぼう！"
#define TEXT_REPORT_SIGN_FOUND_PINSIR_1 "なんと　サンダーの　でんげきで\nはつでんきを　うごかすとは\nかしこいのう。"
#define TEXT_REPORT_SIGN_FOUND_PINSIR_2 "この「かげえ」は　まるで\nカイロスの　ようじゃな・・・\n「カイロスかげえ」とよぼう！"
#define TEXT_REPORT_SIGN_FOUND_KOFFING_1 "「イヤイヤボール」をぶつけたな？\nわはははは！\nこの「けむり」・・・"
#define TEXT_REPORT_SIGN_FOUND_KOFFING_2 "なんとなく　ドガースに\nにているようじゃし…\n「ドガースけむり」とよぼう！"
#define TEXT_REPORT_SIGN_FOUND_CUBONE_1 "「き」が　かすんで　みえたのは　\nラフレシアの　かふんの\nせいだった　ようじゃな。"
#define TEXT_REPORT_SIGN_FOUND_CUBONE_2 "ふむ　カラカラの　ように　みえる\nきもするのう。「カラカラのき」\nと　よぶことにしよう！"
#define TEXT_REPORT_SIGN_FOUND_MEWTWO_1 "「ひかりかがやくもの」・・・\nしゃしんを　みるまで\nきづかなかったが"
#define TEXT_REPORT_SIGN_FOUND_MEWTWO_2 "わしには　ミュウツーにみえるぞ！\n「ミュウツーざ」という\nせいざ　なのかもしれんな？"
#define TEXT_REPORT_SIGN_FOUND_DUGTRIO_1 "ポケモンに　そっくりな「やま」\n・・・これじゃ！　これこそ\n「ポケモンのしるし」　じゃ！"
#define TEXT_REPORT_SIGN_FOUND_DUGTRIO_2 "ディグダ？・・・いや、\nダグトリオじゃな！\n「ダグトリオやま」とよぼう！"

/* Images with text in them */
#define IMG_REPORT_TITLE "build/assets/pokemon_report/report_title_jp.png.inc.h"
#define IMG_REPORT_BEST_SHOT_LEFT "build/assets/pokemon_report/report_best_shot_left_jp.png.inc.h"
#define IMG_REPORT_BEST_SHOT_RIGHT "build/assets/pokemon_report/report_best_shot_right_jp.png.inc.h"
#define IMG_REPORT_BEST_SHOT_TOP "build/assets/pokemon_report/report_best_shot_top_jp.png.inc.h"
#define IMG_REPORT_BEST_SHOT_BOTTOM "build/assets/pokemon_report/report_best_shot_bottom_jp.png.inc.h"
