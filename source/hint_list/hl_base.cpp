#include "hints.hpp"
#include "message_utils.hpp"

void HintText::InitTable_Base() {
    using namespace CustomMessages;

    /*--------------------------
    |       GENERAL TEXT       |
    ---------------------------*/

    Set(NONE, HintCategory::Exclude, { .obscure{ Text{ "No Hint" } } });
    Set(PREFIX, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "They say that ",
            .french  = "Selon moi, ",
            .spanish = "Según dicen, ",
            .italian = "Ho sentito dire che ",
            .german  = "Man erzählt sich, ",
        }) } });
    Set(WAY_OF_THE_HERO, HintCategory::Exclude,
        { .obscure{ Text({
            .english = " is on the way of the hero.",
            .french  = " est sur le chemin du héros.",
            .spanish = " conduce a la senda del héroe.",
            .italian = " è sul cammino dell'eroe.",
            .german  = " verlaufe der Weg des Helden.",
        }) } });
    Set(PLUNDERING, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "plundering ",
            .french  = "explorer ",
            .spanish = "inspeccionar ",
            .italian = "saccheggiare ",
            .german  = "es sei eine törichte Wahl, ",
        }) } });
    Set(FOOLISH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = " is a foolish choice.",
            .french  = " est futile.",
            .spanish = " no es una sabia decisión.",
            .italian = " è una perdita di tempo.",
            .german  = " nach Schätzen zu suchen.",
        }) } });
    Set(CAN_BE_FOUND_AT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "can be found at",
            .french  = "se trouve dans",
            .spanish = "aguarda en",
            .italian = "si |trova|trovano| presso",
            .german  = "|sei|seien|",
        }) } });
    Set(HOARDS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "hoards",
            .french  = "recèle",
            .spanish = "acapara",
            .italian = "nasconde",
            .german  = "|befände sich|befänden sich|",
        }) } });

    /*--------------------------
    |     ALWAYS HINT TEXT     |
    ---------------------------*/

    Set(ZR_FROGS_OCARINA_GAME, HintCategory::Always,
        { .obscure{
              Text({
                  .english = "an #amphibian feast# yields",
                  .french  = "un #festin d'amphibiens# donne",
                  .spanish = "una #fiesta anfibia# brinda",
                  .italian = "un #banchetto di anfibi# fornisce",
                  .german  = "beim #amphibischen Festmahl#, |wäre|wären|",
              }),
              Text({
                  .english = "the #croaking choir's magnum opus# awards",
                  .french  = "la #chorale coassante# donne",
                  .spanish = "un #coro maestro de ancas# premia",
                  .italian = "l'#opera magna del coro gracidante# è premiata con",
                  .german  = "das #Meisterwerk des quakenden Chors#, |wäre|wären|",
              }),
              Text({
                  .english = "the #froggy finale# yields",
                  .french  = "la #finale amphibienne# donne",
                  .spanish = "el #gran final batracio# brinda",
                  .italian = "il #gran finale dei batraci# fornisce",
                  .german  = "beim #froschigen Finale#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "the final reward from the #Frogs of Zora's River# is",
              .french  = "la dernière récompense des #grenouilles du fleuve zora# est",
              .spanish = "la recompensa final de las #ranas del Río Zora# premia",
              .italian = "la ricompensa finale delle #rane del fiume Zora# è",
              .german  = "die finale Belohnung der #Frösche des Zora-Flusses#, |wäre|wären|",
          }) });

    Set(KF_LINKS_HOUSE_COW, HintCategory::Always,
        { .obscure{ Text({
              .english = "the #bovine bounty of a horseback hustle# gifts",
              .french  = "le cadeau #qui découle d'une réussite équestre# est",
              .spanish = "la #recompensa bovina de un paseo a caballo# brinda",
              .italian = "la #ricompensa bovina di un'impresa equestre# dona",
              .german  = "die #Rinderprämie des eiligen Rittes#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Malon's obstacle course# leads to",
              .french  = "la #course à obstacle de Malon# amène à",
              .spanish = "la #carrera de obstáculos de Malon# brinda",
              .italian = "se vinci la #corsa ad ostacoli di Malon# ti |arriva|arrivano| a casa",
              .german  = "bei #Malons Pferderennen#, |wäre|wären|",
          }) });

    /*--------------------------
    |     DUNGEON HINT TEXT    |
    ---------------------------*/

    Set(DEKU_TREE, HintCategory::DungeonName,
        { .obscure{ Text({
              .english = "an ancient tree",
              .french  = "le vieil arbre",
              .spanish = "un ancestral árbol",
              .italian = "un antico albero",
              .german  = "in einem uralten Baum",
          }) },
          .clear = Text({
              .english = "Deku Tree",
              .french  = "l'arbre Mojo",
              .spanish = "el Gran Árbol Deku",
              .italian = "il Grande Albero Deku",
              .german  = "im Deku-Baum",
          }) });

    Set(DODONGOS_CAVERN, HintCategory::DungeonName,
        { .obscure{ Text({
              .english = "an immense cavern",
              .french  = "l'immense caverne",
              .spanish = "una descomunal cueva",
              .italian = "un'immensa caverna",
              .german  = "in einer riesigen Höhle",
          }) },
          .clear = Text({
              .english = "Dodongo's Cavern",
              .french  = "la caverne Dodongo",
              .spanish = "la Cueva de los Dodongos",
              .italian = "la caverna dei Dodongo",
              .german  = "in Dodongos Höhle",
          }) });

    Set(JABU_JABUS_BELLY, HintCategory::DungeonName,
        { .obscure{ Text({
              .english = "the belly of a deity",
              .french  = "le ventre d'un gardien",
              .spanish = "la tripa de cierta deidad",
              .italian = "la pancia di una divinità",
              .german  = "im Bauche einer Gottheit",
          }) },
          .clear = Text({
              .english = "Jabu-Jabu's Belly",
              .french  = "le ventre de Jabu-Jabu",
              .spanish = "tripa de Jabu-Jabu",
              .italian = "la pancia di Jabu Jabu",
              .german  = "in Jabu-Jabus Bauch",
          }) });

    Set(FOREST_TEMPLE, HintCategory::DungeonName,
        { .obscure{ Text({
              .english = "a deep forest",
              .french  = "la profonde forêt",
              .spanish = "las profundidades del bosque",
              .italian = "una fitta foresta",
              .german  = "in dunklen Wäldern",
          }) },
          .clear = Text({
              .english = "Forest Temple",
              .french  = "le temple de la forêt",
              .spanish = "el Templo del Bosque",
              .italian = "il Santuario della Foresta",
              .german  = "im Waldtempel",
          }) });

    Set(FIRE_TEMPLE, HintCategory::DungeonName,
        { .obscure{ Text({
              .english = "a high mountain",
              .french  = "la grande montagne",
              .spanish = "una alta montaña",
              .italian = "la vetta di una montagna",
              .german  = "auf hohem Berge",
          }) },
          .clear = Text({
              .english = "Fire Temple",
              .french  = "le temple du feu",
              .spanish = "el Templo del Fuego",
              .italian = "il Santuario del Fuoco",
              .german  = "im Feuertempel",
          }) });

    Set(WATER_TEMPLE, HintCategory::DungeonName,
        { .obscure{ Text({
              .english = "a vast lake",
              .french  = "le vaste lac",
              .spanish = "un lago inmenso",
              .italian = "l'acqua di un lago",
              .german  = "im tiefen See",
          }) },
          .clear = Text({
              .english = "Water Temple",
              .french  = "le temple de l'eau",
              .spanish = "el Templo del Agua",
              .italian = "il Santuario dell'Acqua",
              .german  = "im Wassertempel",
          }) });

    Set(SPIRIT_TEMPLE, HintCategory::DungeonName,
        { .obscure{ Text({
              .english = "the goddess of the sand",
              .french  = "la déesse des sables",
              .spanish = "la diosa de las arenas",
              .italian = "la dea del deserto",
              .german  = "innerhalb der Göttin des Sandes",
          }) },
          .clear = Text({
              .english = "Spirit Temple",
              .french  = "le temple de l'esprit",
              .spanish = "el Templo del Espíritu",
              .italian = "il Santuario dello Spirito",
              .german  = "im Geistertempel",
          }) });

    Set(SHADOW_TEMPLE, HintCategory::DungeonName,
        { .obscure{ Text({
              .english = "the house of the dead",
              .french  = "la maison des morts",
              .spanish = "la casa de la muerte",
              .italian = "la casa dei morti",
              .german  = "an der Stätte des Todes",
          }) },
          .clear = Text({
              .english = "Shadow Temple",
              .french  = "le temple de l'ombre",
              .spanish = "el Templo de las Sombras",
              .italian = "il Santuario dell'Ombra",
              .german  = "im Schattentempel",
          }) });

    Set(ICE_CAVERN, HintCategory::DungeonName,
        { .obscure{ Text({
              .english = "a frozen maze",
              .french  = "le dédale glacé",
              .spanish = "un gélido laberinto",
              .italian = "un gelido dedalo",
              .german  = "in einem gefrorenen Irrgarten",
          }) },
          .clear = Text({
              .english = "Ice Cavern",
              .french  = "la caverne de glace",
              .spanish = "la caverna de hielo",
              .italian = "la caverna di ghiaccio",
              .german  = "in der Eishöhle",
          }) });

    Set(BOTTOM_OF_THE_WELL, HintCategory::DungeonName,
        { .obscure{ Text({
              .english = "a shadow's prison",
              .french  = "la prison d'une ombre",
              .spanish = "la prisión de las sombras",
              .italian = "la prigione di uno spirito maligno",
              .german  = "im Gefängnis eines Dämons",
          }) },
          .clear = Text({
              .english = "Bottom of the Well",
              .french  = "le fonds du puits",
              .spanish = "el fondo del pozo",
              .italian = "il fondo del pozzo",
              .german  = "auf dem Grund des Brunnens",
          }) });

    Set(GERUDO_TRAINING_GROUNDS, HintCategory::DungeonName,
        { .obscure{ Text({
              .english = "the test of thieves",
              .french  = "l'épreuve des voleurs",
              .spanish = "la prueba de las bandidas",
              .italian = "la prova dei ladri",
              .german  = "beim Test der Diebe",
          }) },
          .clear = Text({
              .english = "Gerudo Training Grounds",
              .french  = "le gymnase Gerudo",
              .spanish = "el Centro de Instrucción Gerudo",
              .italian = "la zona di addestramento Gerudo",
              .german  = "in der Gerudo Trainingsarena",
          }) });

    Set(GANONS_CASTLE, HintCategory::DungeonName,
        { .obscure{ Text({
              .english = "a conquered citadel",
              .french  = "la citadelle assiégée",
              .spanish = "una conquistada ciudadela",
              .italian = "una cittadella caduta",
              .german  = "in einer gefallenen Burg",
          }) },
          .clear = Text({
              .english = "Inside Ganon's Castle",
              .french  = "l'intérieur du château de Ganon",
              .spanish = "el interior del Castillo de Ganon",
              .italian = "l'interno del castello di Ganon",
              .german  = "in Ganons Schloss",
          }) });

    /*--------------------------
    |      BOSS HINT TEXT      |
    ---------------------------*/

    Set(QUEEN_GOHMA, HintCategory::Boss,
        { .obscure{ Text({
              .english = "the #Parasitic Armored Arachnid# holds",
              .french  = "le #monstre insectoïde géant# possède",
              .spanish = "el #arácnido parasitario acorazado# porta",
              .italian = "il #parassita corazzato# possiede",
              .german  = "nahe dem #gepanzerten Spinnenparasiten#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Queen Gohma# holds",
              .french  = "la #Reine Gohma# possède",
              .spanish = "la #Reina Goma# porta",
              .italian = "#Gohma# possiede",
              .german  = "nahe der #Spinnenkönigin Gohma#, |wäre|wären|",
          }) });

    Set(KING_DODONGO, HintCategory::Boss,
        { .obscure{ Text({
              .english = "the #Infernal Dinosaur# holds",
              .french  = "le #dinosaure infernal# possède",
              .spanish = "el #dinosaurio infernal# porta",
              .italian = "il #dinosauro degli inferi# possiede",
              .german  = "nahe dem #Infernosaurus#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#King Dodongo# holds",
              .french  = "le #Roi Dodongo# possède",
              .spanish = "el #Rey Dodongo# porta",
              .italian = "il #Mega Dodongo# possiede",
              .german  = "nahe #King Dodongo#, |wäre|wären|",
          }) });

    Set(BARINADE, HintCategory::Boss,
        { .obscure{ Text({
              .english = "the #Bio-Electric Anemone# holds",
              .french  = "l'#anémone bioélectrique# possède",
              .spanish = "la #anémona bioeléctrica# porta",
              .italian = "l'#anemone bio-elettrico# possiede",
              .german  = "nahe dem #elektroterrestrischen Biotentakel#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Barinade# holds",
              .french  = "#Barinade# possède",
              .spanish = "#Barinade# porta",
              .italian = "#Cnidade# possiede",
              .german  = "nahe #Barinade#, |wäre|wären|",
          }) });

    Set(PHANTOM_GANON, HintCategory::Boss,
        { .obscure{ Text({
              .english = "the #Evil Spirit from Beyond# holds",
              .french  = "l'#esprit maléfique de l'au-delà# possède",
              .spanish = "el #espíritu maligno de ultratumba# porta",
              .italian = "lo #spirito del male# possiede",
              .german  = "nahe dem #reitenden Unheil#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Phantom Ganon# holds",
              .french  = "#Ganon Spectral# possède",
              .spanish = "#Ganon Fantasma# porta",
              .italian = "#Spettro Ganon# possiede",
              .german  = "nahe #Phantom-Ganon#, |wäre|wären|",
          }) });

    Set(VOLVAGIA, HintCategory::Boss,
        { .obscure{ Text({
              .english = "the #Subterranean Lava Dragon# holds",
              .french  = "le #dragon des profondeurs# possède",
              .spanish = "el #dragón de lava subterráneo# porta",
              .italian = "il #drago di magma# possiede",
              .german  = "nahe dem #subterranen Lavadrachoiden#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Volvagia# holds",
              .french  = "#Volvagia# possède",
              .spanish = "#Volvagia# porta",
              .italian = "#Varubaja# possiede",
              .german  = "nahe #Volvagia#, |wäre|wären|",
          }) });

    Set(MORPHA, HintCategory::Boss,
        { .obscure{ Text({
              .english = "the #Giant Aquatic Amoeba# holds",
              .french  = "l'#amibe aquatique géante# possède",
              .spanish = "la #ameba acuática gigante# porta",
              .italian = "l'#ameba gigante# possiede",
              .german  = "nahe dem #aquamöben Wassertentakel#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Morpha# holds",
              .french  = "#Morpha# possède",
              .spanish = "#Morpha# porta",
              .italian = "#Morpha# possiede",
              .german  = "nahe #Morpha#, |wäre|wären|",
          }) });

    Set(BONGO_BONGO, HintCategory::Boss,
        { .obscure{ Text({
              .english = "the #Phantom Shadow Beast# holds",
              .french  = "le #monstre de l'ombre# possède",
              .spanish = "la #alimaña oscura espectral# porta",
              .italian = "la #bestia delle tenebre# possiede",
              .german  = "nahe der #bestialischen Schattenmonstrosität#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Bongo Bongo# holds",
              .french  = "#Bongo Bongo# possède",
              .spanish = "#Bongo Bongo# porta",
              .italian = "#Bongo Bongo# possiede",
              .german  = "nahe #Bongo Bongo#, |wäre|wären|",
          }) });

    Set(TWINROVA, HintCategory::Boss,
        { .obscure{ Text({
              .english = "the #Sorceress Sisters# hold",
              .french  = "#les sorcières jumelles# possède",
              .spanish = "las #hermanas hechiceras# portan",
              .italian = "le #sorelle megere# possiedono",
              .german  = "nahe der #höllischen Hexenarmada#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Twinrova# holds",
              .french  = "#Twinrova# possède",
              .spanish = "#Birova# porta",
              .italian = "#Duerova# possiede",
              .german  = "nahe #Twinrova#, |wäre|wären|",
          }) });

    // Set(LINKS_POCKET_BOSS, HintCategory::Boss,
    //     { .obscure{ Text({
    //           .english = "#@'s pocket# rewards",
    //           .french  = "#@ débute avec#",
    //           .spanish = "el #bolsillo de @# premia con",
    //           .italian = "la #tasca di @# premia con",
    //           .german  = "in #@s Tasche#, |wäre|wären|",
    //       }) },
    //       .clear = Text({
    //           .english = "#@ already has#",
    //           .french  = "#@ a déjà#",
    //           .spanish = "el #bolsillo de @ ya tiene#",
    //           .italian = "#@ già possiede#",
    //           .german  = "bereits in #@s Besitz#, |wäre|wären|",
    //       }) });

    /*--------------------------
    |     BRIDGE HINT TEXT     |
    ---------------------------*/

    Set(BRIDGE_OPEN_HINT, HintCategory::Bridge,
        { .obscure{ Text({
            .english = "The awakened ones will have #already&created a bridge# to the castle where&the evil dwells.",
            .french  = "Les êtres de sagesse ont #déjà créé&un pont# vers le repaire du mal.",
            .spanish = "Los sabios #ya habrán creado un&puente #al castillo, de donde emana el mal.",
            .italian = "I Saggi avranno #già creato un ponte#&verso il castello dove risiede il male.",
            .german  = "Die Weisen haben #bereits&eine Brücke zum Portal von&Ganons Schloss gelegt#...",
        }) } });

    Set(BRIDGE_VANILLA_HINT, HintCategory::Bridge,
        { .obscure{ Text({
            .english = "The awakened ones will await for the&Hero to collect the #Shadow and Spirit&Medallions# as "
                       "well as the #Light Arrows#.",
            .french  = "Les êtres de sagesse attendront le&héros muni des #médaillons de l'ombre&et l'esprit# et "
                       "des #flèches de lumière#.",
            .spanish = "Los sabios aguardarán a que el héroe&obtenga tanto el #Medallón de las&Sombras y el del "
                       "Espíritu# junto a la #flecha de luz#.",
            .italian = "I Saggi aspetteranno che l'Eroe&ottenga sia i #medaglioni dell'Ombra&e dello Spirito# che "
                       "la #freccia di luce#.",
            .german  = "Die Weisen werden darauf warten,&dass der Held das #Amulett des&Schattens, Amulett der "
                       "Geister#&und die #Licht-Pfeile# sammelt.",
        }) } });

    Set(BRIDGE_STONES_HINT, HintCategory::Bridge,
        { .obscure{ Text({
            .english = "The awakened ones will await for the&Hero to collect #%d |Spiritual Stone|Spiritual Stones|#.",
            .french =
                "Les êtres de sagesse attendront le&héros muni de #%d |pierre spirituelle|pierres spirituelles|#.",
            .spanish = "Los sabios aguardarán a que el héroe&obtenga #%d |piedra espiritual|piedras espirituales|#.",
            .italian = "I Saggi aspetteranno che l'Eroe&ottenga #%d |pietra spirituale|pietre spirituali|#.",
            .german  = "Die Weisen werden darauf&warten, dass der Held #%d&|Heiligen Stein|Heilige Steine|# sammelt.",
        }) } });

    Set(BRIDGE_MEDALLIONS_HINT, HintCategory::Bridge,
        { .obscure{ Text({
            .english = "The awakened ones will await for the&Hero to collect #%d |Medallion|Medallions|#.",
            .french  = "Les êtres de sagesse attendront le&héros muni de #%d |médaillon|médaillons|#.",
            .spanish = "Los sabios aguardarán a que el héroe&obtenga #%d |medallón|medallones|#.",
            .italian = "I Saggi aspetteranno che l'Eroe&ottenga #%d |medaglione|medaglioni|#.",
            .german  = "Die Weisen werden darauf&warten, dass der Held #%d&|Amulett|Amulette|# sammelt.",
        }) } });

    Set(BRIDGE_REWARDS_HINT, HintCategory::Bridge,
        { .obscure{ Text({
            .english = "The awakened ones will await for the&Hero to collect #%d |Spiritual Stone&or "
                       "Medallion|Spiritual Stones&and Medallions|#.",
            .french  = "Les êtres de sagesse attendront le&héros muni de #%d |pierre spirituelle&ou "
                       "médaillon|pierres spirituelles&et médaillons|#.",
            .spanish = "Los sabios aguardarán a que el héroe&obtenga #%d |piedra espiritual o medallón|piedras "
                       "espirtuales y medallones|#.",
            .italian = "I Saggi aspetteranno che l'Eroe&ottenga #%d |pietra spirituale o medaglione|pietre "
                       "spirituali o medaglioni|#.",
            .german  = "Die Weisen werden darauf warten,&dass der Held #%d |Heiligen Stein&oder Amulett|Heilige "
                       "Steine&oder Amulette|# sammelt.",
        }) } });

    Set(BRIDGE_DUNGEONS_HINT, HintCategory::Bridge,
        { .obscure{ Text({
            .english = "The awakened ones will await for the&Hero to conquer #%d |Dungeon|Dungeons|#.",
            .french  = "Les êtres de sagesse attendront la&conquête de #%d |donjon|donjons|#.",
            .spanish = "Los sabios aguardarán a que el héroe&complete #%d |mazmorra|mazmorras|#.",
            .italian = "I Saggi aspetteranno che l'Eroe&completi #%d dungeon#.",
            .german  = "Die Weisen werden darauf&warten, dass der Held #%d&|Labyrinth|Labyrinthe|# abschließt.",
        }) } });

    Set(BRIDGE_TOKENS_HINT, HintCategory::Bridge,
        { .obscure{ Text({
            .english = "The awakened ones will await for the&Hero to collect #%d |Gold Skulltula&Token|Gold "
                       "Skulltula&Tokens|#.",
            .french  = "Les êtres de sagesse attendront le&héros muni de #%d |symbole|symboles| de&Skulltula d'or#.",
            .spanish = "Los sabios aguardarán a que el héroe&obtenga #%d |símbolo|símbolos| de&skulltula dorada#.",
            .italian = "I Saggi aspetteranno che l'Eroe&ottenga #%d |teschio|teschi| d'oro#.",
            .german =
                "Die Weisen werden darauf&warten, dass der Held #%d&|Skulltula-Symbol|Skulltula-Symbole|# sammelt.",
        }) } });

    Set(BRIDGE_HEARTS_HINT, HintCategory::Bridge,
        { .obscure{ Text({
            .english = "The awakened ones will await for the&Hero to collect #%d |Heart|Hearts|#.",
            .french  = "Les êtres de sagesse attendront le&héros muni de #%d |cœur|cœurs|#.",
            .spanish = "Los sabios aguardarán a que el héroe&obtenga #%d |corazón|corazones|#.",
            .italian = "I Saggi aspetteranno che l'Eroe&ottenga #%d |cuore|cuori|#.",
            .german  = "Die Weisen werden darauf&warten, dass der Held #%d&|Herz|Herzen|# sammelt.",
        }) } });

    /*--------------------------
    | GANON BOSS KEY HINT TEXT |
    ---------------------------*/

    Set(GANON_BK_START_WITH_HINT, HintCategory::GanonsBossKey,
        { .obscure{ Text({
            .english = "And the #evil one#'s key will be #given from the start#.",
            .french  = "Aussi, la clé du #Malin# sera #possession même du héros#.",
            .spanish = "Y obtendrás la llave del #señor del mal# desde el #inicio#.",
            .italian = "E la chiave del #re del male# sarà #in possesso dell'eroe#.",
            .german  = "Und der #Schlüssel des Bösen#,&wird #von Anfang an, im&Besitz des Helden# sein.",
        }) } });

    Set(GANON_BK_VANILLA_HINT, HintCategory::GanonsBossKey,
        { .obscure{ Text({
            .english = "And the #evil one#'s key will be kept in a big chest #inside its tower#.",
            .french  = "Aussi, la clé du #Malin# sera encoffrée #dans sa tour#.",
            .spanish = "Y la llave del #señor del mal# aguardará en un gran cofre de #su torre#.",
            .italian = "E la chiave del #re del male# sarà chiusa in un grosso forziere nella #sua torre#.",
            .german  = "Und der #Schlüssel des Bösen#,&wird in der großen Truhe #im&Teufelsturm# zu finden sein.",
        }) } });

    Set(GANON_BK_OWN_DUNGEON_HINT, HintCategory::GanonsBossKey,
        { .obscure{ Text({
            .english = "And the #evil one#'s key will be hidden somewhere #inside its castle#.",
            .french  = "Aussi, la clé du #Malin# sera cachée #dans son vaste château#.",
            .spanish = "Y la llave del #señor del mal# aguardará en #algún lugar de su castillo#.",
            .italian = "E la chiave del #re del male# sarà nascosta da qualche parte nel #suo castello#.",
            .german  = "Und der #Schlüssel des Bösen#,&wird irgendwo #in Ganons&Schloss# zu finden sein.",
        }) } });

    Set(GANON_BK_OVERWORLD_HINT, HintCategory::GanonsBossKey,
        { .obscure{ Text({
            .english = "And the #evil one#'s key will be hidden #outside of dungeons# in Hyrule.",
            .french  = "Aussi, la clé du #Malin# se trouve #hors des donjons# d'Hyrule.",
            .spanish = "Y la llave del #señor del mal# aguardará #fuera de las mazmorras# de Hyrule.",
            .italian = "E la chiave del #re del male# sarà nascosta ad Hyrule #al di fuori dei dungeon#.",
            .german  = "Und der #Schlüssel des Bösen#,&wird irgendwo #in Hyrule,&außerhalb von Labyrinthen#&zu "
                       "finden sein.",
        }) } });

    Set(GANON_BK_ANY_DUNGEON_HINT, HintCategory::GanonsBossKey,
        { .obscure{ Text({
            .english = "And the #evil one#'s key will be hidden #inside a dungeon# in Hyrule.",
            .french  = "Aussi, la clé du #Malin# se trouve #dans un donjon# d'Hyrule.",
            .spanish = "Y la llave del #señor del mal# aguardará #en una mazmorra# de Hyrule.",
            .italian = "E la chiave del #re del male# sarà nascosta ad Hyrule #all'interno di un dungeon#.",
            .german  = "Und der #Schlüssel des Bösen#,&wird irgendwo #in Hyrule,&innerhalb eines Labyrinths#&zu "
                       "finden sein.",
        }) } });

    Set(GANON_BK_ANYWHERE_HINT, HintCategory::GanonsBossKey,
        { .obscure{ Text({
            .english = "And the #evil one#'s key will be hidden somewhere #in Hyrule#.",
            .french  = "Aussi, la clé du #Malin# se trouve quelque part #dans Hyrule#.",
            .spanish = "Y la llave del #señor del mal# aguardará en #cualquier lugar de Hyrule#.",
            .italian = "E la chiave del #re del male# sarà nascosta #da qualche parte ad Hyrule#.",
            .german  = "Und der #Schlüssel des Bösen#,&wird irgendwo #in Hyrule#&zu finden sein.",
        }) } });

    Set(GANON_BK_TRIFORCE_HINT, HintCategory::GanonsBossKey,
        { .obscure{ Text({
            .english = "And the #evil one#'s key will be given to the Hero once the #Triforce# is completed.",
            .french  = "Aussi, la clé du #Malin# se révèlera une fois la #Triforce# assemblée.",
            .spanish = "Y el héroe recibirá la llave del #señor del mal# cuando haya completado la #Trifuerza#.",
            .italian = "E la chiave del #re del male# sarà ottenuta dall'Eroe completando la #Triforza#.",
            .german  = "Und der #Schlüssel des Bösen#&wird verliehen, sobald das&#Triforce# vervollständigt wurde.",
        }) } });

    /*--------------------------
    |      LACS HINT TEXT      |
    ---------------------------*/

    Set(LACS_VANILLA_HINT, HintCategory::LACS,
        { .obscure{ Text({
            .english = "And the #evil one#'s key will be&provided by Zelda once the #Shadow&and Spirit Medallions# "
                       "are retrieved.",
            .french  = "Aussi, Zelda crééra la clé du&#Malin# avec les #médaillons de&l'ombre et de l'esprit#.",
            .spanish = "Y Zelda entregará la llave&del #señor del mal# tras obtener&#el medallón de las sombras y "
                       "del espíritu#.",
            .italian = "E la chiave del #re del male# sarà&ricevuta da Zelda dopo aver ottenuto&i #medaglioni "
                       "dell'Ombra e dello Spirito#.",
            .german  = "Und der #Schlüssel des Bösen# wird&von Zelda verliehen, sobald #die&Amulette des Schattens "
                       "und&der Geister# geborgen wurden.",
        }) } });

    Set(LACS_MEDALLIONS_HINT, HintCategory::LACS,
        { .obscure{ Text({
            .english = "And the #evil one#'s key will be&provided by Zelda once #%d&|Medallion# is|Medallions# "
                       "are| retrieved.",
            .french  = "Aussi, Zelda crééra la clé du&#Malin# avec #%d |médaillon|médaillons|#.",
            .spanish = "Y Zelda entregará la llave&del #señor del mal# tras obtener&#%d |medallón|medallones|#.",
            .italian = "E la chiave del #re del male# sarà&ricevuta da Zelda dopo aver ottenuto&#%d "
                       "|medaglione|medaglioni|#.",
            .german  = "Und der #Schlüssel des Bösen# wird&von Zelda verliehen, sobald #%d&|Amulett# geborgen "
                       "wurde|Amulette# geborgen wurden|.",
        }) } });

    Set(LACS_STONES_HINT, HintCategory::LACS,
        { .obscure{ Text({
            .english = "And the #evil one#'s key will be&provided by Zelda once #%d |Spiritual&Stone# "
                       "is|Spiritual&Stones# are| retrieved.",
            .french = "Aussi, Zelda crééra la clé du&#Malin# avec #%d des |pierre&spirituelle|pierres&spirituelles|#.",
            .spanish = "Y Zelda entregará la llave&del #señor del mal# tras obtener&#%d |piedra espiritual|piedras "
                       "espirituales|#.",
            .italian = "E la chiave del #re del male# sarà&ricevuta da Zelda dopo aver ottenuto&#%d |pietra "
                       "spirituale|pietre spirituali|#.",
            .german  = "Und der #Schlüssel des Bösen# wird&von Zelda verliehen, sobald #%d&|Heiliger Stein# "
                       "geborgen wurde|Heilige Steine# geborgen wurden|.",
        }) } });

    Set(LACS_REWARDS_HINT, HintCategory::LACS,
        { .obscure{ Text({
            .english = "And the #evil one#'s key will be&provided by Zelda once #%d |Spiritual&Stone or Medallion# "
                       "is|Spiritual&Stones and Medallions# are| retrieved.",
            .french = "Aussi, Zelda crééra la clé du&#Malin# avec #%d |pierre spirituelle&et des médaillon|pierres "
                      "spirituelles&et des médaillons|#.",
            .spanish = "Y Zelda entregará la llave&del #señor del mal# tras obtener&#%d |piedra espiritual o "
                       "medallón|piedras espirituales o medallones|#.",
            .italian = "E la chiave del #re del male# sarà&ricevuta da Zelda dopo aver ottenuto&#%d |pietra "
                       "spirituale o medaglione|pietre spirituali o medaglioni|#.",
            .german  = "Und der #Schlüssel des Bösen# wird&von Zelda verliehen, sobald #%d&|Heiliger Stein oder "
                       "Amulett#&geborgen wurde|Heilige Steine oder Amulette#&geborgen wurden|.",
        }) } });

    Set(LACS_DUNGEONS_HINT, HintCategory::LACS,
        { .obscure{ Text({
            .english = "And the #evil one#'s key will be&provided by Zelda once #%d |Dungeon#&is|Dungeons#&are| "
                       "conquered.",
            .french  = "Aussi, Zelda crééra la clé du&#Malin# une fois #%d |donjon conquéri|donjons conquéris|#.",
            .spanish = "Y Zelda entregará la llave&del #señor del mal# tras completar&#%d |mazmorra|mazmorras|#.",
            .italian = "E la chiave del #re del male# sarà&ricevuta da Zelda dopo aver&completato #%d dungeon#.",
            .german  = "Und der #Schlüssel des Bösen# wird&von Zelda verliehen, sobald #%d&|Labyrinth# "
                       "abgeschlossen wurde|Labyrinthe# abgeschlossen wurden|.",
        }) } });

    Set(LACS_TOKENS_HINT, HintCategory::LACS,
        { .obscure{ Text({
            .english = "And the #evil one#'s key will be&provided by Zelda once #%d |Gold&Skulltula Token# "
                       "is|Gold&Skulltula Tokens# are| retrieved.",
            .french  = "Aussi, Zelda crééra la clé du&#Malin# avec #%d |symbole|symboles| de&Skulltula d'or#.",
            .spanish = "Y Zelda entregará la llave&del #señor del mal# tras obtener&#%d |símbolo|símbolos| "
                       "de&skulltula dorada#.",
            .italian = "E la chiave del #re del male# sarà&ricevuta da Zelda dopo aver ottenuto&#%d "
                       "|teschio|teschi| d'oro#.",
            .german  = "Und der #Schlüssel des Bösen# wird&von Zelda verliehen, sobald #%d&|Skulltula-Symbol# "
                       "gesammelt wurde|Skulltula-Symbole# gesammelt wurden|.",
        }) } });

    Set(LACS_HEARTS_HINT, HintCategory::LACS,
        { .obscure{ Text({
            .english = "And the #evil one#'s key will be&provided by Zelda once #%d |Heart#&is|Hearts#&are| retrieved.",
            .french  = "Aussi, Zelda crééra la clé du&#Malin# avec #%d |cœur|cœurs|#.",
            .spanish = "Y Zelda entregará la llave&del #señor del mal# tras obtener&#%d |corazón|corazones|#.",
            .italian = "E la chiave del #re del male# sarà&ricevuta da Zelda dopo aver ottenuto&#%d |cuore|cuori|#.",
            .german  = "Und der #Schlüssel des Bösen# wird&von Zelda verliehen, sobald #%d&|Herz# gesammelt "
                       "wurde|Herzen# gesammelt wurden|.",
        }) } });

    /*--------------------------
    |     TRIAL HINT TEXT      |
    ---------------------------*/

    Set(SIX_TRIALS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#Ganon's Tower# is protected by a powerful barrier.",
            .french  = "#la tour de Ganon# est protégée par une puissante barrière",
            .spanish = "la #torre de Ganon# está protegida por una poderosa barrera",
            .italian = "la #torre di Ganon# è protetta da una potente barriera.",
            .german  = "der #Teufelsturm# sei von einer mächtigen Barriere geschützt.",
        }) } });

    Set(ZERO_TRIALS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Sheik dispelled the barrier around #Ganon's Tower#.",
            .french  = "Sheik a dissipé la barrière autour de #la tour de Ganon#",
            .spanish = "Sheik disipó la barrera alrededor de la #torre de Ganon#.",
            .italian = "Sheik ha dissolto la barriera attorno alla #torre di Ganon#.",
            .german  = "Shiek habe die Barriere um den #Teufelsturm# aufgelöst.",
        }) } });

    Set(FOUR_TO_FIVE_TRIALS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = " was dispelled by Sheik.",
            .french  = " a été dissipée par Sheik.",
            .spanish = " se disipó gracias a Sheik.",
            .italian = " è stata dissolta da Sheik.",
            .german  = " sei von Shiek aufgelöst worden.",
        }) } });

    Set(ONE_TO_THREE_TRIALS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = " protects Ganons Tower.",
            .french  = " protège la tour de Ganon.",
            .spanish = " protege la torre de Ganon",
            .italian = " protegge la torre di Ganon.",
            .german  = " schütze den Teufelsturm.",
        }) } });

    /*--------------------------
    |        ALTAR TEXT        |
    ---------------------------*/

    Set(SPIRITUAL_STONE_TEXT_START, HintCategory::Altar,
        { .obscure{ Text({
            .english = "3 Spiritual Stones found in Hyrule...",
            .french  = "Les trois pierres spirituelles cachées dans Hyrule...",
            .spanish = "Tres piedras espirituales halladas por Hyrule...",
            .italian = "Tre pietre spirituali si celano ad Hyrule...",
            .german  = "Drei Heilige Steine, zu finden in Hyrule...",
        }) } });

    Set(CHILD_ALTAR_TEXT_END_DOTOPEN, HintCategory::Altar,
        { .obscure{ Text({
            .english = "Ye who may become a Hero...&The path to the future is open...",
            .french  = "À celui qui a quête de devenir héros...&Le futur vous accueille béant...",
            .spanish = "Para aquel que se convierta en el héroe...&La puerta al futuro está a su disposición...",
            .italian = "O tu che diventerai un Eroe...&Il passaggio per il futuro è aperto...",
            .german  = "Jener auf dem Weg des Helden...&Der Pfad zur Zukunft sei geöffnet...",
        }) } });

    Set(CHILD_ALTAR_TEXT_END_DOTCLOSED, HintCategory::Altar,
        { .obscure{ Text({
            .english = "Ye who may become a Hero...&Stand with the Ocarina and&play the Song of Time.",
            .french  = "À celui qui a quête de devenir héros...&Portez l'Ocarina et jouez&le chant du temps.",
            .spanish = "Para aquel que se convierta en el héroe...&Tome la ocarina y entone&la Canción del Tiempo.",
            .italian = "O tu che diventerai un Eroe...&Prendi l'ocarina e suona&la Canzone del Tempo.",
            .german  = "Jener auf dem Weg des Helden...&Nehme er seine Okarina zur Hand und&spiele hier die Hymne "
                       "der Zeit.",
        }) } });

    Set(CHILD_ALTAR_TEXT_END_DOTINTENDED, HintCategory::Altar,
        { .obscure{ Text({
            .english = "Ye who may become a Hero...&Offer the spiritual stones and&play the Song of Time.",
            .french  = "À celui qui a quête de devenir héros...&Présentez les pierres spirituelles et&jouez le "
                       "chant du temps.",
            .spanish = "Para aquel que se convierta en el héroe...&Tome las piedras espirituales y&entone la "
                       "Canción del Tiempo.",
            .italian = "O tu che diventerai un Eroe...&Offri le tre pietre spirituali e&suona la Canzone del Tempo.",
            .german  = "Jener mit den drei Heiligen Steinen&nehme seine Okarina zur Hand und&spiele hier die Hymne "
                       "der Zeit.",
        }) } });

    Set(ADULT_ALTAR_TEXT_START, HintCategory::Altar,
        { .obscure{ Text({
            .english = "When evil rules all, an awakening voice from the Sacred Realm will call those destined to "
                       "be Sages, who dwell in the #five temples#.",
            .french  = "Quand le mal aura triomphé, une voix du Saint Royaume appellera ceux cachés dans les #cinq "
                       "temples#, destinés à être Sages.",
            .spanish = "Cuando el mal lo impregne todo, desde el Reino Sagrado surgirá una voz que hará despertar "
                       "a los sabios que moran en los #cinco templos#.",
            .italian = "Quando il male regnerà sovrano, una voce proveniente dalla terra sacra riunirà i Saggi dei "
                       "#cinque santuari#.",
            .german  = "Beherrscht das Böse die Welt, weilen&jene Weisen, die von der Stimme des&Heiligen Reiches "
                       "erweckt werden, noch&in den #fünf Tempeln#.",
        }) } });

    Set(ADULT_ALTAR_TEXT_END, HintCategory::Altar,
        { .obscure{ Text({
            .english = "Together with the Hero of Time, the&awakened ones will bind the evil and&return the light "
                       "of peace to the world...",
            .french  = "Ensemble avec le Héros du Temps,&ces Sages emprisonneront le mal et&réinstaureront la "
                       "lumière de paix dans&le monde...",
            .spanish = "Con el Héroe del Tiempo, aquellos&que despierten detendrán el mal y&volverán al mundo la "
                       "luz de la paz...",
            .italian = "Insieme all'Eroe del Tempo, i Saggi sconfiggeranno il male e riporteranno&la luce sul mondo...",
            .german  = "Zusammen mit dem Auserwählten wer-&den diese ihre Kräfte einsetzen, um&der Welt den Frieden "
                       "wiederzugeben.",
        }) } });

    /*--------------------------
    |   VALIDATION LINE TEXT   |
    ---------------------------*/

    Set(VALIDATION_LINE, HintCategory::Validation,
        { .obscure{ Text({
            .english = "Hmph... Since you made it this far, I'll let you know what glorious prize of Ganon's you "
                       "likely missed out on in my tower.^Behold...^",
            .french = "Pah! Puisque tu t'es rendu ici, je te dirai quel trésor tu as manqué dans ma tour.^Et c'est...^",
            .spanish = "Mmm... Ya que has llegado hasta aquí, te diré qué preciado objeto de mi propiedad puedes "
                       "haberte dejado en mi torre.^He aquí...^",
            .italian = "Bah! Visto che sei arrivato fin qui, ti rivelerò quale incredibile tesoro ti sei "
                       "probabilmente perso nella mia torre...^Ammira...^ ",
            .german  = "Hmpf... Da du es so weit geschafft hast, werde ich dir sagen, welch herrlichen Preis Ganons "
                       "du dir entgehen lassen hast.^Erzittere vor... ",
        }) } });

    /*--------------------------
    | LIGHT ARROW LOCATION TEXT|
    ---------------------------*/

    Set(LIGHT_ARROW_LOCATION_HINT, HintCategory::LightArrow,
        { .obscure{ Text({
            .english =
                "Ha ha ha... You'll never beat me by reflecting my lightning bolts and unleashing the arrows from ",
            .french = "Ha ha ha... Pauvre fou! Tu ne pourras jamais me vaincre sans les flèches que j'ai cachées dans ",
            .spanish = "Ja, ja, ja... Nunca me derrotarás reflejando mis esferas de energía y desplegando la "
                       "flecha de luz de ",
            .italian = "Ah ah ah... Non mi sconfiggerai mai senza le frecce di luce! Sono ben nascoste in un posto "
                       "chiamato ",
            .german  = "Ha ha ha... Du wirst mich niemals besiegen, indem du meine Energiebälle zurückwirfst und "
                       "mich dann mit Licht-Pfeilen beschießt!^Sie sind absolut sicher ",
        }) } });

    Set(YOUR_POCKET, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "your pocket",
            .french  = "tes poches",
            .spanish = "tu bolsillo",
            .italian = "la tua tasca",
            .german  = "in deiner Tasche",
        }) } });

    /*--------------------------
    |MASTER SWORD LOCATION TEXT|
    }---------------------------*/

    Set(MASTER_SWORD_LOCATION_HINT, HintCategory::MasterSword,
        { .obscure{ Text({
            .english = "And even if you do, you'll never find the legendary blade hidden in ",
            .french  = "Et même si tu les trouves, tu ne touveras jamais l'épée de légende cachée dans ",
            .spanish = "E incluso si lo haces, nunca encontrarás la espada legendaria escondida en ",
            .italian = "E anche se le trovi, non saprai mai che il nascondiglio della spada leggendaria è ",
            .german  = "Und selbst wenn doch, die legendäre Klinge wirst du niemals finden ",
        }) } });

    /*--------------------------
    |      GANON LINE TEXT     |
    ---------------------------*/

    Set(GANON_LINE01, HintCategory::GanonLine,
        { .obscure{ Text({
            .english = "Oh! It's @.&I was expecting someone called Sheik. Do you know what happened to them?",
            .french  = "Ah, c'est @.&J'attendais un certain Sheik. Tu sais ce qui lui est arrivé?",
            .spanish = "¡Oh! Pero si es @.&Estaba esperando a alguien llamado Sheik. ¿Sabes qué puede haberle pasado?",
            .italian = "Oh, sei @!&Stavo aspettando qualcuno di nome Sheik.&Per caso sai che fine ha fatto?",
            .german = "Oh, du bist es @.&Ich habe jemanden namens Shiek erwartet. Weißt du, was mit ihm passiert ist?",
        }) } });

    Set(GANON_LINE02, HintCategory::GanonLine,
        { .obscure{ Text({
            .english = "I knew I shouldn't have put the key on the other side of my door.",
            .french  = "J'aurais dû garder la clé ici. Hélas...",
            .spanish = "Sabía que no tendría que haber dejado la llave al otro lado de la puerta.",
            .italian = "Sapevo che non avrei dovuto lasciare la chiave dall'altro lato della porta.",
            .german  = "Ich wusste, ich hätte den Schlüssel nicht draußen liegen lassen sollen.",
        }) } });

    Set(GANON_LINE03, HintCategory::GanonLine,
        { .obscure{ Text({
            .english = "Looks like it's time for a round of tennis.",
            .french  = "C'est l'heure de jouer au tennis.",
            .spanish = "Parece que es hora de una pachanga de tenis.",
            .italian = "Pare sia ora di giocare a tennis.",
            .german  = "Es scheint Zeit für eine Runde Tennis zu sein.",
        }) } });

    Set(GANON_LINE04, HintCategory::GanonLine,
        { .obscure{ Text({
            .english = "You'll never deflect my bolts of energy with your sword, then shoot me with those Light "
                       "Arrows you happen to have.",
            .french  = "Ne perds pas ton temps à frapper mes éclairs d'énergie avec ton épée et me tirer avec tes "
                       "flèches de Lumière!",
            .spanish = "Nunca reflejarás mis esferas de energía con tu espada, para después dispararme con las "
                       "flechas de luz que tendrás.",
            .italian = "Non rifletterai mai i miei attacchi magici con quella spada, tantomeno mi colpirai con "
                       "quelle frecce di luce che ti ritrovi!",
            .german  = "Du wirst mich niemals besiegen, indem du meine Energiebälle zurückwirfst und mich dann mit "
                       "Licht-Pfeilen beschießt!",
        }) } });

    Set(GANON_LINE05, HintCategory::GanonLine,
        { .obscure{ Text({
            .english = "Why did I leave my trident back in the desert?",
            .french  = "Sale bêtise... Et j'ai oublié mon trident dans le désert!",
            .spanish = "Santa Hylia... ¿Por qué me habré dejado el tridente en el desierto?",
            .italian = "Accidenti... Mi sono scordato il tridente, è ancora al deserto!",
            .german  = "Verdammt... Ich habe meinen Dreizack in der Wüste gelassen.",
        }) } });

    Set(GANON_LINE06, HintCategory::GanonLine,
        { .obscure{ Text({
            .english = "Zelda is probably going to do something stupid, like send you back to your own "
                       "timeline.^So this is quite meaningless. Do you really want to save this moron?",
            .french  = "Même si je suis vaincu... Zelda te renverra dans ton ère, et je reviendrai conquérir!^Telle "
                       "est la prophécie d'Hyrule Historia!",
            .spanish = "Seguro que Zelda trata de hacer alguna tontería, como enviarte de vuelta a tu línea "
                       "temporal.^No tiene ningún sentido alguno. ¿De verdad quieres salvar a esa tonta?",
            .italian = "Zelda farà senz'altro qualche stupidaggine, tipo mandarti indietro nel tempo creando una "
                       "divergenza temporale.^Sei sicuro di voler salvare questa tonta?",
            .german  = "Zelda wird wahrscheinlich etwas Dummes tun, wie dich in deine eigene Zeit zurück zu "
                       "schicken.^Ziemlich sinnlos! Willst du diesen Schwachkopf wirklich retten?",
        }) } });

    Set(GANON_LINE07, HintCategory::GanonLine,
        { .obscure{ Text({
            .english = "What about Zelda makes you think she'd be a better ruler than I?^I saved Lon Lon "
                       "Ranch,&fed the hungry,&and my castle floats.",
            .french  = "Zelda ne sera jamais un meilleur monarque que moi!^J'ai un château volant, mes sujets sont "
                       "des belles amazones... et mes Moblins sont clairement plus puissants que jamais!",
            .spanish = "¿Qué te hace pensar que Zelda gobierna mejor que yo?^Yo he salvado el Rancho Lon Lon,&he "
                       "alimentado a los hambrientos&y hasta hago que mi castillo flote.",
            .italian = "Cosa ti fa pensare che Zelda governerebbe meglio di me?^Ho salvato la Fattoria Lon Lon, ho "
                       "dato da mangiare agli affamati, e ho un castello volante!",
            .german  = "Was an Zelda bringt dich dazu zu denken, sie sei ein besserer Herrscher als ich?^Ich habe "
                       "die Lon Lon-Farm gerettet,&den Hungrigen etwas zu Essen gegeben,&und mein Schloss schwebt!",
        }) } });

    Set(GANON_LINE08, HintCategory::GanonLine,
        { .obscure{ Text({
            .english = "I've learned this spell,&it's really neat,&I'll keep it later&for your treat!",
            .french  = "Gamin, ton destin achève,&sous mon sort tu périras!&Cette partie ne fut pas brève,&et cette "
                       "mort, tu subiras!",
            .spanish = "Veamos ahora que harás,&la batalla ha de comenzar,&te enviaré de una vez al más "
                       "allá,&¿listo para afrontar la verdad?",
            .italian = "Sei giunto alla fine&della tua avventura,&se sei senza fatine&la tua morte è sicura!",
            .german  = "Zelda weint, das arme Kind,&ihr Retter läuft herum wie blind!",
        }) } });

    Set(GANON_LINE09, HintCategory::GanonLine,
        { .obscure{ Text({
            .english = "Many tricks are up my sleeve,&to save yourself&you'd better leave!",
            .french  = "Sale petit garnement,&tu fais erreur!&C'est maintenant que marque&ta dernière heure!",
            .spanish = "¿No osarás a mí enfrentarte?&Rimas aparte,&¡voy a matarte!",
            .italian = "Ci hai messo anche troppo&ad arrivare fin qua,&ora in un botto&vedrai l'aldilà!",
            .german  = "Da hilft kein Flehen und kein Flennen,&bald wird dieses Weltlein brennen!",
        }) } });

    Set(GANON_LINE10, HintCategory::GanonLine,
        { .obscure{ Text({
            .english = "After what you did to Koholint Island, how can you call me the bad guy?",
            .french  = "J'admire ce que tu as fait à l'Île Koholint... Toi et moi, nous devrions faire équipe!",
            .spanish = "Después de lo que le hiciste a la Isla Koholint, ¿cómo te atreves a llamarme malvado?",
            .italian = "Dopo quello che hai fatto all'Isola di Koholint, come puoi chiamarmi cattivo?",
            .german  = "Nach allem was du auf Kokolint angerichtet hast, wie kannst du mich den Bösen nennen?",
        }) } });

    Set(GANON_LINE11, HintCategory::GanonLine,
        { .obscure{ Text({
            .english = "Today, let's begin down&'The Hero is Defeated' timeline.",
            .french  = "Si tu me vaincs, Hyrule sera englouti... mais si tu meurs, on aura A Link to the Past, le "
                       "meilleur opus de la série!",
            .spanish = "Hoy daremos lugar a la línea temporal del Héroe Derrotado.&¡Prepárate para el culmen de "
                       "esta saga!",
            .italian = "Questo giorno segnerà l'inizio della linea temporale dell'Eroe Sconfitto.",
            .german  = "Heute beginnen wir die&'Der Held wurde besiegt'-Zeitlinie.",
        }) } });

    /*--------------------------
    |      SHEIK LINE TEXT     |
    ---------------------------*/

    Set(SHEIK_LIGHT_ARROW_LOCATION_HINT, HintCategory::SheikLine,
        { .obscure{ Text({
            .english = "I overheard Ganondorf say that he put #the Light Arrows# in ",
            .french  = "J'ai entendu Ganondorf dire qu'il a caché #les flèches de lumière# dans ",
            .spanish = "Escuché a Ganondorf decir que pusó #las flechas de luz# en ",
            .italian = "Ho scoperto che Ganondorf ha nascosto #le frecce di luce# presso ",
            .german  = "Ich habe mitbekommen, wie Ganondorf gesagt hat, dass er #die Lichtpfeile# ",
        }) } });

    Set(SHEIK_LIGHT_ARROW_LOCATION_HINT_SUFFIX, HintCategory::SheikLine,
        { .obscure{ Text({
            .german = " versteckt hat",
        }) } });

    Set(SHEIK_MASTER_SWORD_LOCATION_HINT, HintCategory::SheikLine,
        { .obscure{ Text({
            .english = "He also stole #the Master Sword# and hid it in ",
            .french  = "Il aurait aussi volé #l'épée de légende#, qu'il aurait caché dans ",
            .spanish = "Él también robó #la Espada Maestra# y la escondió en ",
            .italian = "Ha anche rubato #la spada suprema#. L'ho sentito dire qualcosa riguardo ",
            .german  = "Er hat außerdem #das Master-Schwert# gestohlen und ",
        }) } });

    Set(SHEIK_MASTER_SWORD_LOCATION_HINT_SUFFIX, HintCategory::SheikLine,
        { .obscure{ Text({
            .german = " versteckt",
        }) } });

    Set(SHEIK_LINE01, HintCategory::SheikLine,
        { .obscure{ Text({
            .english = "@, I'll be waiting at Ganon's Castle once you have his #boss key#.",
            .french  = "@, je t'attendrai au château de Ganon une fois que tu auras sa #clé d'or#.",
            .spanish = "@, te esperé en el Castillo de Ganon cuando hás obtenido su #llave de jefe#.",
            .italian = "@, ti aspetterò al castello di Ganon quando avrai ottenuto la sua #grande chiave#.",
            .german  = "@, ich werde bei Ganons Schloss warten, sobald du seinen #Bossschlüssel# gefunden hast.",
        }) } });

    Set(SHEIK_LINE02, HintCategory::SheikLine,
        { .obscure{ Text({
            .english = "It's time.",
            .french  = "Le moment est venu.",
            .spanish = "Ya es la hora.",
            .italian = "È giunto il momento.",
            .german  = "Es ist Zeit.",
        }) } });

    Set(SHEIK_LINE03, HintCategory::SheikLine,
        { .obscure{ Text({
            .english = "Looks like you're ready.^Good luck.",
            .french  = "On dirait que tu es prêt.^Je te souhaite bonne chance.",
            .spanish = "Parece que estás listo.^Buena suerte.",
            .italian = "Sembra che tu sia pronto.^Buona fortuna.",
            .german  = "Scheint als wärst du bereit.^Viel Glück.",
        }) } });

    /*--------------------------
    |      MERCHANTS' ITEMS     |
    ---------------------------*/

    Set(MEDIGORON_DIALOG, HintCategory::MerchantsDialogs,
        { .obscure{ Text({
            .english = "How about buying %s for #200 Rupees#?&" + TWO_WAY_CHOICE() + "#Buy&Don't buy#",
            .french  = "Veux-tu acheter %s pour #200 rubis#?&" + TWO_WAY_CHOICE() + "#Acheter&Ne pas acheter#",
            .spanish = "¿Me compras %s por #200 rupias#?&" + TWO_WAY_CHOICE() + "#Comprar&No comprar#",
            .italian = "Che ne dici? Vuoi comprrrarrre %s per #200 rupie#?&" + TWO_WAY_CHOICE() + "#Sì&No#",
            .german  = "Möchtest du %s für #200 Rubine# kaufen?&" + TWO_WAY_CHOICE() + "#Klar!&Nie im Leben!#",
        }) } });

    Set(CARPET_SALESMAN_DIALOG_FIRST, HintCategory::MerchantsDialogs,
        { .obscure{ Text({
            .english = "Welcome!^I am selling stuff, strange and rare, from&all over the world to everybody. "
                       "Today's&special is...^%s! Terrifying! I won't tell you what it is until I see the "
                       "money...^How about #200 Rupees#?&&" +
                       TWO_WAY_CHOICE() + "#Buy&Don't buy#",
            .french = "Bienvenue!^Je vends des objets rares et merveilleux du&monde entier. En spécial "
                      "aujourd'hui...^%s! Un concentré de puissance! Mais montre tes rubis avant que je te dise ce "
                      "que c'est...^Disons #200 rubis#?&&" +
                      TWO_WAY_CHOICE() + "#Acheter&Ne pas acheter#",
            .spanish = "¡Acércate!^Vendo productos extraños y difíciles de&encontrar... De todo el mundo a todo "
                       "el&mundo. La oferta de hoy es...^¡%s! ¡Terrorífico! No te revelaré su nombre hasta que vea "
                       "el dinero...^#200 rupias#, ¿qué te parece?&&" +
                       TWO_WAY_CHOICE() + "#Comprar&No comprar#",
            .italian =
                "Benvenuto!^Vendo merce strana e introvabile che&proviene da ogni parte del mondo.&Oggi il pezzo "
                "forte è...^%s! Non ti dico di che si tratta finché non vedo la grana.^Hai #200 rupie#?&&" +
                TWO_WAY_CHOICE() + "#Tieni!&Veramente no...#",
            .german = "Willkommen!^Ich verkaufe hier seltsame,&seltene Sachen aus der ganzen Welt.^Mein heutiges "
                      "Angebot...&%s!&Furchterregend oder? Ich erzähle Euch mehr, wenn ich Geld sehe...^Wie wär's "
                      "mit #200 Rubinen#?&&" +
                      TWO_WAY_CHOICE() + "#Aber sicher!&Ich bin weg!#",
        }) } });

    Set(CARPET_SALESMAN_DIALOG_SECOND, HintCategory::MerchantsDialogs,
        { .obscure{ Text({
            .english = "Thank you very much!^What I'm selling is... #%s!#^The mark that will lead you to the "
                       "#Spirit&Temple# is the #flag on the " +
                       IF_NOT_MQ() + "left" + MQ_ELSE() + "right" + MQ_END() + "# outside the shop. Be seeing you!",
            .french = "Merci beaucoup!^Cet objet extraordinaire est... #%s!#^La marque qui te mènera au #Temple de "
                      "l'esprit# est le #drapeau " +
                      IF_NOT_MQ() + "gauche" + MQ_ELSE() + "droite" + MQ_END() + "# en sortant d'ici. À la prochaine!",
            .spanish = "¡Muchas gracias!^Lo que vendo es... ¡#%s!#^La marca que te guiará al #Templo del&Espíritu# "
                       "es la #bandera que está a la&" +
                       IF_NOT_MQ() + "izquierda" + MQ_ELSE() + "derecha" + MQ_END() + "# al salir de aquí. ¡Nos vemos!",
            .italian = "Grazie!^Hai appena comprato... #%s!#^La direzione per il #Santuario dello Spirito# è "
                       "indicata dalla #bandiera sulla " +
                       IF_NOT_MQ() + "sinistra" + MQ_ELSE() + "destra" + MQ_END() + "# del negozio. A presto!",
            .german = "Vielen herzlichen Dank!&#%s#! Toll oder?^Das Zeichen, welches Euch zum&#Geistertempel# "
                      "führt, ist die #Flagge&zur " +
                      IF_NOT_MQ() + "Linken" + MQ_ELSE() + "Rechten" + MQ_END() +
                      "# außerhalb des Ladens.^Schaut mal wieder vorbei!",
        }) } });

    Set(GRANNY_DIALOG, HintCategory::MerchantsDialogs,
        { .obscure{ Text({
            .english = "! How about #100 Rupees#?&" + TWO_WAY_CHOICE() + "#Buy&Don't buy#",
            .french  = "! Que dis-tu de #100 rubis#?&" + TWO_WAY_CHOICE() + "#Acheter&Ne pas acheter#",
            .spanish = ". Vendo por #100 rupias#.&" + TWO_WAY_CHOICE() + "#Comprar&No comprar#",
            .italian = "! Che ne dici di #100 rupie#?&" + TWO_WAY_CHOICE() + "#Aggiudicato!&Non mi serve...#",
            .german  = "! Sagen wir #100 Rubine#!&" + TWO_WAY_CHOICE() + "#Gerne!&Auf keinen Fall!#",
        }) } });

    /*----------------------------------
    |         DAMPÉ DIARY TEXT         |
    -----------------------------------*/

    Set(DAMPE_DIARY_HINT, HintCategory::DampeHint,
        { .obscure{ Text({
            .english = "Whoever reads this, please enter #%s#. I will let you have my stretching, shrinking "
                       "#keepsake#.^I'm waiting for you.&--Dampé",
            .french  = "Toi, le petit curieux qui lit ce journal, viens dans #%s#. Et peut-être auras-tu droit à "
                       "mon précieux #trésor#.^Je t'attends...&--Igor",
            .spanish = "A quien lea estas palabras: Entra en #%s# y mi fantástico #tesoro# será para ti.^Te "
                       "espero.&- Dampé",
            .italian = "Chiunque legga questo, visiti #%s#. Gli darò il mio #tesoro# BOING BOING.^Firmato: Danpei",
            .german  = "Wer immer dies liest, der möge #%s# betreten. Ihm gebe ich meinen langen, kurzen "
                       "#Schatz#^Ich warte! Boris",
        }) } });

    /*----------------------------------
    |     HOUSE OF SKULLTULA HINTS     |
    -----------------------------------*/

    Set(HOUSE_OF_SKULLTULA_HINT, HintCategory::SkulltulaHints,
        { .obscure{ Text({
            .english = "Yeaaarrgh! I'm cursed!! Please save me by destroying #%d Spiders of the Curse# and I will give "
                       "you #%s#.",
            .french = "Beuaaaaark! Je suis maudit! Je t'en supplie, aide-moi en vainquant #%d araignées d'or# et je te "
                      "donnerai #%s#.",
            .spanish = "¡Grrrrrr! ¡Estoy maldito! Por favor, sálvame destruyendo #%d Arañas de la Maldición# y yo te "
                       "daría #%s#.",
            .italian = "Ahhhhhhhh! Questa maledizione è davvero terribile! Ti prego, salvami distruggendo #%d Aracnule "
                       "d'oro# e ti darò #%s#.",
            .german = "Aarrrgh! Ich bin verflucht!^Bitte rette mich, indem du #%d Skulltulas# zerstörst und ich werde "
                      "dir dafür #%s# geben!",
        }) } });
}
