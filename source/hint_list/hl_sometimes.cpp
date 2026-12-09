#include "hints.hpp"

void HintText::InitTable_Sometimes() {
    Set(SONG_FROM_OCARINA_OF_TIME, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "the #Ocarina of Time# teaches",
            .french  = "l'#ocarina du temps# est accompagné par",
            .spanish = "la #Ocarina del Tiempo# enseña",
            .italian = "l'#Ocarina del Tempo# insegna",
            .german  = "das, von der #Okarina der Zeit gelehrte Lied#, |wäre|wären|",
        }) } });

    Set(SONG_FROM_COMPOSERS_GRAVE, HintCategory::Sometimes,
        { .obscure{
            Text({
                .english = "#ReDead in the Composers' Grave# guard",
                .french{
                    .NA  = "les #Remorts du tombeau des compositeurs# protègent",
                    .EUR = "les #effrois du tombeau des compositeurs# protègent",
                },
                .spanish = "los #ReDeads del Panteón Real# guardan",
                .italian = "gli #zombie nella tomba della famiglia reale# proteggono",
                .german  = "#nahe Zombies im Königsgrab#, |wäre|wären|",
            }),
            Text({
                .english = "the #Composer Brothers wrote#",
                .french  = "le #trésor des compositeurs# est",
                .spanish = "los #hermanos compositores escribieron#",
                .italian = "i #fratelli Mortaldi scrissero#",
                .german  = "das, von den #Gebrüder Brahmstein komponierte Lied#, |wäre|wären|",
            }),
        } });

    Set(SHEIK_IN_FOREST, HintCategory::Sometimes,
        { .obscure{
            Text({
                .english = "#in a meadow# Sheik teaches",
                .french  = "Sheik confiera, #dans une clairière#,",
                .spanish = "#en la pradera sagrada# Sheik enseña",
                .italian = "#in una radura# Sheik insegna",
                .german  = "das von Shiek, #auf einer Lichtung gelehrte Lied#, |wäre|wären|",
            }),
        } });

    Set(SHEIK_AT_TEMPLE, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "Sheik waits at a #monument to time# to teach",
            .french  = "Sheik confiera, #au pied de l'épée légendaire#,",
            .spanish = "Sheik espera en el #momumento del tiempo# para enseñar",
            .italian = "Sheik aspetta in un #tempio del tempo# per insegnare",
            .german  = "das von Shiek, #an einem zeitlichen Denkmal gelehrte Lied#, |wäre|wären|",
        }) } });

    Set(SHEIK_IN_CRATER, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "the #crater's melody# is",
            .french  = "Sheik confiera, #entouré de lave#,",
            .spanish = "la #melodía del cráter# otorga",
            .italian = "la #melodia del cratere# è",
            .german  = "die #Melodie des Kraters# |wäre|wären|",
        }) } });

    Set(SHEIK_IN_ICE_CAVERN, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "the #frozen cavern# echoes with",
            .french  = "Sheik confiera, #dans une caverne étoilée#,",
            .spanish = "en la #caverna de hielo# retumban los ecos de",
            .italian = "nella #caverna ghiacciata# |riecheggia|riecheggiano|",
            .german  = "das #Echo der gefrorenen Höhlen#, |wäre|wären|",
        }) } });

    Set(SHEIK_IN_KAKARIKO, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "a #ravaged village# mourns with",
            .french  = "Sheik confirera, #au cœur d'un village ravagé#,",
            .spanish = "un #arrasado pueblo# llora",
            .italian = "un #villaggio devastato# piange con",
            .german  = "das #Trauern des verwüsteten Dorfes#, |wäre|wären|",
        }) } });

    Set(SHEIK_AT_COLOSSUS, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "a hero ventures #beyond the wasteland# to learn",
            .french  = "Sheik confiera, #au bout d'un chemin sableux#,",
            .spanish = "el héroe que se adentre #más allá del desierto# aprenderá",
            .italian = "un eroe si avventurerà #oltre il deserto# per imparare",
            .german  = "das, #fürs Durchqueren der Einöde gelehrte Lied#, |wäre|wären|",
        }) } });

    Set(MARKET_10_BIG_POES, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "#ghost hunters# will be rewarded with",
              .french  = "#les chasseurs de fantômes# sont récompensés avec",
              .spanish = "los #cazafantasmas# son premiados con",
              .italian = "gli #acchiappafantasmi# saranno ricompensati con",
              .german  = "das Kopfgeld der #Geisterjäger#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "catching #Big Poes# leads to",
              .french  = "#attraper des fantômes# donne",
              .spanish = "hacerte con #Grandes Poes# conduce a",
              .italian = "chi cattura #Grandi Poo# viene ripagato con",
              .german  = "bei #gefangenen Nachtschwärmern#, |wäre|wären|",
          }) });

    Set(DEKU_THEATER_SKULL_MASK, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "the #Skull Mask# yields",
            .french  = "le #masque de mort# donne",
            .spanish = "la #máscara de calavera# otorga",
            .italian = "la #maschera teschio# procura",
            .german  = "bei einer #knochigen Vorführung#, |wäre|wären|",
        }) } });

    Set(DEKU_THEATER_MASK_OF_TRUTH, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "showing a #truthful eye to the crowd# rewards",
              .french  = "montrer #l'oeil de vérité à la foule# donne",
              .spanish = "#mostrarle el ojo verdadero# a una multitud brinda",
              .italian = "#mostrare la verità a una grande folla# viene ricompensato con",
              .german  = "bei einer #wissensträchtigen Präsentation#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Mask of Truth# yields",
              .french  = "le #masque de vérité# donne",
              .spanish = "la #máscara de la verdad# premia",
              .italian = "la #maschera della verità# procura",
              .german  = "die Belohnung der #Maske des Wissens#, |wäre|wären|",
          }) });

    Set(HF_OCARINA_OF_TIME_ITEM, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "the #treasure thrown by Princess Zelda# is",
            .french  = "le trésor #laissé par la princesse# est",
            .spanish = "el #tesoro arrojado por la Princesa Zelda# se trata de",
            .italian = "il #tesoro lanciato dalla Principessa Zelda# è",
            .german  = "#Prinzessin Zeldas geworfener Schatz#, |wäre|wären|",
        }) } });

    Set(DMT_TRADE_BROKEN_SWORD, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "a #blinded Biggoron# entrusts",
            .french{
                .NA  = "un #Grogoron aveuglé# confie",
                .EUR = "un #Biggoron aveuglé# confie",
            },
            .spanish = "un #miope Biggoron# otorga",
            .italian = "un #Grande Goron accecato# consegna",
            .german  = "bei einem #erblindeten Goronen#, |wäre|wären|",
        }) } });

    Set(DMT_TRADE_EYEDROPS, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "while you wait, #Biggoron# gives",
            .french{
                .NA  = "pendant que tu attends, #Grogoron# donne",
                .EUR = "pendant que tu attends, #Biggoron# donne",
            },
            .spanish = "#Biggoron# está a la espera de otorgar",
            .italian = "#Grande Goron# paga il suo oculista con",
            .german  = "#Biggorons# Entschädigung fürs Warten, |wäre|wären|",
        }) } });

    Set(DMT_TRADE_CLAIM_CHECK, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "#Biggoron# crafts",
            .french{
                .NA  = "#Grogoron# fabrique",
                .EUR = "#Biggoron# fabrique",
            },
            .spanish = "#Biggoron# forja",
            .italian = "#Grande Goron# forgia",
            .german  = "#Biggorons# Meisterwerk, |wäre|wären|",
        }) } });

    Set(KAK_50_GOLD_SKULLTULA_REWARD, HintCategory::Sometimes,
        { .obscure{
              Text({
                  .english = "#50 bug badges# rewards",
                  .french  = "#50 écussons# donnent",
                  .spanish = "#50 medallas de insectos# otorgan",
                  .italian = "#50 spille d'insetto# sono premiate con",
                  .german  = "die Entschädigung für #50 Insekten-Abzeichen#, |wäre|wären|",
              }),
              Text({
                  .english = "#50 spider souls# yields",
                  .french  = "#50 âmes# donnent",
                  .spanish = "#50 almas de araña# otorgan",
                  .italian = "#50 anime di ragno# forniscono",
                  .german  = "der Lohn für #50 Spinnenseelen#, |wäre|wären|",
              }),
              Text({
                  .english = "#50 auriferous arachnids# lead to",
                  .french  = "#50 arachnides aurifères# donnent",
                  .spanish = "#50 arácnidos auríferos# otorgan",
                  .italian = "#50 artropodi aurei# forniscono",
                  .german  = "die Bezahlung für #50 goldhaltige Arachniden#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "slaying #50 Gold Skulltulas# reveals",
              .french  = "détruire #50 Skulltulas d'or# donne",
              .spanish = "exterminar #50 skulltulas doradas# revela",
              .italian = "eliminare #50 Aracnule d'oro# rivela",
              .german  = "die Belohnung, fürs Zerstören von #50 goldenen Skulltulas#, |wäre|wären|",
          }) });

    Set(KAK_40_GOLD_SKULLTULA_REWARD, HintCategory::Sometimes,
        { .obscure{
              Text({
                  .english = "#40 bug badges# rewards",
                  .french  = "#40 écussons# donnent",
                  .spanish = "#40 medallas de insectos# otorgan",
                  .italian = "#40 spille d'insetto# sono premiate con",
                  .german  = "die Entschädigung für #40 Insekten-Abzeichen#, |wäre|wären|",
              }),
              Text({
                  .english = "#40 spider souls# yields",
                  .french  = "#40 âmes# donnent",
                  .spanish = "#40 almas de araña# otorgan",
                  .italian = "#40 anime di ragno# forniscono",
                  .german  = "der Lohn für #40 Spinnenseelen#, |wäre|wären|",
              }),
              Text({
                  .english = "#40 auriferous arachnids# lead to",
                  .french  = "#40 arachnides aurifères# donnent",
                  .spanish = "#40 arácnidos auríferos# otorgan",
                  .italian = "#40 artropodi aurei# forniscono",
                  .german  = "die Bezahlung für #40 goldhaltige Arachniden#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "slaying #40 Gold Skulltulas# reveals",
              .french  = "détruire #40 Skulltulas d'or# donne",
              .spanish = "exterminar #40 skulltulas doradas# revela",
              .italian = "eliminare #40 Aracnule d'oro# rivela",
              .german  = "die Belohnung, fürs Zerstören von #40 goldenen Skulltulas#, |wäre|wären|",
          }) });

    Set(KAK_30_GOLD_SKULLTULA_REWARD, HintCategory::Sometimes,
        { .obscure{
              Text({
                  .english = "#30 bug badges# rewards",
                  .french  = "#30 écussons# donnent",
                  .spanish = "#30 medallas de insectos# otorgan",
                  .italian = "#30 spille d'insetto# sono premiate con",
                  .german  = "die Entschädigung für #30 Insekten-Abzeichen#, |wäre|wären|",
              }),
              Text({
                  .english = "#30 spider souls# yields",
                  .french  = "#30 âmes# donnent",
                  .spanish = "#30 almas de araña# otorgan",
                  .italian = "#30 anime di ragno# forniscono",
                  .german  = "der Lohn für #30 Spinnenseelen#, |wäre|wären|",
              }),
              Text({
                  .english = "#30 auriferous arachnids# lead to",
                  .french  = "#30 arachnides aurifères# donnent",
                  .spanish = "#30 arácnidos auríferos# otorgan",
                  .italian = "#30 artropodi aurei# forniscono",
                  .german  = "die Bezahlung für #30 goldhaltige Arachniden#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "slaying #30 Gold Skulltulas# reveals",
              .french  = "détruire #30 Skulltulas d'or# donne",
              .spanish = "exterminar #30 skulltulas doradas# revela",
              .italian = "eliminare #30 Aracnule d'oro# rivela",
              .german  = "die Belohnung, fürs Zerstören von #30 goldenen Skulltulas#, |wäre|wären|",
          }) });

    Set(KAK_20_GOLD_SKULLTULA_REWARD, HintCategory::Sometimes,
        { .obscure{
              Text({
                  .english = "#20 bug badges# rewards",
                  .french  = "#20 écussons# donnent",
                  .spanish = "#20 medallas de insectos# otorgan",
                  .italian = "#20 spille d'insetto# sono premiate con",
                  .german  = "die Entschädigung für #20 Insekten-Abzeichen#, |wäre|wären|",
              }),
              Text({
                  .english = "#20 spider souls# yields",
                  .french  = "#20 âmes# donnent",
                  .spanish = "#20 almas de araña# otorgan",
                  .italian = "#20 anime di ragno# forniscono",
                  .german  = "der Lohn für #20 Spinnenseelen#, |wäre|wären|",
              }),
              Text({
                  .english = "#20 auriferous arachnids# lead to",
                  .french  = "#20 arachnides aurifères# donnent",
                  .spanish = "#20 arácnidos auríferos# otorgan",
                  .italian = "#20 artropodi aurei# forniscono",
                  .german  = "die Bezahlung für #20 goldhaltige Arachniden#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "slaying #20 Gold Skulltulas# reveals",
              .french  = "détruire #20 Skulltulas d'or# donne",
              .spanish = "exterminar #20 skulltulas doradas# revela",
              .italian = "eliminare #20 Aracnule d'oro# rivela",
              .german  = "die Belohnung, fürs Zerstören von #20 goldenen Skulltulas#, |wäre|wären|",
          }) });

    Set(KAK_ANJU_AS_CHILD, HintCategory::Sometimes,
        { .obscure{
              Text({
                  .english = "#wrangling roosters# rewards",
                  .french  = "#plumer des poulets# donne",
                  .spanish = "#atrapar a las gallinas# premia",
                  .italian = "#accalappiare galline# procura",
                  .german  = "bei einer #Hahnrangelei#, |wäre|wären|",
              }),
              Text({
                  .english = "#chucking chickens# gifts",
                  .french  = "#lancer des poulets# donne",
                  .spanish = "#reunir a unos emplumados# premia",
                  .italian = "#lanciare pollame# procura",
                  .german  = "nach einer #Huhneinzäunung#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "#collecting cuccos# rewards",
              .french{
                  .NA  = "#rapporter les poulettes# donne",
                  .EUR = "#rapporter les Cocottes# donne",
              },
              .spanish = "#hacerte con todos los cucos# premia",
              .italian = "#ritrovare coccò# procura",
              .german  = "Anjus Belohnung fürs #Einfangen ihrer Hühner#, |wäre|wären|",
          }) });

    Set(KAK_TRADE_POCKET_CUCCO, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "an adult's #happy Cucco# awards",
            .french{
                .NA  = "un adulte avec une #poulette joyeuse# obtient",
                .EUR = "un adulte avec une #cocotte joyeuse# obtient",
            },
            .spanish = "un #alegre cuco# en la madurez otorga",
            .italian = "un adulto con un #coccò felice# otterrà",
            .german  = "ein Geschenk #glücklicher Hühner#, |wäre|wären|",
        }) } });

    Set(KAK_TRADE_ODD_MUSHROOM, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "the #potion shop lady# entrusts",
            .french{
                .NA  = "la #gribiche du magasin de potion# confie",
                .EUR = "la #vieille mégère apothicaire# confie",
            },
            .spanish = "la #señora de la tienda de pociones# otorga",
            .italian = "la #vecchietta del negozio di pozioni# consegna",
            .german  = "#Omas Allerlei#, |wäre|wären|",
        }) } });

    Set(GC_DARUNIAS_JOY, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a #groovin' goron# gifts",
              .french  = "#le Goron joyeux# donne",
              .spanish = "#un goron marchoso# otorga",
              .italian = "un #Goron scatenato# regala",
              .german  = "bei #groovenden Goronen#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Darunia's dance# leads to",
              .french  = "#la dance de Darunia# donne",
              .spanish = "#el baile de Darunia# conduce a",
              .italian = "#il ballo di Darunia# fornisce",
              .german  = "#Darunias# Gastgeschenk für eine #Tanzstunde#, |wäre|wären|",
          }) });

    Set(LW_SKULL_KID, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "the #Skull Kid# grants",
            .french  = "le #Skull Kid# donne",
            .spanish = "#Skull Kid# otorga",
            .italian = "il #bimbo perduto# consegna",
            .german  = "#Horror-Kids# Dank für eine #Musikstunde#, |wäre|wären|",
        }) } });

    Set(LW_TRADE_COJIRO, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "returning a #special Cucco# awards",
            .french{
                .NA  = "ramener une #poulette précieuse# donne",
                .EUR = "ramener une #cocotte précieuse# donne",
            },
            .spanish = "quien devuelva un #cuco especial# encontrará",
            .italian = "se restituisci un #coccò speciale# al suo proprietario riceverai",
            .german  = "der Lohn fürs Überbringen eines #besonderen Huhns#, |wäre|wären|",
        }) } });

    Set(LW_TRADE_ODD_POULTICE, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "a #Kokiri girl in the woods# leaves",
            .french  = "la #fillette Kokiri dans les bois# laisse",
            .spanish = "una #chica kokiri del bosque# otorga",
            .italian = "una #ragazza Kokiri nel bosco# baratta",
            .german  = "die Tauschware eines #Kokiri-Mädchens der Wälder#, |wäre|wären|",
        }) } });

    Set(LH_SUN, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "staring into #the sun# grants",
              .french  = "regarder #le soleil# donne",
              .spanish = "#mirar al sol# revela",
              .italian = "#guardare il sole# rivela",
              .german  = "ein #Blick in die Sonne#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "shooting #the sun# grants",
              .french  = "tirer une flèche #sur le soleil# donne",
              .spanish = "#disparar al sol# revela",
              .italian = "scoccare #una freccia verso il sole# rivela",
              .german  = "ein #sonniger Schuss#, |wäre|wären|",
          }) });

    Set(LH_TRADE_FROG, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "#Lake Hylia's scientist# hurriedly entrusts",
            .french  = "le #scientifique du lac# confie hâtivement",
            .spanish = "el #científico del Lago Hylia# otorga con prisa",
            .italian = "#lo scienziato del Lago Hylia# produce",
            .german  = "die Tauschware des #Forschers am Hylia-See#, |wäre|wären|",
        }) } });

    Set(MARKET_TREASURE_CHEST_GAME_REWARD, HintCategory::Sometimes,
        { .obscure{
              Text({
                  .english = "#gambling# grants",
                  .french  = "#parier# donne",
                  .spanish = "#los juegos de azar# revelan",
                  .italian = "se #giochi d'azzardo# puoi vincere",
                  .german  = "#Glücksspiel zahle sich aus#, denn es |wäre|wären|",
              }),
              Text({
                  .english = "there is a #1/32 chance# to win",
                  .french  = "être #le gagnant parmi 32# donne",
                  .spanish = "hay una #probabilidad de 1/32# de ganar",
                  .italian = "c'è #1 possibilità su 32# di vincere",
                  .german  = "eine #1/32stel Erfolgsquote#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "the #treasure chest game# grants",
              .french  = "la #chasse aux trésors# donne",
              .spanish = "#el Cofre del Tesoro# premia",
              .italian = "il premio della #sala della fortuna# è",
              .german  = "im #letzten Raum# der Truhenlotterie, |wäre|wären|",
          }) });

    Set(MARKET_TREASURE_CHEST_GAME_ITEM_1, HintCategory::Sometimes,
        { .obscure{
              Text({
                  .english = "#gambling once# grants",
                  .french  = "#parier une fois# donne",
                  .spanish = "#apostar solo una vez# revelará",
                  .italian = "#scommettere una volta# fa vincere",
                  .german  = "ein #einmaliger Gewinn# beim Glücksspiel, |wäre|wären|",
              }),
              Text({
                  .english = "the #first or second game chest# contains",
                  .french  = "le #premier ou deuxième coffre à jeu# contient",
                  .spanish = "#el primer o segundo cofre del azar# revela",
                  .italian = "#il primo o il secondo# forziere contiene",
                  .german  = "in der #ersten oder zweiten Spieltruhe#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "the #first locked room# in the chest game contains",
              .french  = "la #première salle# de la chasse aux trésors contient",
              .spanish = "#en la primera sala del Cofre del Tesoro# aguarda",
              .italian = "nella sala della fortuna la #prima stanza chiusa# nasconde",
              .german  = "im #ersten Raum# der Truhenlotterie, |wäre|wären|",
          }) });

    Set(MARKET_TREASURE_CHEST_GAME_ITEM_2, HintCategory::Sometimes,
        { .obscure{
              Text({
                  .english = "#gambling twice# grants",
                  .french  = "#parier deux fois# donne",
                  .spanish = "#apostar dos veces# revelará",
                  .italian = "#scommettere due volte# fa vincere",
                  .german  = "ein #zweifacher Gewinn# beim Glücksspiel, |wäre|wären|",
              }),
              Text({
                  .english = "the #third or fourth game chest# contains",
                  .french  = "le #troisième ou quatrième coffre à jeu# contient",
                  .spanish = "#el tercer o cuarto cofre del azar# revela",
                  .italian = "#il terzo o il quarto# forziere contiene",
                  .german  = "in der #dritten oder vierten Spieltruhe#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "the #second locked room# in the chest game contains",
              .french  = "la #deuxième salle# de la chasse aux trésors contient",
              .spanish = "#en la segunda sala del Cofre del Tesoro# aguarda",
              .italian = "nella sala della fortuna la #seconda stanza chiusa# nasconde",
              .german  = "im #zweiten Raum# der Truhenlotterie, |wäre|wären|",
          }) });

    Set(MARKET_TREASURE_CHEST_GAME_ITEM_3, HintCategory::Sometimes,
        { .obscure{
              Text({
                  .english = "#gambling 3 times# grants",
                  .french  = "#parier trois fois# donne",
                  .spanish = "#apostar tres veces# revelará",
                  .italian = "#scommettere tre volte# fa vincere",
                  .german  = "ein #dreifacher Gewinn# beim Glücksspiel, |wäre|wären|",
              }),
              Text({
                  .english = "the #fifth or sixth game chest# contains",
                  .french  = "le #cinquième ou sixième coffre à jeu# contient",
                  .spanish = "#el quinto o sexto cofre del azar# revela",
                  .italian = "#il quinto o il sesto# forziere contiene",
                  .german  = "in der #fünften oder sechsten Spieltruhe#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "the #third locked room# in the chest game contains",
              .french  = "la #troisième salle# de la chasse aux trésors contient",
              .spanish = "#en la tercera sala del Cofre del Tesoro# aguarda",
              .italian = "nella sala della fortuna la #terza stanza chiusa# nasconde",
              .german  = "im #dritten Raum# der Truhenlotterie, |wäre|wären|",
          }) });

    Set(MARKET_TREASURE_CHEST_GAME_ITEM_4, HintCategory::Sometimes,
        { .obscure{
              Text({
                  .english = "#gambling 4 times# grants",
                  .french  = "#parier quatre fois# donne",
                  .spanish = "#apostar cuatro veces# revelará",
                  .italian = "#scommettere quattro volte# fa vincere",
                  .german  = "ein #vierfacher Gewinn# beim Glücksspiel, |wäre|wären|",
              }),
              Text({
                  .english = "the #seventh or eighth game chest# contains",
                  .french  = "le #septième ou huitième coffre à jeu# contient",
                  .spanish = "#el séptimo u octavo cofre del azar# revela",
                  .italian = "#il settimo o l'ottavo# forziere contiene",
                  .german  = "in der #siebten oder achten Spieltruhe#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "the #fourth locked room# in the chest game contains",
              .french  = "la #quatrième salle# de la chasse aux trésors contient",
              .spanish = "#en la cuarta sala del Cofre del Tesoro# aguarda",
              .italian = "nella sala della fortuna la #quarta stanza chiusa# nasconde",
              .german  = "im #vierten Raum# der Truhenlotterie, |wäre|wären|",
          }) });

    Set(MARKET_TREASURE_CHEST_GAME_ITEM_5, HintCategory::Sometimes,
        { .obscure{
              Text({
                  .english = "#gambling 5 times# grants",
                  .french  = "#parier cinq fois# donne",
                  .spanish = "#apostar cinco veces# revelará",
                  .italian = "#scommettere cinque volte# fa vincere",
                  .german  = "ein #fünffacher Gewinn# beim Glücksspiel, |wäre|wären|",
              }),
              Text({
                  .english = "the #ninth or tenth game chest# contains",
                  .french  = "le #neuvième ou dixième coffre à jeu# contient",
                  .spanish = "#el noveno o décimo cofre del azar# revela",
                  .italian = "#il nono o il decimo# forziere contiene",
                  .german  = "in der #neunten oder zehnten Spieltruhe#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "the #fifth locked room# in the chest game contains",
              .french  = "la #cinquième salle# de la chasse aux trésors contient",
              .spanish = "#en la quinta sala del Cofre del Tesoro# aguarda",
              .italian = "nella sala della fortuna la #quinta stanza chiusa# nasconde",
              .german  = "im #fünften Raum# der Truhenlotterie, |wäre|wären|",
          }) });

    Set(GF_HBA_1500_POINTS, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "mastery of #horseback archery# grants",
              .french  = "maîtriser l'#archerie équestre# donne",
              .spanish = "dominar el #tiro con arco a caballo# premia con",
              .italian = "se stravinci al #tiro con l'arco a cavallo# riceverai",
              .german  = "eine Meisterleistung beim #berittenen Bogenschießen#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "scoring 1500 in #horseback archery# grants",
              .french  = "obtenir 1500 points dans l'#archerie équestre# donne",
              .spanish = "conseguir 1500 puntos en el #tiro con arco a caballo# premia",
              .italian = "se totalizzi almeno 1500 punti al #tiro con l'arco a cavallo# riceverai",
              .german  = "1.500 Punkte beim #berittenen Bogenschießen#, |wäre|wären|",
          }) });

    Set(GRAVEYARD_HEART_PIECE_GRAVE_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "playing #Sun's Song# in a grave spawns",
            .french  = "jouer le #chant du soleil# dans un tombeau donne",
            .spanish = "#tocar la Canción del Sol# en una cripta conduce a",
            .italian = "suonare il #Canto del sole# in una tomba fa apparire",
            .german  = "in einem Grabe die #Hymne der Sonne# zu spielen, |wäre|wären|",
        }) } });

    Set(GC_MAZE_LEFT_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "in #Goron City# the hammer unlocks",
            .french  = "dans le #village Goron#, le marteau donne accès à",
            .spanish = "en la #Ciudad Goron# el martillo desbloquea",
            .italian = "nella #città dei Goron# il martello sblocca",
            .german  = "hinter #braunen Felsen# Goronias, |wäre|wären|",
        }) } });

    Set(GV_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "in #Gerudo Valley# the hammer unlocks",
            .french  = "dans la #vallée Gerudo#, le marteau donne accès à",
            .spanish = "en el #Valle Gerudo# el martillo desbloquea",
            .italian = "nella #valle Gerudo# il martello sblocca",
            .german  = "hinter #braunen Felsen# des Gerudotals, |wäre|wären|",
        }) } });

    Set(GV_TRADE_SAW, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "the #boss of the carpenters# leaves",
            .french  = "le #patron des ouvriers# laisse",
            .spanish = "el #capataz de los carpinteros# otorga",
            .italian = "il #capo dei carpentieri# ha",
            .german  = "die Tauschware des #Chefs der Zimmerleute#, |wäre|wären|",
        }) } });

    Set(GV_COW, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "a #cow in Gerudo Valley# gifts",
            .french  = "la #vache de la vallée Gerudo# donne",
            .spanish = "una #vaca del Valle Gerudo# brinda",
            .italian = "una #mucca nella valle Gerudo# regala",
            .german  = "die Milch einer #Kuh des Gerudotals#, |wäre|wären|",
        }) } });

    Set(HC_GS_STORMS_GROTTO, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "a #spider behind a muddy wall# in a grotto holds",
            .french  = "l'#araignée derrière un mur de boue# dans une grotte donne",
            .spanish = "una #Skulltula tras la agrietada pared# de una cueva otorga",
            .italian = "un #ragno dietro la parete friabile di una grotta# si nasconde con",
            .german  = "in einer #Spinne, hinter der brüchigen Wand# eines Erdlochs, |wäre|wären|",
        }) } });

    Set(HF_GS_COW_GROTTO, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "a #spider behind webs# in a grotto holds",
            .french  = "l'#araignée derrière une toile# dans une grotte donne",
            .spanish = "una #Skulltula tras la telaraña# de una cueva otorga",
            .italian = "un #ragno dietro una ragnatela# in una grotta si nasconde con",
            .german  = "in einer #Spinne, hinter den Spinnenweben# eines Erdlochs, |wäre|wären|",
        }) } });

    Set(HF_COW_GROTTO_COW, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "the #cobwebbed cow# gifts",
              .french  = "la #vache prisonnière d'araignées# donne",
              .spanish = "una #vaca tras una telaraña# brinda",
              .italian = "un #ungulato nella prigione di un araneide# dona",
              .german  = "die Milch, einer #von Spinnenweben bedeckten Kuh#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #cow behind webs# in a grotto gifts",
              .french  = "la #vache derrière les toiles# d'une grotte donne",
              .spanish = "una #vaca tras la telaraña# de una cueva brinda",
              .italian = "una #mucca dietro una ragnatela# in una grotta regala",
              .german  = "die Milch einer #Kuh, hinter den Spinnenweben# eines Erdlochs, |wäre|wären|",
          }) });

    Set(ZF_GS_HIDDEN_CAVE, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "a spider high #above the icy waters# holds",
            .french  = "l'araignée #en haut des eaux glacées# donne",
            .spanish = "una Skulltula en lo #alto de las congeladas aguas# otorga",
            .italian = "un ragno #sopra acque congelate# nasconde",
            .german  = "in einer Spinne, #über eisigen Gewässern#, |wäre|wären|",
        }) } });

    Set(WASTELAND_CHEST, HintCategory::Sometimes,
        { .obscure{
            Text({
                .english = "#deep in the wasteland# is",
                .french  = "#loin dans le désert# gît",
                .spanish = "en lo #profundo del desierto encantado# yace",
                .italian = "#nel profondo del deserto stregato# si |cela|celano|",
                .german  = "#tief in der Einöde#, |wäre|wären|",
            }),
            Text({
                .english = "beneath #the sands#, flames reveal",
                .french  = "#sous le désert#, les flammes font apparaître",
                .spanish = "tras las #arenas# unas llamas revelan",
                .italian = "#sotto la sabbia#, delle fiamme rivelano",
                .german  = "ein flammendes #Geheimnis des Sandes#, |wäre|wären|",
            }),
        } });

    Set(WASTELAND_GS, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "a #spider in the wasteland# holds",
            .french  = "#l'araignée dans le désert# donne",
            .spanish = "una #Skulltula del desierto encantado# otorga",
            .italian = "un #ragno nel deserto stregato# tiene",
            .german  = "in einer #Spinne der Einöde#, |wäre|wären|",
        }) } });

    Set(GRAVEYARD_COMPOSERS_GRAVE_CHEST, HintCategory::Sometimes,
        { .obscure{
            Text({
                .english = "#flames in the Composers' Grave# reveal",
                .french  = "#les flammes dans le tombeau des compositeurs# cachent",
                .spanish = "#las llamas del Panteón Real# revelan",
                .italian = "nella #tomba della famiglia reale, le fiamme# rivelano",
                .german  = "ein #flammendes Geheimnis des Königsgrabes#, |wäre|wären|",
            }),
            Text({
                .english = "the #Composer Brothers hid#",
                .french  = "#les Frères compositeurs on caché#",
                .spanish = "los #hermanos compositores esconden#",
                .italian = "i #fratelli Mortaldi# chiusero in un forziere",
                .german  = "im Versteck der #Gebrüder Brahmstein#, |wäre|wären|",
            }),
        } });

    Set(ZF_BOTTOM_FREESTANDING_POH, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "#under the icy waters# lies",
            .french  = "#sous les eaux glacées# se cache",
            .spanish = "#bajo las congeladas aguas# yace",
            .italian = "sotto le #acque ghiacciate# puoi trovare",
            .german  = "#unter eisigen Gewässern#, |wäre|wären|",
        }) } });

    Set(GC_POT_FREESTANDING_POH, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "spinning #Goron pottery# contains",
            .french  = "la #potterie Goron# contient",
            .spanish = "una #cerámica goron# contiene",
            .italian = "della #ceramica Goron# roteante contiene",
            .german  = "in rotierender, #goronischer Keramik#, |wäre|wären|",
        }) } });

    Set(ZD_KING_ZORA_THAWED, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a #defrosted dignitary# gifts",
              .french  = "le #monarque libéré# donne",
              .spanish = "una #liberación monárquica# brinda",
              .italian = "un #pesce scongelato# fornisce",
              .german  = "der Dank eines #enteisten Monarchen#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "unfreezing #King Zora# grants",
              .french  = "dégeler # le Roi Zora# donne",
              .spanish = "#descongelar al Rey Zora# conduce a",
              .italian = "chi #scongela Re Zora# riceverà",
              .german  = "die Belohnung fürs Auftauen von #König Zora#, |wäre|wären|",
          }) });

    Set(ZD_TRADE_PRESCRIPTION, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "#King Zora# hurriedly entrusts",
            .french  = "le #roi Zora# confie hâtivement",
            .spanish = "el #Rey Zora# otorga con prisa",
            .italian = "#Re Zora# affida frettolosamente",
            .german  = "#König Zoras# Tauschware, |wäre|wären|",
        }) } });

    Set(DMC_DEKU_SCRUB, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "a single #scrub in the crater# sells",
            .french  = "la #peste Mojo dans le cratère# vend",
            .spanish = "un solitario #deku del cráter# vende",
            .italian = "l'unico #cespuglio nel cratere# vende",
            .german  = "die Ware eines #Deku-Händlers des Kraters#, |wäre|wären|",
        }) } });

    Set(DMC_GS_CRATE, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "a spider under a #crate in the crater# holds",
            .french  = "la Skulltula dans une #boîte volcanique# a",
            .spanish = "una Skulltula bajo una #caja del cráter# otorga",
            .italian = "un ragno sotto una #cassa nel cratere# possiede",
            .german  = "in #einer Kiste des Kraters#, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_MQ_AFTER_SPINNING_LOG_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a #temporal stone within a tree# contains",
              .french  = "la #pierre bleue dans un arbre# mène à",
              .spanish = "un #bloque temporal de un árbol# contiene",
              .italian = "una #pietra temporale in un albero# nasconde",
              .german  = "unter einem #flüchtigen Stein eines Baumes#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #temporal stone within the Deku Tree# contains",
              .french  = "la #pierre temporelle dans l'arbre Mojo# cache",
              .spanish = "un #bloque temporal del Gran Árbol Deku# contiene",
              .italian = "un #blocco del tempo nell'Albero Deku# nasconde",
              .german  = "unter einem #Zeitportal-Stein des Deku-Baumes#, |wäre|wären|",
          }) });

    Set(DEKU_TREE_MQ_GS_BASEMENT_GRAVES_ROOM, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a #spider on a ceiling in a tree# holds",
              .french  = "l'#araignée haut-perchée dans un arbre# a",
              .spanish = "una #Skulltula en el techo de un árbol# otorga",
              .italian = "#un ragno su un soffitto in un albero# possiede",
              .german  = "in der #Spinne, an einer Decke eines Baumes#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #spider on a ceiling in the Deku Tree# holds",
              .french  = "la#Skulltula dans le cimetière de l'arbre Mojo# a",
              .spanish = "una #Skulltula en el techo del Gran Árbol Deku# otorga",
              .italian = "#un ragno sopra delle tombe nell'Albero Deku# possiede",
              .german  = "in der #Spinne, an einer Decke des Deku-Baumes#, |wäre|wären|",
          }) });

    Set(DODONGOS_CAVERN_MQ_GS_SONG_OF_TIME_BLOCK_ROOM, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a spider under #temporal stones in a cavern# holds",
              .french  = "l'araignée sous #une pierre bleue dans une caverne# a",
              .spanish = "una Skulltula bajo #bloques temporales de una cueva# otorga",
              .italian = "un ragno protetto da #pietre temporali in una caverna# nasconde",
              .german  = "in der Spinne, unter einem #flüchtigen Stein einer Höhle#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a spider under #temporal stones in Dodongo's Cavern# holds",
              .french  = "la Skulltula sous #la pierre temporelle dans la caverne Dodongo# a",
              .spanish = "una Skulltula bajo #bloques temporales de la Cueva de los Dodongos# otorga",
              .italian = "un ragno protetto da #blocchi del tempo nella caverna dei Dodongo# nasconde",
              .german  = "in der Spinne, unter #Zeitportal-Steinen von Dodongos Höhle#, |wäre|wären|",
          }) });

    Set(JABU_JABUS_BELLY_BOOMERANG_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a school of #stingers swallowed by a deity# guard",
              .french  = "les #mantas dans un gardien# protègent",
              .spanish = "unos de #stingers engullidos por cierta deidad# guardan",
              .italian = "una divinità ha inghiottito #un banco di trigoni volanti# con",
              .german  = "nahe eines #verschluckten Fischschwarms#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a school of #stingers swallowed by Jabu-Jabu# guard",
              .french  = "les #mantas dans Jabu-Jabu# protègent",
              .spanish = "unos #stingers engullidos por Jabu-Jabu# guardan",
              .italian = "#un banco di trigoni volanti# nella pancia di Jabu Jabu protegge",
              .german  = "#nahe Fischen in Jabu-Jabus Bauch#, |wäre|wären|",
          }) });

    Set(JABU_JABUS_BELLY_MQ_GS_INVISIBLE_ENEMIES_ROOM, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a spider surrounded by #shadows in the belly of a deity# holds",
              .french  = "l'araignée entourée d'#ombres dans le ventre du gardien# possède",
              .spanish = "una Skulltula rodeada de #sombras en la tripa de cierta diedad# otorga",
              .italian = "un ragno circondato da #ombre nella pancia di una divinità# tiene",
              .german  = "in einer, #von Schatten umgebenen# Spinne des #Bauches einer Gottheit#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a spider surrounded by #shadows in Jabu-Jabu's Belly# holds",
              .french  = "la Skulltula entourée d'#ombres dans Jabu-Jabu# possède",
              .spanish = "una Skulltula rodeada de #sombras en la Tripa de Jabu-Jabu# otorga",
              .italian = "un ragno circondato da #creature invisibili nella pancia di Jabu Jabu# tiene",
              .german  = "in einer, #von Schatten umgebenen# Spinne in #Jabu-Jabus Bauch#, |wäre|wären|",
          }) });

    Set(JABU_JABUS_BELLY_MQ_COW, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a #cow swallowed by a deity# gifts",
              .french  = "une #vache dans le gardien# donne",
              .spanish = "una #vaca engullida por cierta deidad# brinda",
              .italian = "una #mucca inghiottita da una divinità# dona",
              .german  = "die Milch, einer #von einer Gottheit verschluckten Kuh#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #cow swallowed by Jabu-Jabu# gifts",
              .french  = "une #vache avalée par Jabu-Jabu# donne",
              .spanish = "una #vaca engullida por Jabu-Jabu# brinda",
              .italian = "una #mucca inghiottita da Jabu Jabu# dona",
              .german  = "die Milch einer #Kuh in Jabu-Jabus Bauch#, |wäre|wären|",
          }) });

    Set(FIRE_TEMPLE_SCARECROW_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a #scarecrow atop the volcano# hides",
              .french  = "l'#épouvantail au sommet d'un volcan# donne",
              .spanish = "un #espantapájaros en lo alto del volcán# esconde",
              .italian = "un #fantoccio in cima al vulcano# nasconde",
              .german  = "über einer #Vogelscheuche im oberen Teil des Vulkans#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Pierre atop the Fire Temple# hides",
              .french  = "#Pierre au sommet du temple du feu# donne",
              .spanish = "#Pierre en lo alto del Templo del Fuego# esconde",
              .italian = "#Pierre in cima al Santuario del Fuoco# nasconde",
              .german  = "über #Peter im oberen Teil des Feuertempels#, |wäre|wären|",
          }) });

    Set(FIRE_TEMPLE_MEGATON_HAMMER_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "the #Flare Dancer atop the volcano# guards a chest containing",
              .french  = "le #danseur au sommet du volcan# protège",
              .spanish = "el #Bailafuego en lo alto del volcán# otorga",
              .italian = "il #ballerino in cima al vulcano# protegge un forziere contenente",
              .german  = "nahe dem #Flammenderwisch, im oberen Teil des Vulkans#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Flare Dancer atop the Fire Temple# guards a chest containing",
              .french  = "le #Danse-Flamme au sommet du temple du feu# protège",
              .spanish = "el #Bailafuego en lo alto del Templo del Fuego# otorga",
              .italian = "il #Fiammerino in cima al Santuario del Fuoco# protegge un forziere contenente",
              .german  = "nahe dem #Flammenderwisch, im oberen Teil des Feuertempels#, |wäre|wären|",
          }) });

    Set(FIRE_TEMPLE_MQ_CHEST_ON_FIRE, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "the #Flare Dancer atop the volcano# guards a chest containing",
              .french  = "le #danseur au sommet du volcan# protège",
              .spanish = "el #Bailafuego en lo alto del volcán# otorga",
              .italian = "il #ballerino in cima al vulcano# protegge un forziere contenente",
              .german  = "nahe dem #Flammenderwisch, im oberen Teil des Vulkans#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Flare Dancer atop the Fire Temple# guards a chest containing",
              .french  = "le #Danse-Flamme au sommet du temple du feu# protège",
              .spanish = "el #Bailafuego en lo alto del Templo del Fuego# otorga",
              .italian = "il #Fiammerino in cima al Santuario del Fuoco# protegge un forziere contenente",
              .german  = "nahe dem #Flammenderwisch, im oberen Teil des Feuertempels#, |wäre|wären|",
          }) });

    Set(FIRE_TEMPLE_MQ_GS_SKULL_ON_FIRE, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a #spider under a block in the volcano# holds",
              .french  = "l'#araignée sous un bloc dans le volcan# a",
              .spanish = "una #Skulltula bajo el bloque de un volcán# otorga",
              .italian = "un #ragno sotto un blocco nel vulcano# ha",
              .german  = "in der #Spinne, unter einem Block des Vulkans#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #spider under a block in the Fire Temple# holds",
              .french  = "une #Skulltula sous un bloc dans le temple du feu# a",
              .spanish = "una #Skulltula bajo un bloque del Templo del Fuego# otorga",
              .italian = "un #ragno sotto un blocco nel Santuario del Fuoco# ha",
              .german  = "in der #Spinne, unter einem Block des Feuertempels#, |wäre|wären|",
          }) });

    Set(WATER_TEMPLE_RIVER_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "beyond the #river under the lake# waits",
              .french  = "au delà de #la rivière sous le lac# se cache",
              .spanish = "tras el #río bajo el lago# yace",
              .italian = "oltre il #fiume sotto il lago# un forziere contiene",
              .german  = "hinter dem #Fluss unterhalb des Sees#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "beyond the #river in the Water Temple# waits",
              .french  = "au delà de #la rivière dans le temple de l'eau# se cache",
              .spanish = "tras el #río del Templo del Agua# yace",
              .italian = "oltre il #fiume nel Santuario dell'Acqua# un forziere contiene",
              .german  = "hinter dem #Fluss des Wassertempels#, |wäre|wären|",
          }) });

    Set(WATER_TEMPLE_BOSS_KEY_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "dodging #rolling boulders under the lake# leads to",
              .french  = "éviter des #rochers roulants sous le lac# mène à",
              .spanish = "esquivar #rocas rodantes bajo el lago# conduce a",
              .italian = "schivare #massi rotolanti sotto il lago# porta verso",
              .german  = "hinter #rollenden Felsen unterhalb des Sees#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "dodging #rolling boulders in the Water Temple# leads to",
              .french  = "éviter des #rochers roulants dans le temple de l'eau# mène à",
              .spanish = "esquivar #rocas rondantes del Templo del Agua# conduce a",
              .italian = "schivare #massi rotolanti nel Santuario dell'Acqua# porta verso",
              .german  = "hinter #rollenden Felsen des Wassertempels#, |wäre|wären|",
          }) });

    Set(WATER_TEMPLE_GS_BEHIND_GATE, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a spider behind a #gate under the lake# holds",
              .french  = "l'araignée derrière une #barrière sous le lac# a",
              .spanish = "una Skulltula tras #una valla bajo el lago# otorga",
              .italian = "un ragno dietro un #cancello sotto il lago# ha",
              .german  = "in der Spinne, hinter einem #Gatter unterhalb des Sees#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a spider behind a #gate in the Water Temple# holds",
              .french  = "la Skulltula derrière une #barrière dans le temple de l'eau# a",
              .spanish = "una Skulltula tras #una valla del Templo del Agua# otorga",
              .italian = "un ragno dietro un #cancello nel Santuario dell'Acqua# ha",
              .german  = "in der Spinne, hinter einem #Gatter des Wassertempels#, |wäre|wären|",
          }) });

    Set(WATER_TEMPLE_MQ_FREESTANDING_KEY, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "hidden in a #box under the lake# lies",
              .french  = "dans une #boîte sous le lac# gît",
              .spanish = "en una #caja bajo el lago# yace",
              .italian = "in una #cassa sotto il lago# puoi trovare",
              .german  = "in einer #Kiste am Grund des Sees#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "hidden in a #box in the Water Temple# lies",
              .french  = "dans une #boîte du temple de l'eau# gît",
              .spanish = "en una #caja del Templo del Agua# yace",
              .italian = "in una #cassa nel Santuario dell'Acqua# puoi trovare",
              .german  = "in einer #Kiste des Wassertempels#, |wäre|wären|",
          }) });

    Set(WATER_TEMPLE_MQ_GS_FREESTANDING_KEY_AREA, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "the #locked spider under the lake# holds",
              .french  = "l'#araignée emprisonnée sous le lac# a",
              .spanish = "la #Skulltula enjaulada bajo el lago# otorga",
              .italian = "il ragno #chiuso a chiave sotto il lago# ha",
              .german  = "in einer #eingesperrten Spinne unterhalb des Sees#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #locked spider in the Water Temple# holds",
              .french  = "une #Skulltula emprisonnée dans le temple de l'eau# a",
              .spanish = "la #Skulltula enjaulada del Templo del Agua# otorga",
              .italian = "il ragno #chiuso a chiave nel Santuario dell'Acqua# ha",
              .german  = "in einer #eingesperrten Spinne des Wassertempels#, |wäre|wären|",
          }) });

    Set(WATER_TEMPLE_MQ_GS_TRIPLE_WALL_TORCH, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a spider behind a #gate under the lake# holds",
              .french  = "l'#araignée derrière une barrière sous le lac# a",
              .spanish = "una Skulltula tras una #valla bajo el lago# otorga",
              .italian = "un ragno dietro un #cancello sotto il lago# ha",
              .german  = "in der Spinne, hinter einem #Gatter unterhalb des Sees#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a spider behind a #gate in the Water Temple# holds",
              .french  = "une #Skulltula derrière une barrière dans le temple de l'eau# a",
              .spanish = "una Skulltula tras una #valla del Templo del Agua#",
              .italian = "un ragno dietro un #cancello nel Santuario dell'Acqua# ha",
              .german  = "in der Spinne, hinter einem #Gatter des Wassertempels#, |wäre|wären|",
          }) });

    Set(GERUDO_TRAINING_GROUNDS_UNDERWATER_SILVER_RUPEE_CHEST, HintCategory::Sometimes,
        { .obscure{
            Text({
                .english = "those who seek #sunken silver rupees# will find",
                .french  = "ceux qui pêchent les #joyaux argentés# trouveront",
                .spanish = "aquellos que busquen las #rupias plateadas sumergidas# encontrarán",
                .italian = "coloro che cercano #rupie d'argento sommerse# troveranno",
                .german  = "#geborgenes Silber#, |wäre|wären|",
            }),
            Text({
                .english = "the #thieves' underwater training# rewards",
                .french  = "l'#épreuve de plongée des voleurs# recèle",
                .spanish = "la #instrucción submarina de las bandidas# premia",
                .italian = "l'#addestramento subacqueo dei ladri# è premiato con",
                .german  = "beim #Tauchtraining der Diebe#, |wäre|wären|",
            }),
        } });

    Set(GERUDO_TRAINING_GROUNDS_MQ_UNDERWATER_SILVER_RUPEE_CHEST, HintCategory::Sometimes,
        { .obscure{
            Text({
                .english = "those who seek #sunken silver rupees# will find",
                .french  = "ceux qui pêchent les #joyaux argentés# trouveront",
                .spanish = "aquellos que busquen las #rupias plateadas sumergidas# encontrarán",
                .italian = "coloro che cercano #rupie d'argento sommerse# troveranno",
                .german  = "#geborgenes Silber#, |wäre|wären|",
            }),
            Text({
                .english = "the #thieves' underwater training# rewards",
                .french  = "l'#épreuve de plongée des voleurs# recèle",
                .spanish = "la #instrucción submarina de las bandidas# premia",
                .italian = "l'#addestramento subacqueo dei ladri# è premiato con",
                .german  = "beim #Tauchtraining der Diebe#, |wäre|wären|",
            }),
        } });

    Set(GERUDO_TRAINING_GROUNDS_MAZE_PATH_FINAL_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "the final prize of #the thieves' training# is",
            .french  = "la récompense ultime de #l'épreuve des voleurs# est",
            .spanish = "el premio final de la #instrucción de las bandidas# brinda",
            .italian = "il premio finale dell'#addestramento dei ladri# è",
            .german  = "der #Hauptpreis# des Trainings der Diebe, |wäre|wären|",
        }) } });

    Set(GERUDO_TRAINING_GROUNDS_MQ_ICE_ARROWS_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "the final prize of #the thieves' training# is",
            .french  = "la récompense ultime de #l'épreuve des voleurs# est",
            .spanish = "el premio final de la #instrucción de las bandidas# brinda",
            .italian = "il premio finale dell'#addestramento dei ladri# è",
            .german  = "der #Hauptpreis# des Trainings der Diebe, |wäre|wären|",
        }) } });

    Set(BOTTOM_OF_THE_WELL_LENS_OF_TRUTH_CHEST, HintCategory::Sometimes,
        { .obscure{
              Text({
                  .english = "the well's #grasping ghoul# hides",
                  .french  = "la #terreur du puits# cache",
                  .spanish = "en las #profundidades del pozo# se esconde",
                  .italian = "l'#incubo del pozzo# possiede",
                  .german  = "nahe dem #ergreifenden Ghul# des Brunnens, |wäre|wären|",
              }),
              Text({
                  .english = "a #nether dweller in the well# holds",
                  .french  = "le #spectre qui réside dans le puits# a",
                  .spanish = "el #temido morador del pozo# concede",
                  .italian = "un #tipo manesco sottoterra# possiede",
                  .german  = "nahe dem #unterirdischen Bewohner des Brunnens#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "#Dead Hand in the well# holds",
              .french{
                  .NA  = "le #Main mortelle dans le fond du puits# cache",
                  .EUR = "le #Poigneur dans le puits# cache",
              },
              .spanish = "la #Mano Muerta del pozo# concede",
              .italian = "lo #Smaniosso nel pozzo# possiede",
              .german  = "nahe dem #Todesgrapscher des Brunnens#, |wäre|wären|",
          }) });

    Set(BOTTOM_OF_THE_WELL_MQ_COMPASS_CHEST, HintCategory::Sometimes,
        { .obscure{
              Text({
                  .english = "the well's #grasping ghoul# hides",
                  .french  = "la #terreur du puits# cache",
                  .spanish = "en las #profundidades del pozo# se esconde",
                  .italian = "l'#incubo del pozzo# possiede",
                  .german  = "nahe dem #ergreifenden Ghul# des Brunnens, |wäre|wären|",
              }),
              Text({
                  .english = "a #nether dweller in the well# holds",
                  .french  = "le #spectre qui réside dans le puits# a",
                  .spanish = "el #temido morador del pozo# concede",
                  .italian = "un #tipo manesco sottoterra# possiede",
                  .german  = "nahe dem #unterirdischen Bewohner des Brunnens#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "#Dead Hand in the well# holds",
              .french{
                  .NA  = "le #Main mortelle dans le fond du puits# cache",
                  .EUR = "le #Poigneur dans le puits# cache",
              },
              .spanish = "la #Mano Muerta del pozo# concede",
              .italian = "lo #Smaniosso nel pozzo# possiede",
              .german  = "nahe dem #Todesgrapscher des Brunnens#, |wäre|wären|",
          }) });

    Set(SPIRIT_TEMPLE_SILVER_GAUNTLETS_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "the treasure #sought by Nabooru# is",
              .french  = "le trésor que #recherche Nabooru# est",
              .spanish = "el #ansiado tesoro de Nabooru# brinda",
              .italian = "il tesoro che #Naburu cerca# è",
              .german  = "der Schatz, nachdem #Naboru sich sehnt#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "upon the #Colossus's right hand# is",
              .french  = "sur la #main droite du colosse# repose",
              .spanish = "en la #mano derecha del Coloso# yace",
              .italian = "sulla #mano destra del colosso# puoi trovare",
              .german  = "auf der #rechten Hand des Kolosses#, |wäre|wären|",
          }) });

    Set(SPIRIT_TEMPLE_MIRROR_SHIELD_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "upon the #Colossus's left hand# is",
            .french  = "sur la #main gauche du colosse# repose",
            .spanish = "en la #mano izquierda del Coloso# yace",
            .italian = "sulla #mano sinistra del colosso# puoi trovare",
            .german  = "auf der #linken Hand des Kolosses#, |wäre|wären|",
        }) } });

    Set(SPIRIT_TEMPLE_MQ_CHILD_HAMMER_SWITCH_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a #temporal paradox in the Colossus# yields",
              .french  = "un #paradoxe temporel dans le colosse# révèle",
              .spanish = "una #paradoja temporal del Coloso# conduce a",
              .italian = "un #paradosso temporale nel colosso# rivela",
              .german  = "ein #Zeitparadoxon des Kolosses#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #temporal paradox in the Spirit Temple# yields",
              .french  = "le #paradoxe temporel dans le temple de l'esprit# révèle",
              .spanish = "una #paradoja temporal del Coloso# conduce a",
              .italian = "un #paradosso temporale nel Santuario dello Spirito# rivela",
              .german  = "ein #Zeitparadoxon des Geistertempels#, |wäre|wären|",
          }) });

    Set(SPIRIT_TEMPLE_MQ_SYMPHONY_ROOM_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a #symphony in the Colossus# yields",
              .french  = "la #symphonie du colosse# révèle",
              .spanish = "una #sinfonía del Coloso# conduce a",
              .italian = "una #sinfonia nel colosso# rivela",
              .german  = "eine #Symphonie des Kolosses#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #symphony in the Spirit Temple# yields",
              .french  = "les #cinq chansons du temple de l'esprit# révèlent",
              .spanish = "una #sinfonía del Coloso# conduce a",
              .italian = "una #sinfonia nel Santuario dello Spirito# rivela",
              .german  = "eine #Symphonie des Geistertempels#, |wäre|wären|",
          }) });

    Set(SPIRIT_TEMPLE_MQ_GS_SYMPHONY_ROOM, HintCategory::Sometimes,
        { .obscure{ Text({
              .english = "a #spider's symphony in the Colossus# yields",
              .french  = "la #mélodie de l'araignée du colosse# révèle",
              .spanish = "la #Skulltula de la sinfonía del Coloso# otorga",
              .italian = "un #ragno musicofilo nel colosso# ha",
              .german  = "in der #Spinne, nahe der Symphonie des Kolosses#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #spider's symphony in the Spirit Temple# yields",
              .french  = "la #mélodie de la Skulltula du temple de l'esprit# révèle",
              .spanish = "la #Skulltula de la sinfonía del Coloso# otorga",
              .italian = "un #ragno musicofilo nel Santuario dello Spirito# ha",
              .german  = "in der #Spinne, nahe der Symphonie des Geistertempels#, |wäre|wären|",
          }) });

    Set(SHADOW_TEMPLE_INVISIBLE_FLOORMASTER_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "shadows in an #invisible maze# guard",
            .french  = "les ombres dans le #labyrinthe invisible# protègent",
            .spanish = "las sombras del #laberinto invisible# esconden",
            .italian = "ombre vicino a #un labirinto invisibile# nascondono",
            .german  = "nahe Schatten des #unsichtbaren Irrgartens#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_BOMB_FLOWER_CHEST, HintCategory::Sometimes,
        { .obscure{ Text({
            .english = "shadows in an #invisible maze# guard",
            .french  = "les ombres dans le #labyrinthe invisible# protègent",
            .spanish = "las sombras del #laberinto invisible# esconden",
            .italian = "ombre vicino a #un labirinto invisibile# nascondono",
            .german  = "nahe Schatten des #unsichtbaren Irrgartens#, |wäre|wären|",
        }) } });
}
