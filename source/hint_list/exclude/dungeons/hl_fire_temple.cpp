#include "hints.hpp"

void HintText::InitTable_Exclude_FireTemple() {
    Set(FIRE_TEMPLE_NEAR_BOSS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#near a dragon# is",
            .french  = "#près d'un dragon# gît",
            .spanish = "#cerca de un dragón# yace",
            .italian = "#vicino a un drago# un forziere contiene",
            .german  = "in der Nähe eines #Drachens#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_FLARE_DANCER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Flare Dancer behind a totem# guards",
            .french  = "le #Danse-Flamme derrière un totem# protège",
            .spanish = "el #Bailafuego tras unos tótems# esconde",
            .italian = "il #Fiammerino dietro un totem# protegge",
            .german  = "nahe dem #Flammenderwisch, jenseits eines Totems#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_BOSS_KEY_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #prison beyond a totem# holds",
            .french  = "la #prison derrière un totem# contient",
            .spanish = "en una #prisión tras unos tótems# yace",
            .italian = "una #cella dietro un totem# contiene",
            .german  = "in einer #Zelle jenseits eines Totems#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_BIG_LAVA_ROOM_BLOCKED_DOOR_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#explosives over a lava pit# unveil",
            .french  = "des #explosifs dans un lac de lave# révèlent",
            .spanish = "los #explosivos en un mar de llamas# revelan",
            .italian = "#esplosioni presso un lago di lava# rivelano",
            .german  = "hinter einer #verdächtigen Wand einer Lavagrube#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_BIG_LAVA_ROOM_LOWER_OPEN_DOOR_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron trapped near lava# holds",
            .french  = "le #Goron emprisonné près de la lave# a",
            .spanish = "un #goron atrapado cerca de un mar de llamas# guarda",
            .italian = "un #Goron prigioniero vicino a un lago di lava# possiede",
            .german  = "nahe eines, #bei Lava eingesperrten Goronen#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_BOULDER_MAZE_LOWER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron at the end of a maze# holds",
            .french  = "le #Goron dans le labyrinthe# a",
            .spanish = "un #goron al final de un laberinto# guarda",
            .italian = "un #Goron all'estremità di un labirinto# possiede",
            .german  = "nahe eines #Goronen, am Ende eines Irrgartens#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_BOULDER_MAZE_UPPER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron above a maze# holds",
            .french  = "le #Goron au dessus du labyrinthe# a",
            .spanish = "un #goron sobre un laberinto# guarda",
            .italian = "un #Goron sopra un labirinto# possiede",
            .german  = "nahe eines #Goronen, überhalb eines Irrgartens#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_BOULDER_MAZE_SIDE_ROOM_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron hidden near a maze# holds",
            .french  = "le #Goron caché près du labyrinthe# a",
            .spanish = "un #goron escondido tras un laberinto# guarda",
            .italian = "un #Goron vicino a un labirinto# possiede",
            .german  = "nahe eines #Goronen bei einem Irrgarten#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_BOULDER_MAZE_SHORTCUT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #blocked path# in Fire Temple holds",
            .french  = "un #sol fragile dans le temple du feu# contient",
            .spanish = "en un #camino bloqueado# del Templo del Fuego yace",
            .italian = "#sotto un pavimento crepato# nel Santuario del Fuoco c'è un Goron con",
            .german  = "in einer #nützlichen Abkürzung# des Feuertempels, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_MAP_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #caged chest# in the Fire Temple hoards",
            .french  = "un #coffre emprisonné# dans le temple du feu contient",
            .spanish = "un #cofre entre rejas# del Templo del Fuego contiene",
            .italian = "un #forziere in una gabbia senza soffitto# nel Santuario del Fuoco contiene",
            .german  = "in einer #eingekerkerten Truhe im Feuertempel#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_COMPASS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #chest in a fiery maze# contains",
            .french  = "un #coffre dans un labyrinthe enflammé# contient",
            .spanish = "un #cofre de un ardiente laberinto# contiene",
            .italian = "un #forziere presso un labirinto di fiamme# contiene",
            .german  = "in einer #Truhe eines feurigen Irrgartens#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_HIGHEST_GORON_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron atop the Fire Temple# holds",
            .french  = "le #Goron au sommet du temple du feu# a",
            .spanish = "un #goron en lo alto del Templo del Fuego# guarda",
            .italian = "un #Goron in cima al Santuario del Fuoco# possiede",
            .german  = "nahe eines #Goronen, im oberen Teil des Feuertempels#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_PILLAR_ROOM_HEART_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#some keese in a sauna# guard",
              .italian = "dei #pipistrelli in una sauna# difendono",
          }) },
          .clear = Text({
              .english = "a heart #next to the pushblock lift in Fire Temple# is",
              .italian = "un cuore #vicino al blocco ascensore# del Santuario del Fuoco è diventato",
          }) });

    Set(FIRE_TEMPLE_PILLAR_ROOM_HEART_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#some keese in a sauna# guard",
              .italian = "dei #pipistrelli in una sauna# difendono",
          }) },
          .clear = Text({
              .english = "a heart #next to the pushblock lift in Fire Temple# is",
              .italian = "un cuore #vicino al blocco ascensore# del Santuario del Fuoco è diventato",
          }) });

    Set(FIRE_TEMPLE_PILLAR_ROOM_HEART_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#some keese in a sauna# guard",
              .italian = "dei #pipistrelli in una sauna# difendono",
          }) },
          .clear = Text({
              .english = "a heart #next to the pushblock lift in Fire Temple# is",
              .italian = "un cuore #vicino al blocco ascensore# del Santuario del Fuoco è diventato",
          }) });

    Set(FIRE_TEMPLE_EAST_CENTRAL_ROOM_HEART_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "on #an edge overlooking a big drop# lies",
              .italian = "sul bordo di un #pavimento crollato# giac|e|ciono|",
          }) },
          .clear = Text({
              .english = "a heart #in the east central room in Fire Temple# is",
              .italian = "un cuore nella #stanza centrale del lato est# nel Santuario del Fuoco è diventato",
          }) });

    Set(FIRE_TEMPLE_EAST_CENTRAL_ROOM_HEART_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "on #an edge overlooking a big drop# lies",
              .italian = "sul bordo di un #pavimento crollato# giac|e|ciono|",
          }) },
          .clear = Text({
              .english = "a heart #in the east central room in Fire Temple# is",
              .italian = "un cuore nella #stanza centrale del lato est# nel Santuario del Fuoco è diventato",
          }) });

    Set(FIRE_TEMPLE_EAST_CENTRAL_ROOM_HEART_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "on #an edge overlooking a big drop# lies",
              .italian = "sul bordo di un #pavimento crollato# giac|e|ciono|",
          }) },
          .clear = Text({
              .english = "a heart #in the east central room in Fire Temple# is",
              .italian = "un cuore nella #stanza centrale del lato est# nel Santuario del Fuoco è diventato",
          }) });

    Set(FIRE_TEMPLE_FIRE_WALL_CHASE_HEART_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "on #a sometimes roasted pillar# rests",
              .italian = "su un certo pilastro a volte puoi veder #arrostire#",
          }) },
          .clear = Text({
              .english = "a heart #on a pillar in the fire wall chase room in Fire Temple# is",
              .italian = "un cuore su un pilastro nella stanza del #muro di fuoco# nel Santuario del Fuoco",
          }) });

    Set(FIRE_TEMPLE_FIRE_WALL_CHASE_HEART_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "on #a sometimes roasted pillar# rests",
              .italian = "su un certo pilastro a volte puoi veder #arrostire#",
          }) },
          .clear = Text({
              .english = "a heart #on a pillar in the fire wall chase room in Fire Temple# is",
              .italian = "un cuore su un pilastro nella stanza del #muro di fuoco# nel Santuario del Fuoco",
          }) });

    Set(FIRE_TEMPLE_FIRE_WALL_CHASE_HEART_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "on #a platform only reachable when hotly chased# you can find",
              .italian = "dopo essere stati inseguiti da un #muro di fuoco# si |può|possono| raggiungere",
          }) },
          .clear = Text({
              .english = "a heart #on the last platform in the fire wall chase room in Fire Temple# is",
              .italian = "un cuore alla fine della stanza del #muro di fuoco# nel Santuario del Fuoco è diventato",
          }) });

    Set(FIRE_TEMPLE_MQ_NEAR_BOSS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#near a dragon# is",
            .french  = "#près d'un dragon# gît",
            .spanish = "#cerca de un dragón# yace",
            .italian = "#vicino a un drago# un forziere contiene",
            .german  = "in der Nähe eines #Drachens#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_MQ_MEGATON_HAMMER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "the #Flare Dancer in the depths of a volcano# guards",
              .french  = "le #Danse-Flamme au cœur du volcan# a",
              .spanish = "el #Bailafuego en lo profundo del volcán# esconde",
              .italian = "il #Fiammerino nelle profondità di un vulcano# protegge",
              .german  = "nahe dem #Flammenderwisch, in den Tiefen eines Vulkans#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Flare Dancer in the depths of the Fire Temple# guards",
              .french  = "le #Danse-Flamme au cœur du volcan# a",
              .spanish = "el #Bailafuego en lo profundo del Templo del Fuego# esconde",
              .italian = "il #Fiammerino nelle profondità del Santuario del Fuoco# protegge",
              .german  = "nahe dem #Flammenderwisch, in den Tiefen des Feuertempels#, |wäre|wären|",
          }) });

    Set(FIRE_TEMPLE_MQ_COMPASS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #blocked path# in Fire Temple holds",
            .french  = "le #chemin scellé# dans le temple du feu contient",
            .spanish = "en un #camino bloqueado# del Templo del Fuego yace",
            .italian = "#sotto un pavimento crepato# nel Santuario del Fuoco puoi trovare",
            .german  = "in einer #nützlichen Abkürzung# des Feuertempels, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_MQ_LIZALFOS_MAZE_LOWER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#crates in a maze# contain",
            .french  = "des #boîtes dans le labyrinthe# contiennent",
            .spanish = "las #cajas de un laberinto# contienen",
            .italian = "delle #casse in un labirinto# nel Santuario del Fuoco contengono",
            .german  = "in einer #Kiste eines Irrgartens#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_MQ_LIZALFOS_MAZE_UPPER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#crates in a maze# contain",
            .french  = "des #boîtes dans le labyrinthe# contiennent",
            .spanish = "las #cajas de un laberinto# contienen",
            .italian = "delle #casse in un labirinto# nel Santuario del Fuoco contengono",
            .german  = "in einer #Kiste eines Irrgartens#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_MQ_MAP_ROOM_SIDE_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #falling slug# in the Fire Temple guards",
            .french  = "la #limace tombante# dans le temple du feu protège",
            .spanish = "una #babosa del techo# del Templo del Fuego guarda",
            .italian = "una #lumaca grigia# nel Santuario del Fuoco protegge",
            .german  = "nahe eines #fallenden, sehr hungrigen Monsters# des Feuertempels, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_MQ_MAP_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "using a #hammer in the depths of the Fire Temple# reveals",
            .french  = "frapper du #marteau au cœur du volcan# révèle",
            .spanish = "usar el #martillo en lo profundo del Templo del Fuego# revela",
            .italian = "usare il #martello nel profondo del Santuario del Fuoco# rivela",
            .german  = "nahe eines #rostigen Schalters#, im unteren Teil des Feuertempels, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_MQ_BOSS_KEY_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#illuminating a lava pit# reveals the path to",
            .french  = "#éclairer le lac de lave# révèle",
            .spanish = "#iluminar un mar de llamas# revela",
            .italian = "#illuminare un lago di lava# apre la via per",
            .german  = "hinter #brennenden Fackeln einer Lavagrube#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_MQ_BIG_LAVA_ROOM_BLOCKED_DOOR_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#explosives over a lava pit# unveil",
            .french  = "des #explosifs dans un lac de lave# révèlent",
            .spanish = "los #explosivos en un mar de llamas# revelan",
            .italian = "#esplosioni presso un lago di lava# rivelano",
            .german  = "hinter einer #verdächtigen Wand einer Lavagrube#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_MQ_LIZALFOS_MAZE_SIDE_ROOM_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron hidden near a maze# holds",
            .french  = "le #Goron caché près du labyrinthe# a",
            .spanish = "un #goron cerca de un laberinto# guarda",
            .italian = "un #Goron vicino a un labirinto# possiede",
            .german  = "nahe eines #Goronen bei einem Irrgarten#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_MQ_FREESTANDING_KEY, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "hidden #beneath a block of stone# lies",
            .french  = "caché #derrière un bloc de pierre# gît",
            .spanish = "#bajo unos bloques de piedra# yace",
            .italian = "#sotto un blocco di pietra# puoi scoprire",
            .german  = "unterhalb eines #steinernen Blocks# des Feuertempels, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_VOLVAGIA_HEART, HintCategory::Exclude,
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

    Set(FIRE_TEMPLE_GS_SONG_OF_TIME_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#eight tiles of malice# guard a spider holding",
            .french  = "une #Skulltula protégée par huit tuiles dans le temple du feu# a",
            .spanish = "#ocho baldosas de maldad# custodian una Skulltula que otorga",
            .italian = "#otto piastrelle# proteggono un ragno che ha",
            .german  = "in einer Spinne, nahe #acht feindlich gesinnter Fliesen#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_GS_BOSS_KEY_LOOP, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#five tiles of malice# guard a spider holding",
            .french  = "une #Skulltula protégée par cinq tuiles dans le temple du feu# a",
            .spanish = "#cinco baldosas de maldad# custodian una Skulltula que otorga",
            .italian = "#cinque piastrelle# proteggono un ragno che ha",
            .german  = "in einer Spinne, nahe #fünf feindlich gesinnter Fliesen#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_GS_BOULDER_MAZE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#explosives in a maze# unveil a spider hiding",
            .french  = "une #Skulltula derrière un mur fragile du temple du feu# a",
            .spanish = "los #explosivos en un laberinto# desvelan una Skulltula que otorga",
            .italian = "#esplosioni in un labirinto# nel Santuario del Fuoco rivelano un ragno che nasconde",
            .german  = "in einer Spinne, hinter einer #brüchigen Wand eines Irrgartens#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_GS_SCARECROW_TOP, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #spider-friendly scarecrow# atop a volcano hides",
              .french  = "une #Skulltula repérée par l'épouvantail du volcan# a",
              .spanish = "un #espantapájaros en lo alto de un volcán# custodia una Skulltula que otorga",
              .italian = "uno #spaventapasseri in cima al vulcano# indica un ragno che ha",
              .german  = "in einer #Spinne über einer Vogelscheuche#, im oberen Teil eines Vulkans, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #spider-friendly scarecrow# atop the Fire Temple hides",
              .french  = "une #Skulltula repérée par l'épouvantail du temple du feu# a",
              .spanish = "un #espantapájaros del Templo del Fuego# custodia una Skulltula que otorga",
              .italian = "uno #spaventapasseri nel Santuario del Fuoco# indica un ragno che ha",
              .german  = "in einer #Spinne über einer Vogelscheuche#, im oberen Teil des Feuertempels, |wäre|wären|",
          }) });

    Set(FIRE_TEMPLE_GS_SCARECROW_CLIMB, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #spider-friendly scarecrow# atop a volcano hides",
              .french  = "une #Skulltula repérée par l'épouvantail du volcan# a",
              .spanish = "un #espantapájaros en lo alto de un volcán# custodia una Skulltula que otorga",
              .italian = "uno #spaventapasseri in cima al vulcano# indica un ragno che ha",
              .german  = "in einer #Spinne über einer Vogelscheuche#, im oberen Teil eines Vulkans, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #spider-friendly scarecrow# atop the Fire Temple hides",
              .french  = "une #Skulltula repérée par l'épouvantail du temple du feu# a",
              .spanish = "un #espantapájaros del Templo del Fuego# custodia una Skulltula que otorga",
              .italian = "uno #spaventapasseri nel Santuario del Fuoco# indica un ragno che ha",
              .german  = "in einer #Spinne über einer Vogelscheuche#, im oberen Teil des Feuertempels, |wäre|wären|",
          }) });

    Set(FIRE_TEMPLE_MQ_GS_ABOVE_FIRE_WALL_MAZE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider above a fiery maze# holds",
            .french  = "une #Skulltula au dessus du labyrinthe enflammé du temple du feu# a",
            .spanish = "una #Skulltula sobre un ardiente laberinto# otorga",
            .italian = "un #ragno sopra un labirinto di fiamme# nasconde",
            .german  = "in einer #Spinne über einem feurigen Irrgarten#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_MQ_GS_FIRE_WALL_MAZE_CENTER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider within a fiery maze# holds",
            .french  = "une #Skulltula dans le labyrinthe enflammé du temple du feu# a",
            .spanish = "una #Skulltula en el interior de un ardiente laberinto# otorga",
            .italian = "un #ragno dentro un labirinto di fiamme# nasconde",
            .german  = "in einer #Spinne eines feurigen Irrgartens#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_MQ_GS_BIG_LAVA_ROOM_OPEN_DOOR, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron trapped near lava# befriended a spider with",
            .french  = "une #Skulltula emprisonnée près du lac de lave du temple du feu# a",
            .spanish = "una #Skulltula amiga de un Goron atrapado junto a la lava# otorga",
            .italian = "un #Goron prigioniero vicino a un lago di lava# è insieme a un ragno con",
            .german  = "nahe eines, #bei Lava eingesperrten Goronen#, |wäre|wären|",
        }) } });

    Set(FIRE_TEMPLE_MQ_GS_FIRE_WALL_MAZE_SIDE_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider beside a fiery maze# holds",
            .french  = "une #Skulltula près du labyrinthe enflammé du temple du feu# a",
            .spanish = "una #Skulltula junto a un ardiente laberinto# otorga",
            .italian = "un #ragno presso un labirinto di fiamme# nasconde",
            .german  = "in einer #Spinne, nahe eines feurigen Irrgartens#, |wäre|wären|",
        }) } });
}
