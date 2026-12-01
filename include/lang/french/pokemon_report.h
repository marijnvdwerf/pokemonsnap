/* PKMN Report: the list of photographed Pokémon, the best shot, and the PKMN Signs */

/* Report summary (also shown on Oak's lab screen) */
#define TEXT_REPORT_PKMN_SEEN "Nbre de PKMN vus"
#define TEXT_REPORT_SIGNS_SEEN "Nbre de Paysages " CHAR_PKMN " vus"
#define TEXT_REPORT_SUMMARY_SCORE "Score Rapport"
#define TEXT_REPORT_KINDS_COUNT "\\i%7d\\g type%s"
#define TEXT_REPORT_KINDS_PLURAL "s"
#define TEXT_REPORT_SIGNS_COUNT "\\i%7d\\g Paysage%s"
#define TEXT_REPORT_SIGNS_PLURAL "s"
#define TEXT_REPORT_POINTS_COUNT "\\i%7d\\g pts"
/* Where the labels and numbers of the summary start once it counts the PKMN Signs */
#define REPORT_SUMMARY_LABEL_X 0
#define REPORT_SUMMARY_VALUE_X 80
/* The box of the summary and the hint; it ends at 300 */
#define REPORT_SUMMARY_BOX_X 118

/* The hint under the summary */
#define TEXT_REPORT_HINT_BOOST_SCORE "Monte  le  score  du  Rapport  PKMN!"
#define TEXT_REPORT_HINT_COMPLETE_REPORT "Complète  ton  Rapport  PKMN!"
#define TEXT_REPORT_HINT_FIND_RARE "Ho!  Un  Pokémon  rare!"
#define TEXT_REPORT_HINT_FINAL_COURSE "Et  bien...  le  dernier  parcours!"
#define TEXT_REPORT_HINT_COLLECT_SIGNS "Trouve  tous  les  Paysages  PKMN!"
#define TEXT_REPORT_HINT_SWITCH "Résous  l'énigme  de  l'interrupteur!"
#define TEXT_REPORT_HINT_COLLECT_MORE "Trouve  plus  de  Pokémon  pour  le  Rapport!"
#define TEXT_REPORT_HINT_TUNNEL "Résous  le  mystère  du  Tunnel!"

/* The list of Pokémon */
#define TEXT_REPORT_TITLE "Rapport PKMN"
#define TEXT_REPORT_COLUMN_NO "No."
#define TEXT_REPORT_COLUMN_NAME "Nom"
#define TEXT_REPORT_COLUMN_COURSE "Parcours"
#define TEXT_REPORT_COLUMN_SCORE "Score"
#define REPORT_COLUMN_SCORE_X 137
/* Right edge of the scores in the list */
#define REPORT_LIST_SCORE_RIGHT 166

/* One Pokémon's photo */
/* Width of the box the Pokémon's name is centred in */
#define REPORT_NAME_WIDTH 90
#define TEXT_REPORT_COURSE "Parcours"
#define TEXT_REPORT_PHOTO_BY "Photo de"
#define TEXT_REPORT_SCORE "Score"
#define TEXT_REPORT_SPECIAL "Spécial"
#define TEXT_REPORT_TECHNIQUE "Technique"
#define TEXT_REPORT_WELL_FRAMED "Pas mal."
#define TEXT_REPORT_NOT_WELL_FRAMED "Et ben..."
#define TEXT_REPORT_SIZE "Taille"
#define TEXT_REPORT_POSE "Pose"
#define TEXT_REPORT_SAME_PKMN "Groupe " CHAR_PKMN

/* PKMN Signs */
#define TEXT_REPORT_SIGNS_TITLE "Paysages PKMN"
#define TEXT_REPORT_YOU_HAVE_COLLECTED "Tu as trouvé"
#define TEXT_REPORT_SIGNS_COLLECTED "%d Paysage(s) PKMN."

/* Oak's hints for the Signs not found yet, a page per string */
#define TEXT_REPORT_SIGN_HINT_KINGLER_1 "On dit que sur cette Ile, on\npeut trouver plusieurs rochers,\nénormes et étranges."
#define TEXT_REPORT_SIGN_HINT_KINGLER_2 "De plus, en les regardant sous un\ncertain angle, on peut y voir la\nforme d'un Pokémon."
#define TEXT_REPORT_SIGN_HINT_PINSIR_1 "Lorsque la lumière frappe un\nobjet, son ombre apparaît sur\nle mur derrière lui."
#define TEXT_REPORT_SIGN_HINT_PINSIR_2 "Il y a quelque part une ombre\nressemblant à un Pokémon!"
#define TEXT_REPORT_SIGN_HINT_KOFFING_1 "La fumée prend des formes\nbizarres...même des formes de\nPokémon."
#define TEXT_REPORT_SIGN_HINT_KOFFING_2 "Où trouver de la fumée?\nMais...tu le sais, voyons!"
#define TEXT_REPORT_SIGN_HINT_CUBONE_1 "As-tu vu l'arbre près du fleuve\nde la jungle? Il ressemble à un\nOSSELAIT!"
#define TEXT_REPORT_SIGN_HINT_CUBONE_2 "Nul ne sait qui l'a planté mais\non raconte que quelqu'un l'a\ndéjà vu!"
#define TEXT_REPORT_SIGN_HINT_MEWTWO "Briller comme un soleil...\nC'est tout ce que je sais."
#define TEXT_REPORT_SIGN_HINT_DUGTRIO_1 "Au beau milieu des montagnes\nexiste un mont ressemblant à \nun Pokémon."
#define TEXT_REPORT_SIGN_HINT_DUGTRIO_2 "Je suis allé dans la Vallée pour\ntrouver cet endroit."

/* Oak's comments on the Signs found */
#define TEXT_REPORT_SIGN_FOUND_KINGLER_1 "Tu te rends compte? Ce\nrocher tout bête est en fait\nun Paysage PKMN! Dingue!"
#define TEXT_REPORT_SIGN_FOUND_KINGLER_2 "Sous cet angle, il ressemble à un\nKRABBOSS. Voici donc... le\nROCHER KRABBOSS!"
#define TEXT_REPORT_SIGN_FOUND_PINSIR_1 "C'était très malin d'activer le\ngénérateur avec la décharge\nde l'ELECTHOR."
#define TEXT_REPORT_SIGN_FOUND_PINSIR_2 "Je nomme cette ombre:\nOMBRE DE SCARABRUTE!"
#define TEXT_REPORT_SIGN_FOUND_KOFFING_1 "Tu as lancé une AGASS'BALL?\nHahaha! Cette fumée\nressemble à un SMOGO!"
#define TEXT_REPORT_SIGN_FOUND_KOFFING_2 "Je la nomme donc...\nLa FUMEE SMOGO!"
#define TEXT_REPORT_SIGN_FOUND_CUBONE_1 "La poudre de RAFFLESIA\nétait devant l'arbre."
#define TEXT_REPORT_SIGN_FOUND_CUBONE_2 "Hmmm...\nOn dirait OSSELAIT. Je vais\nl'appeler: ARBRE OSSELAIT!"
#define TEXT_REPORT_SIGN_FOUND_MEWTWO_1 "Je ne savais pas ce que tout\nça était avant de voir ta\nphoto."
#define TEXT_REPORT_SIGN_FOUND_MEWTWO_2 "On dirait MEWTWO! Cette\nconstellation s'appelle-t-elle\nMEWTWO?"
#define TEXT_REPORT_SIGN_FOUND_DUGTRIO_1 "Cette montagne ressemble à \nun Pokémon! C'est un des\nPaysages PKMN!"
#define TEXT_REPORT_SIGN_FOUND_DUGTRIO_2 "Est-ce un TAUPIQUEUR?\nNon c'est un TRIOPIKEUR!\nC'est le MONT TRIOPIKEUR!"

/* Images with text in them */
#define IMG_REPORT_TITLE "build/assets/pokemon_report/report_title_fr.png.inc.h"
#define IMG_REPORT_BEST_SHOT_LEFT "build/assets/pokemon_report/report_best_shot_left_en.png.inc.h"
#define IMG_REPORT_BEST_SHOT_RIGHT "build/assets/pokemon_report/report_best_shot_right_en.png.inc.h"
#define IMG_REPORT_BEST_SHOT_TOP "build/assets/pokemon_report/report_best_shot_top_fr.png.inc.h"
#define IMG_REPORT_BEST_SHOT_BOTTOM "build/assets/pokemon_report/report_best_shot_bottom_en.png.inc.h"
