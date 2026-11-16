#include "hints.hpp"

void HintText::InitTable_Exclude_WaterTemple() {
    Set(WATER_TEMPLE_MAP_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#rolling spikes# in the Water Temple surround",
            .french{
                .NA  = "des #Hérissons métalliques# dans le temple de l'eau entourent",
                .EUR = "des #Spikes# dans le temple de l'eau entourent",
            },
            .spanish = "unas #rodantes púas# del Templo del Agua guardan",
            .italian = "dei #ricci di ferro# nel Santuario dell'Acqua proteggono",
            .german  = "nahe #rollender Stacheln# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_COMPASS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#roaming stingers in the Water Temple# guard",
            .french  = "des #raies dans le temple de l'eau# protègent",
            .spanish = "unos #errantes stingers# del Templo del Agua guardan",
            .italian = "dei #trigoni volanti nel Santuario dell'Acqua# proteggono",
            .german  = "in einer, gut-gewässerten Truhe des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_TORCHES_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#fire in the Water Temple# reveals",
            .french  = "des #flammes dans le temple de l'eau# révèlent",
            .spanish = "el #fuego en el Templo del Agua# revela",
            .italian = "#fuochi nel Santuario dell'Acqua# rivelano",
            .german  = "nahe #brennender Fackeln# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_DRAGON_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #serpent's prize# in the Water Temple is",
            .french  = "la #récompense du dragon submergé# est",
            .spanish = "el #escamado premio# del Templo del Agua se trata de",
            .italian = "il #premio di un dragone# nel Santuario dell'Acqua è",
            .german  = "der #Preis einer Schlange# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_CENTRAL_BOW_TARGET_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#blinding an eye# in the Water Temple leads to",
            .french  = "#l'oeil# du temple de l'eau voit",
            .spanish = "#cegar un ojo# del Templo del Agua conduce a",
            .italian = "#accecare un occhio# nel Santuario dell'Acqua apre la via per",
            .german  = "nahe eines #geblendeten Auges# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_CENTRAL_PILLAR_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "in the #depths of the Water Temple# lies",
            .french  = "le #cœur du temple de l'eau# cache",
            .spanish = "en las #profundidades del Templo del Agua# yace",
            .italian = "#nel più profondo del Santuario dell'Acqua# puoi recuperare",
            .german  = "in #den Tiefen# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_CRACKED_WALL_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#through a crack# in the Water Temple is",
            .french  = "le #mur fragile# du temple de l'eau cache",
            .spanish = "tras una #agrietada pared# del Templo del Agua yace",
            .italian = "#oltre una crepa#, nel Santuario dell'Acqua, un forziere contiene",
            .german  = "#hinter einer brüchigen Wand# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_LONGSHOT_CHEST, HintCategory::Exclude,
        { .obscure{
              Text({
                  .english = "#facing yourself# reveals",
                  .french  = "se #vaincre soi-même# révèle",
                  .spanish = "#luchar contra ti mismo# revela",
                  .italian = "#affrontare sè stessi# procura",
                  .german  = "hinter einer #Selbstreflexion#, |wäre|wären|",
              }),
              Text({
                  .english = "a #dark reflection# of yourself guards",
                  .french  = "son #propre reflet# cache",
                  .spanish = "el #oscuro reflejo de ti mismo# guarda",
                  .italian = "la #tua ombra# difende",
                  .german  = "nahe eines #dunklen Spiegelbilds#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "#Dark @# guards",
              .french  = "#@ noir# protège",
              .spanish = "#@ Oscuro# guarda",
              .italian = "#@ oscuro# protegge",
              .german  = "nahe #dem schwarzen @#, |wäre|wären|",
          }) });

    Set(WATER_TEMPLE_RIVER_HEART_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "among #Dark @'s turds# has sunk",
              .italian = "#@ Oscuro# ha gettato via",
          }) },
          .clear = Text({
              .english = "in #the river in Water Temple# is",
              .italian = "nel #fiume# del Santuario dell'Acqua si trova||no|",
          }) });

    Set(WATER_TEMPLE_RIVER_HEART_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "among #Dark @'s turds# has sunk",
              .italian = "#@ Oscuro# ha gettato via",
          }) },
          .clear = Text({
              .english = "in #the river in Water Temple# is",
              .italian = "nel #fiume# del Santuario dell'Acqua si trova||no|",
          }) });

    Set(WATER_TEMPLE_RIVER_HEART_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "among #Dark @'s turds# has sunk",
              .italian = "#@ Oscuro# ha gettato via",
          }) },
          .clear = Text({
              .english = "in #the river in Water Temple# is",
              .italian = "nel #fiume# del Santuario dell'Acqua si trova||no|",
          }) });

    Set(WATER_TEMPLE_RIVER_HEART_4, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "among #Dark @'s turds# has sunk",
              .italian = "#@ Oscuro# ha gettato via",
          }) },
          .clear = Text({
              .english = "in #the river in Water Temple# is",
              .italian = "nel #fiume# del Santuario dell'Acqua si trova||no|",
          }) });

    Set(WATER_TEMPLE_MQ_CENTRAL_PILLAR_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "in the #depths of the Water Temple# lies",
            .french  = "le #cœur du temple de l'eau# cache",
            .spanish = "en las #profundidades del Templo del Agua# yace",
            .italian = "#nel più profondo del Santuario dell'Acqua# puoi recuperare",
            .german  = "in #den Tiefen# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_MQ_BOSS_KEY_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "fire in the Water Temple unlocks a #vast gate# revealing a chest with",
            .french  = "des #flammes au cœur du temple de l'eau# révèlent",
            .spanish = "el fuego en el Templo del Agua alza una #gran valla# con",
            .italian = "fuochi nel Santuario dell'Acqua aprono un #grande cancello# davanti a un forziere con",
            .german  = "nahe #brennender Fackeln#, hinter einem #riesigen Gatter# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_MQ_LONGSHOT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#through a crack# in the Water Temple is",
            .french  = "le #mur fragile# du temple de l'eau cache",
            .spanish = "tras una #agrietada pared# del Templo del Agua yace",
            .italian = "#oltre una crepa#, nel Santuario dell'Acqua, un forziere contiene",
            .german  = "#hinter einer gebrochenen Wand# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_MQ_COMPASS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#fire in the Water Temple# reveals",
            .french  = "des #flammes dans le temple de l'eau# révèlent",
            .spanish = "el #fuego en el Templo del Agua# revela",
            .italian = "#fuochi nel Santuario dell'Acqua# rivelano",
            .german  = "nahe #brennender Fackeln# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_MQ_MAP_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#sparring soldiers# in the Water Temple guard",
            .french  = "les #soldats du temple de l'eau# protègent",
            .spanish = "#acabar con unos soldados# del Templo del Agua revela",
            .italian = "#tre soldati# nel Santuario dell'Acqua difendono",
            .german  = "nahe der #Armee der Toten# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_MORPHA_HEART, HintCategory::Exclude,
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

    Set(WATER_TEMPLE_GS_FALLING_PLATFORM_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider over a waterfall# in the Water Temple holds",
            .french  = "une #Skulltula au dessus d'une cascade du temple de l'eau# a",
            .spanish = "una #Skulltula tras una cascada# del Templo del Agua otorga",
            .italian = "un #ragno di fianco a una cascata# nel Santuario dell'Acqua nasconde",
            .german  = "in einer #Spinne, über einem Wasserfall# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_GS_CENTRAL_PILLAR, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider in the center of the Water Temple# holds",
            .french  = "une #Skulltula au centre du temple de l'eau# a",
            .spanish = "una #Skulltula en el centro del Templo del Agua# otorga",
            .italian = "un #ragno al centro del Santuario dell'Acqua# possiede",
            .german  = "in einer #Spinne, im Zentrum# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_GS_NEAR_BOSS_KEY_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a spider protected by #rolling boulders under the lake# hides",
              .french  = "une #Skulltula derrière les rochers roulants sous le lac# a",
              .spanish = "una #Skulltula protegida por rocas rodantes# bajo el lago otorga",
              .italian = "un ragno protetto da #macigni rotolanti sotto il lago# nasconde",
              .german  = "in einer Spinne, nahe #rollender Felsen am Grund des Sees#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a spider protected by #rolling boulders in the Water Temple# hides",
              .french  = "une #Skulltula derrière les rochers roulants du temple de l'eau# a",
              .spanish = "una #Skulltula protegida por rocas rodantes# del Templo del Agua otorga",
              .italian = "un ragno protetto da #macigni rotolanti nel Santuario dell'Acqua# nasconde",
              .german  = "in einer Spinne, nahe #rollender Felsen des Wassertempels#, |wäre|wären|",
          }) });

    Set(WATER_TEMPLE_GS_RIVER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider over a river# in the Water Temple holds",
            .french  = "une #Skulltula au dessus de la rivière du temple de l'eau# a",
            .spanish = "una #Skulltula sobre un río# del Templo del Agua otorga",
            .italian = "un #ragno sopra un fiume# nel Santuario dell'Acqua nasconde",
            .german  = "in einer #Spinne, oberhalb eines Flusses# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_MQ_GS_BEFORE_UPPER_WATER_SWITCH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#beyond a pit of lizards# is a spider holding",
            .french  = "une #Skulltula près des lézards du temple de l'eau# a",
            .spanish = "#más allá de un pozo de reptiles# una Skulltula otorga",
            .italian = "un #ragno sopra una lucertola# nel Santuario dell'Acqua difende",
            .german  = "in einer Spinne, nahe eines #Triforce-Symbols# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_MQ_GS_LIZALFOS_HALLWAY, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#lizards guard a spider# in the Water Temple with",
            .french  = "une #Skulltula dans les couloirs croisés du temple de l'eau# a",
            .spanish = "unos #reptiles custodian una Skulltula# del Templo del Agua que otorga",
            .italian = "un #ragno protetto da lucertole# nel Santuario dell'Acqua nasconde",
            .german  = "in einer, #von Echsen beschützten Spinne# des Wassertempels, |wäre|wären|",
        }) } });

    Set(WATER_TEMPLE_MQ_GS_RIVER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider over a river# in the Water Temple holds",
            .french  = "une #Skulltula au dessus de la rivière du temple de l'eau# a",
            .spanish = "una #Skulltula sobre un río# del Templo del Agua otorga",
            .italian = "un #ragno sopra un fiume# nel Santuario dell'Acqua nasconde",
            .german  = "in einer #Spinne, oberhalb eines Flusses# des Wassertempels, |wäre|wären|",
        }) } });
}
