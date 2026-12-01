/* PKMN Report: the list of photographed Pokémon, the best shot, and the PKMN Signs */

/* Report summary (also shown on Oak's lab screen). Italian has no plural ending to add: one kind is "un tipo". */
#define TEXT_REPORT_PKMN_SEEN "Pokémon visti:"
#define TEXT_REPORT_SIGNS_SEEN "Immagini PKMN viste:"
#define TEXT_REPORT_SUMMARY_SCORE "Punteggio:"
#define TEXT_REPORT_KINDS_COUNT "\\i%7d\\g tipi"
#define TEXT_REPORT_ONE "un"
#define TEXT_REPORT_ONE_KIND "un tipo"
#define TEXT_REPORT_SIGNS_COUNT "\\i%7d\\g immagini"
#define TEXT_REPORT_POINTS_COUNT "\\i%7d\\g punti"
/* Where the labels and numbers of the summary start once it counts the PKMN Signs */
#define REPORT_SUMMARY_LABEL_X 4
#define REPORT_SUMMARY_VALUE_X 92
/* The box of the summary and the hint; it ends at 300 */
#define REPORT_SUMMARY_BOX_X 118

/* The hint under the summary */
#define TEXT_REPORT_HINT_BOOST_SCORE "Migliora il punteggio della Relazione PKMN!"
#define TEXT_REPORT_HINT_COMPLETE_REPORT "Completa la Relazione PKMN!"
#define TEXT_REPORT_HINT_FIND_RARE "Trova i Pokémon rari!"
#define TEXT_REPORT_HINT_FINAL_COURSE "Bene! Questo è il percorso finale!"
#define TEXT_REPORT_HINT_COLLECT_SIGNS "Colleziona tutte le immagini PKMN!"
#define TEXT_REPORT_HINT_SWITCH "Svela il segreto dell'interruttore!"
#define TEXT_REPORT_HINT_COLLECT_MORE "Colleziona altri Pokémon per la Relazione!"
#define TEXT_REPORT_HINT_TUNNEL "Risolvi il mistero del Tunnel!"

/* The list of Pokémon */
#define TEXT_REPORT_TITLE "Relazione PKMN"
#define TEXT_REPORT_COLUMN_NO "Nº"
#define TEXT_REPORT_COLUMN_NAME "Nome"
#define TEXT_REPORT_COLUMN_COURSE "Percorso"
#define TEXT_REPORT_COLUMN_SCORE "Punteggio"
#define REPORT_COLUMN_SCORE_X 133
/* Right edge of the scores in the list */
#define REPORT_LIST_SCORE_RIGHT 170

/* One Pokémon's photo */
/* Width of the box the Pokémon's name is centred in */
#define REPORT_NAME_WIDTH 90
#define TEXT_REPORT_COURSE "Percorso"
#define TEXT_REPORT_PHOTO_BY "Foto di"
#define TEXT_REPORT_SCORE "Punteggio"
#define TEXT_REPORT_SPECIAL "Buoni"
#define TEXT_REPORT_TECHNIQUE "Tecnica"
#define TEXT_REPORT_WELL_FRAMED "Fantastico!"
#define TEXT_REPORT_NOT_WELL_FRAMED "Oh, no..."
#define TEXT_REPORT_SIZE "Dim."
#define TEXT_REPORT_POSE "Posizione"
#define TEXT_REPORT_SAME_PKMN "Stesso " CHAR_PKMN

/* PKMN Signs */
#define TEXT_REPORT_SIGNS_TITLE "Immagini PKMN"
#define TEXT_REPORT_YOU_HAVE_COLLECTED "Hai trovato"
#define TEXT_REPORT_SIGNS_COLLECTED "%d immagini PKMN."
#define TEXT_REPORT_ONE_SIGN_COLLECTED "un'immagine PKMN."

/* Oak's hints for the Signs not found yet, a page per string */
#define TEXT_REPORT_SIGN_HINT_KINGLER_1 "Si dice che da qualche parte su\nquest'isola ci sia un misterioso\ngruppo di rocce."
#define TEXT_REPORT_SIGN_HINT_KINGLER_2 "Guardandole da una certa\nangolazione sono proprio a\nforma di Pokémon."
#define TEXT_REPORT_SIGN_HINT_PINSIR_1 "Quando è illuminato, la\nsua ombra si proietta sulla\nparete che gli sta dietro."
#define TEXT_REPORT_SIGN_HINT_PINSIR_2 "Da qualche parte\nc'è un'ombra simile\nad un Pokémon!"
#define TEXT_REPORT_SIGN_HINT_KOFFING_1 "Il fumo assume tante forme\ne alcune sembrano Pokémon."
#define TEXT_REPORT_SIGN_HINT_KOFFING_2 "E dove c'è del fumo... \nSai già cosa intendo!"
#define TEXT_REPORT_SIGN_HINT_CUBONE_1 "Hai già sentito parlare\ndell'albero vicino al fiume nella\ngiungla? Sembra CUBONE!"
#define TEXT_REPORT_SIGN_HINT_CUBONE_2 "Nessuno sa chi l'ha piantato,\nma ho saputo che qualcuno\nl'ha visto... È un mistero!"
#define TEXT_REPORT_SIGN_HINT_MEWTWO "Splende lucente nell'oscurità...\nÈ tutto ciò che so!"
#define TEXT_REPORT_SIGN_HINT_DUGTRIO_1 "Da qualche parte in alta\nmontagna c'è un monte\nsimile ad un Pokémon."
#define TEXT_REPORT_SIGN_HINT_DUGTRIO_2 "Sono andato nella Valle\na cercarlo."

/* Oak's comments on the Signs found */
#define TEXT_REPORT_SIGN_FOUND_KINGLER_1 "È incredibile che una semplice\nroccia come questa costituisca\nun'immagine PKMN!"
#define TEXT_REPORT_SIGN_FOUND_KINGLER_2 "Osservata da questo lato\nsembra KINGLER. La chiamerò\nROCCIA DI KINGLER!"
#define TEXT_REPORT_SIGN_FOUND_PINSIR_1 "Molto intelligente da parte\ntua attivare il generatore\ncon l'elettricità di ZAPDOS!"
#define TEXT_REPORT_SIGN_FOUND_PINSIR_2 "Quest'ombra sembra\nPINSIR... La chiamerò\nOMBRA DI PINSIR!"
#define TEXT_REPORT_SIGN_FOUND_KOFFING_1 "Hai lanciato una PALLA\nFUMOGENA! Ah ah ah!\nIl fumo ha la forma"
#define TEXT_REPORT_SIGN_FOUND_KOFFING_2 "di KOFFING. Lo chiamerò\nFUMO DI KOFFING!"
#define TEXT_REPORT_SIGN_FOUND_CUBONE_1 "Non è stato facile riconoscere\nquest'albero, così offuscato\ndalla polvere di VILEPLUME."
#define TEXT_REPORT_SIGN_FOUND_CUBONE_2 "Mhm... Sembra proprio\nCUBONE. Lo chiamerò\nALBERO DI CUBONE!"
#define TEXT_REPORT_SIGN_FOUND_MEWTWO_1 "Non avevo idea di cosa\nsi trattasse, finché non\nho visto la tua foto!"
#define TEXT_REPORT_SIGN_FOUND_MEWTWO_2 "Sembra proprio MEWTWO!\nPotrebbe essere la famosa\ncostellazione di MEWTWO!"
#define TEXT_REPORT_SIGN_FOUND_DUGTRIO_1 "Questa montagna sembra\nun Pokémon... Proprio così!\nÈ un'immagine PKMN!"
#define TEXT_REPORT_SIGN_FOUND_DUGTRIO_2 "Ma è DIGLETT? No, è \nDUGTRIO! Lo chiamerò \nMONTE DI DUGTRIO!"

/* Images with text in them */
#define IMG_REPORT_TITLE "build/assets/pokemon_report/report_title_it.png.inc.h"
#define IMG_REPORT_BEST_SHOT_LEFT "build/assets/pokemon_report/report_best_shot_left_en.png.inc.h"
#define IMG_REPORT_BEST_SHOT_RIGHT "build/assets/pokemon_report/report_best_shot_right_en.png.inc.h"
#define IMG_REPORT_BEST_SHOT_TOP "build/assets/pokemon_report/report_best_shot_top_it.png.inc.h"
#define IMG_REPORT_BEST_SHOT_BOTTOM "build/assets/pokemon_report/report_best_shot_bottom_en.png.inc.h"
