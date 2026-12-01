/* Prof. Oak's photo check: his comments on each photo and its score, the summary, and his hints */

/* The special Pokémon (SpecialPokemonNames), and Oak's comment on each pose (PhotoComments) */
#define TEXT_PHOTO_SPECIAL_NAMES \
    "PIKACHU sul surf", \
    "PIKACHU su una palla", \
    "PIKACHU dirigibile", \
    "PIKACHU velocissimo", \
    "PIKACHU su un ceppo", \
    "PIKACHU volante", \
    "PIDGEY che usa RAFFICA", \
    "JIGGLYPUFF sul palco", \
    "...il Corpo di Ballo di GRAVELER", \
    "MEW, il Pokémon raro", \
    "MAGMAR in lotta", \
    "...il Trio di JIGGLYPUFF",
#define TEXT_PHOTO_COMMENTS \
    "numero è sbagliato!", \
    "Fa un rumore strano!", \
    "\\BOh! Ma è pronto a lottare!", \
    "\\BOh! È felice! Si vede!", \
    "Si sta rilassando!", \
    "\\BOh! Nitrisce!", \
    "\\BOh! I bracieri!", \
    "\\BEhi! Centinaia di bracieri!", \
    "\\BOh! Fa luce!", \
    "\\BOh! Fa luce!", \
    "\\BOh! Salta fuori!", \
    "\\BOh! Mangia volentieri.", \
    "\\BOh! È DRAGONITE!", \
    "\\BOh! Che Fulmine!", \
    "\\BOh! È felice! Si vede!", \
    "Sembra proprio contento!", \
    "\\BOh! È felice! Si vede!", \
    "\\BOh! Che balletto ridicolo!", \
    "\\BOh! Fantastico!", \
    "\\BOh! Che forza!", \
    "Si è appena girato!", \
    "Uh... è spaventoso!", \
    "\\BOh! È furioso!", \
    "\\BOh! Sembra meravigliato!", \
    "Come danza JIGGLYPUFF!", \
    "\\BOh! Che peccato...", \
    "\\BOh! Canta in modo meraviglioso!", \
    "Sta rotolando...", \
    "\\BOh! Sta esplodendo!", \
    "Un'esplosione!", \
    "Oh, è esausto!", \
    "Tirata la PALLA FUMOGENA.", \
    "Sembra arrabbiato.", \
    "\\BOh! È sorpreso!", \
    "È sicuramente contento!", \
    "Cerca di sotterrarsi!", \
    "Riesco appena a vederlo.", \
    "Cerca di sotterrarsi!", \
    "\\BOh! Un salto da atleta!", \
    "Il salto non era niente male!", \
    "Sta saltando.", \
    "\\BOh! Cade!", \
    "\\BOh! Cade!", \
    "\\BOh! È caduto.", \
    "\\BOh! C'è MANKEY lassù!", \
    "\\BOh! Colpito MANKEY!", \
    "Tirata la PALLA FUMOGENA.", \
    "Tirata la PALLA FUMOGENA.", \
    "\\BOh! Ha fatto splash!", \
    "Che tuffo!", \
    "Che bel tuffo!", \
    "Oh! Si tuffa in acqua!", \
    "Bel salto!", \
    "Sta saltando!", \
    "\\BOh! Un salto incredibile!", \
    "Gli gira la testa.", \
    "Oh, è esausto!", \
    "\\BOh! Si sta svegliando!", \
    "\\BOh! Sta per saltare!", \
    "Tirata la PALLA FUMOGENA.", \
    "Tirata la PALLA FUMOGENA.", \
    "Tirata la PALLA FUMOGENA.", \
    "\\BOh! Sta per saltar fuori!", \
    "Sta per sotterrarsi!", \
    "Mhm... È proprio divertente!", \
    "È inciampato.", \
    "È inciampato.", \
    "È inciampato.", \
    "\\BOh! Sta per saltar fuori!", \
    "Sta per sotterrarsi!", \
    "\\BOh! È felice! Si vede!", \
    "Che bel tuffo!", \
    "\\BOh! Si tuffa in acqua!", \
    "Splash! Che tuffo!", \
    "Tirata la PALLA FUMOGENA.", \
    "Tirata la PALLA FUMOGENA.", \
    "Tirata la PALLA FUMOGENA.", \
    "Si sta per ritirare.", \
    "Vedo solo la corazza.", \
    "Sta per uscire.", \
    "\\BOh! È felice! Si vede!", \
    "Mhm... Sembra proprio contento.", \
    "Ehi! Che allegria!", \
    "\\BOh! Un Pokémon allegro!", \
    "Che bella danza Pokémon!", \
    "\\BWow! Forte!", \
    "\\BOh! Si sta svegliando!", \
    "\\BOh! È stato preso!", \
    "\\BOh! Morde!", \
    "Sembra quasi che stia pescando!", \
    "Bel salto!", \
    "Sta saltando!", \
    "Incredibile! Che salto!", \
    "Sta per cadere!", \
    "Veramente unico!", \
    "Si sta immergendo!", \
    "Tirata la PALLA FUMOGENA.", \
    "Tirata la PALLA FUMOGENA.", \
    "Tirata la PALLA FUMOGENA.", \
    "Che musino felice!", \
    "\\BOh! Bella posa!", \
    "Sembra spaventato!", \
    "\\BOh! Che fiamma!", \
    "Non è molto stabile...", \
    "Mhm...", \
    "Tirata la PALLA FUMOGENA.", \
    "Mhm... Ha l'aria felice!", \
    "Sembra che gli giri la testa!", \
    "Non è molto stabile...", \
    "Strano!", \
    "Ah, ah, ah! Divertente!", \
    "\\BOh! Ma sta bruciando!", \
    "Sta quasi per cadere!", \
    "Sembra esausto.", \
    "Si è svegliato!", \
    "\\BOh! Che boato!", \
    "Tirata la PALLA FUMOGENA.", \
    "Tirata la PALLA FUMOGENA.", \
    "Tirata la PALLA FUMOGENA.", \
    "Mhm... Sembra proprio felice.", \
    "numero è sbagliato!", \
    "numero è sbagliato!", \
    "\\BOh! Che allegria!", \
    "\\BOh! L'hai colpito!", \
    "È esausto!", \
    "\\BOh! Si sta svegliando!", \
    "Ehi! Guarda com'è furioso!", \
    "Interessante questa posizione!", \
    "Un vero spasso!", \
    "Sembra esausto!", \
    "Tirata la PALLA FUMOGENA.", \
    "\\BOh! MEOWTH che balla!", \
    "È SNORLAX! Non c'è dubbio!", \
    "Che balletto divertente!", \
    "Una posa impressionante!", \
    "\\BOh! Che soggetto vivace!", \
    "numero è sbagliato!", \
    "numero è sbagliato!", \
    "numero è sbagliato!", \
    "numero è sbagliato!", \
    "numero è sbagliato!", \
    "numero è sbagliato!", \
    "numero è sbagliato!", \
    "numero è sbagliato!", \
    "numero è sbagliato!", \
    "\\BOh! È PIKACHU!", \
    "numero è sbagliato!", \
    "numero è sbagliato!", \
    "numero è sbagliato!", \
    "Ma perché non si gira...", \
    "Ma perché non si gira...", \
    "Fantastico! Ottimo lavoro!", \
    "\\BOh! Sembra una trottola!", \
    "Non c'è che dire! \\VPerfetto!", \
    "\\BOh! Appetitoso!", \
    "\\BOh! Che strana danza!", \
    "Sta pescando...", \
    "\\BOh! Ha abboccato!", \
    "Sta per saltar fuori!", \
    "Riesco appena a vederlo.", \
    "Sta per saltar fuori!", \
    "Che bella posizione!", \
    "Si sta alzando.", \
    "Si gratta la pancia!",

/* The labels of the score rows */
#define TEXT_PHOTO_TOTAL "Totale"
#define TEXT_PHOTO_SPECIAL "Buono"
#define TEXT_PHOTO_SIZE "Dimensione"
#define TEXT_PHOTO_POSE "Posizione"
#define TEXT_PHOTO_TECHNIQUE "Tecnica"
#define TEXT_PHOTO_SAME_PKMN "Stesso " CHAR_PKMN

/* The box at the top: the title, the Pokémon's name, and the labels over the last and the new photo */
#define PHOTO_HEADER_X 48
#define PHOTO_HEADER_WIDTH 221
#define PHOTO_HEADER_HEIGHT 44
/* Where the labels over the two photos are centred, and how far right the second may reach */
#define PHOTO_LAST_TIME_CENTER 39
#define PHOTO_THIS_TIME_CENTER 184
#define PHOTO_THIS_TIME_RIGHT 268
#define TEXT_PHOTO_EVALUATION "Valutazione"
#define TEXT_PHOTO_COURSE_NAME "%s"
#define TEXT_PHOTO_PKMN_SIGN "Immagine " CHAR_PKMN
#define TEXT_PHOTO_LAST_TIME "La volta scorsa"
#define TEXT_PHOTO_THIS_TIME "Questa volta"

/* Oak looks at the photo */
#define TEXT_PHOTO_WHATS_NEW "Mhm...\nCosa c'è di nuovo?"
#define TEXT_PHOTO_LET_ME_SEE "Fammi vedere...\nMa è %s!"
#define TEXT_PHOTO_SIGN_FOUND "\\BOh! Questa è proprio l'immagine\nPKMN che stavo cercando!"
#define TEXT_PHOTO_ALREADY_IN_REPORT "Nella Relazione PKMN c'è già \nuna foto di %s!"

/* A special Pokémon: "Wow! Isn't this <name>!?!", then "<name> has a value of <n>pts!" */
#define TEXT_PHOTO_SPECIAL_INTRO "\\CEhi! Ma é...\n"
#define TEXT_PHOTO_SPECIAL_OUTRO "!"
#define TEXT_PHOTO_SPECIAL_VALUE "\nvale "
#define TEXT_PHOTO_SPECIAL_POINTS " punti!"

/* Printed after the score of a row. EXCLAIMED_NUMBER prints the score itself when the words after it
 * are an exclamation, which Spanish opens with ¡ */
#define TEXT_PHOTO_EXCLAIMED_NUMBER "%d"
#define TEXT_PHOTO_SIZE_POOR_POINTS " punti. Mhm..."
#define TEXT_PHOTO_POINTS_HMM " punti! Mhm..."
#define TEXT_PHOTO_POINTS_ALL_RIGHT " punti! Bene!"
#define TEXT_PHOTO_POSE_POINTS " punti!"

/* Size */
#define TEXT_PHOTO_HOWS_THE_SIZE "Quanto grande è?"
#define TEXT_PHOTO_NOT_VERY_GOOD "Ho visto di meglio!"
#define TEXT_PHOTO_YOU_WERE_CLOSE "\\HCi sei andato vicino!"
#define TEXT_PHOTO_TOO_SMALL "Avresti dovuto fotografare\nil Pokémon più da vicino!"
#define TEXT_PHOTO_NOT_ALL_IN_SHOT "Ma dovevano esserci più\nPokémon nella foto!"
#define TEXT_PHOTO_SO_SO "Ma sì, può andare!"
#define TEXT_PHOTO_VERY_NICE "Eccellente!"

/* Pose */
#define TEXT_PHOTO_HOWS_THE_POSE "Com'è la posizione?"
#define TEXT_PHOTO_POSE_NOT_SO_GOOD "Mhm...\nniente di speciale!"
#define TEXT_PHOTO_FROM_BEHIND "\\HCi sei andato vicino... ma ai\nPokémon non piace essere\nfotografati di spalle!"

/* Technique: the Pokémon in the middle of the frame doubles the score */
#define TEXT_PHOTO_HOWS_THE_TECHNIQUE "E la tecnica?"
#define TEXT_PHOTO_CENTERED_1 "Bene! Il Pokémon è proprio"
#define TEXT_PHOTO_CENTERED_2 "al centro della foto."
#define TEXT_PHOTO_DOUBLE_BEFORE "Ti "
#define TEXT_PHOTO_DOUBLE "raddoppierò "
#define TEXT_PHOTO_DOUBLE_AFTER "il punteggio!"
#define TEXT_PHOTO_NOT_CENTERED "\\QAspetta... Il Pokémon\nnon è proprio al centro!"
#define TEXT_PHOTO_NOT_CENTERED_PERFECT "Sarebbe stata una foto\nperfetta, se il Pokémon\nfosse stato al centro!"

/* More of the same Pokémon: "There are other <name> in the picture.", and the extra points */
#define TEXT_PHOTO_SAME_PKMN_WOW "\\CWow!"
#define TEXT_PHOTO_SAME_PKMN_BEFORE "Ci sono altri "
#define TEXT_PHOTO_SAME_PKMN_NAME "%s"
#define TEXT_PHOTO_SAME_PKMN_AFTER "nella foto."
#define TEXT_PHOTO_SAME_PKMN_EXTRA "Perciò ti do altri\n"
#define TEXT_PHOTO_SAME_PKMN_POINTS "%s punti."

/* Oak's verdict */
#define TEXT_PHOTO_CLOSE_NEXT_TIME "\\HCi sei andato vicino! Ma\ndevi farne una migliore\nla prossima volta!"
#define TEXT_PHOTO_WONDERFUL "\\GFantastico! Hai fatto\nun lavoro impeccabile.\nContinua così!"
#define TEXT_PHOTO_BETTER_THAN_LAST "\\FBen fatto! Questa\nfoto è molto meglio\ndella precedente."
#define TEXT_PHOTO_BOTH_GOOD "Mhm... Sono\ntutte e due\ndei capolavori."
#define TEXT_PHOTO_SAME_SCORE "Mhm... Lo stesso punteggio\ndella volta scorsa."
#define TEXT_PHOTO_LAST_WAS_BETTER "Mi dispiace, ma la foto\nprecedente è meglio di questa."
#define TEXT_PHOTO_WHICH_TO_SAVE "Che foto vuoi salvare\nnella tua Relazione?\nPremi \\a per salvare!"

/* The summary at the end */
#define TEXT_PHOTO_SUMMARY_POKEMON "Pokémon nella Relazione"
#define TEXT_PHOTO_SUMMARY_KINDS "\\i%7d\\g tipi"
/* A count of one is a word; _NUMBER is the part of it that stands where the digits would */
#define TEXT_PHOTO_SUMMARY_ONE_KIND "un tipo"
#define TEXT_PHOTO_SUMMARY_ONE_KIND_NUMBER "un"
#define TEXT_PHOTO_SUMMARY_SCORE "Punteggio Relazione"
#define TEXT_PHOTO_SUMMARY_POINTS "\\i%7d\\g punti"
#define TEXT_PHOTO_SUMMARY_PICTURES "Foto nell'Album"
#define TEXT_PHOTO_SUMMARY_LEFT "Posti rimasti nell'Album"
#define TEXT_PHOTO_SUMMARY_SHOTS "\\i%7d\\g foto"
#define TEXT_PHOTO_SUMMARY_ONE_SHOT "una foto"
#define TEXT_PHOTO_SUMMARY_ONE_SHOT_NUMBER "una"

/* Saving the results */
#define TEXT_PHOTO_SAVE_REPORT_AND_ALBUM "Salverò i risultati dell'escursione\ndi oggi nella Relazione PKMN e\nnell'Album PKMN!"
#define TEXT_PHOTO_SAVE_REPORT "Salverò i risultati\ndell'escursione di oggi\nnella Relazione PKMN!"
#define TEXT_PHOTO_SAVE_ALBUM "Salverò i risultati dell'escursione\ndi oggi nell'Album PKMN!"

/* Oak's hint for what to do next */
#define TEXT_PHOTO_HINT_RETURN_TO_LAB "\\SAspetta, %s...\nTorniamo al Laboratorio!"
#define TEXT_PHOTO_HINT_REPORT_COMPLETE "Ehi, %s! Hai\ncompletato la Relazione PKMN!"
#define TEXT_PHOTO_HINT_MORE_POKEMON "Per completare la Relazione\nPKMN ti servono altri \\h%s\\p\nPokémon!"
#define TEXT_PHOTO_HINT_ONE_MORE_POKEMON "Per completare la Relazione\nPKMN ti serve \\hun altro\\p\nPokémon!"
#define TEXT_PHOTO_HINT_RAINBOW_CLOUD "Fai delle foto ai Pokémon\ndell'Arcobaleno!"
#define TEXT_PHOTO_HINT_COLLECT_SIGNS "Se trovi tutte le immagini\nPKMN potrai accedere\nal Percorso Segreto."
#define TEXT_PHOTO_HINT_MORE_POINTS "Se prendi altri \\h%s\\p punti\nnella Relazione PKMN,\nti farò un bel regalo!"
#define TEXT_PHOTO_HINT_SWITCH "\\hUn interruttore sospetto...\\p\nIn bocca al lupo, %s!"
#define TEXT_PHOTO_HINT_BOWLING "Mhm... Sembra che i Pokémon\ngiochino a \\hbowling\\p in questa\nValle. Sarà dura!"
#define TEXT_PHOTO_HINT_NEXT_COURSE "Scoprirai qual è il prossimo\npercorso se scatti altre\n\\h%s\\p foto Pokémon."
#define TEXT_PHOTO_HINT_ONE_MORE_PICTURE "Scoprirai qual è il prossimo\npercorso se scatti \\hun'altra\\p\nfoto Pokémon."
#define TEXT_PHOTO_HINT_PESTER_BALL "Ci sono un sacco di Pokémon\n\\hnascosti\\p lungo il fiume. Scovali\ncon le PALLE FUMOGENE!"
#define TEXT_PHOTO_HINT_HIDDEN_PATH "C'è un \\hpercorso nascosto\\p\nall'interno del Tunnel.\n"
#define TEXT_PHOTO_HINT_GOOD_LUCK "In bocca al lupo, %s!"

/* Images with text in them */
#define IMG_PHOTO_CHECK_TITLE "build/assets/photo_check/photo_check_title_it.png.inc.h"
#define IMG_PHOTO_CHECK_NEW "build/assets/photo_check/photo_check_new_it.png.inc.h"
