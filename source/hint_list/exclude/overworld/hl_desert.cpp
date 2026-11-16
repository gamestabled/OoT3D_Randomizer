#include "hints.hpp"

void HintText::InitTable_Exclude_Desert() {
    Set(GV_CRATE_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #crate in a valley# hides",
            .french  = "la #boîte dans la vallée# contient",
            .spanish = "bajo la #caja de un valle# yace",
            .italian = "una #cassa nella valle# contiene",
            .german  = "in einer #Kiste des Tals#, |wäre|wären|",
        }) } });

    Set(GV_WATERFALL_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "behind a #desert waterfall# is",
            .french  = "#derrière la cascade du désert# se cache",
            .spanish = "tras una #desierta cascada# yace",
            .italian = "#dietro una cascata# c'è una nicchia con",
            .german  = "hinter einem #Wasserfall des Tals#, |wäre|wären|",
        }) } });

    Set(GV_DEKU_SCRUB_GROTTO_FRONT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #scrub underground duo# sells",
            .french  = "le #duo de peste Mojo près de la vallée# vend",
            .spanish = "un #par de dekus subterráneos# del valle venden",
            .italian = "una #coppia di cespugli da canyon# vende",
            .german  = "die Ware, des #Deku-Händler-Duos eines Erdlochs#, |wäre|wären|",
        }) } });

    Set(GV_DEKU_SCRUB_GROTTO_REAR, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #scrub underground duo# sells",
            .french  = "le #duo de peste Mojo près de la vallée# vend",
            .spanish = "un #par de dekus subterráneos# del valle venden",
            .italian = "una #coppia di cespugli da canyon# vende",
            .german  = "die Ware, des #Deku-Händler-Duos eines Erdlochs#, |wäre|wären|",
        }) } });

    Set(GV_GS_SMALL_BRIDGE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night in the past reveals a #spider in a valley# holding",
            .french  = "une #Skulltula au dessus d'une petite cascade# a",
            .spanish = "la noche del pasado revela una #Skulltula del valle# que otorga",
            .italian = "di notte nel passato appare un #ragno in una valle# con",
            .german  = "in einer nachtaktiven #Spinne des Tals#, |wäre|wären|",
        }) } });

    Set(GV_GS_BEAN_PATCH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider buried in a valley# holds",
            .french  = "une #Skulltula enterré dans une vallée# a",
            .spanish = "una #Skulltula enterrada en un valle# otorga",
            .italian = "un #ragno sepolto nella valle# nasconde",
            .german  = "in einer, #im Tal vergrabenen Spinne#, |wäre|wären|",
        }) } });

    Set(GV_GS_BEHIND_TENT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night in the future reveals a #spider in a valley# holding",
            .french  = "une #Skulltula derrière une tente# a",
            .spanish = "la noche del futuro revela una #Skulltula del valle# que otorga",
            .italian = "di notte nel futuro appare un #ragno in una valle# con",
            .german  = "in einer nachtaktiven #Spinne des Tals#, |wäre|wären|",
        }) } });

    Set(GV_GS_PILLAR, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night in the future reveals a #spider in a valley# holding",
            .french  = "une #Skulltula sur une arche de pierre dans une vallée# a",
            .spanish = "la noche del futuro revela una #Skulltula del valle# que otorga",
            .italian = "di notte nel futuro appare un #ragno in una valle# con",
            .german  = "in einer nachtaktiven #Spinne des Tals#, |wäre|wären|",
        }) } });

    HintClarityLevels octorokRupees{
        .obscure{ Text({
            .english = "a #purple monster# hoards",
            .french  = "#le butin d'un monstre tentaculaire rosâtre# contient",
            .italian = "un #polpo# difende",
        }) },
        .clear = Text({
            .english = "the #Gerudo Valley Octorok# guards",
            .french  = "l'#Octorok de la vallée Gerudo# garde",
            .italian = "#l'Octorok nella grotta della valle Gerudo# difende",
        }),
    };
    Set(GV_OCTOROCK_GROTTO_GREEN_RUPEE_1, HintCategory::Exclude, HintClarityLevels(octorokRupees));
    Set(GV_OCTOROCK_GROTTO_GREEN_RUPEE_2, HintCategory::Exclude, HintClarityLevels(octorokRupees));
    Set(GV_OCTOROCK_GROTTO_GREEN_RUPEE_3, HintCategory::Exclude, HintClarityLevels(octorokRupees));
    Set(GV_OCTOROCK_GROTTO_GREEN_RUPEE_4, HintCategory::Exclude, HintClarityLevels(octorokRupees));
    Set(GV_OCTOROCK_GROTTO_BLUE_RUPEE_1, HintCategory::Exclude, HintClarityLevels(octorokRupees));
    Set(GV_OCTOROCK_GROTTO_BLUE_RUPEE_2, HintCategory::Exclude, HintClarityLevels(octorokRupees));
    Set(GV_OCTOROCK_GROTTO_BLUE_RUPEE_3, HintCategory::Exclude, HintClarityLevels(octorokRupees));
    Set(GV_OCTOROCK_GROTTO_RED_RUPEE, HintCategory::Exclude, HintClarityLevels(octorokRupees));

    Set(GF_NORTH_F1_CARPENTER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#defeating Gerudo guards# reveals",
            .french  = "les #geôliers Gerudo# détiennent",
            .spanish = "#derrotar a las guardas Gerudo# revela",
            .italian = "una #guardia Gerudo# possiede",
            .german  = "nahe einer #Gerudo-Wächterin#, |wäre|wären|",
        }) } });

    Set(GF_NORTH_F2_CARPENTER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#defeating Gerudo guards# reveals",
            .french  = "les #geôliers Gerudo# détiennent",
            .spanish = "#derrotar a las guardas Gerudo# revela",
            .italian = "una #guardia Gerudo# possiede",
            .german  = "nahe einer #Gerudo-Wächterin#, |wäre|wären|",
        }) } });

    Set(GF_SOUTH_F1_CARPENTER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#defeating Gerudo guards# reveals",
            .french  = "les #geôliers Gerudo# détiennent",
            .spanish = "#derrotar a las guardas Gerudo# revela",
            .italian = "una #guardia Gerudo# possiede",
            .german  = "nahe einer #Gerudo-Wächterin#, |wäre|wären|",
        }) } });

    Set(GF_SOUTH_F2_CARPENTER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#defeating Gerudo guards# reveals",
            .french  = "les #geôliers Gerudo# détiennent",
            .spanish = "#derrotar a las guardas Gerudo# revela",
            .italian = "una #guardia Gerudo# possiede",
            .german  = "nahe einer #Gerudo-Wächterin#, |wäre|wären|",
        }) } });

    Set(GF_GERUDO_TOKEN, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#rescuing captured carpenters# is rewarded with",
            .french  = "#secourir les charpentiers capturés# assure",
            .spanish = "#rescatar los apresados carpinteros# se premia con",
            .italian = "chi salverà i #carpentieri prigionieri# riceverà",
            .german  = "bei #geretteten Zimmerleuten#, |wäre|wären|",
        }) } });

    Set(GF_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "on a #rooftop in the desert# lies",
            .french  = "sur un #toit du désert# gît",
            .spanish = "en una #azotea del desierto# yace",
            .italian = "sopra un #tetto in un deserto# puoi trovare",
            .german  = "auf einem #Dach der Wüste#, |wäre|wären|",
        }) } });

    Set(GF_HBA_1000_POINTS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "scoring 1000 in #horseback archery# grants",
            .french  = "obtenir 1000 points dans l'#archerie équestre# donne",
            .spanish = "conseguir 1000 puntos en el #tiro con arco a caballo# premia",
            .italian = "se totalizzi almeno 1000 punti al #tiro con l'arco a cavallo# riceverai",
            .german  = "1.000 Punkte beim #berittenen Bogenschießen#, |wäre|wären|",
        }) } });

    Set(GF_GS_TOP_FLOOR, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider in a fortress# holding",
            .french  = "une #Skulltula au sommet d'une forteresse# a",
            .spanish = "la noche revela una #Skulltula de una fortaleza# que otorga",
            .italian = "di notte appare un #ragno in una fortezza# con",
            .german  = "in einer nachtaktiven #Spinne einer Festung#, |wäre|wären|",
        }) } });

    Set(GF_GS_ARCHERY_RANGE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider in a fortress# holding",
            .french  = "une #Skulltula sur une cible de tir# a",
            .spanish = "la noche revela una #Skulltula de una fortaleza# que otorga",
            .italian = "di notte appare un #ragno in una fortezza# con",
            .german  = "in einer nachtaktiven #Spinne einer Festung#, |wäre|wären|",
        }) } });

    Set(WASTELAND_BOMBCHU_SALESMAN, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #carpet guru# sells",
            .french  = "#un marchand du désert# vend",
            .spanish = "el #genio de una alfombra# vende",
            .italian = "il #mercante volante# vende",
            .german  = "die Ware des #fliegenden Einsiedlers#, |wäre|wären|",
        }) } });

    Set(COLOSSUS_GREAT_FAIRY_REWARD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #fairy of love# holds",
            .french  = "la #fée de l'amour# a",
            .spanish = "el #hada del amor# brinda",
            .italian = "la #fata dell'amore# consegna",
            .german  = "in der #Feen-Quelle der Liebe#, |wäre|wären|",
        }) } });

    Set(COLOSSUS_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "on top of an #arch of stone# lies",
            .french  = "#gisant sur une arche de pierre# gît",
            .spanish = "en lo alto de un #arco de piedra# yace",
            .italian = "in cima a #un arco di pietra# puoi trovare",
            .german  = "auf einem #steinernen Torbogen#, |wäre|wären|",
        }) } });

    Set(COLOSSUS_DEKU_SCRUB_GROTTO_FRONT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #scrub underground duo# sells",
            .french  = "le #duo de peste Mojo dans le désert# vend",
            .spanish = "un #par de dekus subterráneos# del desierto venden",
            .italian = "una #coppia di cespugli sotto la sabbia# vende",
            .german  = "die Ware, des #Deku-Händler-Duos eines Erdlochs#, |wäre|wären|",
        }) } });

    Set(COLOSSUS_DEKU_SCRUB_GROTTO_REAR, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #scrub underground duo# sells",
            .french  = "le #duo de peste Mojo dans le désert# vend",
            .spanish = "un #par de dekus subterráneos# del desierto venden",
            .italian = "una #coppia di cespugli sotto la sabbia# vende",
            .german  = "die Ware, des #Deku-Händler-Duos eines Erdlochs#, |wäre|wären|",
        }) } });

    Set(COLOSSUS_GS_BEAN_PATCH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider buried in the desert# holds",
            .french  = "une #Skulltula enterrée au pied du colosse# a",
            .spanish = "una #Skulltula enterrada en el desierto# otorga",
            .italian = "un #ragno sepolto nel deserto# nasconde",
            .german  = "in einer, #in der Wüste vergrabenen Spinne#, |wäre|wären|",
        }) } });

    Set(COLOSSUS_GS_TREE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider deep in the desert# holding",
            .french  = "une #Skulltula dans un arbre du désert# a",
            .spanish = "la noche revela una #Skulltula en las profundidades del desierto# que otorga",
            .italian = "di notte appare un #ragno nel cuore del deserto# con",
            .german  = "in einer nachtaktiven #Spinne der Wüste#, |wäre|wären|",
        }) } });

    Set(COLOSSUS_GS_HILL, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider deep in the desert# holding",
            .french  = "une #Skulltula sur une colline dans le désert# a",
            .spanish = "la noche revela una #Skulltula en las profundidades del desierto# que otorga",
            .italian = "di notte appare un #ragno nel cuore del deserto# con",
            .german  = "in einer nachtaktiven #Spinne der Wüste#, |wäre|wären|",
        }) } });
}
