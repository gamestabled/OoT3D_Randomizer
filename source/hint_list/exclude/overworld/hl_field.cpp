#include "hints.hpp"

void HintText::InitTable_Exclude_Field() {
    Set(HF_NEAR_MARKET_GROTTO_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #hole in a field near a drawbridge# holds",
            .french  = "la #grotte près d'un pont# contient",
            .spanish = "bajo el #hoyo de una llanura cercano a un puente# yace",
            .italian = "#vicino al ponte levatoio# qualcuno ha sepolto",
            .german  = "in einem #Erdloch nahe einer Zugbrücke#, |wäre|wären|",
        }) } });

    Set(HF_TEKTITE_GROTTO_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#deep underwater in a hole# is",
            .french  = "#dans les profondeurs d'une grotte# gît",
            .spanish = "#en lo hondo bajo un hoyo# yace",
            .italian = "in una #pozza sotterranea# puoi trovare",
            .german  = "tief #versunken in einem Erdloch#, |wäre|wären|",
        }) } });

    Set(HF_SOUTHEAST_GROTTO_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #hole amongst trees in a field# holds",
            .french  = "la #grotte près des arbres# contient",
            .spanish = "bajo el #hoyo de una llanura rodeado de árboles# yace",
            .italian = "#in mezzo a degli alberi# in una pianura qualcuno ha sepolto",
            .german  = "in einem, #von Bäumen umgebenen Erdloch einer Ebene#, |wäre|wären|",
        }) } });

    Set(HF_OPEN_GROTTO_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "an #open hole in a field# holds",
            .french  = "la #grotte dans les plaines# contient",
            .spanish = "bajo el #hoyo descubierto de una llanura# yace",
            .italian = "una #buca aperta nella pianura# contiene",
            .german  = "in einem #offenstehenden Erdloch einer Ebene#, |wäre|wären|",
        }) } });

    Set(HF_DEKU_SCRUB_GROTTO, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a lonely #scrub in a hole# sells",
            .french  = "la #peste Mojo dans une grotte de la plaine# vend",
            .spanish = "un #singular deku bajo un hoyo# de la llanura vende",
            .italian = "un #cespuglio solitario in una grotta# vende",
            .german  = "die Ware, des #einsamen Deku-Händlers eines Erdlochs#, |wäre|wären|",
        }) } });

    Set(HF_BIG_POE_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #fast ghost# on the road to the west holds",
              .italian = "un #fantasma veloce# sulla strada ad ovest possiede",
              .german  = "ein #schneller Geist# auf dem westlichen Weg bewacht",
          }) },
          .ambiguous{ Text({
              .english = "a #fast ghost# holds",
              .italian = "un #fantasma veloce# possiede",
              .german  = "ein #schneller Geist# bewacht",
          }) } });

    Set(HF_BIG_POE_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #fast ghost# near a tree to the west holds",
              .italian = "un #fantasma veloce# presso un albero ad ovest possiede",
              .german  = "ein #schneller Geist# nahe eines Baumes im Westen bewacht",
          }) },
          .ambiguous{ Text({
              .english = "a #fast ghost# holds",
              .italian = "un #fantasma veloce# possiede",
              .german  = "ein #schneller Geist# bewacht",
          }) } });

    Set(HF_BIG_POE_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #fast ghost# in a bush to the east holds",
              .italian = "un #fantasma veloce# in un cespuglio ad est possiede",
              .german  = "ein #schneller Geist# in einem Busch im Osten bewacht",
          }) },
          .ambiguous{ Text({
              .english = "a #fast ghost# holds",
              .italian = "un #fantasma veloce# possiede",
              .german  = "ein #schneller Geist# bewacht",
          }) } });

    Set(HF_BIG_POE_4, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #fast ghost# in the grass to the east holds",
              .italian = "un #fantasma veloce# nell'erba ad est possiede",
              .german  = "ein #schneller Geist# im Gras im Osten bewacht",
          }) },
          .ambiguous{ Text({
              .english = "a #fast ghost# holds",
              .italian = "un #fantasma veloce# possiede",
              .german  = "ein #schneller Geist# bewacht",
          }) } });

    Set(HF_BIG_POE_5, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #fast ghost# near a boulder holds",
              .italian = "un #fantasma veloce# presso un macigno possiede",
              .german  = "ein #schneller Geist# nahe eines Felsen bewacht",
          }) },
          .ambiguous{ Text({
              .english = "a #fast ghost# holds",
              .italian = "un #fantasma veloce# possiede",
              .german  = "ein #schneller Geist# bewacht",
          }) } });

    Set(HF_BIG_POE_6, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #fast ghost# near a retaining wall holds",
              .italian = "un #fantasma veloce# presso un muro di sostegno possiede",
              .german  = "ein #schneller Geist# nahe einer Stützmauer bewacht",
          }) },
          .ambiguous{ Text({
              .english = "a #fast ghost# holds",
              .italian = "un #fantasma veloce# possiede",
              .german  = "ein #schneller Geist# bewacht",
          }) } });

    Set(HF_BIG_POE_7, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #fast ghost# near a village holds",
              .italian = "un #fantasma veloce# presso un villaggio possiede",
              .german  = "ein #schneller Geist# nahe eines Dorfes bewacht",
          }) },
          .ambiguous{ Text({
              .english = "a #fast ghost# holds",
              .italian = "un #fantasma veloce# possiede",
              .german  = "ein #schneller Geist# bewacht",
          }) } });

    Set(HF_BIG_POE_8, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #fast ghost# near a castle holds",
              .italian = "un #fantasma veloce# presso un castello possiede",
              .german  = "ein #schneller Geist# nahe eines Schlosses bewacht",
          }) },
          .ambiguous{ Text({
              .english = "a #fast ghost# holds",
              .italian = "un #fantasma veloce# possiede",
              .german  = "ein #schneller Geist# bewacht",
          }) } });

    Set(HF_BIG_POE_9, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #fast ghost# near a ranch holds",
              .italian = "un #fantasma veloce# presso una fattoria possiede",
              .german  = "ein #schneller Geist# nahe einer Farm bewacht",
          }) },
          .ambiguous{ Text({
              .english = "a #fast ghost# holds",
              .italian = "un #fantasma veloce# possiede",
              .german  = "ein #schneller Geist# bewacht",
          }) } });

    Set(HF_BIG_POE_10, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #fast ghost# near a river in the west holds",
              .italian = "un #fantasma veloce# presso un fiume ad ovest possiede",
              .german  = "ein #schneller Geist# nahe eines Flusses im Westen bewacht",
          }) },
          .ambiguous{ Text({
              .english = "a #fast ghost# holds",
              .italian = "un #fantasma veloce# possiede",
              .german  = "ein #schneller Geist# bewacht",
          }) } });

    Set(HF_GS_NEAR_KAK_GROTTO, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider-guarded spider in a hole# hoards",
            .french  = "une #Skulltula dans un trou d'arachnides# a",
            .spanish = "una #Skulltula custodiada por otra# de un hoyo otorga",
            .italian = "in una grotta un #ragno protegge un'altro ragno# con",
            .german  = "in einem Erdloch mit #zwei Spinnen#, |wäre|wären|",
        }) } });

    Set(LLR_TALONS_CHICKENS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#finding Super Cuccos# is rewarded with",
            .french{
                .NA  = "#trouver des superpoulettes# donne",
                .EUR = "#trouver des Super Cocottes# donne",
            },
            .spanish = "#hallar los supercucos# conduce a",
            .italian = "il premio per chi trova #i super coccò# è",
            .german  = "bei gefundenen #Super-Hühnern#, |wäre|wären|",
        }) } });

    Set(LLR_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "in a #ranch silo# lies",
            .french  = "#dans l'entrepôt de la ferme# gît",
            .spanish = "en un #granero rupestre# yace",
            .italian = "nel #granaio della fattoria# puoi trovare",
            .german  = "im #Silo der Farm#, |wäre|wären|",
        }) } });

    Set(LLR_DEKU_SCRUB_GROTTO_LEFT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #trio of scrubs# sells",
            .french  = "le #trio de peste Mojo à la ferme# vend",
            .spanish = "un #trío de dekus# de una granja venden",
            .italian = "un #trio di cespugli fattori# vende",
            .german  = "die Ware eines #Deku-Händler-Trios#, |wäre|wären|",
        }) } });

    Set(LLR_DEKU_SCRUB_GROTTO_CENTER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #trio of scrubs# sells",
            .french  = "le #trio de peste Mojo à la ferme# vend",
            .spanish = "un #trío de dekus# de una granja venden",
            .italian = "un #trio di cespugli fattori# vende",
            .german  = "die Ware eines #Deku-Händler-Trios#, |wäre|wären|",
        }) } });

    Set(LLR_DEKU_SCRUB_GROTTO_RIGHT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #trio of scrubs# sells",
            .french  = "le #trio de peste Mojo à la ferme# vend",
            .spanish = "un #trío de dekus# de una granja venden",
            .italian = "un #trio di cespugli fattori# vende",
            .german  = "die Ware eines #Deku-Händler-Trios#, |wäre|wären|",
        }) } });

    Set(LLR_STABLES_LEFT_COW, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #cow in a stable# gifts",
            .french  = "la #vache dans l'étable# donne",
            .spanish = "una #vaca del establo# brinda",
            .italian = "una #mucca nella stalla# regala",
            .german  = "die Milch einer #Kuh, im Stall der Farm#, |wäre|wären|",
        }) } });

    Set(LLR_STABLES_RIGHT_COW, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #cow in a stable# gifts",
            .french  = "la #vache dans l'étable# donne",
            .spanish = "una #vaca del establo# brinda",
            .italian = "una #mucca nella stalla# regala",
            .german  = "die Milch einer #Kuh, im Stall der Farm#, |wäre|wären|",
        }) } });

    Set(LLR_TOWER_LEFT_COW, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #cow in a ranch silo# gifts",
            .french  = "la #vache dans le silo de la ferme# donne",
            .spanish = "una #vaca del granero# brinda",
            .italian = "una #mucca in un granaio# regala",
            .german  = "die Milch einer #Kuh, im Silo der Farm#, |wäre|wären|",
        }) } });

    Set(LLR_TOWER_RIGHT_COW, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #cow in a ranch silo# gifts",
            .french  = "la #vache dans le silo de la ferme# donne",
            .spanish = "una #vaca del granero# brinda",
            .italian = "una #mucca in un granaio# regala",
            .german  = "die Milch einer #Kuh, im Silo der Farm#, |wäre|wären|",
        }) } });

    Set(LLR_GS_HOUSE_WINDOW, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider in a ranch# holding",
            .french  = "une #Skulltula sur la maison de ferme# a",
            .spanish = "la noche revela una #Skulltula del rancho# que otorga",
            .italian = "#nella fattoria di notte# esce un ragno con",
            .german  = "in einer nachtaktiven #Spinne einer Farm#, |wäre|wären|",
        }) } });

    Set(LLR_GS_TREE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a spider hiding in a #ranch tree# holds",
            .french  = "une #Skulltula dans l'arbre de la ferme# a",
            .spanish = "una Skulltula escondida en el #árbol de un rancho# otorga",
            .italian = "#su un albero nella fattoria# si nasconde un ragno con",
            .german  = "in der Spinne im #Baum einer Farm#, |wäre|wären|",
        }) } });

    Set(LLR_GS_RAIN_SHED, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider in a ranch# holding",
            .french  = "une #Skulltula sur le mur de l'enclos# a",
            .spanish = "la noche revela una #Skulltula del rancho# que otorga",
            .italian = "#nella fattoria di notte# esce un ragno con",
            .german  = "in einer nachtaktiven #Spinne einer Farm#, |wäre|wären|",
        }) } });

    Set(LLR_GS_BACK_WALL, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider in a ranch# holding",
            .french  = "une #Skulltula sur la façade de la ferme# a",
            .spanish = "la noche revela una #Skulltula del rancho# que otorga",
            .italian = "#nella fattoria di notte# esce un ragno con",
            .german  = "in einer nachtaktiven #Spinne einer Farm#, |wäre|wären|",
        }) } });

    Set(SONG_FROM_MALON, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#a farm girl# sings",
            .french  = "la #fillette de la ferme# donne",
            .spanish = "una #chica rupestre# canta",
            .italian = "una #ragazza di campagna# canta",
            .german  = "ein, von einem #Bauernmädchen gesungenes Lied#, |wäre|wären|",
        }) } });

    Set(LH_UNDERWATER_ITEM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #sunken treasure in a lake# is",
            .french  = "le #trésor au fond du lac# est",
            .spanish = "el #tesoro hundido del lago# se trata de",
            .italian = "il #tesoro sommerso nel lago# è",
            .german  = "der #versunkene Schatz eines Sees#, |wäre|wären|",
        }) } });

    Set(LH_CHILD_FISHING, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#fishing in youth# bestows",
            .french  = "#pêcher dans sa jeunesse# promet",
            .spanish = "#pescar en la juventud# conduce a",
            .italian = "#pescare in gioventù# procura",
            .german  = "der #Fang der Jugend#, |wäre|wären|",
        }) } });

    Set(LH_ADULT_FISHING, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#fishing in maturity# bestows",
            .french  = "#pêcher dans sa maturité# promet",
            .spanish = "#pescar en la madurez# conduce a",
            .italian = "#pescare dopo la maturità# procura",
            .german  = "der #Fang des Alters#, |wäre|wären|",
        }) } });

    Set(LH_LAB_DIVE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #diving experiment# is rewarded with",
            .french  = "l'#expérience de plongée# donne",
            .spanish = "#bucear para un experimento# se premia con",
            .italian = "una #prova di immersione# è ricompensata con",
            .german  = "beim #Tauchexperiment#, |wäre|wären|",
        }) } });

    Set(LH_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "high on a #lab rooftop# one can find",
            .french  = "#la tour d'observation du lac# cache",
            .spanish = "en lo #alto de un laboratorio# yace",
            .italian = "sopra il #tetto di un laboratorio# qualcuno ha messo",
            .german  = "auf dem #Dach eines Labors#, |wäre|wären|",
        }) } });

    Set(LH_DEKU_SCRUB_GROTTO_LEFT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #trio of scrubs# sells",
            .french  = "le #trio de peste Mojo près du lac# vend",
            .spanish = "un #trío de dekus# del lago venden",
            .italian = "un #trio di cespugli sotto una lapide# vende",
            .german  = "die Ware eines #Deku-Händler-Trios#, |wäre|wären|",
        }) } });

    Set(LH_DEKU_SCRUB_GROTTO_CENTER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #trio of scrubs# sells",
            .french  = "le #trio de peste Mojo près du lac# vend",
            .spanish = "un #trío de dekus# del lago venden",
            .italian = "un #trio di cespugli sotto una lapide# vende",
            .german  = "die Ware eines #Deku-Händler-Trios#, |wäre|wären|",
        }) } });

    Set(LH_DEKU_SCRUB_GROTTO_RIGHT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #trio of scrubs# sells",
            .french  = "le #trio de peste Mojo près du lac# vend",
            .spanish = "un #trío de dekus# del lago venden",
            .italian = "un #trio di cespugli sotto una lapide# vende",
            .german  = "die Ware eines #Deku-Händler-Trios#, |wäre|wären|",
        }) } });

    Set(LH_UNDER_WATER_GREEN_RUPEE_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#in shallow water of a lake# shimmers",
              .french  = "#le scintillement des eaux peu profondes d'un lac# est",
              .italian = "#nell'acqua bassa in riva a un lago# luccica||no|",
          }) },
          .clear = Text({
              .english = "#the first underwater rupee in Lake Hylia# is",
              .french  = "#le premier rubis dans l'eau du lac Hylia# est",
              .italian = "il #primo oggetto sott'acqua nel Lago Hylia# |è|sono|",
          }) });

    Set(LH_UNDER_WATER_GREEN_RUPEE_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#in deeper water of a lake# shimmers",
              .french  = "#le scintillement des eaux plus profondes d'un lac# est",
              .italian = "#nell'acqua profonda in riva a un lago# luccica||no|",
          }) },
          .clear = Text({
              .english = "#the second underwater rupee in Lake Hylia# is",
              .french  = "#le second rubis dans l'eau du lac Hylia# est",
              .italian = "il #secondo oggetto sott'acqua nel Lago Hylia# |è|sono|",
          }) });

    Set(LH_UNDER_WATER_GREEN_RUPEE_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#in deeper water of a lake# shimmers",
              .french  = "#le scintillement des eaux plus profondes d'un lac# est",
              .italian = "#nell'acqua profonda in riva a un lago# luccica||no|",
          }) },
          .clear = Text({
              .english = "#the third underwater rupee in Lake Hylia# is",
              .french  = "#le troisième rubis dans l'eau du lac Hylia# est",
              .italian = "il #terzo oggetto sott'acqua nel Lago Hylia# |è|sono|",
          }) });

    HintClarityLevels labRupees{
        .obscure{
            Text({
                .english = "#a shark stares at#",
                .french  = "#un requin surveille#",
                .italian = "#uno squalo osserva con attenzione#",
            }),
            Text({
                .english = "someone is trying to #make medicine by mixing water and#",
                .french  = "quelqu'un #étudie des concoction à base d'eau et de#",
                .italian = "qualcuno sta cercando di #produrre nuove medicine combinando acqua e#",
            }),
        },
        .clear = Text({
            .english = "#in the water of the Lake Hylia Lab# you can find",
            .french  = "#l'eau du laboratoire du lac# contient",
            .italian = "#nell'acqua del laboratorio del Lago Hylia# puoi trovare",
        }),
    };
    Set(LH_LAB_DIVE_RED_RUPEE_1, HintCategory::Exclude, HintClarityLevels(labRupees));
    Set(LH_LAB_DIVE_RED_RUPEE_2, HintCategory::Exclude, HintClarityLevels(labRupees));
    Set(LH_LAB_DIVE_RED_RUPEE_3, HintCategory::Exclude, HintClarityLevels(labRupees));

    Set(LH_GS_BEAN_PATCH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider buried by a lake# holds",
            .french  = "une #Skulltula enterrée près d'un lac# a",
            .spanish = "una #Skulltula enterrada junto a un lago# otorga",
            .italian = "un #ragno sepolto presso un lago# ha",
            .german  = "in einer, #am See vergrabenen Spinne#, |wäre|wären|",
        }) } });

    Set(LH_GS_LAB_WALL, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider by a lake# holding",
            .french  = "une #Skulltula sur le mur d'un centre de recherche# a",
            .spanish = "la noche revela una #Skulltula junto a un lago# que otorga",
            .italian = "di notte appare un #ragno lacustre# che ha",
            .german  = "in einer nachtaktiven #Spinne eines Sees#, |wäre|wären|",
        }) } });

    Set(LH_GS_SMALL_ISLAND, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider by a lake# holding",
            .french  = "une #Skulltula sur un îlot du lac# a",
            .spanish = "la noche revela una #Skulltula junto a un lago# que otorga",
            .italian = "di notte appare un #ragno lacustre# che ha",
            .german  = "in einer nachtaktiven #Spinne eines Sees#, |wäre|wären|",
        }) } });

    Set(LH_GS_LAB_CRATE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a spider deed underwater in a #lab crate# holds",
            .french  = "une #Skulltula dans une boîte au fond d'une cuve d'eau# a",
            .spanish = "una #Skulltula bajo la sumergida caja de un laboratorio# otorga",
            .italian = "un #ragno subacqueo in un laboratorio# ha",
            .german  = "in der Spinne einer #versunkenen Kiste#, |wäre|wären|",
        }) } });

    Set(LH_GS_TREE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider by a lake high in a tree# holding",
            .french  = "une #Skulltula dans un grand arbre du lac# a",
            .spanish = "la noche revela #una Skulltula del lago sobre un árbol# que otorga",
            .italian = "di notte appare un #ragno arboreo lacustre# che ha",
            .german  = "in einer nachtaktiven #Spinne eines Sees#, |wäre|wären|",
        }) } });
}
