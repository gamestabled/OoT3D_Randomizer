#include "hints.hpp"

void HintText::InitTable_Exclude_ShadowTemple() {
    Set(SHADOW_TEMPLE_MAP_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Eye of Truth# pierces a hall of faces to reveal",
            .french  = "l'#oeil de vérité# voit dans les couloirs du temple de l'ombre",
            .spanish = "el #Ojo de la Verdad# descubrirá un pasillo de facetas con",
            .italian = "l'#occhio della verità# penetra corridoi di facce per rivelare",
            .german  = "hinter der Halle der Gesichter, vom #Auge der Wahrheit# aufgedeckt, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_HOVER_BOOTS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #nether dweller in the Shadow Temple# holds",
              .french  = "le #spectre du temple de l'ombre# a",
              .spanish = "un #temido morador del Templo de las Sombras# guarda",
              .italian = "un #tipo manesco nel Santuario dell'Ombra# possiede",
              .german  = "nahe dem #unterirdischen Bewohner des Schattentempels#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Dead Hand in the Shadow Temple# holds",
              .french{
                  .NA  = "le #Main mortelle dans le temple de l'ombre# cache",
                  .EUR = "le #Poigneur dans le temple de l'ombre# cache",
              },
              .spanish = "la #Mano Muerta del Templo de las Sombras# guarda",
              .italian = "lo #Smaniosso nel Santuario dell'Ombra# possiede",
              .german  = "nahe dem #Hirnsauger des Schattentempels#, |wäre|wären|",
          }) });

    Set(SHADOW_TEMPLE_COMPASS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#mummies revealed by the Eye of Truth# guard",
            .french  = "les #Gibdos dans les couloirs# du temple de l'ombre protègent",
            .spanish = "las #momias reveladas por el Ojo de la Verdad# guardan",
            .italian = "delle #mummie oltre un muro finto# nel Santuario dell'Ombra difendono",
            .german  = "nahe, vom #Auge der Wahrheit# aufgedeckten Mumien, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_EARLY_SILVER_RUPEE_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#spinning scythes# protect",
            .french  = "les #faucheurs danseurs# du temple de l'ombre protègent",
            .spanish = "las #giratorias guadañas# protegen",
            .italian = "delle #falci rotanti# nel Santuario dell'Ombra proteggono",
            .german  = "nahe #rotierender Sensen#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_INVISIBLE_BLADES_VISIBLE_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#invisible blades# guard",
            .french  = "les #faucheurs invisibles# du temple de l'ombre protègent",
            .spanish = "las #hojas invisibles# guardan",
            .italian = "delle #falci invisibili# nel Santuario dell'Ombra proteggono",
            .german  = "nahe #unsichtbarer Klingen#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_INVISIBLE_BLADES_INVISIBLE_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#invisible blades# guard",
            .french  = "les #faucheurs invisibles# du temple de l'ombre protègent",
            .spanish = "las #hojas invisibles# guardan",
            .italian = "delle #falci invisibili# nel Santuario dell'Ombra proteggono",
            .german  = "nahe #unsichtbarer Klingen#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_FALLING_SPIKES_LOWER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#falling spikes# block the path to",
            .french  = "la #pluie de clous# surplombe",
            .spanish = "los #pinchos de un techo# conducen a",
            .italian = "la #pioggia d'acciaio# blocca la via per",
            .german  = "hinter #fallenden Stacheln#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_FALLING_SPIKES_UPPER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#falling spikes# block the path to",
            .french  = "la #pluie de clous# surplombe",
            .spanish = "los #pinchos de un techo# conducen a",
            .italian = "la #pioggia d'acciaio# blocca la via per",
            .german  = "hinter #fallenden Stacheln#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_FALLING_SPIKES_SWITCH_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#falling spikes# block the path to",
            .french  = "la #pluie de clous# surplombe",
            .spanish = "los #pinchos de un techo# conducen a",
            .italian = "la #pioggia d'acciaio# blocca la via per",
            .german  = "hinter #fallenden Stacheln#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_INVISIBLE_SPIKES_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #dead roam among invisible spikes# guarding",
            .french  = "#parmi les clous invisibles# du temple de l'ombre se cache",
            .spanish = "los #muertos que vagan por pinchos invisibles# protegen",
            .italian = "i #morti vaganti fra spine invisibili# possiedono",
            .german  = "in einer, #von den Toten beschützten Truhe# nahe unsichtbarer Stacheln, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_WIND_HINT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "an #invisible chest guarded by the dead# holds",
            .french  = "le #trésor invisible du cul-de-sac# du temple de l'ombre contient",
            .spanish = "un #cofre invisible custodiado por los del más allá# contiene",
            .italian = "un #forziere invisibile in una strada chiusa# nel Santuario dell'Ombra contiene",
            .german  = "in einer #unsichtbaren, von den Toten beschützten Truhe#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_AFTER_WIND_ENEMY_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#mummies guarding a ferry# hide",
            .french  = "les #Gibdos qui bloquent le traversier# cachent",
            .spanish = "las #momias que protegen un navío# esconden",
            .italian = "delle #mummie presso un traghetto infernale# nascondono",
            .german  = "nahe #Mumien, die eine Fähre# bewachen, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_AFTER_WIND_HIDDEN_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#mummies guarding a ferry# hide",
            .french  = "les #Gibdos qui bloquent le traversier# cachent",
            .spanish = "las #momias que protegen un navío# esconden",
            .italian = "delle #mummie presso un traghetto infernale# nascondono",
            .german  = "nahe #Mumien, die eine Fähre# bewachen, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_SPIKE_WALLS_LEFT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#walls consumed by a ball of fire# reveal",
            .french  = "le #piège de bois# du temple de l'ombre cache",
            .spanish = "las #paredes consumidas por una esfera ígnea# revelan",
            .italian = "#pareti lignee deboli alla sfera ignea# coprono",
            .german  = "hinter #feueranfälligen Wänden#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_BOSS_KEY_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#walls consumed by a ball of fire# reveal",
            .french  = "le #piège de bois# du temple de l'ombre cache",
            .spanish = "las #paredes consumidas por una esfera ígnea# revelan",
            .italian = "#pareti lignee deboli alla sfera ignea# coprono",
            .german  = "hinter #feueranfälligen Wänden#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_FREESTANDING_KEY, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#inside a burning skull# lies",
            .french  = "#dans un crâne enflammé# gît",
            .spanish = "en el #interior de una calavera en llamas# aguarda",
            .italian = "da un #vaso a forma di teschio# |salta|saltano| fuori",
            .german  = "#in einem brennenden Schädel#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_INVISIBLE_BLADES_SOT_BLOCK_HEART_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "hiding from #an invisible beyblade# lies",
              .italian = "un #Beyblade invisibile# non può raggiungere",
          }) },
          .clear = Text({
              .english = "a #heart on a Song of Time block in Shadow Temple# is",
              .italian = "un cuore #sopra un blocco del tempo# nel Santuario dell'Ombra è diventato",
          }) });

    Set(SHADOW_TEMPLE_INVISIBLE_BLADES_SOT_BLOCK_HEART_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "hiding from #an invisible beyblade# lies",
              .italian = "un #Beyblade invisibile# non può raggiungere",
          }) },
          .clear = Text({
              .english = "a #heart on a Song of Time block in Shadow Temple# is",
              .italian = "un cuore #sopra un blocco del tempo# nel Santuario dell'Ombra è diventato",
          }) });

    Set(SHADOW_TEMPLE_NEAR_SHIP_SCARECROW_HEART_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #scarecrow on a cruise vacation# is surrounded by",
              .italian = "uno spaventapasseri vuole #partire per una crociera# con",
          }) },
          .clear = Text({
              .english = "a heart #next to the Scarecrow at the start of the boat journey in Shadow temple# is",
              .italian = "un cuore #vicino alla nave# del Santuario dell'Ombra è diventato",
          }) });

    Set(SHADOW_TEMPLE_NEAR_SHIP_SCARECROW_HEART_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #scarecrow on a cruise vacation# is surrounded by",
              .italian = "uno spaventapasseri vuole #partire per una crociera# con",
          }) },
          .clear = Text({
              .english = "a heart #next to the Scarecrow at the start of the boat journey in Shadow temple# is",
              .italian = "un cuore #vicino alla nave# del Santuario dell'Ombra è diventato",
          }) });

    Set(SHADOW_TEMPLE_ACROSS_CAVERN_BROKEN_PILLAR_HEART, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#after a cruise, on a ruin# is hidden",
              .italian = "#Schettino# può trovare un rudere con sopra",
          }) },
          .clear = Text({
              .english = "a heart #on a broken pillar near the Boss entry in Shadow Temple# is",
              .italian = "il cuore sul #pilastro distrutto vicino al boss# del Santuario dell'Ombra è diventato",
          }) });

    Set(SHADOW_TEMPLE_ACROSS_CAVERN_SCARECROW_HEART_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #scarecrow overlooking a bottomless pit# is surrounded by",
              .italian = "uno spaventapasseri osserva un #baratro senza fondo# tenendo con sé",
          }) },
          .clear = Text({
              .english = "on #a platform overlooking the bottomless cavern in Shadow Temple# is",
              .italian = "su una piattaforma #in alto dopo il viaggio in nave# del Santuario dell'Ombra giac|e|ciono|",
          }) });

    Set(SHADOW_TEMPLE_ACROSS_CAVERN_SCARECROW_HEART_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #scarecrow overlooking a bottomless pit# is surrounded by",
              .italian = "uno spaventapasseri osserva un #baratro senza fondo# tenendo con sé",
          }) },
          .clear = Text({
              .english = "on #a platform overlooking the bottomless cavern in Shadow Temple# is",
              .italian = "su una piattaforma #in alto dopo il viaggio in nave# del Santuario dell'Ombra giac|e|ciono|",
          }) });

    Set(SHADOW_TEMPLE_MQ_COMPASS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Eye of Truth# pierces a hall of faces to reveal",
            .french  = "l'#oeil de vérité# voit dans les couloirs du temple de l'ombre",
            .spanish = "el #Ojo de la Verdad# descubre un pasillo de facetas con",
            .italian = "l'#occhio della verità# penetra corridoi di facce per rivelare",
            .german  = "hinter der Halle der Gesichter, vom #Auge der Wahrheit# aufgedeckt, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_HOVER_BOOTS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #nether dweller in the Shadow Temple# holds",
              .french  = "le #spectre du temple de l'ombre# a",
              .spanish = "un #temido morador del Templo de las Sombras# guarda",
              .italian = "un #tipo manesco nel Santuario dell'Ombra# possiede",
              .german  = "nahe dem #unterirdischen Bewohner des Schattentempels#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Dead Hand in the Shadow Temple# holds",
              .french  = "le #Poigneur dans le temple de l'ombre# cache",
              .spanish = "la #Mano Muerta del Templo de las Sombras# guarda",
              .italian = "lo #Smaniosso nel Santuario dell'Ombra# possiede",
              .german  = "nahe dem #Hirnsauger des Schattentempels#, |wäre|wären|",
          }) });

    Set(SHADOW_TEMPLE_MQ_EARLY_GIBDOS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#mummies revealed by the Eye of Truth# guard",
            .french  = "les #Gibdos dans les couloirs# du temple de l'ombre protègent",
            .spanish = "las #momias reveladas por el Ojo de la Verdad# guardan",
            .italian = "delle #mummie oltre un muro finto# nel Santuario dell'Ombra difendono",
            .german  = "nahe, vom #Auge der Wahrheit# aufgedeckten Mumien, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_MAP_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#spinning scythes# protect",
            .french  = "les #faucheurs danseurs# du temple de l'ombre protègent",
            .spanish = "las #giratorias guadañas# protegen",
            .italian = "delle #falci rotanti# nel Santuario dell'Ombra proteggono",
            .german  = "nahe #rotierender Sensen#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_BEAMOS_SILVER_RUPEES_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#collecting rupees in a vast cavern# within the Shadow Temple unveils",
            .french  = "les #pièces argentées dans le temple de l'ombre# révèlent",
            .spanish = "hacerte con las #rupias en una gran caverna# del Templo de las Sombras revela",
            .italian = "#raccogliere rupie in una vasta caverna# nel Santuario dell'Ombra rivela",
            .german  = "nahe Silber, einer weitläufigen Höhle des Schattentempels, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_FALLING_SPIKES_SWITCH_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#falling spikes# block the path to",
            .french  = "la #pluie de clous# surplombe",
            .spanish = "los #pinchos de un techo# conducen a",
            .italian = "la #pioggia d'acciaio# blocca la via per",
            .german  = "hinter #fallenden Stacheln#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_FALLING_SPIKES_LOWER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#falling spikes# block the path to",
            .french  = "la #pluie de clous# surplombe",
            .spanish = "los #pinchos de un techo# conducen a",
            .italian = "la #pioggia d'acciaio# blocca la via per",
            .german  = "hinter #fallenden Stacheln#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_FALLING_SPIKES_UPPER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#falling spikes# block the path to",
            .french  = "la #pluie de clous# surplombe",
            .spanish = "los #pinchos de un techo# conducen a",
            .italian = "la #pioggia d'acciaio# blocca la via per",
            .german  = "hinter #fallenden Stacheln#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_INVISIBLE_SPIKES_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #dead roam among invisible spikes# guarding",
            .french  = "#parmi les clous invisibles# du temple de l'ombre se cache",
            .spanish = "los #muertos que vagan por pinchos invisibles# protegen",
            .italian = "i #morti vaganti fra spine invisibili# possiedono",
            .german  = "in einer, #von den Toten beschützten Truhe#, nahe unsichtbarer Stacheln, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_BOSS_KEY_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#walls consumed by a ball of fire# reveal",
            .french  = "le #piège de bois# du temple de l'ombre cache",
            .spanish = "las #paredes consumidas por una esfera ígnea# revelan",
            .italian = "#pareti lignee deboli alla sfera ignea# coprono",
            .german  = "hinter #feueranfälligen Wänden#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_SPIKE_WALLS_LEFT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#walls consumed by a ball of fire# reveal",
            .french  = "le #piège de bois# du temple de l'ombre cache",
            .spanish = "las #paredes consumidas por una esfera ígnea# revelan",
            .italian = "#pareti lignee deboli alla sfera ignea# coprono",
            .german  = "hinter #feueranfälligen Wänden#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_STALFOS_ROOM_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "near an #empty pedestal# within the Shadow Temple lies",
            .french  = "#près d'un pédestal vide du temple de l'ombre# gît",
            .spanish = "cerca de un #vacío pedestal# del Templo de las Sombras yace",
            .italian = "vicino a un #piedistallo vuoto# nel Santuario dell'Ombra puoi trovare",
            .german  = "nahe eines #leeren Podests# des Schattentempels, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_INVISIBLE_BLADES_INVISIBLE_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#invisible blades# guard",
            .french  = "les #faucheurs invisibles# du temple de l'ombre protègent",
            .spanish = "unas #hojas invisibles# guardan",
            .italian = "delle #falci invisibili# nel Santuario dell'Ombra proteggono",
            .german  = "nahe #unsichtbarer Klingen#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_INVISIBLE_BLADES_VISIBLE_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#invisible blades# guard",
            .french  = "les #faucheurs invisibles# du temple de l'ombre protègent",
            .spanish = "unas #hojas invisibles# guardan",
            .italian = "delle #falci invisibili# nel Santuario dell'Ombra proteggono",
            .german  = "nahe #unsichtbarer Klingen#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_WIND_HINT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "an #invisible chest guarded by the dead# holds",
            .french  = "le #trésor invisible du cul-de-sac# du temple de l'ombre contient",
            .spanish = "un #cofre invisible custodiado por los del más allá# contiene",
            .italian = "un #forziere invisibile in una strada chiusa# nel Santuario dell'Ombra contiene",
            .german  = "in einer #unsichtbaren, von den Toten beschützten Truhe#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_AFTER_WIND_HIDDEN_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#mummies guarding a ferry# hide",
            .french  = "les #Gibdos qui bloquent le traversier# cachent",
            .spanish = "las #momias que protegen un navío# esconden",
            .italian = "delle #mummie presso un traghetto infernale# nascondono",
            .german  = "nahe #Mumien, die eine Fähre# bewachen, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_AFTER_WIND_ENEMY_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#mummies guarding a ferry# hide",
            .french  = "les #Gibdos qui bloquent le traversier# cachent",
            .spanish = "las #momias que protegen un navío# esconden",
            .italian = "delle #mummie presso un traghetto infernale# nascondono",
            .german  = "nahe #Mumien, die eine Fähre# bewachen, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_NEAR_SHIP_INVISIBLE_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#caged near a ship# lies",
            .french  = "#dans une cage près du traversier# gît",
            .spanish = "#entre rejas al lado de un navío# yace",
            .italian = "#in una gabbia vicino a un traghetto infernale# puoi trovare",
            .german  = "in einem #Käfig, nahe eines Schiffes#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_FREESTANDING_KEY, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#behind three burning skulls# lies",
            .french  = "#derrière trois crânes enflammés# gît",
            .spanish = "tras #tres ardientes calaveras# yace",
            .italian = "#dietro tre vasi a forma di teschio# puoi trovare",
            .german  = "hinter #drei brennenden Schädeln#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_BONGO_BONGO_HEART, HintCategory::Exclude,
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

    Set(SHADOW_TEMPLE_GS_SINGLE_GIANT_POT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#beyond a burning skull# lies a spider with",
            .french  = "une #Skulltula derrière un crâne enflammé du temple de l'ombre# a",
            .spanish = "#tras una ardiente calavera# yace una Skulltula que otorga",
            .italian = "#dietro un vaso a forma di teschio# si nasconde un ragno con",
            .german  = "in einer Spinne hinter #einem brennenden Schädel#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_GS_FALLING_SPIKES_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider beyond falling spikes# holds",
            .french  = "une #Skulltula au delà de la pluie de clous du temple de l'ombre# a",
            .spanish = "una #Skulltula tras los pinchos del techo# otorga",
            .italian = "un #ragno oltre la pioggia d'acciaio# nasconde",
            .german  = "in einer #Spinne hinter fallenden Stacheln#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_GS_TRIPLE_GIANT_POT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#beyond three burning skulls# lies a spider with",
            .french  = "une #Skulltula derrière trois crânes enflammés du temple de l'ombre# a",
            .spanish = "#tras tres ardientes calaveras# yace una Skulltula que otorga",
            .italian = "#oltre tre vasi a forma di teschio# si nasconde un ragno con",
            .german  = "in einer Spinne hinter #drei brennenden Schädeln#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_GS_LIKE_LIKE_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a spider guarded by #invisible blades# holds",
            .french  = "une #Skulltula protégée par les faucheurs invisibles du temple de l'ombre# a",
            .spanish = "una #Skulltula custodiada por hojas invisibles# otorga",
            .italian = "un ragno protetto da #falci invisibili# nel Santuario dell'Ombra nasconde",
            .german  = "in einer Spinne, nahe #unsichtbarer Klingen#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_GS_NEAR_SHIP, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a spider near a #docked ship# hoards",
            .french  = "une #Skulltula près du traversier du temple de l'ombre# a",
            .spanish = "una #Skulltula cercana a un navío# otorga",
            .italian = "un ragno vicino a un #traghetto infernale# nasconde",
            .german  = "in einer Spinne, nahe eines #anlegenden Schiffes#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_GS_FALLING_SPIKES_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider beyond falling spikes# holds",
            .french  = "une #Skulltula au delà de la pluie de clous du temple de l'ombre# a",
            .spanish = "una #Skulltula tras los pinchos del techo# otorga",
            .italian = "un #ragno oltre la pioggia d'acciaio# nasconde",
            .german  = "in einer #Spinne hinter fallenden Stacheln#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_GS_WIND_HINT_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider amidst roaring winds# in the Shadow Temple holds",
            .french  = "une #Skulltula près des vents du temple de l'ombre# a",
            .spanish = "una #Skulltula entre ventarrones# del Templo de las Sombras otorga",
            .italian = "un ragno #oltre i 20# nel Santuario dell'Ombra nasconde",
            .german  = "in einer #Spinne, nahe tosenden Winden# des Schattentempels, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_GS_AFTER_WIND, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider beneath gruesome debris# in the Shadow Temple hides",
            .french  = "une #Skulltula sous des débris du temple de l'ombre# a",
            .spanish = "una #Skulltula bajo unos horripilantes escombros# del Templo de las Sombras otorga",
            .italian = "un ragno si nasconde #sotto i detriti# nel Santuario dell'Ombra tenendo",
            .german  = "in einer #Spinne unter grausigen Trümmern# des Schattentempels, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_GS_AFTER_SHIP, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #fallen statue# reveals a spider with",
            .french  = "une #Skulltula près de la statue écroulée du temple de l'ombre# a",
            .spanish = "una #estatua caída# revelará una Skulltula que otorgue",
            .italian = "nel Santuario dell'Ombra una #statua cade# vicino a un ragno con",
            .german  = "in einer Spinne, nahe einer #umgefallenen Statue#, |wäre|wären|",
        }) } });

    Set(SHADOW_TEMPLE_MQ_GS_NEAR_BOSS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #suspended spider# guards",
            .french  = "une #Skulltula près du repère du temple de l'ombre# a",
            .spanish = "una #Skulltula flotante# del Templo de las Sombras otorga",
            .italian = "un #ragno fluttuante# nel Santuario dell'Ombra nasconde",
            .german  = "in der #einsamen Spinne# des Schattentempels, |wäre|wären|",
        }) } });
}
