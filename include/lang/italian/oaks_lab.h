/* Professor Oak's lab: the menu between courses, and what Oak says */

/* Choosing a course; once the Challenge Scores are announced, the course's scores instead */
#define TEXT_LAB_TAKE_COURSE_PROMPT "Devo scegliere questo percorso?\n\\a Avanti!   \\b Più tardi..."
#define TEXT_LAB_HI_SCORE "RECORD"
#define TEXT_LAB_CHALLENGE_SCORE "PUNTEGGIO SFIDA"
#define TEXT_LAB_POINTS_COUNT "\\i%8d\\g punti"

/* The menu's line about the PKMN Album */
#define TEXT_LAB_SAVED_PICTURE "Salvata"
#define TEXT_LAB_SAVED_PICTURES "Salvate"
#define TEXT_LAB_PICTURE_COUNT "una foto."
#define TEXT_LAB_PICTURES_COUNT "\\i%2d\\g foto."
#define TEXT_LAB_SPACE_LEFT_FOR "C'è spazio per"
#define TEXT_LAB_ALBUM_EMPTY "Usa il \"\\hSegno Album\\p \\u\" nella\nmodalità Esamina Foto per\nsalvare le foto nel tuo Album."
/* Italian writes a count of one as a word, ending where the number would */
#define TEXT_LAB_ONE_PICTURE_WORD "una"

/* The menu's line about the PKMN Report */
#define TEXT_LAB_PKMN_SEEN "Pokémon visti:"
#define TEXT_LAB_REPORT_SCORE "Punteggio Relazione:"
#define TEXT_LAB_KINDS_COUNT "\\i%8d\\g tipi"
#define TEXT_LAB_ONE_KIND "un tipo"
#define TEXT_LAB_ONE_KIND_WORD "un"
/* A long score label puts the score on the line below it */
#define LAB_REPORT_SCORE_Y 32

/* Saving from the menu */
#define TEXT_LAB_SAVE_PROMPT "Devo salvare il gioco?\n\\a Sì!   \\b No!"
#define TEXT_LAB_SAVING "\\eSalvataggio...\\p\n\\hN.B. Non spegnere!\\p\n\\hNon premere RESET!\\p"
#define TEXT_LAB_KEEP_GOING_PROMPT "Vuoi continuare?\n\\a Sì!   \\b No!"
#define TEXT_LAB_LOOKING_FORWARD "Sono curioso di vedere\nle tue nuove foto!"
/* Not used */
#define TEXT_LAB_PRESS_A "Premi \\a per continuare!"
#define TEXT_LAB_SAVE_TODAYS_TRIP "Vuoi salvare il tuo viaggio\ndi oggi?"

/* Saving at the end of the game */
#define TEXT_LAB_SEE_YOU "Va bene! \\TCiao!"
#define TEXT_LAB_PRESS_TO_SAVE "Premi \\a o \\b per salvare."
#define LAB_PRESS_TO_SAVE_Y 16
#define TEXT_LAB_SEE_YOU_LATER "Bene! Ciao, a dopo!"

/* The save failed */
#define TEXT_LAB_SAVE_ERROR "\n\\OMa è... tremendo!"

/* A new course is open (shown from the course data) */
#define TEXT_LAB_NEXT_COURSE "%s può passare\nal prossimo percorso!"

/* Oak's dialogue, a page per string */

/* The first visit */
#define TEXT_LAB_INTRO_HELLO "\\w\\1\\LEhi ciao, %s!\\t\nMi chiamo Oak e sono il\nProfessore dei Pokémon!"
#define TEXT_LAB_INTRO_REPORT \
    "\\2Ti ho invitato qui per \\Mla\nRelazione PKMN!", \
    "Vorrei che tu scattassi\ndelle foto ai Pokémon\nper questa Relazione!", \
    "\\3Qui \\Msull'Isola Pokémon\npuoi trovare Pokémon\nselvatici ovunque!", \
    "\\4Ecco la mia ultima invenzione:\n\\Mla ZERO-UNO, un veicolo con\ncui spostarti nei tuoi viaggi.", \
    "\\6La ZERO-UNO si dirige\nsempre verso \\Ml'USCITA\nalla fine del percorso.",
#define TEXT_LAB_REPEAT_PROMPT "Devo ripetere?\n\\a Sì, grazie!\n\\b No, ho capito!"
#define TEXT_LAB_INTRO_FIRST_COURSE "\\5Ti insegnerò come scattare\nle foto sul primo percorso.\nConto su di te, %s!"

/* Once the Challenge Scores are announced */
#define TEXT_LAB_CHALLENGE_SCORES \
    "Ti stavo aspettando,\n%s! L'Accademia\nPokémon ha annunciato", \
    "ufficialmente i record\nfotografici!", \
    "Ora puoi partecipare\nanche tu, e provare a\nbattere questi record!", \
    "Potrai vedere il \\hPunteggio\\p\n\\hSfida\\p per ogni percorso!", \
    "In bocca al lupo, %s!\nE cerca di superare\ni \\hPUNTEGGI SFIDA\\p!",

/* Greetings on later visits */
#define TEXT_LAB_WAITING_FOR_YOU "Ti stavo aspettando,\n%s! Mi aspetto\ndelle belle foto da te!"
#define TEXT_LAB_GOOD_LUCK "Fotograferai i Pokémon?\nIn bocca al lupo,\n%s!"

/* Oak gives you the PKMN Album */
#define TEXT_LAB_ALBUM_GIFT \
    "Come va, %s?\nHo già completato parte\ndella mia ricerca.", \
    "Ti regalo quest'Album!",
#define TEXT_LAB_ALBUM_EXPLANATION "In quest'Album puoi\nmettere le foto che\npreferisci. È tutto tuo!"

/* Oak has seen your first pictures: the PKMN Report opens */
#define TEXT_LAB_REPORT_UNLOCKED \
    "Ho visto le foto che\nhai fatto, %s!", \
    "Le ho inserite nella\nRelazione PKMN.", \
    "Quando ne avrai delle altre,\ntorna da me, mi raccomando!", \
    "In bocca al lupo, %s!\nAh... e ora potrai anche\nconsultare la Relazione PKMN!",
#define TEXT_LAB_WELCOME_BACK "\\w\\EBentornato!\\t"

/* Oak gives you the Dash Engine */
#define TEXT_LAB_DASH_ENGINE_GIFT "\\w\\1Eccoti una cosa che\\t\nti faciliterà la ricerca\ndi immagini PKMN!"
#define TEXT_LAB_DASH_ENGINE_EXPLANATION \
    "Non sarebbe grandioso se la\nZERO-UNO andasse più veloce?", \
    "\\w\\AEcco, ora puoi usare\\t\nquesto \\M\\hPropulsore\\p\nper accelerare.", \
    "È facilissimo da usare!\nPremi \\r per accelerare\nla ZERO-UNO!",
#define TEXT_LAB_SEE_SIGNS_PAGE "Innanzitutto consulta la\npagina \\hImmagini PKMN\\p!"

/* After a course */
#define TEXT_LAB_CHOOSE_GO_TO_COURSE "Stai andando bene,\n%s! Scegli\n\"\\hPercorsi\\p\"!",
#define TEXT_LAB_SPLIT_IN_PATH \
    "%s, hai visto? C'è un\nbivio per strada! Secondo le mie\nricerche dovrebbe condurre", \
    "ad un nuovo percorso che ho\ngià provveduto a collegare in\nLaboratorio. Vacci subito!",

/* All six PKMN Signs photographed: the Rainbow Cloud opens */
#define TEXT_LAB_RAINBOW_CLOUD_FOUND \
    "Finalmente hai tutte le\nfoto delle \\himmagini PKMN\\p!", \
    "\\JMhm... Dopo aver analizzato\nle 6 foto, ho notato che\ncorrispondono esattamente", \
    "alle costellazioni che si vedono\ndall'Isola Pokémon!", \
    "È questa la chiave del\nmistero! Ora torna\ntutto! \\PÈ il cielo!", \
    "L'Arcobaleno in cielo\nè il percorso segreto!", \
    "Qualcuno lassù deve aver\ncreato queste immagini PKMN!", \
    "Ho creato una via d'accesso\nall'Arcobaleno!", \
    "Potrebbe essere un momento\nstorico per la ricerca Pokémon!\nIn bocca al lupo, %s!",

/* A PKMN Sign photographed */
#define TEXT_LAB_SIGN_SEEN \
    "Ho visto le \\himmagini\\p\n\\hPKMN\\p nelle tue foto!", \
    "\\OAbbiamo chiarito il mistero\ndell'Isola Pokémon! \nContinua così!",

/* Oak gives you an item, then explains it */
#define TEXT_LAB_ITEM_GIFT \
    "Fantastico! Sei molto bravo\ncon la macchina fotografica.\n\\DHo un regalo per te!", \
    "È molto utile per\nfotografare i Pokémon!",
#define TEXT_LAB_POKEMON_FOOD \
    "Vuoi avvicinarti\ndi più ai Pokémon?", \
    "\\w\\1Allora usa \\Mquesto \\7\\hCIBO per\\p\n\\hPokémon\\p a forma di mela!\\t", \
    "È molto semplice! Quando\nnon stai mettendo a fuoco\npremi \\a per lanciarlo...", \
    "...e anche i Pokémon più lontani\nsi avvicineranno curiosi.", \
    "Se vuoi lanciarlo più lontano,\nguarda verso l'alto e poi tira!\nUn suggerimento...", \
    "...lancia una mela ad un\n\\hELECTRODE fermo\\p e stai a\nvedere cosa succede!", \
    "In bocca al lupo, %s!",
#define TEXT_LAB_PESTER_BALL \
    "\\w\\1Se scopri dei possibili\nnascondigli, lancia \\Mquesta\n\\8\\hPALLA FUMOGENA\\p!\\t", \
    "È semplice! Premi \\b quando\nnon stai mettendo a fuoco!", \
    "In questo modo i Pokémon\ndovrebbero uscire allo scoperto!",
#define TEXT_LAB_POKE_FLUTE \
    "Vuoi vedere come\nballano i Pokémon?", \
    "\\w\\1Suona \\Mquesto \\9\\hPOKéFLAUTO\\p\\t\ne stai a vedere. È molto\nfacile da usare!", \
    "Premi il Pulsante C \\d e\nil \\hPOKéFLAUTO\\p suonerà.", \
    "Premendo \\d più volte\npuoi ascoltare diverse\nmelodie! Usalo spesso!",

/* The end of the game */
#define TEXT_LAB_REPORT_COMPLETE \
    "Hai completato\nla Relazione PKMN!", \
    "%s, sei un vero\nFotografo di Pokémon!\n\\KCongratulazioni!", \
    "Penso di non avere\npiù nulla da insegnarti.", \
    "Segui il tuo istinto e\nscatta quando pensi\nche ne valga la pena!", \
    "La ricerca Pokémon sull'isola\nsembrava infinita all'inizio\ne invece è già completa.", \
    "Grazie per il tuo prezioso\naiuto! A presto!",
#define TEXT_LAB_MEW_PHOTOGRAPHED \
    "\\USei un mito, %s!\nNon avrei mai pensato che\nMEW vivesse su quest'isola!", \
    "La nostra Relazione PKMN\nora ha delle foto stupende!", \
    "Grazie infinite... e\ntutto per il tuo\ninstancabile impegno.", \
    "Ho avuto fortuna a trovare\nun fotografo bravo come te.", \
    "Ti saluto per ora, ma ci\nvediamo presto, %s!",

/* Images with text in them */
#define IMG_LAB_SAVE_ERROR "build/assets/oaks_lab/lab_save_error_it.png.inc.h"
