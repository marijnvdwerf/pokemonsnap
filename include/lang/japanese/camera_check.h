/* Choosing the photos to show Prof. Oak or to save in the Album, after a course */

/* After the course: the pictures taken, the course's records and the score */
/* The count is written over the "０まい" as the pictures come in */
#define TEXT_CAMERA_CHECK_ONE_PICTURE_TAKEN "しゃしんは  ぜんぶで  ０まい\nとれたぞ．"
/* Left edge of the box with the course's records */
#define CAMERA_CHECK_RECORDS_X 128
/* The course's name above its records */
#define TEXT_CAMERA_CHECK_TITLE_COURSE "%sコース"
/* The labels leave room for the number, which is printed over them, and end in its unit */
#define TEXT_CAMERA_CHECK_HISCORE "ハイスコア                    てん"
#define TEXT_CAMERA_CHECK_CHALLENGE_SCORE "チャレンジスコア              てん"
#define TEXT_CAMERA_CHECK_RESULT_PICTURES "しゃしん                  てん"
#define TEXT_CAMERA_CHECK_RESULT_SCORE "スコア                    てん"
#define TEXT_CAMERA_CHECK_ALBUM_MARK_HINT "アルバムマークが  つかえるぞ．\nおきにいりの  しゃしんを\nアルバムに  のこせるね．"

/* The photo being looked at: its label, and the box with its course, photographer and score */
#define TEXT_CAMERA_CHECK_LABEL_CHOSEN "これに  きめた！"
#define TEXT_CAMERA_CHECK_LABEL_ALREADY_SHOWN "はかせに  みせた"
#define TEXT_CAMERA_CHECK_INFO_COURSE "コース"
#define TEXT_CAMERA_CHECK_INFO_PHOTO_BY "さつえい"
#define TEXT_CAMERA_CHECK_INFO_SCORE "とくてん"
/* Shown in the box for a photo that has no details */
#define TEXT_CAMERA_CHECK_INFO_NONE "ーーーーー"
/* Right-aligned in the ten characters of the box, like the names */
#define TEXT_CAMERA_CHECK_SIGN "    しるし"
#define TEXT_CAMERA_CHECK_SIGN_UNIDENTIFIED "  しるし？"

/* The descriptions of the buttons */
#define TEXT_CAMERA_CHECK_CHOOSE_FOR_OAK "はかせに  みせる  ポケモンの\nしゃしんを  えらぶぞ！"
#define TEXT_CAMERA_CHECK_CHOOSE_OAK_MARK_FIRST "とにかく  \\hはかせマーク\\pをえらび\nしゃしんを  はかせにみせよう．\nアルバムマークは  そのあとだ．"
#define TEXT_CAMERA_CHECK_SHOW_MARKED "マークを  つけたしゃしんを\nはかせにみせるぞ・・・"
#define TEXT_CAMERA_CHECK_CHOOSE_FOR_ALBUM "おきにいりの  しゃしんを\nポケモンアルバムに\nのこそうかな．"
#define TEXT_CAMERA_CHECK_NOTHING_FOR_OAK "はかせに  みせられる  しゃしんは\nなさそうだな．"
#define TEXT_CAMERA_CHECK_ALBUM_FULL_NO_SAVING "アルバムが  いっぱいだから\nしゃしんは  のこせないなあ・・・"

/* Choosing a picture for Prof. Oak */
#define TEXT_CAMERA_CHECK_NO_PKMN_IN_PICTURE "ポケモンは  うつって  ないなぁ．\n\\a\\bで  もどる"
#define TEXT_CAMERA_CHECK_NOT_CLEAR "う〜ん？\nよく  わかんないや．\n\\a\\bで  もどる"
#define TEXT_CAMERA_CHECK_SHOWN_ONE_IS_THIS_BETTER "いちど  はかせに  みせたけど\nこっちのほうが  いいかな？\n\\zで  くらべる"
#define TEXT_CAMERA_CHECK_SHOW_THIS_TO_OAK "オーキドはかせに  みせるのは\nこれに  しようかな？\n\\aうん  これだ！  \\bちがうなぁ"
#define TEXT_CAMERA_CHECK_DECIDED_ON_PKMN "%sは  これに  きめたけど\nやっぱり  やめようかな？\n\\aうん  やめよう  \\bいやこれだ！"
#define TEXT_CAMERA_CHECK_PKMN_PICTURE_COOL "この  %sの  しゃしんも\nけっこう  いいかも？\n\\zでくらべる"
/* The same question in two places; French and Spanish word them differently */
#define TEXT_CAMERA_CHECK_SIGN_CHOSEN_CHOOSE_ELSE "この  しるしに  きめたけど\nやっぱり  やめようかな？\n\\aうん  やめよう  \\bいやこれだ！"
#define TEXT_CAMERA_CHECK_SIGN_PICTURE_ALSO_GOOD "この  しるしの  しゃしんも\nなかなか  いいなぁ・・・\n\\zで  くらべる"
#define TEXT_CAMERA_CHECK_SIGN_CHOSEN_CHOOSE_ANOTHER "しるしは  これに  きめたけど\nやっぱり  やめようかな？\n\\aうん  やめよう  \\bいやこれだ！"
#define TEXT_CAMERA_CHECK_I_CHOOSE_THIS "これに  きめた！"
/* What follows the \0 is never shown */
#define TEXT_CAMERA_CHECK_OAK_DONT_USE_THIS "これは  やめた！\0\0\0\0（ふめい）"
#define TEXT_CAMERA_CHECK_CHOSEN_BEFORE "まえに  えらんだのは\nこの  しゃしんだよな・・・"
#define TEXT_CAMERA_CHECK_SHOWN_TO_OAK "まえに　はかせに　みせたのは\nこの　しゃしん　だよな・・・"

/* Going through the pictures */
/* The order in which the sentences about a Pokémon's pictures take the count and the name */
#define CAMERA_CHECK_PICTURES_OF_PKMN_ARGS(count, name) name, count
#define TEXT_CAMERA_CHECK_CHOSEN_GO_TO_OAK "はかせに  みせる  しゃしんは\nぜんぶ  えらんだぞ！  \\bで\nもどって  \\hはかせへ\\p  をえらぼう！"
#define TEXT_CAMERA_CHECK_NO_PKMN "うーん  ポケモンは\nうつってない  みたいだな．"
#define TEXT_CAMERA_CHECK_ODD "これは  なんだろう？\nきになるけど・・・"
/* The same sentences for one picture and for more */
#define TEXT_CAMERA_CHECK_PICTURES_OF_PKMN_SEEN "%sは  \\h%dまい\\pとったよ！\n\\aで  みてみよう．\nまえに  はかせに  みせたけどな．"
#define TEXT_CAMERA_CHECK_PICTURES_OF_PKMN "%sは  \\h%dまい\\pとったよ！\n\\aで  みてみよう．"
#define TEXT_CAMERA_CHECK_DECIDED_TO_SHOW_PKMN "%sは  みせる  しゃしんが\nきまったぞ．"
#define TEXT_CAMERA_CHECK_DECIDED_FOR_SIGN "このしるし？は  みせる\nしゃしんが  きまったぞ．"
#define TEXT_CAMERA_CHECK_IS_THIS_THE_SIGN "はかせの  いっていた\nポケモンのしるしって  これかな？\n\\aをおす"
#define TEXT_CAMERA_CHECK_DECIDED_ON_SIGN "しるしは  みせる  しゃしんが\nきまったぞ．"
#define TEXT_CAMERA_CHECK_SIGN_PICTURES_SEEN "しるしは  \\h%dまい\\pとったよ！\n\\aで  みてみよう．\nまえにはかせに  みせたけどな．"

/* Saving a picture in the Album */
#define TEXT_CAMERA_CHECK_ALBUM_FULL_RETURN "アルバムが  いっぱい  だから\nもう  しゃしんは  のこせないなや．\n\\bで  もどる"
#define TEXT_CAMERA_CHECK_DROP_THIS "これは  やっぱり  やめようかな？\n\\aうん  やめよう  \\bいやこれだ！\n"
#define TEXT_CAMERA_CHECK_ALBUM_FULL_MARKED "\\h…これで  アルバムは  いっぱいだ\\p"
#define TEXT_CAMERA_CHECK_CAN_SAVE_MORE "…あと  %dまい  のこせるな…"
#define TEXT_CAMERA_CHECK_DELETE_ALBUM_MARK_TO_SAVE "\\uアルバムマークを  けさないと\nこの  しゃしんは  のこせないや．\n\\a\\bで  もどる"
#define TEXT_CAMERA_CHECK_SAVE_THIS "これをアルバムに  のこそうかな？\n\\aうん  これだ！  \\bちがうなぁ\n…あと  %dまい  のこせるな…"
#define TEXT_CAMERA_CHECK_ALBUM_DONT_USE_THIS "これは  やめた！"
#define TEXT_CAMERA_CHECK_ALBUM_FULL "アルバムが  いっぱい  だから\nもう  しゃしんは  のこせないや．"
#define TEXT_CAMERA_CHECK_DELETE_ALBUM_MARKS "しゃしんにつけた\n\\uアルバムマークを  けさないと\nもう  しゃしんは  のこせないや．"
#define TEXT_CAMERA_CHECK_WHICH_TO_SAVE "どの  しゃしんを  アルバムに\nのこそうかな？  \\aで  みる\n…あと  %dまい  のこせるな…"

/* Before leaving */
#define TEXT_CAMERA_CHECK_NO_PICTURES_FOR_OAK "こんかいは  はかせに  みせる\nしゃしんは  なしかな？\n\\aうーん  ないや  \\bいやまてよ"
#define TEXT_CAMERA_CHECK_CONFIRM_SHOW_TO_OAK "この  しゃしんを  はかせに\nみせよう．  これで  いいかな？\n\\aよし！    \\bいやまてよ？"
#define TEXT_CAMERA_CHECK_CONFIRM_SAVE_IN_ALBUM "このしゃしんを  アルバムに\nのこそう．  これで  いいかな？\n\\aよし！    \\bいやまてよ？"

/* Images with text in them */
#define IMG_CAMERA_CHECK_TITLE "build/assets/camera_check/camera_check_title_jp.png.inc.h"
#define IMG_CAMERA_CHECK_OAK_TITLE "build/assets/camera_check/camera_check_oak_title_jp.png.inc.h"
#define IMG_CAMERA_CHECK_NEW_SMALL "build/assets/camera_check/camera_check_new_sm_en.png.inc.h"
#define IMG_CAMERA_CHECK_NEW "build/assets/camera_check/camera_check_new_en.png.inc.h"
