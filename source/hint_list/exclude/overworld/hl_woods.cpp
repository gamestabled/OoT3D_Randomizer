#include "hints.hpp"

void HintText::InitTable_Exclude_Woods() {
    Set(KF_MIDOS_TOP_LEFT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "the #leader of the Kokiri# hides",
              .french  = "le #chef des Kokiri# possède",
              .spanish = "el #líder de los Kokiri# esconde",
              .italian = "il #capo dei Kokiri# nasconde",
              .german  = "beim #Anführer der Kokiri#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#inside Mido's house# is",
              .french  = "#dans la maison de Mido# gît",
              .spanish = "en la #casa de Mido# yace",
              .italian = "nella #casa di Mido# puoi trovare",
              .german  = "#in Midos Haus#, |wäre|wären|",
          }) });

    Set(KF_MIDOS_TOP_RIGHT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "the #leader of the Kokiri# hides",
              .french  = "le #chef des Kokiri# possède",
              .spanish = "el #líder de los Kokiri# esconde",
              .italian = "il #capo dei Kokiri# nasconde",
              .german  = "beim #Anführer der Kokiri#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#inside Mido's house# is",
              .french  = "#dans la maison de Mido# gît",
              .spanish = "en la #casa de Mido# yace",
              .italian = "nella #casa di Mido# puoi trovare",
              .german  = "#in Midos Haus#, |wäre|wären|",
          }) });

    Set(KF_MIDOS_BOTTOM_LEFT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "the #leader of the Kokiri# hides",
              .french  = "le #chef des Kokiri# possède",
              .spanish = "el #líder de los Kokiri# esconde",
              .italian = "il #capo dei Kokiri# nasconde",
              .german  = "beim #Anführer der Kokiri#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#inside Mido's house# is",
              .french  = "#dans la maison de Mido# gît",
              .spanish = "en la #casa de Mido# yace",
              .italian = "nella #casa di Mido# puoi trovare",
              .german  = "#in Midos Haus#, |wäre|wären|",
          }) });

    Set(KF_MIDOS_BOTTOM_RIGHT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "the #leader of the Kokiri# hides",
              .french  = "le #chef des Kokiri# possède",
              .spanish = "el #líder de los Kokiri# esconde",
              .italian = "il #capo dei Kokiri# nasconde",
              .german  = "beim #Anführer der Kokiri#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#inside Mido's house# is",
              .french  = "#dans la maison de Mido# gît",
              .spanish = "en la #casa de Mido# yace",
              .italian = "nella #casa di Mido# puoi trovare",
              .german  = "#in Midos Haus#, |wäre|wären|",
          }) });

    Set(KF_KOKIRI_SWORD_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #hidden treasure of the Kokiri# is",
            .french  = "le #trésor des Kokiri# est",
            .spanish = "el #tesoro oculto de los Kokiri# esconde",
            .italian = "il #tesoro nascosto dei Kokiri# è",
            .german  = "der #geheime Schatz der Kokiri#, |wäre|wären|",
        }) } });

    Set(KF_STORMS_GROTTO_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #hole in a forest village# holds",
            .french  = "la #grotte inondée de pluie dans le Village Kokiri# révèle",
            .spanish = "bajo el #hoyo de una tribu del bosque# yace",
            .italian = "nella #foresta dei Kokiri# qualcuno ha sepolto",
            .german  = "in einem #Erdloch eines Walddorfes#, |wäre|wären|",
        }) } });

    Set(KF_GS_KNOW_IT_ALL_HOUSE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night in the past reveals a #spider in a forest# holding",
            .french  = "une #Skulltula derrière une cabane de la forêt# a",
            .spanish = "la noche revela en el pasado una #Skulltula del bosque# que otorga",
            .italian = "un ragno #dietro una casa di saccenti# ha",
            .german  = "in einer nachtaktiven #Spinne eines Waldes#, |wäre|wären|",
        }) } });

    Set(KF_GS_BEAN_PATCH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider buried in a forest# holds",
            .french  = "une #Skulltula enterrée dans la forêt# a",
            .spanish = "una #Skulltula enterrada en un bosque# otorga",
            .italian = "un #ragno sepolto nella foresta# nasconde",
            .german  = "in einer, #im Wald vergrabenen Spinne#, |wäre|wären|",
        }) } });

    Set(KF_GS_HOUSE_OF_TWINS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night in the future reveals a #spider in a forest# holding",
            .french  = "une #Skulltula sur une cabane de la forêt# a",
            .spanish = "la noche revela en el futuro una #Skulltula del bosque# que otorga",
            .italian = "un ragno #sopra una casa nella foresta# ha",
            .german  = "in einer nachtaktiven #Spinne eines Waldes#, |wäre|wären|",
        }) } });

    Set(KF_SHOP_ITEM_1, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #child shopkeeper# sells",
            .french  = "la #boutique Kokiri# vend",
            .spanish = "un #joven dependiente# vende",
            .italian = "un #commerciante bambino# vende",
            .german  = "die Ware eines #jungen Ladenbesitzers#, |wäre|wären|",
        }) } });

    Set(KF_SHOP_ITEM_2, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #child shopkeeper# sells",
            .french  = "la #boutique Kokiri# vend",
            .spanish = "un #joven dependiente# vende",
            .italian = "un #commerciante bambino# vende",
            .german  = "die Ware eines #jungen Ladenbesitzers#, |wäre|wären|",
        }) } });

    Set(KF_SHOP_ITEM_3, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #child shopkeeper# sells",
            .french  = "la #boutique Kokiri# vend",
            .spanish = "un #joven dependiente# vende",
            .italian = "un #commerciante bambino# vende",
            .german  = "die Ware eines #jungen Ladenbesitzers#, |wäre|wären|",
        }) } });

    Set(KF_SHOP_ITEM_4, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #child shopkeeper# sells",
            .french  = "la #boutique Kokiri# vend",
            .spanish = "un #joven dependiente# vende",
            .italian = "un #commerciante bambino# vende",
            .german  = "die Ware eines #jungen Ladenbesitzers#, |wäre|wären|",
        }) } });

    Set(KF_SHOP_ITEM_5, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #child shopkeeper# sells",
            .french  = "la #boutique Kokiri# vend",
            .spanish = "un #joven dependiente# vende",
            .italian = "un #commerciante bambino# vende",
            .german  = "die Ware eines #jungen Ladenbesitzers#, |wäre|wären|",
        }) } });

    Set(KF_SHOP_ITEM_6, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #child shopkeeper# sells",
            .french  = "la #boutique Kokiri# vend",
            .spanish = "un #joven dependiente# vende",
            .italian = "un #commerciante bambino# vende",
            .german  = "die Ware eines #jungen Ladenbesitzers#, |wäre|wären|",
        }) } });

    Set(KF_SHOP_ITEM_7, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #child shopkeeper# sells",
            .french  = "la #boutique Kokiri# vend",
            .spanish = "un #joven dependiente# vende",
            .italian = "un #commerciante bambino# vende",
            .german  = "die Ware eines #jungen Ladenbesitzers#, |wäre|wären|",
        }) } });

    Set(KF_SHOP_ITEM_8, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #child shopkeeper# sells",
            .french  = "la #boutique Kokiri# vend",
            .spanish = "un #joven dependiente# vende",
            .italian = "un #commerciante bambino# vende",
            .german  = "die Ware eines #jungen Ladenbesitzers#, |wäre|wären|",
        }) } });

    Set(KF_END_OF_BRIDGE_BLUE_RUPEE, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #gem next to a forest girl# is",
              .french  = "un #joyau aux pieds d'une fille des forêts# est",
              .italian = "#di fianco a una ragazza bionda nella foresta# puoi trovare",
          }) },
          .clear = Text({
              .english = "a #rupee on the end of a bridge# is",
              .french  = "un #rubis au bout d'un pont# est",
              .italian = "#alla fine di una passerella nella foresta# puoi trovare",
          }) });

    Set(KF_BEHIND_MIDOS_HOUSE_BLUE_RUPEE, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "the #backside of a Kokiri house# hides",
              .french  = "l'#arrière d'une cabane Kokiri# recèle",
              .italian = "il #retro di una casa Kokiri# nasconde",
          }) },
          .clear = Text({
              .english = "the #rupee behind Mido's house# hides",
              .french  = "le #rubis derrière la cabane de Mido# est",
              .italian = "#dietro alla casa di Mido# puoi trovare",
          }) });

    Set(KF_BOULDER_MAZE_BLUE_RUPEE_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "when #playing Indiana Jones# you can find",
              .french  = "#se prendre pour Indiana Jones# peut révéler",
              .italian = "#giocando a Indiana Jones# puoi trovare",
          }) },
          .clear = Text({
              .english = "in the #Kokiri boulder maze# you can find",
              .french  = "#le labyrinthe au rocher Kokiri# abrite",
              .italian = "presso #un masso rotolante nella foresta dei Kokiri# puoi trovare",
          }) });

    Set(KF_BOULDER_MAZE_BLUE_RUPEE_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#watching out for rolling stones# you can find",
              .french  = "#éviter des pierres qui roulent# mène à",
              .italian = "chi #impara a usare L# può trovare",
          }) },
          .clear = Text({
              .english = "in the #Kokiri boulder maze# you can find",
              .french  = "#le labyrinthe au rocher Kokiri# abrite",
              .italian = "presso #un masso rotolante nella foresta dei Kokiri# puoi trovare",
          }) });

    Set(KF_NEAR_RAMP_GREEN_RUPEE_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "some #grassy flowers# obscure",
              .french  = "de l'#herbe fleurie# dissimule",
              .italian = "un #prato fiorito# nasconde",
          }) },
          .clear = Text({
              .english = "#in the grass near the ramp in Kokiri Forest# is",
              .french  = "#l'herbe près de la pente dans la forêt Kokiri# cache",
              .italian = "#l'erba nella foresta dei Kokiri# nasconde",
          }) });

    Set(KF_NEAR_RAMP_GREEN_RUPEE_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "some #grassy flowers# obscure",
              .french  = "de l'#herbe fleurie# dissimule",
              .italian = "un #prato fiorito# nasconde",
          }) },
          .clear = Text({
              .english = "#in the grass near the ramp in Kokiri Forest# is",
              .french  = "#l'herbe près de la pente dans la forêt Kokiri# cache",
              .italian = "#l'erba nella foresta dei Kokiri# nasconde",
          }) });

    Set(KF_NEAR_MIDOS_HOUSE_GREEN_RUPEE_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "some #grassy flowers# obscure",
              .french  = "de l'#herbe fleurie# dissimule",
              .italian = "un #prato fiorito# nasconde",
          }) },
          .clear = Text({
              .english = "#near Mido's house in the grass# is",
              .french  = "#l'herbe près de la cabane de Mido# cache",
              .italian = "#l'erba vicino alla casa di Mido# nasconde",
          }) });

    Set(KF_NEAR_MIDOS_HOUSE_GREEN_RUPEE_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "some #grassy flowers# obscure",
              .french  = "de l'#herbe fleurie# dissimule",
              .italian = "un #prato fiorito# nasconde",
          }) },
          .clear = Text({
              .english = "#near Mido's house in the grass# is",
              .french  = "#l'herbe près de la cabane de Mido# cache",
              .italian = "#l'erba vicino alla casa di Mido# nasconde",
          }) });

    HintClarityLevels greenRupeeCircle{
        .obscure{ Text({
            .english = "a #sparkly circle in the forest# includes",
            .french  = "un #cercle scintillant sylvestre# inclus",
            .italian = "in una #nicchia rialzata nella foresta# puoi trovare",
        }) },
        .clear = Text({
            .english = "a #rupee on the platform in Kokiri Forest# is",
            .french  = "un #rubis sur la plateforme dans la forêt Kokiri# est",
            .italian = "un #cerchio di oggetti nella foresta dei Kokiri# include",
        }),
    };
    Set(KF_RUPEE_CIRCLE_GREEN_RUPEE_1, HintCategory::Exclude, HintClarityLevels(greenRupeeCircle));
    Set(KF_RUPEE_CIRCLE_GREEN_RUPEE_2, HintCategory::Exclude, HintClarityLevels(greenRupeeCircle));
    Set(KF_RUPEE_CIRCLE_GREEN_RUPEE_3, HintCategory::Exclude, HintClarityLevels(greenRupeeCircle));
    Set(KF_RUPEE_CIRCLE_GREEN_RUPEE_4, HintCategory::Exclude, HintClarityLevels(greenRupeeCircle));
    Set(KF_RUPEE_CIRCLE_GREEN_RUPEE_5, HintCategory::Exclude, HintClarityLevels(greenRupeeCircle));
    Set(KF_RUPEE_CIRCLE_GREEN_RUPEE_6, HintCategory::Exclude, HintClarityLevels(greenRupeeCircle));

    Set(KF_RUPEE_CIRCLE_RED_RUPEE, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #red one in green surroundings# has",
              .french  = "un #rouge parmi verts et verdure# est",
              .italian = "in una #nicchia rialzata nella foresta# puoi trovare",
          }) },
          .clear = Text({
              .english = "the #red rupee on the platform in Kokiri Forest# is",
              .french  = "le #rubis rouge sur plateforme de la forêt Kokiri# est",
              .italian = "un #cerchio di oggetti nella foresta dei Kokiri# include",
          }) });

    Set(KF_ON_SARIAS_HOUSE_HEART_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#health on a roof# is",
              .italian = "un #antennista# sbadato ha smarrito",
          }) },
          .clear = Text({
              .english = "a #heart on Saria's house# is",
              .italian = "un #cuore sopra la casa di Saria# è diventato",
          }) });

    Set(KF_ON_SARIAS_HOUSE_HEART_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#health on a roof# is",
              .italian = "un #antennista# sbadato ha smarrito",
          }) },
          .clear = Text({
              .english = "a #heart on Saria's house# is",
              .italian = "un #cuore sopra la casa di Saria# è diventato",
          }) });

    Set(KF_ON_SARIAS_HOUSE_HEART_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#health on a roof# is",
              .italian = "un #antennista# sbadato ha smarrito",
          }) },
          .clear = Text({
              .english = "a #heart on Saria's house# is",
              .italian = "un #cuore sopra la casa di Saria# è diventato",
          }) });

    Set(KF_IN_SARIAS_HOUSE_HEART_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a green haired girl's valentine's gift# is",
              .italian = "a una #tua amica# piace arredare con",
          }) },
          .clear = Text({
              .english = "a #heart inside Saria's house# is",
              .italian = "un #cuore dentro la casa di Saria# è diventato",
          }) });

    Set(KF_IN_SARIAS_HOUSE_HEART_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a green haired girl's valentine's gift# is",
              .italian = "a una #tua amica# piace arredare con",
          }) },
          .clear = Text({
              .english = "a #heart inside Saria's house# is",
              .italian = "un #cuore dentro la casa di Saria# è diventato",
          }) });

    Set(KF_IN_SARIAS_HOUSE_HEART_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a green haired girl's valentine's gift# is",
              .italian = "a una #tua amica# piace arredare con",
          }) },
          .clear = Text({
              .english = "a #heart inside Saria's house# is",
              .italian = "un #cuore dentro la casa di Saria# è diventato",
          }) });

    Set(KF_IN_SARIAS_HOUSE_HEART_4, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a green haired girl's valentine's gift# is",
              .italian = "a una #tua amica# piace arredare con",
          }) },
          .clear = Text({
              .english = "a #heart inside Saria's house# is",
              .italian = "un #cuore dentro la casa di Saria# è diventato",
          }) });

    Set(LW_GIFT_FROM_SARIA, HintCategory::Exclude,
        { .obscure{
              Text({
                  .english = "a #potato hoarder# holds",
                  .french  = "le #panini mélodieux# est en fait",
                  .spanish = "cierta #jovencita verde# concede",
                  .italian = "#chi esce dalla foresta proibita# riceve",
                  .german  = "das Geschenk einer #Kindheitsfreundin#, |wäre|wären|",
              }),
              Text({
                  .english = "a rooty tooty #flutey cutey# gifts",
                  .french  = "la #patate musicale# est en fait",
                  .spanish = "una #gran amiga# concede",
                  .italian = "una #piccola pifferaia# dona",
                  .german  = "ein #Abschiedsgeschenk auf einer Brücke#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "#Saria's Gift# is",
              .french  = "le #cadeau de Saria# est",
              .spanish = "el #regalo de Saria# se trata de",
              .italian = "il #regalo di Saria# è",
              .german  = "#Salias Geschenk#, |wäre|wären|",
          }) });

    Set(LW_OCARINA_MEMORY_GAME, HintCategory::Exclude,
        { .obscure{
              Text({
                  .english = "the prize for a #game of Simon Says# is",
                  .french  = "la #récompense de Jean Dit# est",
                  .spanish = "#repetir ciertas melodías# otorga",
                  .italian = "serve #buona memoria# per vincere",
                  .german  = "der Preis für eine Runde #Simon Says#, |wäre|wären|",
              }),
              Text({
                  .english = "a #child sing-a-long# holds",
                  .french  = "les #jeunes flûtistes# donnent",
                  .spanish = "#tocar junto a otros# otorga",
                  .italian = "#imitare melodie# procura",
                  .german  = "bei einer #kindlichen Musikprobe#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "#playing an Ocarina in Lost Woods# is rewarded with",
              .french{
                  .NA  = "#jouer l'ocarina dans la forêt des méandres# donne",
                  .EUR = "#jouer l'ocarina dans les Bois perdus# donne",
              },
              .spanish = "#tocar la ocarina en el Bosque Perdido# otorga",
              .italian = "#suonare l'ocarina nel bosco perduto# procura",
              .german  = "die Belohnung, fürs #Spielen der Okarina in den verlorenen Wäldern#, |wäre|wären|",
          }) });

    Set(LW_TARGET_IN_WOODS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "shooting a #target in the woods# grants",
            .french  = "#tirer une cible dans les bois# donne",
            .spanish = "disparar a un #blanco forestal# brinda",
            .italian = "#centrare un ceppo# ti fa sputare in faccia",
            .german  = "bei einer #Schießübung des Waldes#, |wäre|wären|",
        }) } });

    Set(LW_NEAR_SHORTCUTS_GROTTO_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #hole in a wooded maze# holds",
            .french  = "la #grotte dans le labyrinthe sylvestre# contient",
            .spanish = "bajo un #hoyo de un laberinto forestal# yace",
            .italian = "#in un dedalo silvestre# qualcuno ha sepolto",
            .german  = "in einem #Erdloch eines hölzernen Irrgartens#, |wäre|wären|",
        }) } });

    Set(LW_DEKU_SCRUB_NEAR_BRIDGE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #scrub by a bridge# sells",
            .french  = "la #peste Mojo près du pont dans les bois# vend",
            .spanish = "un #deku bajo un puente# del bosque venden",
            .italian = "un #cespuglio vicino a un ponte# vende",
            .german  = "die Ware, des #Deku-Händlers nahe einer Brücke#, |wäre|wären|",
        }) } });

    Set(LW_DEKU_SCRUB_NEAR_DEKU_THEATER_LEFT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a pair of #scrubs in the woods# sells",
            .french  = "le #duo de peste Mojo près du théâtre# vend",
            .spanish = "un par de #dekus del bosque# venden",
            .italian = "un #cespuglio vicino a un teatro# vende",
            .german  = "die Ware, eines #Deku-Händler-Duos der Wälder#, |wäre|wären|",
        }) } });

    Set(LW_DEKU_SCRUB_NEAR_DEKU_THEATER_RIGHT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a pair of #scrubs in the woods# sells",
            .french  = "le #duo de peste Mojo près du théâtre# vend",
            .spanish = "un par de #dekus del bosque# venden",
            .italian = "un #cespuglio vicino a un teatro# vende",
            .german  = "die Ware, eines #Deku-Händler-Duos der Wälder#, |wäre|wären|",
        }) } });

    Set(LW_DEKU_SCRUB_GROTTO_FRONT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #scrub underground duo# sells",
            .french  = "le #duo de peste Mojo dans les sous-bois# vend",
            .spanish = "un #par de dekus subterráneos# del bosque venden",
            .italian = "una #coppia di cespugli nascosti nel bosco# vende",
            .german  = "die Ware, des #Deku-Händler-Duos eines Erdlochs#, |wäre|wären|",
        }) } });

    Set(LW_DEKU_SCRUB_GROTTO_REAR, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #scrub underground duo# sells",
            .french  = "le #duo de peste Mojo dans les sous-bois# vend",
            .spanish = "un #par de dekus subterráneos# del bosque venden",
            .italian = "una #coppia di cespugli nascosti nel bosco# vende",
            .german  = "die Ware, des #Deku-Händler-Duos eines Erdlochs#, |wäre|wären|",
        }) } });

    Set(LW_GS_BEAN_PATCH_NEAR_BRIDGE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider buried deep in a forest maze# holds",
            .french  = "une #Skulltula enterrée dans les bois# a",
            .spanish = "una #Skulltula enterrada en un laberinto forestal# otorga",
            .italian = "un #ragno sepolto in un dedalo silvestre# ha",
            .german  = "in einer, #im Wald vergrabenen Spinne#, |wäre|wären|",
        }) } });

    Set(LW_GS_BEAN_PATCH_NEAR_THEATER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider buried deep in a forest maze# holds",
            .french  = "une #Skulltula enterrée dans les bois# a",
            .spanish = "una #Skulltula enterrada en un laberinto forestal# otorga",
            .italian = "un #ragno sepolto in un dedalo silvestre# ha",
            .german  = "in einer, #im Wald vergrabenen Spinne#, |wäre|wären|",
        }) } });

    Set(LW_GS_ABOVE_THEATER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider deep in a forest maze# holding",
            .french  = "une #Skulltula haut perchée dans les bois# a",
            .spanish = "la noche revela una #Skulltula del laberinto forestal# que otorga",
            .italian = "#in un dedalo silvestre di notte# esce un ragno con",
            .german  = "in einer nachtaktiven #Spinne eines Waldes#, |wäre|wären|",
        }) } });

    Set(LW_IN_BOULDER_BLUE_RUPEE, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #disoriented monolith# gives you",
              .french  = "un #monolithe désorienté# offre",
              .italian = "una #pietra smarrita# ti darà",
          }) },
          .clear = Text({
              .english = "a #boulder in the Lost Woods# gives you",
              .french{
                  .NA  = "un #rocher dans la Forêt des méandres# donne",
                  .EUR = "un #rocher dans les Bois perdus# donne",
              },
              .italian = "un #macigno nel bosco perduto# copre",
          }) });

    HintClarityLevels riverShortcutRupees{
        .obscure{ Text({
            .english = "a #drowning bypass gem# is",
            .french  = "une #gemme de passage noyée# est",
            .italian = "fra #gli oggetti che indicano il fiume Zora# puoi pescare",
        }) },
        .clear = Text({
            .english = "a #rupee near the Zora's River shortcut# is",
            .french  = "un #rubis du raccourci vers la rivière Zora# est",
            .italian = "#nello stagno del bosco perduto# puoi pescare",
        }),
    };
    Set(LW_IN_WATER_NEAR_ZR_SHORTCUT_GREEN_RUPEE_1, HintCategory::Exclude, HintClarityLevels(riverShortcutRupees));
    Set(LW_IN_WATER_NEAR_ZR_SHORTCUT_GREEN_RUPEE_2, HintCategory::Exclude, HintClarityLevels(riverShortcutRupees));
    Set(LW_IN_WATER_NEAR_ZR_SHORTCUT_GREEN_RUPEE_3, HintCategory::Exclude, HintClarityLevels(riverShortcutRupees));
    Set(LW_IN_WATER_NEAR_ZR_SHORTCUT_GREEN_RUPEE_4, HintCategory::Exclude, HintClarityLevels(riverShortcutRupees));
    Set(LW_IN_WATER_NEAR_ZR_SHORTCUT_GREEN_RUPEE_5, HintCategory::Exclude, HintClarityLevels(riverShortcutRupees));
    Set(LW_IN_WATER_NEAR_ZR_SHORTCUT_GREEN_RUPEE_6, HintCategory::Exclude, HintClarityLevels(riverShortcutRupees));
    Set(LW_IN_WATER_NEAR_ZR_SHORTCUT_GREEN_RUPEE_7, HintCategory::Exclude, HintClarityLevels(riverShortcutRupees));
    Set(LW_IN_WATER_NEAR_ZR_SHORTCUT_GREEN_RUPEE_8, HintCategory::Exclude, HintClarityLevels(riverShortcutRupees));

    Set(SFM_WOLFOS_GROTTO_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#wolves beneath the earth# guard",
            .french  = "les #loups sous terre# protègent",
            .spanish = "unos #lobos subterráneos# esconden",
            .italian = "dei #lupi sottoterra# proteggono",
            .german  = "in einem #Erdloch mit zwei Wolfos#",
        }) } });

    Set(SFM_DEKU_SCRUB_GROTTO_FRONT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #scrub underground duo# sells",
            .french  = "le #duo de peste Mojo au cœur du sanctuaire sylvestre# vend",
            .spanish = "un #par de dekus subterráneos# de la pradera sagrada venden",
            .italian = "una #coppia di cespugli nel cuore della foresta# vende",
            .german  = "die Ware, des #Deku-Händler-Duos eines Erdlochs#, |wäre|wären|",
        }) } });

    Set(SFM_DEKU_SCRUB_GROTTO_REAR, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #scrub underground duo# sells",
            .french  = "le #duo de peste Mojo au cœur du sanctuaire sylvestre# vend",
            .spanish = "un #par de dekus subterráneos# de la pradera sagrada venden",
            .italian = "una #coppia di cespugli nel cuore della foresta# vende",
            .german  = "die Ware, des #Deku-Händler-Duos eines Erdlochs#, |wäre|wären|",
        }) } });

    Set(SFM_GS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider in a forest meadow# holding",
            .french  = "une #Skulltula dans le sanctuaire des bois# a",
            .spanish = "la noche revela una #Skulltula de la pradera del bosque# que otorga",
            .italian = "#in una radura di notte# esce un ragno con",
            .german  = "in einer nachtaktiven #Spinne einer Lichtung#, |wäre|wären|",
        }) } });

    Set(SONG_FROM_SARIA, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#deep in the forest#, Saria teaches",
            .french  = "la #fille de la forêt# donne",
            .spanish = "al #fondo del bosque# Saria enseña",
            .italian = "#in fondo al bosco#, Saria insegna",
            .german  = "ein, #im tiefen Wald# von Salia gelehrtes Lied, |wäre|wären|",
        }) } });
}
