/* Prof. Oak's photo check: his comments on each photo and its score, the summary, and his hints */

/* The special Pokémon (SpecialPokemonNames), and Oak's comment on each pose (PhotoComments) */
#define TEXT_PHOTO_SPECIAL_NAMES \
    "PIKACHU surfer", \
    "PIKACHU sur une balle", \
    "PIKACHU en ballon", \
    "PIKACHU super rapide", \
    "PIKACHU sur une souche", \
    "PIKACHU volant", \
    "Tornade de ROUCOOL", \
    "RONDOUDOU sur scène", \
    "Danse des GRAVALANCH", \
    "MEW, le Pokémon rare", \
    "MAGMAR en combat", \
    "TRIO RONDOUDOU sur scène",
#define TEXT_PHOTO_COMMENTS \
    "Un mauvais numéro!", \
    "\\BOn dirait qu'il crie.", \
    "Une pose de combat.", \
    "Il a l'air content.", \
    "Une pose relax.", \
    "\\BOh! Il hennit.", \
    "\\BOh! Tout plein de flammes!", \
    "\\BOh! Un gros tas de flammes!", \
    "\\BOh! Il brille.", \
    "\\BOh! Il brille.", \
    "\\BOh! Il va sauter!", \
    "\\BOh! Il aime la nourriture.", \
    "C'est DRACOLOSSE!", \
    "\\BOh! Quelle décharge!", \
    "Il a l'air heureux.", \
    "Il a l'air heureux.", \
    "Il a l'air heureux.", \
    "\\BOh! Quelle joli danse!", \
    "\\BOh! Magnifique!", \
    "Quelle force!", \
    "On voit sa tête.", \
    "Hmm... Terrifiant!", \
    "Il est en colère!", \
    "Il a l'air surpris!", \
    "Une danse de RONDOUDOU!", \
    "Quel dommage...", \
    "Il chante gaiement.", \
    "Il roule...", \
    "\\BOh! Il a explosé!", \
    "C'est une explosion!", \
    "Ben tiens...il est K.O.", \
    "Tu as lancé une AGASS'BALL.", \
    "Il doit être furieux.", \
    "\\BOh! Il est surpris!", \
    "Il est super content!", \
    "Il veut aller dans le sol.", \
    "Je le vois à peine.", \
    "Il veut aller dans le sol.", \
    "\\BOh! Quel joli saut!", \
    "C'est un joli saut!", \
    "Il saute.", \
    "\\BOh! Il tombe!", \
    "\\BOh! Il tombe!", \
    "\\BOh! Il est tombé.", \
    "C'est FEROSINGE dans le ciel!", \
    "\\BOh! FEROSINGE a dégusté!", \
    "Tu as lancé une AGASS'BALL.", \
    "Tu as lancé une AGASS'BALL.", \
    "\\BOh! Ca a fait SPLASH!", \
    "\\BOh! Ca a fait SPLASH!", \
    "Une belle éclaboussure.", \
    "\\BOh! Une éclaboussure.", \
    "Un beau saut.", \
    "Il saute.", \
    "\\BOh! Quel saut!", \
    "Il est étourdi.", \
    "Oh... Il est K.O.", \
    "\\BOh! Il va se réveiller.", \
    "\\BOh! Il va sauter!", \
    "Tu as lancé une AGASS'BALL.", \
    "Tu as lancé une AGASS'BALL.", \
    "Tu as lancé une AGASS'BALL.", \
    "\\BOh! Il va apparaître.", \
    "Il va aller dans le sol.", \
    "Hmmm... Il a l'air joyeux.", \
    "Il a trébuché.", \
    "Il a trébuché.", \
    "Il a trébuché.", \
    "\\BOh! Il va apparaître.", \
    "Il va aller dans le sol.", \
    "\\BOh! Il est content.", \
    "Une belle éclaboussure!", \
    "Il éclabousse.", \
    "\\BOh! Quelle éclaboussure!", \
    "Tu as lancé une AGASS'BALL.", \
    "Tu as lancé une AGASS'BALL.", \
    "Tu as lancé une AGASS'BALL.", \
    "Il va sortir.", \
    "Je ne vois que sa carapace.", \
    "Il va sortir.", \
    "\\BOh! Il est joyeux!", \
    "Hmm... Il est heureux.", \
    "Hmm... Il est heureux.", \
    "\\BOh! Il est heureux.", \
    "La danse des Pokémon est cool!", \
    "\\BOh! Il se donne à fond!", \
    "\\BOh! Il va se réveiller!", \
    "\\BOh! Il s'est fait avoir!", \
    "\\BOh! Il fait clac-clac!", \
    "On dirait qu'il va pêcher.", \
    "Joli saut.", \
    "Il a sauté.", \
    "\\BOh! Quel saut!", \
    "Il va tomber.", \
    "C'est très rare!", \
    "Il va dans l'eau.", \
    "Tu as lancé une AGASS'BALL.", \
    "Tu as lancé une AGASS'BALL.", \
    "Tu as lancé une AGASS'BALL.", \
    "\\BOh! Quel visage joyeux!", \
    "\\BOh! Quelle jolie pose!", \
    "Il a l'air sous le choc.", \
    "\\BOh! Quelle flamme!", \
    "C'est instable...", \
    "Hmm...", \
    "Tu as lancé une AGASS'BALL.", \
    "Il a l'air heureux!", \
    "Cool! Il est étourdi!", \
    "C'est instable...", \
    "C'est très drôle!", \
    "Ha ha ha! C'est très drôle!", \
    "\\BOh! Ca a l'air chaud!", \
    "Il va tomber.", \
    "Il a l'air K.O.", \
    "Il a l'air de se réveiller.", \
    "\\BOh! Il rugit!", \
    "Tu as lancé une AGASS'BALL.", \
    "Tu as lancé une AGASS'BALL.", \
    "Tu as lancé une AGASS'BALL.", \
    "Hmmm... Il a l'air heureux.", \
    "Un mauvais numéro!", \
    "Un mauvais numéro!", \
    "\\BOh! Il a l'air heureux.", \
    "\\BOh! Tu les as touchés!", \
    "\\BOh! Il est K.O.", \
    "\\BOh! Il va se réveiller!", \
    "Cool! Il est énervé!", \
    "\\BOh! Une pose intéressante!", \
    "C'est très drôle.", \
    "On dirait qu'il est K.O.", \
    "Tu as lancé une AGASS'BALL.", \
    "\\BOh! Un MIAOUSS qui danse!", \
    "C'est un RONFLEX! C'est sûr!", \
    "\\BOh! Quele jolie danse!", \
    "Cette pose est du tonnerre!", \
    "\\BOh! C'est très vivant!", \
    "Un mauvais numéro!", \
    "Un mauvais numéro!", \
    "Un mauvais numéro!", \
    "Un mauvais numéro!", \
    "Un mauvais numéro!", \
    "Un mauvais numéro!", \
    "Un mauvais numéro!", \
    "Un mauvais numéro!", \
    "Un mauvais numéro!", \
    "\\BOh! C'est PIKA!", \
    "Un mauvais numéro!", \
    "Un mauvais numéro!", \
    "Un mauvais numéro!", \
    "Si tu pouvais l'avoir de face...", \
    "Si tu pouvais l'avoir de face...", \
    "\\BOh! Pas mal!", \
    "\\BOh! Il tourne.", \
    "Hé! C'est \\Vparfait!", \
    "\\BOh! Ca a l'air bon!", \
    "\\BOh! Quelle danse étrange!", \
    "Parti pêcher...", \
    "\\BOh! Ca mord!", \
    "Il va sortir.", \
    "Je le vois à peine.", \
    "Il va sortir.", \
    "Quelle drôle de pose.", \
    "Il va se lever.", \
    "Il gratte son ventre.",

/* The labels of the score rows */
#define TEXT_PHOTO_TOTAL "Total"
#define TEXT_PHOTO_SPECIAL "Spécial"
#define TEXT_PHOTO_SIZE "Taille"
#define TEXT_PHOTO_POSE "Pose"
#define TEXT_PHOTO_TECHNIQUE "Technique"
#define TEXT_PHOTO_SAME_PKMN "Groupe de " CHAR_PKMN

/* The box at the top: the title, the Pokémon's name, and the labels over the last and the new photo */
#define PHOTO_HEADER_X 58
#define PHOTO_HEADER_WIDTH 204
#define PHOTO_HEADER_HEIGHT 48
/* Where the labels over the two photos are centred, and how far right the second may reach */
#define PHOTO_LAST_TIME_CENTER 29
#define PHOTO_THIS_TIME_CENTER 174
#define PHOTO_THIS_TIME_RIGHT 261
#define TEXT_PHOTO_EVALUATION "Evaluation"
#define TEXT_PHOTO_COURSE_NAME "%s"
#define TEXT_PHOTO_PKMN_SIGN "Paysage PKMN"
#define TEXT_PHOTO_LAST_TIME "Dernière fois"
#define TEXT_PHOTO_THIS_TIME "Cette fois-ci"

/* Oak looks at the photo */
#define TEXT_PHOTO_WHATS_NEW "Hmmm...\nQuoi de neuf cette fois?"
#define TEXT_PHOTO_LET_ME_SEE "Voyons... \nC'est %s!!"
#define TEXT_PHOTO_SIGN_FOUND "\\BOh! C'est exactement le\nPaysage PKMN que je\nrecherchais!"
#define TEXT_PHOTO_ALREADY_IN_REPORT "La photo de %s\nest déjà dans le Rapport."

/* A special Pokémon: "Wow! Isn't this <name>!?!", then "<name> has a value of <n>pts!" */
#define TEXT_PHOTO_SPECIAL_INTRO "\\CWoah! Génial, c'est...\n"
#define TEXT_PHOTO_SPECIAL_OUTRO "!?!"
#define TEXT_PHOTO_SPECIAL_VALUE "\nrapporte "
#define TEXT_PHOTO_SPECIAL_POINTS "pts!"

/* Printed after the score of a row. EXCLAIMED_NUMBER prints the score itself when the words after it
 * are an exclamation, which Spanish opens with ¡ */
#define TEXT_PHOTO_EXCLAIMED_NUMBER "%d"
#define TEXT_PHOTO_SIZE_POOR_POINTS "pts. Hmm..."
#define TEXT_PHOTO_POINTS_HMM "pts! Hmm..."
#define TEXT_PHOTO_POINTS_ALL_RIGHT "pts! Cool!"
#define TEXT_PHOTO_POSE_POINTS "pts!"

/* Size */
#define TEXT_PHOTO_HOWS_THE_SIZE "Voyons la taille..."
#define TEXT_PHOTO_NOT_VERY_GOOD "Ce n'est pas très bon."
#define TEXT_PHOTO_YOU_WERE_CLOSE "\\HPresque."
#define TEXT_PHOTO_TOO_SMALL "La photo aurait été meilleure\navec un plan plus serré."
#define TEXT_PHOTO_NOT_ALL_IN_SHOT "Essaie de photographier le\nPokémon dans sa totalité."
#define TEXT_PHOTO_SO_SO "Moyen."
#define TEXT_PHOTO_VERY_NICE "C'est très bien!"

/* Pose */
#define TEXT_PHOTO_HOWS_THE_POSE "Voyons la pose..."
#define TEXT_PHOTO_POSE_NOT_SO_GOOD "Hmm...\nPas terrible."
#define TEXT_PHOTO_FROM_BEHIND "\\HPresque, mais... Les Pokémon\nn'aiment pas être photographiés\nde dos!"

/* Technique: the Pokémon in the middle of the frame doubles the score */
#define TEXT_PHOTO_HOWS_THE_TECHNIQUE "La technique maintenant..."
#define TEXT_PHOTO_CENTERED_1 "OK! Le Pokémon est"
#define TEXT_PHOTO_CENTERED_2 "en plein milieu du cadre."
#define TEXT_PHOTO_DOUBLE_BEFORE "Je peux"
#define TEXT_PHOTO_DOUBLE " doubler"
#define TEXT_PHOTO_DOUBLE_AFTER " tes points!"
#define TEXT_PHOTO_NOT_CENTERED "\\QHeu...\nLe Pokémon n'est pas au\ncentre de la photo."
#define TEXT_PHOTO_NOT_CENTERED_PERFECT "Cela serait parfait si le\nPokémon était au centre du\ncadre."

/* More of the same Pokémon: "There are other <name> in the picture.", and the extra points */
#define TEXT_PHOTO_SAME_PKMN_WOW "\\CWhoa!"
#define TEXT_PHOTO_SAME_PKMN_BEFORE "Il y a d'autres "
#define TEXT_PHOTO_SAME_PKMN_NAME "%s"
#define TEXT_PHOTO_SAME_PKMN_AFTER "sur la photo."
#define TEXT_PHOTO_SAME_PKMN_EXTRA "Je vais te donner\nen plus "
#define TEXT_PHOTO_SAME_PKMN_POINTS "%s pts."

/* Oak's verdict */
#define TEXT_PHOTO_CLOSE_NEXT_TIME "\\HPresque!\nApporte-moi une meilleure\nphoto la prochaine fois."
#define TEXT_PHOTO_WONDERFUL "\\GExcellent!\nTon travail est parfait.\nContinue comme ça!"
#define TEXT_PHOTO_BETTER_THAN_LAST "\\FPas mal!\nTa photo est meilleure que la\nprécédente."
#define TEXT_PHOTO_BOTH_GOOD "Hmm...\nLes deux photos sont bonnes."
#define TEXT_PHOTO_SAME_SCORE "Hmm... Le même score que la\ndernière fois."
#define TEXT_PHOTO_LAST_WAS_BETTER "Heu...ta dernière photo était\nmeilleure que celle-ci."
#define TEXT_PHOTO_WHICH_TO_SAVE "Que vas-tu sauvegarder dans le\nRapport? Appuyer sur \\a pour\nsauvegarder."

/* The summary at the end */
#define TEXT_PHOTO_SUMMARY_POKEMON "Pokémon dans le Rapport"
#define TEXT_PHOTO_SUMMARY_KINDS "\\i%7d\\g type%s"
#define TEXT_PHOTO_SUMMARY_KINDS_PLURAL "s"
#define TEXT_PHOTO_SUMMARY_SCORE "Score du Rapport"
#define TEXT_PHOTO_SUMMARY_POINTS "\\i%7d\\g pts"
#define TEXT_PHOTO_SUMMARY_PICTURES "Photos dans l'Album"
#define TEXT_PHOTO_SUMMARY_LEFT "Restant dans l'Album"
#define TEXT_PHOTO_SUMMARY_SHOTS "\\i%7d\\g photo%s"
#define TEXT_PHOTO_SUMMARY_SHOTS_PLURAL "s"

/* Saving the results */
#define TEXT_PHOTO_SAVE_REPORT_AND_ALBUM "J'enregistre le résultat du\ndernier voyage dans le Rapport\nPKMN et dans l'Album."
#define TEXT_PHOTO_SAVE_REPORT "Je vais enregistrer le résultat\ndu voyage d'aujourd'hui dans le\nRapport PKMN."
#define TEXT_PHOTO_SAVE_ALBUM "Je vais enregistrer le résultat\ndu voyage d'aujourd'hui dans\nl'Album."

/* Oak's hint for what to do next */
#define TEXT_PHOTO_HINT_RETURN_TO_LAB "\\SVoilà, voilà, %s...\nRetournons au Labo!"
#define TEXT_PHOTO_HINT_REPORT_COMPLETE "Le Rapport est complet, n'est-\nce pas, %s?"
#define TEXT_PHOTO_HINT_MORE_POKEMON "Il faut \\h%s\\p Pokémon de plus pour\ncompléter le Rapport PKMN!"
#define TEXT_PHOTO_HINT_RAINBOW_CLOUD "Prends en photo les Pokémon\ndu Prismo-Nuage!"
#define TEXT_PHOTO_HINT_COLLECT_SIGNS "Si tu trouves tous les Paysages\nPKMN, tu pourras accéder au\nparcours secret."
#define TEXT_PHOTO_HINT_MORE_POINTS "Si tu gagnes \\h%s\\p pts en\nplus dans ton rapport PKMN,\ntu gagneras un truc cool."
#define TEXT_PHOTO_HINT_SWITCH "\\hUn interrupteur étrange...\\p\nBonne chance, %s!"
#define TEXT_PHOTO_HINT_BOWLING "Les Pokémon font du \\hbowling\\p\ndans la Vallée. Ca m'a l'air\ndifficile."
#define TEXT_PHOTO_HINT_NEXT_COURSE "Tu découvriras le prochain\nparcours en prenant \\h%s\\p\nPokémon en photo."
#define TEXT_PHOTO_HINT_PESTER_BALL "Certains Pokémon se \\hcachent\\p\ndans le Fleuve. Déniche-les avec\nune AGASS'BALL!"
#define TEXT_PHOTO_HINT_HIDDEN_PATH "Il y a un \\hpassage secret\\p\ndans le Tunnel!\n"
#define TEXT_PHOTO_HINT_GOOD_LUCK "Bonne chance, %s!"

/* Images with text in them */
#define IMG_PHOTO_CHECK_TITLE "build/assets/photo_check/photo_check_title_fr.png.inc.h"
#define IMG_PHOTO_CHECK_NEW "build/assets/photo_check/photo_check_new_fr.png.inc.h"
