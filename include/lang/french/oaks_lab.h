/* Professor Oak's lab: the menu between courses, and what Oak says */

/* Choosing a course; once the Challenge Scores are announced, the course's scores instead */
#define TEXT_LAB_TAKE_COURSE_PROMPT "Jeter un oeil à ce parcours?\n\\a C'est parti!   \\b Plus tard."
#define TEXT_LAB_HI_SCORE "MEILL. SCORE"
#define TEXT_LAB_CHALLENGE_SCORE "SCORE CHALLENGE"
#define TEXT_LAB_POINTS_COUNT "\\i%8d\\g pts"

/* The menu's line about the PKMN Album */
#define TEXT_LAB_SAVED_PICTURE "Photo sauvegardée"
#define TEXT_LAB_SAVED_PICTURES "Photos sauvegardées"
#define TEXT_LAB_PICTURE_COUNT "\\i%2d\\g photo"
#define TEXT_LAB_PICTURES_COUNT "\\i%2d\\g photos"
#define TEXT_LAB_SPACE_LEFT_FOR "Espace libre pour"
#define TEXT_LAB_ALBUM_EMPTY "Utilise la \"\\hMarque Album\\p \\u\" en\nChoix Tirage pour enregistrer\ndes photos dans ton Album."

/* The menu's line about the PKMN Report */
#define TEXT_LAB_PKMN_SEEN "Nbre de PKMN vus"
#define TEXT_LAB_REPORT_SCORE "Score Rapport"
#define TEXT_LAB_KINDS_COUNT "\\i%8d\\g type%s"
#define TEXT_LAB_KINDS_PLURAL "s"
/* A long score label puts the score on the line below it */
#define LAB_REPORT_SCORE_Y 16

/* Saving from the menu */
#define TEXT_LAB_SAVE_PROMPT "Dois-je enregistrer ta\nprogression?\n\\a Ouais!   \\b Noooon!"
#define TEXT_LAB_SAVING "\\eSauvegarde...\\p\n\\hATTENTION: Ne pas éteindre\n\\hla console!\\p"
#define TEXT_LAB_KEEP_GOING_PROMPT "Veux-tu continuer?\n\\a Oui!   \\b Heu...non!"
#define TEXT_LAB_LOOKING_FORWARD "J'attends tes nouvelles photos\navec impatience!"
/* Not used */
#define TEXT_LAB_PRESS_A "Appuyez sur \\a!"
#define TEXT_LAB_SAVE_TODAYS_TRIP "Voulez-vous sauvegarder votre\nprogression d'aujourd'hui?"

/* Saving at the end of the game */
#define TEXT_LAB_SEE_YOU "Et bien... \\TSalut!"
#define TEXT_LAB_PRESS_TO_SAVE "\\a ou \\b pour sauvegarder."
#define LAB_PRESS_TO_SAVE_Y 16
#define TEXT_LAB_SEE_YOU_LATER "Et bien...à plus tard!"

/* The save failed */
#define TEXT_LAB_SAVE_ERROR "\n\\OC'est...affreux!"

/* A new course is open (shown from the course data) */
#define TEXT_LAB_NEXT_COURSE "%s peut accéder au\nparcours suivant!"

/* Oak's dialogue, a page per string */

/* The first visit */
#define TEXT_LAB_INTRO_HELLO "\\w\\1\\LAh, c'est toi %s!\\t\nMoi c'est CHEN, le professeur\nPokémon."
#define TEXT_LAB_INTRO_REPORT \
    "\\2La raison pour laquelle je t'ai\ninvité est celle-ci: \\Mle Rapport\nPKMN.", \
    "J'aimerais que tu prennes des\nPokémon en photo pour le\nRapport PKMN.", \
    "\\3On trouve des Pokémon\nsauvages un peu partout \\Msur\nl'Ile Pokémon.", \
    "\\4Voici ma dernière invention:\nle véhicule \\MZERO-ONE. Tu peux\nt'en servir pour ton voyage.", \
    "\\6Le véhicule ZERO-ONE se\ndéplace automatiquement vers\n\\Mla PORTE D'ARRIVÉE!",
#define TEXT_LAB_REPEAT_PROMPT "Dois-je répéter tout ça?\n\\a Oui, merci.\n\\b Non, ça va."
#define TEXT_LAB_INTRO_FIRST_COURSE "\\5Je vais t'apprendre à faire des\nphotos sur le premier parcours.\nJe compte sur toi, %s!"

/* Once the Challenge Scores are announced */
#define TEXT_LAB_CHALLENGE_SCORES \
    "Je t'attendais, %s!\nL'Académie Pokémon a annoncé \nofficiellement le record...", \
    "...du plus haut score de\nphotographie!", \
    "Tu peux désormais t'entraîner\nà obtenir un total maximum de\npoints.", \
    "Je t'ai préparé \\hle score\\p\n\\hChallenge\\p de chaque parcours.", \
    "Bonne chance, %s!\nC'est à toi de battre tous les\n\\hSCORES CHALLENGE\\p!",

/* Greetings on later visits */
#define TEXT_LAB_WAITING_FOR_YOU "Je t'attendais, %s.\nJ'espère que tu prendras de\nbonnes photos."
#define TEXT_LAB_GOOD_LUCK "Vas-tu prendre des photos de\nPokémon? Bonne chance,\n%s!"

/* Oak gives you the PKMN Album */
#define TEXT_LAB_ALBUM_GIFT \
    "Comment vas-tu, %s?\nJ'ai terminé une partie de mes\nrecherches.", \
    "Cet Album est un cadeau!",
#define TEXT_LAB_ALBUM_EXPLANATION "Tu peux garder n'importe quelle\nphoto dans cet Album. Il est à \ntoi!"

/* Oak has seen your first pictures: the PKMN Report opens */
#define TEXT_LAB_REPORT_UNLOCKED \
    "J'ai vu les photos prises par\n%s.", \
    "J'ai sauvegardé ces photos dans\nle Rapport PKMN.", \
    "Prends plus de photos de\nPokémon et je te donnerai un\ncoup de main.", \
    "Bonne chance, %s!\nOh! Tu peux désormais\nconsulter le Rapport PKMN.",
#define TEXT_LAB_WELCOME_BACK "\\w\\ETe revoilà!\\t"

/* Oak gives you the Dash Engine */
#define TEXT_LAB_DASH_ENGINE_GIFT "\\w\\1Voilà quelque chose pour t'aider\\t\nà trouver les Paysages PKMN!"
#define TEXT_LAB_DASH_ENGINE_EXPLANATION \
    "Ca serait pas génial si le ZERO-\nONE se déplaçait plus vite?", \
    "\\w\\AEt bien, tu peux maintenant\\t\nutiliser \\Mce \\hturbo\\p pour foncer\ncomme un dingue.", \
    "C'est facile à utiliser: on appuie\nsur \\r et vouitch! C'est parti!",
#define TEXT_LAB_SEE_SIGNS_PAGE "Tout d'abord, regarde la page\ndes \\hPaysages PKMN\\p!"

/* After a course */
#define TEXT_LAB_CHOOSE_GO_TO_COURSE "Tu te débrouilles bien,\n%s.\nVa choisir un \"\\hParcours\\p\".",
#define TEXT_LAB_SPLIT_IN_PATH \
    "%s, tu as trouvé un\nnouveau chemin! D'après mes\nrecherches, ce passage", \
    "te mènera à un nouveau\nparcours. J'y ai aussi ouvert un\nchemin vers mon Labo.",

/* All six PKMN Signs photographed: the Rainbow Cloud opens */
#define TEXT_LAB_RAINBOW_CLOUD_FOUND \
    "Tu as enfin trouvé tous les\n\\hPaysages PKMN\\p!", \
    "\\JHmm... Après avoir regardé ces\nsix photos, j'ai remarqué que ces\nPaysages ressemblent aux...", \
    "...constellations dans le ciel de\nl'Ile Pokémon!", \
    "C'est la clé du mystère!\nLa solution \\Pest dans le ciel!", \
    "Le Prismo-Nuage, dans les cieux,\nest le parcours secret!", \
    "Un être céleste a dû créer ces\nPaysages PKMN.", \
    "J'ai ouvert un passage vers le\nPrismo-Nuage.", \
    "Ce voyage est très important\npour mes recherches.\nBonne chance, %s!",

/* A PKMN Sign photographed */
#define TEXT_LAB_SIGN_SEEN \
    "J'ai vu les \\hPaysages PKMN\\p en\nphoto!", \
    "\\ONous avons élucidé un mystère\nPokémon.\nBonne chance!",

/* Oak gives you an item, then explains it */
#define TEXT_LAB_ITEM_GIFT \
    "Tu prends des photos comme un\nchef. Voici \\Dun cadeau pour toi.", \
    "Cela te sera utile pour prendre\ndes photos de Pokémon.",
#define TEXT_LAB_POKEMON_FOOD \
    "Veux-tu te rapprocher un peu\nplus des Pokémon?", \
    "\\w\\1Alors utilise \\Mcette\n\\7\\hNOURRITURE pour POKéMON\\p\\t\nen forme de pomme.", \
    "C'est très facile à utiliser! Sans\nzoomer, appuie sur \\a pour en\nlancer.", \
    "Les Pokémon des alentours\nt'approcheront avec plaisir\ngrâce à cet objet.", \
    "Si tu veux en lancer plus loin,\nvise haut! Et voici un indice:", \
    "Lance de la Nourriture\nPokémon sur un \\hELECTRODE\\p\n\\himmobile\\p et...surprise!", \
    "Bonne chance, %s!",
#define TEXT_LAB_PESTER_BALL \
    "\\w\\1Si tu penses que des Pokémon se\ncachent dans un endroit, utilise\n\\Mcette \\8\\hAGASS'BALL\\p.\\t", \
    "C'est très facile! Appuie sur \\b\nlorsque tu ne zoomes pas avec\nton appareil.", \
    "Les Pokémon cachés sortiront\nde leur repaire!",
#define TEXT_LAB_POKE_FLUTE \
    "Voudrais-tu photographier les\nPokémon dans des poses\nrigolotes?", \
    "\\w\\1Alors joue de \\M\\9la \\hPOKéFLUTE\\p\\t\net ouvre les yeux!\nC'est très facile...", \
    "Le bouton \\d permet de jouer\nde la \\hPOKéFLUTE\\p.", \
    "Utilise \\d plusieurs fois pour\ndes musiques différentes!\nJoue, joue et joue encore!",

/* The end of the game */
#define TEXT_LAB_REPORT_COMPLETE \
    "Tu as complété le Rapport\nPKMN!", \
    "%s est un véritable\nphotographe Pokémon.\n\\KBien joué!", \
    "Je n'ai plus rien à t'apprendre.", \
    "Ecoute tes instincts et\ncherche à prendre des photos\ncool!", \
    "Je te vois encore franchir\ncette porte avec ton p'tit\nappareil... (sniff sniff)", \
    "Merci pour tout!\nA bientôt!",
#define TEXT_LAB_MEW_PHOTOGRAPHED \
    "\\UTu as réussi %s!\nJ'ignorais que MEW vivait sur\ncette île!", \
    "Notre Rapport PKMN est\ndésormais doté d'une superbe\nphoto!", \
    "Merci %s.\nTout ceci est grâce à toi.", \
    "Tu es vraiment un photographe\nde talent.", \
    "Au revoir %s...\nEt à bientôt!",

/* Images with text in them */
#define IMG_LAB_SAVE_ERROR "build/assets/oaks_lab/lab_save_error_fr.png.inc.h"
