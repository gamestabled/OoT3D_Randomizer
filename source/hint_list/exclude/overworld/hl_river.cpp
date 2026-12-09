#include "hints.hpp"

void HintText::InitTable_Exclude_River() {
    Set(ZR_MAGIC_BEAN_SALESMAN, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a seller of #colorful crops# has",
              .french  = "le #marchand de légumes# vend",
              .spanish = "el vendedor de un #colorido cultivo# ofrece",
              .italian = "un #mercante di ortaggi colorati# vende",
              .german  = "die Ware eines #Verkäufers bunter Pflanzen#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #bean seller# offers",
              .french  = "le #marchand de haricots magiques# vend en fait",
              .spanish = "el #vendedor de judías# ofrece",
              .italian = "il #venditore di fagioli# ha finito i fagioli, quindi ora vende",
              .german  = "die Ware des #Erbsenverkäufers#, |wäre|wären|",
          }) });

    Set(ZR_OPEN_GROTTO_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #hole along a river# holds",
            .french  = "la #grotte près du fleuve# contient",
            .spanish = "bajo un #hoyo junto a un río# yace",
            .italian = "una #buca aperta in riva al fiume# contiene",
            .german  = "in einem #Erdloch nahe eines Flusses#, |wäre|wären|",
        }) } });

    Set(ZR_FROGS_ZELDAS_LULLABY, HintCategory::Exclude,
        { .obscure{
              Text({
                  .english = "#sleepy frogs# gift",
                  .french  = "#les grenouilles somnolentes# donnent",
                  .spanish = "las #ranas somnolientas# regalan",
                  .italian = "delle #rane assonnate# regalano",
                  .german  = "bei #schläfrigen Fröschen#, |wäre|wären|",
              }),
              Text({
                  .english = "#the Froggish Tenor in the back-left# gifts",
                  .french  = "#le ténor grenouillesque au fond à gauche# donne",
                  .spanish = "el #Sapo Tenore al fondo, a la izquierda#, regala",
                  .italian = "il #musico batrace in fondo a sinistra# regala",
                  .german  = "beim #quakenden Tenor hinten-links#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "after hearing #Zelda's Lullaby, the frogs# gift",
              .french  = "à l'écoute de #la berceuse de Zelda, les grenouilles# donnent",
              .spanish = "después de escuchar #la Nana de Zelda, las ranas# regalan",
              .italian = "dopo aver ascoltato #la Ninna nanna di Zelda, le rane# regalano",
              .german  = "bei #Fröschen die Zeldas Wiegenlied gehört# haben, |wäre|wären|",
          }) });

    Set(ZR_FROGS_EPONAS_SONG, HintCategory::Exclude,
        { .obscure{
              Text({
                  .english = "#equine frogs# gift",
                  .french  = "#les grenouilles équestres# donnent",
                  .spanish = "las #ranas equinas# regalan",
                  .italian = "delle #rane equine# regalano",
                  .german  = "bei #pferdeartigen Fröschen#, |wäre|wären|",
              }),
              Text({
                  .english = "#the Froggish Tenor in the back-right# gifts",
                  .french  = "#le ténor grenouillesque au fond à droite# donne",
                  .spanish = "el #Sapo Tenore al fondo, a la derecha#, regala",
                  .italian = "il #musico batrace in fondo a destra# regala",
                  .german  = "beim #quakenden Tenor hinten-rechts#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "after hearing #Epona's Song, the frogs# gift",
              .french  = "à l'écoute du #chant d'Epona, les grenouilles# donnent",
              .spanish = "después de escuchar #la Canción de Epona, las ranas# regalan",
              .italian = "dopo aver ascoltato #la Canzone di Epona, le rane# regalano",
              .german  = "bei #Fröschen die Eponas Lied gehört# haben, |wäre|wären|",
          }) });

    Set(ZR_FROGS_SARIAS_SONG, HintCategory::Exclude,
        { .obscure{
              Text({
                  .english = "#sylvan frogs# gift",
                  .french  = "#les grenouilles sylvestres# donnent",
                  .spanish = "las #ranas silvestres# regalan",
                  .italian = "delle #rane silvestri# regalano",
                  .german  = "bei #sylvanen Fröschen#, |wäre|wären|",
              }),
              Text({
                  .english = "#the Froggish Tenor in the center# gifts",
                  .french  = "#le ténor grenouillesque dans le centre# donne",
                  .spanish = "el #Sapo Tenore en el centro# regala",
                  .italian = "il #musico batrace al centro# regala",
                  .german  = "beim #quakenden Tenor in der Mitte#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "after hearing #Saria's Song, the frogs# gift",
              .french  = "à l'écoute du #chant de Saria, les grenouilles# donnent",
              .spanish = "después de escuchar #la Canción de Saria, las ranas# regalan",
              .italian = "dopo aver ascoltato #la Canzone di Saria, le rane# regalano",
              .german  = "bei #Fröschen die Salias Lied gehört# haben, |wäre|wären|",
          }) });

    Set(ZR_FROGS_SUNS_SONG, HintCategory::Exclude,
        { .obscure{
              Text({
                  .english = "#enlightened frogs# gift",
                  .french  = "#les grenouilles éclairées# donnent",
                  .spanish = "las #ranas alumbradas# regalan",
                  .italian = "delle #rane illuminate# regalano",
                  .german  = "bei #erleuchteten Fröschen#, |wäre|wären|",
              }),
              Text({
                  .english = "#the Froggish Tenor in the front-left# gifts",
                  .french  = "#le ténor grenouillesque à l'avant gauche# donne",
                  .spanish = "el #Sapo Tenore al frente, a la izquierda#, regala",
                  .italian = "il #musico batrace davanti a sinistra# regala",
                  .german  = "beim #quakenden Tenor vorne-links#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "after hearing #the Sun's Song, the frogs# gift",
              .french  = "à l'écoute du #chant du soleil, les grenouilles# donnent",
              .spanish = "después de escuchar #la Canción del Sol, las ranas# regalan",
              .italian = "dopo aver ascoltato #il Canto del sole, le rane# regalano",
              .german  = "bei #Fröschen die die Hymne der Sonne gehört# haben, |wäre|wären|",
          }) });

    Set(ZR_FROGS_SONG_OF_TIME, HintCategory::Exclude,
        { .obscure{
              Text({
                  .english = "#time-traveling frogs# gift",
                  .french  = "#les grenouilles voyageuses dans le temps# donnent",
                  .spanish = "las #ranas viajeras del tiempo# regalan",
                  .italian = "delle #rane che viaggiano nel tempo# regalano",
                  .german  = "bei #zeitreisenden Fröschen#, |wäre|wären|",
              }),
              Text({
                  .english = "#the Froggish Tenor in the front-right# gifts",
                  .french  = "#le ténor grenouillesque à l'avant droite# donne",
                  .spanish = "el #Sapo Tenore al frente, a la derecha#, regala",
                  .italian = "il #musico batrace davanti a destra# regala",
                  .german  = "beim #quakenden Tenor vorne-rechts#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "after hearing #the Song of Time, the frogs# gift",
              .french  = "à l'écoute du #chant du temps, les grenouilles# donnent",
              .spanish = "después de escuchar #la Canción del tiempo, las ranas# regalan",
              .italian = "dopo aver ascoltato #la Canzone del tempo, le rane# regalano",
              .german  = "bei #Fröschen die die Hymne der Zeit gehört# haben, |wäre|wären|",
          }) });

    Set(ZR_FROGS_IN_THE_RAIN, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#frogs in a storm# gift",
            .french  = "#les grenouilles mouillées# donnent",
            .spanish = "las #ranas bajo la tormenta# regalan",
            .italian = "delle #rane in una tempesta# regalano",
            .german  = "bei #stürmischen Fröschen#, |wäre|wären|",
        }) } });

    Set(ZR_NEAR_OPEN_GROTTO_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "on top of a #pillar in a river# lies",
            .french  = "#sur un pilier au dessus du fleuve# gît",
            .spanish = "en lo alto del #pilar de un río# yace",
            .italian = "in cima a una #colonna sul fiume# puoi trovare",
            .german  = "auf einer #Säule eines Flusses#, |wäre|wären|",
        }) } });

    Set(ZR_NEAR_DOMAIN_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "on a #river ledge by a waterfall# lies",
            .french  = "#sur la falaise au dessus du fleuve# gît",
            .spanish = "al borde de #la entrada a una cascada# yace",
            .italian = "su una sporgenza #vicino alle cascate insonni# puoi trovare",
            .german  = "auf einem #Vorsprung nahe eines Wasserfalls#, |wäre|wären|",
        }) } });

    Set(ZR_DEKU_SCRUB_GROTTO_FRONT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #scrub underground duo# sells",
            .french  = "le #duo de peste Mojo près du fleuve# vend",
            .spanish = "un #par de dekus subterráneos# del río venden",
            .italian = "una #coppia di cespugli vicino al fiume# vende",
            .german  = "die Ware, des #Deku-Händler-Duos eines Erdlochs#, |wäre|wären|",
        }) } });

    Set(ZR_DEKU_SCRUB_GROTTO_REAR, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #scrub underground duo# sells",
            .french  = "le #duo de peste Mojo près du fleuve# vend",
            .spanish = "un #par de dekus subterráneos# del río venden",
            .italian = "una #coppia di cespugli vicino al fiume# vende",
            .german  = "die Ware, des #Deku-Händler-Duos eines Erdlochs#, |wäre|wären|",
        }) } });

    Set(ZR_GS_TREE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a spider hiding in a #tree by a river# holds",
            .french  = "une #Skulltula dans un arbre près du fleuve# a",
            .spanish = "una Skulltula escondida en el #árbol de un río# otorga",
            .italian = "un ragno in un #albero presso il fiume# ha",
            .german  = "in der Spinne im #Baum nahe eines Flusses#, |wäre|wären|",
        }) } });

    Set(ZR_GS_LADDER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night in the past reveals a #spider in a river# holding",
            .french  = "une #Skulltula sur une échelle près d'une cascade# a",
            .spanish = "la noche del pasado revela una #Skulltula del río# que otorga",
            .italian = "di notte nel passato appare un #ragno nel fiume# con",
            .german  = "in einer nachtaktiven #Spinne eines Flusses#, |wäre|wären|",
        }) } });

    Set(ZR_GS_NEAR_RAISED_GROTTOS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night in the future reveals a #spider in a river# holding",
            .french  = "une #Skulltula sur une façade près d'une grotte du fleuve# a",
            .spanish = "la noche del futuro revela una #Skulltula del río# que otorga",
            .italian = "di notte nel futuro appare un #ragno nel fiume# con",
            .german  = "in einer nachtaktiven #Spinne eines Flusses#, |wäre|wären|",
        }) } });

    Set(ZR_GS_ABOVE_BRIDGE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night in the future reveals a #spider in a river# holding",
            .french  = "une #Skulltula sur une façade près d'une cascade# a",
            .spanish = "la noche del futuro revela una #Skulltula del río# que otorga",
            .italian = "di notte nel futuro appare un #ragno nel fiume# con",
            .german  = "in einer nachtaktiven #Spinne eines Flusses#, |wäre|wären|",
        }) } });

    HintClarityLevels waterfallRupees{
        .obscure{ Text({
            .english = "the #sound of rushing water# is enjoyed by",
            .french  = "le #fracas de l'eau# est écouté par",
            .italian = "il #suono di acqua corrente# allieta",
        }) },
        .clear = Text({
            .english = "#under the Zora's River Waterfall# is",
            .french  = "#le bassin de la cascade de la rivière Zora# contient",
            .italian = "#sotto la cascata nel fiume Zora# puoi trovare",
        }),
    };
    Set(ZR_WATERFALL_RED_RUPEE_1, HintCategory::Exclude, HintClarityLevels(waterfallRupees));
    Set(ZR_WATERFALL_RED_RUPEE_2, HintCategory::Exclude, HintClarityLevels(waterfallRupees));
    Set(ZR_WATERFALL_RED_RUPEE_3, HintCategory::Exclude, HintClarityLevels(waterfallRupees));
    Set(ZR_WATERFALL_RED_RUPEE_4, HintCategory::Exclude, HintClarityLevels(waterfallRupees));

    Set(ZD_DIVING_MINIGAME, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "an #unsustainable business model# gifts",
              .french  = "le #mauvais modèle d'affaires# donne",
              .spanish = "un #mal modelo de negocio# premia con",
              .italian = "una #pessima strategia commerciale# elargisce",
              .german  = "beim #nicht aufrechtzuerhaltenen Geschäftsmodell#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "those who #dive for Zora rupees# will find",
              .french  = "ceux qui #plongent pour des rubis Zora# trouveront",
              .spanish = "aquellos que se #sumergan por las rupias zora# encontrarán",
              .italian = "chi #si immerge per recuperare rupie fra gli Zora# riceve",
              .german  = "beim #Tauchspiel#, |wäre|wären|",
          }) });

    Set(ZD_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "fire #beyond a waterfall# reveals",
            .french  = "du feu #derrière la cascade# éclaire",
            .spanish = "las #llamas tras una una cascada# revelan",
            .italian = "#fuoco oltre una cascata# rivela",
            .german  = "hinter einem #Wasserfall#, |wäre|wären|",
        }) } });

    Set(ZD_GS_FROZEN_WATERFALL, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider by a frozen waterfall# holding",
            .french  = "une #Skulltula près d'une cascade gelée# a",
            .spanish = "la noche revela una #Skulltula junto a una congelada cascada# que otorga",
            .italian = "di notte appare un #ragno presso una cascata congelata# con",
            .german  = "in einer nachtaktiven #Spinne eines gefrorenen Wasserfalls#, |wäre|wären|",
        }) } });

    Set(ZD_SHOP_ITEM_1, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Zora shopkeeper# sells",
            .french  = "la #boutique Zora# vend",
            .spanish = "el #dependiente Zora# vende",
            .italian = "un #commerciante Zora# vende",
            .german  = "die Ware eines #Ladenbesitzers der Zora#, |wäre|wären|",
        }) } });

    Set(ZD_SHOP_ITEM_2, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Zora shopkeeper# sells",
            .french  = "la #boutique Zora# vend",
            .spanish = "el #dependiente Zora# vende",
            .italian = "un #commerciante Zora# vende",
            .german  = "die Ware eines #Ladenbesitzers der Zora#, |wäre|wären|",
        }) } });

    Set(ZD_SHOP_ITEM_3, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Zora shopkeeper# sells",
            .french  = "la #boutique Zora# vend",
            .spanish = "el #dependiente Zora# vende",
            .italian = "un #commerciante Zora# vende",
            .german  = "die Ware eines #Ladenbesitzers der Zora#, |wäre|wären|",
        }) } });

    Set(ZD_SHOP_ITEM_4, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Zora shopkeeper# sells",
            .french  = "la #boutique Zora# vend",
            .spanish = "el #dependiente Zora# vende",
            .italian = "un #commerciante Zora# vende",
            .german  = "die Ware eines #Ladenbesitzers der Zora#, |wäre|wären|",
        }) } });

    Set(ZD_SHOP_ITEM_5, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Zora shopkeeper# sells",
            .french  = "la #boutique Zora# vend",
            .spanish = "el #dependiente Zora# vende",
            .italian = "un #commerciante Zora# vende",
            .german  = "die Ware eines #Ladenbesitzers der Zora#, |wäre|wären|",
        }) } });

    Set(ZD_SHOP_ITEM_6, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Zora shopkeeper# sells",
            .french  = "la #boutique Zora# vend",
            .spanish = "el #dependiente Zora# vende",
            .italian = "un #commerciante Zora# vende",
            .german  = "die Ware eines #Ladenbesitzers der Zora#, |wäre|wären|",
        }) } });

    Set(ZD_SHOP_ITEM_7, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Zora shopkeeper# sells",
            .french  = "la #boutique Zora# vend",
            .spanish = "el #dependiente Zora# vende",
            .italian = "un #commerciante Zora# vende",
            .german  = "die Ware eines #Ladenbesitzers der Zora#, |wäre|wären|",
        }) } });

    Set(ZD_SHOP_ITEM_8, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Zora shopkeeper# sells",
            .french  = "la #boutique Zora# vend",
            .spanish = "el #dependiente Zora# vende",
            .italian = "un #commerciante Zora# vende",
            .german  = "die Ware eines #Ladenbesitzers der Zora#, |wäre|wären|",
        }) } });

    Set(ZF_GREAT_FAIRY_REWARD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #fairy of winds# holds",
            .french  = "la #fée du vent# a",
            .spanish = "el #hada del viento# brinda",
            .italian = "la #fata del vento# consegna",
            .german  = "in der #Feen-Quelle des Sturmes#, |wäre|wären|",
        }) } });

    Set(ZF_ICEBERG_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#floating on ice# is",
            .french  = "#gisant sur la glace# gît",
            .spanish = "#flotando sobre hielo# yace",
            .italian = "#saltare fra gli iceberg# porta verso",
            .german  = "auf einer #Eisscholle#, |wäre|wären|",
        }) } });

    Set(ZF_GS_ABOVE_THE_LOG, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider near a deity# holding",
            .french  = "une #Skulltula près du gardien aquatique# a",
            .spanish = "la noche revela una #Skulltula junto a cierta deidad# que otorga",
            .italian = "di notte appare un #ragno presso una divinità# con",
            .german  = "in einer nachtaktiven #Spinne nahe einer Gottheit#, |wäre|wären|",
        }) } });

    Set(ZF_GS_TREE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a spider hiding in a #tree near a deity# holds",
            .french  = "une #Skulltula dans un arbre dans un réservoir# a",
            .spanish = "una Skulltula escondida en el #árbol junto a cierta deidad# otorga",
            .italian = "un ragno su un #albero presso una divinità# ha",
            .german  = "in der Spinne am #Baum nahe einer Gottheit#, |wäre|wären|",
        }) } });

    HintClarityLevels underwaterRupees{
        .obscure{ Text({
            .english = "#Jabu's shiny poo# includes",
            .french  = "#les crottes scintillantes du grand Jabu-Jabu# incluent",
            .italian = "nelle #acque ghiacciate# qualcuno ha buttato",
        }) },
        .clear = Text({
            .english = "#one of the rupees underwater in Zora's Fountain# is",
            .french  = "#un des rubis sous l'eau de la fontaine Zora# est",
            .italian = "#sott'acqua nella sorgente Zora# puoi trovare",
        }),
    };
    Set(ZF_UNDERWATER_GREEN_RUPEE_1, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_2, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_3, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_4, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_5, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_6, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_7, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_8, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_9, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_10, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_11, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_12, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_13, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_14, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_15, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_16, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_17, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
    Set(ZF_UNDERWATER_GREEN_RUPEE_18, HintCategory::Exclude, HintClarityLevels(underwaterRupees));
}
