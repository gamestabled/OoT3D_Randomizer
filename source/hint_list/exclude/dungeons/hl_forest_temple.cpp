#include "hints.hpp"

void HintText::InitTable_Exclude_ForestTemple() {
    Set(FOREST_TEMPLE_FIRST_ROOM_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #tree in the Forest Temple# supports",
            .french  = "sur l'#arbre dans le temple de la forêt# gît",
            .spanish = "sobre un #árbol del Templo del Bosque# yace",
            .italian = "un #albero nel Santuario della Foresta# sostiene",
            .german  = "auf einem #Baum des Waldtempels#, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_FIRST_STALFOS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#defeating enemies beneath a falling ceiling# in Forest Temple yields",
            .french  = "#deux squelettes# dans le temple de la forêt protègent",
            .spanish = "#derrotar enemigos caídos de lo alto# del Templo del Bosque revela",
            .italian = "dei #mostri sotto un ottagono mobile# nel Santuario della Foresta difendono",
            .german  = "unterhalb einer #fallenden Decke# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_WELL_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #sunken chest deep in the woods# contains",
            .french  = "le #coffre submergé dans la forêt# contient",
            .spanish = "un #sumergido cofre en lo profundo del bosque# contiene",
            .italian = "un #forziere sommerso nel cuore della foresta# contiene",
            .german  = "in einer #versunkenen Truhe tief im Wald#, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_MAP_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #fiery skull# in Forest Temple guards",
            .french  = "le #crâne enflammé# dans le temple de la forêt protège",
            .spanish = "una #ardiente calavera# del Templo del Bosque esconde",
            .italian = "un #teschio focoso# nel Santuario della Foresta protegge",
            .german  = "nahe eines #feurigen Schädels# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_RAISED_ISLAND_COURTYARD_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #chest on a small island# in the Forest Temple holds",
            .french  = "le #coffre sur l'îlot# du temple de la forêt contient",
            .spanish = "un #cofre sobre una isla# del Templo del Bosque contiene",
            .italian = "un #forziere su una piccola isola# nel Santuario della Foresta contiene",
            .german  = "in einer #Truhe, auf einer kleinen Insel# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_FALLING_CEILING_ROOM_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "beneath a #checkerboard falling ceiling# lies",
            .french  = "sous #l'échiquier tombant# gît",
            .spanish = "tras un #techo de ajedrez# yace",
            .italian = "sotto una #scacchiera che cade# puoi trovare",
            .german  = "unter einem #fallenden Schachbrett#, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_EYE_SWITCH_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #sharp eye# will spot",
              .french  = "l'#oeil perçant# dans la forêt verra",
              .spanish = "un #afilado ojo# revela",
              .italian = "un #occhio acuto# nella foresta vede",
              .german  = "nahe eines #geblendeten Auges# des Waldtempels, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#blocks of stone# in the Forest Temple surround",
              .french  = "les #blocs dans le temple de la forêt# entourent",
              .spanish = "cerca de unos #bloques de piedra# del Templo del Bosque yace",
              .italian = "#blocchi di pietra# nel Santuario della Foresta circondano",
              .german  = "nahe #steinerner Blöcke# des Waldtempels, |wäre|wären|",
          }) });

    Set(FOREST_TEMPLE_BOSS_KEY_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #turned trunk# contains",
            .french  = "le #coffre pivoté# contient",
            .spanish = "en una #sala con otro punto de vista# se esconde",
            .italian = "un #baule basculante# contiene",
            .german  = "in einem #verdrehten Baumstamm#, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_FLOORMASTER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "deep in the forest #shadows guard a chest# containing",
            .french  = "l'#ombre de la forêt# protège un coffre contenant",
            .spanish = "en lo profundo del bosque #unas sombras# esconden",
            .italian = "nel profondo della foresta una #mano mozza# protegge",
            .german  = "nahe eines #Schattens, tief im Walde#, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_BOW_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "an #army of the dead# guards",
              .french  = "des #squelettes sylvestres# protègent",
              .spanish = "un #ejército de soldados caídos# guarda",
              .italian = "un #esercito di morti# protegge",
              .german  = "nahe der #Armee der Toten# des Waldtempels, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Stalfos deep in the Forest Temple# guard",
              .french  = "#trois squelettes dans le temple de la forêt# protègent",
              .spanish = "los #Stalfos en lo profundo del Templo del Bosque# guardan",
              .italian = "#tre Stalfos# nel Santuario della Foresta proteggono",
              .german  = "nahe #Stalfos, tief im Walde#, |wäre|wären|",
          }) });

    Set(FOREST_TEMPLE_RED_POE_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#Joelle# guards",
              .french  = "#Joelle# protège",
              .spanish = "#Joelle# guarda",
              .italian = "#Jo# protegge",
              .german  = "nahe #Hetti#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #red ghost# guards",
              .french  = "le #fantôme rouge# protège",
              .spanish = "un #espectro rojo# guarda",
              .italian = "uno #spettro rosso# protegge",
              .german  = "nahe eines #roten Irrlichts#, |wäre|wären|",
          }) });

    Set(FOREST_TEMPLE_BLUE_POE_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#Beth# guards",
              .french  = "#Beth# protège",
              .spanish = "#Beth# guarda",
              .italian = "#Beth# protegge",
              .german  = "nahe #Netti#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #blue ghost# guards",
              .french  = "le #fantôme bleu# protège",
              .spanish = "un #espectro azul# guarda",
              .italian = "uno #spettro blu# protegge",
              .german  = "nahe eines #blauen Irrlichts#, |wäre|wären|",
          }) });

    Set(FOREST_TEMPLE_BASEMENT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#revolving walls# in the Forest Temple conceal",
            .french  = "des #murs rotatifs dans la forêt# recèlent",
            .spanish = "las #paredes giratorias# del Templo del Bosque conceden",
            .italian = "#muri rotanti# nel Santuario della Foresta nascondono",
            .german  = "nahe #drehbarer Wände# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_WELL_HEART_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #sunken heart deep in the woods# is",
              .italian = "in un #lungo corridoio sommerso# puoi trovare",
          }) },
          .clear = Text({
              .english = "a #heart in the sewer of the Forest Temple# is",
              .italian = "nel #corridoio sommerso# del Santuario della Foresta puoi trovare",
          }) });

    Set(FOREST_TEMPLE_WELL_HEART_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #sunken heart deep in the woods# is",
              .italian = "in un #lungo corridoio sommerso# puoi trovare",
          }) },
          .clear = Text({
              .english = "a #heart in the sewer of the Forest Temple# is",
              .italian = "nel #corridoio sommerso# del Santuario della Foresta puoi trovare",
          }) });

    Set(FOREST_TEMPLE_LEVEL_ISLAND_RIDGE_HEART_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #heart atop a ruin# is replaced by",
              .italian = "un #cuore sopra delle rovine# è diventato",
          }) },
          .clear = Text({
              .english = "a #heart atop the ruin on the level island in Forest Temple# is replaced by",
              .italian = "un #cuore sopra delle rovine# nel Santuario della Foresta è diventato",
          }) });

    Set(FOREST_TEMPLE_LEVEL_ISLAND_RIDGE_HEART_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #heart atop a ruin# is replaced by",
              .italian = "un #cuore sopra delle rovine# è diventato",
          }) },
          .clear = Text({
              .english = "a #heart atop the ruin on the level island in Forest Temple# is replaced by",
              .italian = "un #cuore sopra delle rovine# nel Santuario della Foresta è diventato",
          }) });

    Set(FOREST_TEMPLE_MQ_FIRST_ROOM_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #tree in the Forest Temple# supports",
            .french  = "sur l'#arbre dans le temple de la forêt# gît",
            .spanish = "sobre un #árbol del Templo del Bosque# yace",
            .italian = "un #albero nel Santuario della Foresta# sostiene",
            .german  = "auf einem #Baum des Waldtempels#, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_MQ_WOLFOS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#defeating enemies beneath a falling ceiling# in Forest Temple yields",
            .french  = "#deux squelettes# dans le temple de la forêt protègent",
            .spanish = "#derrotar enemigos caídos de lo alto# del Templo del Bosque revela",
            .italian = "dei #mostri sotto un ottagono mobile# nel Santuario della Foresta difendono",
            .german  = "unterhalb einer #fallenden Decke# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_MQ_BOW_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "an #army of the dead# guards",
              .french  = "des #squelettes sylvestres# protègent",
              .spanish = "un #ejército de soldados caídos# guarda",
              .italian = "un #esercito di morti# protegge",
              .german  = "nahe der #Armee der Toten# des Waldtempels, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Stalfos deep in the Forest Temple# guard",
              .french  = "#trois squelettes dans le temple de la forêt# protègent",
              .spanish = "los #Stalfos en lo profundo del Templo del Bosque# guardan",
              .italian = "#tre Stalfos# nel Santuario della Foresta proteggono",
              .german  = "nahe #Stalfos, tief im Walde#, |wäre|wären|",
          }) });

    Set(FOREST_TEMPLE_MQ_RAISED_ISLAND_COURTYARD_LOWER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #chest on a small island# in the Forest Temple holds",
            .french  = "le #coffre sur l'îlot# du temple de la forêt contient",
            .spanish = "un #cofre sobre una isla# del Templo del Bosque contiene",
            .italian = "un #forziere su una piccola isola# nel Santuario della Foresta contiene",
            .german  = "in einer #Truhe, auf einer kleinen Insel# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_MQ_RAISED_ISLAND_COURTYARD_UPPER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#high in a courtyard# within the Forest Temple is",
            .french  = "#haut perché dans le jardin# du temple de la forêt gît",
            .spanish = "un #cofre en lo alto de un patio# del Templo del Bosque contiene",
            .italian = "un #forziere su un balcone# nel Santuario della Foresta contiene",
            .german  = "#hoch oben im Innenhof# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_MQ_WELL_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #sunken chest deep in the woods# contains",
            .french  = "le #coffre submergé dans la forêt# contient",
            .spanish = "un #sumergido cofre en lo profundo del bosque# contiene",
            .italian = "un #forziere sommerso nel cuore della foresta# contiene",
            .german  = "in einer #versunkenen Truhe, tief im Walde#, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_MQ_MAP_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#Joelle# guards",
              .french  = "#Joelle# protège",
              .spanish = "#Joelle# guarda",
              .italian = "#Jo# protegge",
              .german  = "nahe #Hetti#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #red ghost# guards",
              .french  = "le #fantôme rouge# protège",
              .spanish = "un #fantasma rojo# guarda",
              .italian = "uno #spettro rosso# protegge",
              .german  = "nahe eines #roten Irrlichts#, |wäre|wären|",
          }) });

    Set(FOREST_TEMPLE_MQ_COMPASS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#Beth# guards",
              .french  = "#Beth# protège",
              .spanish = "#Beth# guarda",
              .italian = "#Beth# protegge",
              .german  = "nahe #Netti#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #blue ghost# guards",
              .french  = "le #fantôme bleu# protège",
              .spanish = "un #fantasma azul# guarda",
              .italian = "uno #spettro blu# protegge",
              .german  = "nahe eines #blauen Irrlichts#, |wäre|wären|",
          }) });

    Set(FOREST_TEMPLE_MQ_FALLING_CEILING_ROOM_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "beneath a #checkerboard falling ceiling# lies",
            .french  = "sous #l'échiquier tombant# gît",
            .spanish = "tras un #techo de ajedrez# yace",
            .italian = "sotto una #scacchiera che cade# puoi trovare",
            .german  = "unter einem #fallenden Schachbrett#, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_MQ_BASEMENT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#revolving walls# in the Forest Temple conceal",
            .french  = "des #murs rotatifs dans la forêt# recèlent",
            .spanish = "las #paredes giratorias# del Templo del Bosque conceden",
            .italian = "#muri rotanti# nel Santuario della Foresta nascondono",
            .german  = "nahe #drehbarer Wände# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_MQ_REDEAD_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "deep in the forest #undead guard a chest# containing",
            .french  = "des #revenants dans le temple de la forêt# protègent",
            .spanish = "en lo profundo del bosque #guardias del más allá# guardan",
            .italian = "nel profondo della foresta i #non morti# difendono",
            .german  = "nahe eines #Zombies, tief im Walde#, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_MQ_BOSS_KEY_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #turned trunk# contains",
            .french  = "le #coffre pivoté# contient",
            .spanish = "en una #sala con otro punto de vista# se esconde",
            .italian = "un #baule basculante# contiene",
            .german  = "in einem #verdrehten Baumstamm#, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_PHANTOM_GANON_HEART, HintCategory::Exclude,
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

    Set(FOREST_TEMPLE_GS_RAISED_ISLAND_COURTYARD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider on a small island# in the Forest Temple holds",
            .french  = "une #Skulltula sur l'îlot du temple de la forêt# a",
            .spanish = "una #Skulltula sobre una pequeña isla# del Templo del Bosque otorga",
            .italian = "un #ragno su una piccola isola# nel Santuario della Foresta nasconde",
            .german  = "in einer #Spinne, auf einer kleinen Insel# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_GS_FIRST_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider high on a wall of vines# in the Forest Temple holds",
            .french  = "une #Skulltula sur un mur de vignes du temple de la forêt# a",
            .spanish = "una #Skulltula en lo alto de una pared de cepas# del Templo del Bosque otorga",
            .italian = "un #ragno sull'edera# nel Santuario della Foresta tiene",
            .german  = "in einer #Spinne des Waldtempels, hoch oben an einer Wand voller Reben#, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_GS_LEVEL_ISLAND_COURTYARD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#stone columns# lead to a spider in the Forest Temple hiding",
            .french  = "une #Skulltula haut perchée dans le jardin du temple de la forêt# a",
            .spanish = "unas #columnas del Templo del Bosque# conducen a una Skulltula que otorga",
            .italian = "un #ragno sopra colonne di pietra# nel Santuario della Foresta conserva",
            .german  = "in einer Spinne, überhalb von #Steinsäulen# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_GS_LOBBY, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider among ghosts# in the Forest Temple guards",
            .french  = "une #Skulltula dans la grande salle du temple de la forêt# a",
            .spanish = "una #Skulltula rodeada de fantasmas# del Templo del Bosque otorga",
            .italian = "un #ragno fra gli spettri# al centro del Santuario della Foresta custodisce",
            .german  = "in einer #Spinne, nahe Irrlichtern# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_GS_BASEMENT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider within revolving walls# in the Forest Temple holds",
            .french  = "une #Skulltula derrière les murs pivotants du temple de la forêt# a",
            .spanish = "una #Skulltula entre paredes giratorias# del Templo del Bosque otorga",
            .italian = "un #ragno fra muri rotanti# nel Santuario della Foresta nasconde",
            .german  = "in einer #Spinne, nahe drehbarer Wände# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_MQ_GS_FIRST_HALLWAY, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "an #ivy-hidden spider# in the Forest Temple hoards",
            .french  = "une #Skulltula près de l'entrée du temple de la forêt# a",
            .spanish = "una #Skulltula escondida entre cepas# del Templo del Bosque otorga",
            .italian = "un #ragno dopo altri tre# nel Santuario della Foresta protegge",
            .german  = "in einer, #in Efeu versteckten Spinne# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_MQ_GS_BLOCK_PUSH_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider in a hidden nook# within the Forest Temple holds",
            .french  = "une #Skulltula dans un recoin caché du temple de la forêt# a",
            .spanish = "una #Skulltula en una esquina oculta# del Templo del Bosque otorga",
            .italian = "un #ragno in una nicchia laterale# nel Santuario della Foresta nasconde",
            .german  = "in einer #Spinne, einer geheimen Nische# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_MQ_GS_RAISED_ISLAND_COURTYARD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider on an arch# in the Forest Temple holds",
            .french  = "une #Skulltula sur une arche du temple de la forêt# a",
            .spanish = "una #Skulltula sobre un arco# del Templo del Bosque otorga",
            .italian = "un #ragno su un'architrave# nel Santuario della Foresta custodisce",
            .german  = "in einer #Spinne, eines Torbogens# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_MQ_GS_LEVEL_ISLAND_COURTYARD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider on a ledge# in the Forest Temple holds",
            .french  = "une #Skulltula dans le jardin du temple de la forêt# a",
            .spanish = "una #Skulltula en un borde# del Templo del Bosque otorga",
            .italian = "un #ragno sopra un pozzo# nel Santuario della Foresta nasconde",
            .german  = "in einer #Spinne, eines Vorsprungs# des Waldtempels, |wäre|wären|",
        }) } });

    Set(FOREST_TEMPLE_MQ_GS_WELL, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#draining a well# in Forest Temple uncovers a spider with",
            .french  = "une #Skulltula au fond du puits du temple de la forêt# a",
            .spanish = "#vaciar el pozo# del Templo del Bosque desvela una Skulltula que otorga",
            .italian = "un #ragno dentro un pozzo# nel Santuario della Foresta nasconde",
            .german  = "in einer #Spinne, eines ausgetrockneten Brunnens# des Waldtempels, |wäre|wären|",
        }) } });
}
