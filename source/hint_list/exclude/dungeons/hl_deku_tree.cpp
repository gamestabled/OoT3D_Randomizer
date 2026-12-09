#include "hints.hpp"

void HintText::InitTable_Exclude_DekuTree() {
    Set(DEKU_TREE_MAP_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "in the #center of the Deku Tree# lies",
            .french  = "#le cœur de l'arbre Mojo# recèle",
            .spanish = "al #centro del Gran Árbol Deku# yace",
            .italian = "al #centro dell'Albero Deku# puoi trovare",
            .german  = "im #Zentrum des Deku-Baumes#, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_SLINGSHOT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #treasure guarded by a scrub# in the Deku Tree is",
            .french  = "le #trésor protégé par une peste# dans l'arbre Mojo est",
            .spanish = "un #deku del Gran Árbol Deku# esconde",
            .italian = "il #forziere custodito da un Deku# nell'omonimo albero contiene",
            .german  = "ein #Schatz, beschützt von einem Laubkerl# des Deku-Baumes, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_SLINGSHOT_ROOM_SIDE_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #treasure guarded by a scrub# in the Deku Tree is",
            .french  = "le #trésor protégé par une peste# dans l'arbre Mojo est",
            .spanish = "un #deku del Gran Árbol Deku# esconde",
            .italian = "il #forziere custodito da un Deku# nell'omonimo albero contiene",
            .german  = "ein #Schatz, beschützt von einem Laubkerl# des Deku-Baumes, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_COMPASS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#pillars of wood# in the Deku Tree lead to",
            .french  = "les #piliers de bois# dans l'arbre Mojo indiquent",
            .spanish = "los #salientes del Gran Árbol Deku# conducen a",
            .italian = "dei #pilastri di legno# nell'Albero Deku conducono verso",
            .german  = "nahe #hölzerner Säulen# des Deku-Baumes, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_COMPASS_ROOM_SIDE_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#pillars of wood# in the Deku Tree lead to",
            .french  = "les #piliers de bois# dans l'arbre Mojo indiquent",
            .spanish = "los #salientes del Gran Árbol Deku# conducen a",
            .italian = "dei #pilastri di legno# nell'Albero Deku conducono verso",
            .german  = "nahe #hölzerner Säulen# des Deku-Baumes, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_2F_FLOATING_HEART, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#in a tree# floats",
              .italian = "#in un albero# galleggia||no|",
          }) },
          .clear = Text({
              .english = "#the lower floating heart in the Deku Tree# is",
              .italian = "il #cuore fluttuante in basso# nell'Albero Deku è",
          }) });

    Set(DEKU_TREE_3F_FLOATING_HEART, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#Deku's heart floated up to his brain# only to get replaced by",
              .italian = "il #cuore di Deku è salito in alto# ed è diventato",
          }) },
          .clear = Text({
              .english = "#the higher floating heart in the Deku Tree# is",
              .italian = "il #cuore fluttuante in alto# nell'Albero Deku è",
          }) });

    Set(DEKU_TREE_B2F_UNDER_WATER_HEART_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "Queenie is cooking some soup with",
              .italian = "la #regina ha preparato una zuppa# con",
          }) },
          .clear = Text({
              .english = "#underwater near the 231 scrubs in Deku Tree# is",
              .italian = "#sott'acqua vicino ai cespugli 231# puoi trovare",
          }) });

    Set(DEKU_TREE_B2F_UNDER_WATER_HEART_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "Queenie is cooking some soup with",
              .italian = "la #regina ha preparato una zuppa# con",
          }) },
          .clear = Text({
              .english = "#underwater near the 231 scrubs in Deku Tree# is",
              .italian = "#sott'acqua vicino ai cespugli 231# puoi trovare",
          }) });

    Set(DEKU_TREE_B2F_UNDER_WATER_HEART_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "Queenie is cooking some soup with",
              .italian = "la #regina ha preparato una zuppa# con",
          }) },
          .clear = Text({
              .english = "#underwater near the 231 scrubs in Deku Tree# is",
              .italian = "#sott'acqua vicino ai cespugli 231# puoi trovare",
          }) });

    Set(DEKU_TREE_BASEMENT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#webs in the Deku Tree# hide",
            .french  = "les #toiles dans l'arbre Mojo# cachent",
            .spanish = "entre #telarañas del Gran Árbol Deku# yace",
            .italian = "una #ragnatela nell'Albero Deku# copre",
            .german  = "unterhalb von #Spinnenweben# des Deku-Baumes, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_MQ_MAP_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "in the #center of the Deku Tree# lies",
            .french  = "#le cœur de l'arbre Mojo# recèle",
            .spanish = "al #centro del Gran Árbol Deku# yace",
            .italian = "al #centro dell'Albero Deku# puoi trovare",
            .german  = "im #Zentrum des Deku-Baumes#, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_MQ_COMPASS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #treasure guarded by a large spider# in the Deku Tree is",
            .french  = "le #trésor protégé par une grosse araignée# dans l'arbre Mojo est",
            .spanish = "una #gran araña del Gran Árbol Deku# esconde",
            .italian = "il #tesoro protetto da un grosso ragno# nell'Albero Deku è",
            .german  = "ein #Schatz, beschützt von einer großen Spinne# des Deku-Baumes, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_MQ_SLINGSHOT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#pillars of wood# in the Deku Tree lead to",
            .french  = "les #piliers de bois# dans l'arbre Mojo indiquent",
            .spanish = "los #salientes del Gran Árbol Deku# conducen a",
            .italian = "dei #pilastri di legno# nell'Albero Deku conducono verso",
            .german  = "nahe #hölzerner Säulen# des Deku-Baumes, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_MQ_SLINGSHOT_ROOM_BACK_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#pillars of wood# in the Deku Tree lead to",
            .french  = "les #piliers de bois# dans l'arbre Mojo indiquent",
            .spanish = "los #salientes del Gran Árbol Deku# conducen a",
            .italian = "dei #pilastri di legno# nell'Albero Deku conducono verso",
            .german  = "nahe #hölzerner Säulen# des Deku-Baumes, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_MQ_BASEMENT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#webs in the Deku Tree# hide",
            .french  = "les #toiles dans l'arbre Mojo# cachent",
            .spanish = "entre #telarañas del Gran Árbol Deku# yace",
            .italian = "una #ragnatela nell'Albero Deku# copre",
            .german  = "unterhalb von #Spinnenweben# des Deku-Baumes, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_MQ_BEFORE_SPINNING_LOG_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#magical fire in the Deku Tree# leads to",
            .french  = "le #feu magique dans l'arbre Mojo# éclaire",
            .spanish = "el #fuego mágico en el Gran Árbol Deku# conduce a",
            .italian = "con del #fuoco magico nell'Albero Deku# si |può|possono| ottenere",
            .german  = "nahe eines #drehenden Stammes# des Deku-Baumes, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_QUEEN_GOHMA_HEART, HintCategory::Exclude,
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

    Set(DEKU_TREE_GS_BASEMENT_BACK_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider deep within the Deku Tree# hides",
            .french  = "une #Skulltula au cœur de l'arbre Mojo# a",
            .spanish = "una #Skulltula en las profundidades del Árbol Deku# otorga",
            .italian = "un #ragno nelle profondità dell'Albero Deku# nasconde",
            .german  = "in einer #Spinne, tief im Deku-Baum#, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_GS_BASEMENT_GATE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #web protects a spider# within the Deku Tree holding",
            .french  = "une #Skulltula derrière une toile dans l'arbre Mojo# a",
            .spanish = "una #Skulltula protegida por su tela# del Árbol Deku otorga",
            .italian = "un #ragno vicino all'acqua# nell'Albero Deku nasconde",
            .german  = "in einer #Spinne, geschützt von einem Netz# des Deku-Baumes, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_GS_BASEMENT_VINES, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #web protects a spider# within the Deku Tree holding",
            .french  = "une #Skulltula derrière une toile dans l'arbre Mojo# a",
            .spanish = "una #Skulltula protegida por su tela# del Árbol Deku otorga",
            .italian = "un #ragno vicino all'acqua# nell'Albero Deku nasconde",
            .german  = "in einer #Spinne, geschützt von einem Netz# des Deku-Baumes, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_GS_COMPASS_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider atop the Deku Tree# holds",
            .french  = "une #Skulltula au sommet de l'arbre Mojo# a",
            .spanish = "una #Skulltula en lo alto del Árbol Deku# otorga",
            .italian = "un #ragno in cima all'Albero Deku# nasconde",
            .german  = "in einer #Spinne, im oberen Teil des Deku-Baumes#, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_MQ_GS_LOBBY, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider in a crate# within the Deku Tree hides",
            .french  = "une #Skulltula dans une boîte dans l'arbre Mojo# a",
            .spanish = "una #Skulltula bajo una caja# del Árbol Deku otorga",
            .italian = "un #ragno in una cassa# nell'Albero Deku nasconde",
            .german  = "in der #Spinne, in einer Kiste# des Deku-Baumes, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_MQ_GS_COMPASS_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #wall of rock protects a spider# within the Deku Tree holding",
            .french  = "une #Skulltula derrière des rochers dans l'arbre Mojo# a",
            .spanish = "una #Skulltula protegida por una pared rocosa# del Árbol Deku otorga",
            .italian = "un #ragno dietro dei massi# nell'Albero Deku nasconde",
            .german  = "in einer #Spinne, geschützt von einer Felswand# des Deku-Baumes, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_MQ_GS_BASEMENT_BACK_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider deep within the Deku Tree# hides",
            .french  = "une #Skulltula au cœur de l'arbre Mojo# a",
            .spanish = "una #Skulltula en las profundidades del Árbol Deku# otorga",
            .italian = "un #ragno nelle profondità dell'Albero Deku# nasconde",
            .german  = "in einer #Spinne, tief im Deku-Baum#, |wäre|wären|",
        }) } });

    Set(DEKU_TREE_MQ_DEKU_SCRUB, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #scrub in the Deku Tree# sells",
            .french  = "la #peste Mojo dans l'arbre Mojo# vend",
            .spanish = "un #deku del Gran Árbol Deku# vende",
            .italian = "un #cespuglio nell'Albero Deku# vende",
            .german  = "die Ware, eines #Deku-Händlers des Deku-Baumes#, |wäre|wären|",
        }) } });
}
