#include "hints.hpp"

void HintText::InitTable_Exclude_Mountain() {
    Set(KAK_ANJU_AS_ADULT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #chicken caretaker# offers adults",
            .french  = "devenir un #éleveur de volaille# donne",
            .spanish = "una #cuidadora de emplumados# le ofrece a los mayores",
            .italian = "un'#allevatrice di polli# affida agli adulti",
            .german  = "die Belohnung für #Hühnersitter#, |wäre|wären|",
        }) } });

    Set(KAK_IMPAS_HOUSE_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#imprisoned in a house# lies",
            .french  = "#encagé dans une maison# gît",
            .spanish = "#en una casa entre rejas# yace",
            .italian = "in una #cella casalinga# puoi trovare",
            .german  = "#in einem Hause eingesperrt#, |wäre|wären|",
        }) } });

    Set(KAK_WINDMILL_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "on a #windmill ledge# lies",
            .french  = "#haut perché dans le moulin# gît",
            .spanish = "al #borde de un molino# yace",
            .italian = "#nel mulino, in alto#, puoi trovare",
            .german  = "auf einem #Vorsprung einer Windmühle#, |wäre|wären|",
        }) } });

    Set(KAK_MAN_ON_ROOF, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #rooftop wanderer# holds",
            .french  = "une #rencontre sur un toit# donne",
            .spanish = "#alguien sobre un tejado# otorga",
            .italian = "#un tizio su un tetto# possiede",
            .german  = "bei einem #Dachgespräch#, |wäre|wären|",
        }) } });

    Set(KAK_OPEN_GROTTO_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "an #open hole in a town# holds",
            .french  = "la #grotte dans le village# contient",
            .spanish = "bajo el #hoyo descubierto de un pueblo# yace",
            .italian = "una #buca aperta in un villaggio# contiene",
            .german  = "in einem #offenstehenden Erdloch eines Dorfes#, |wäre|wären|",
        }) } });

    Set(KAK_REDEAD_GROTTO_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#zombies beneath the earth# guard",
            .french  = "les #revenants sous terre# protègent",
            .spanish = "unos #zombis subterráneos# esconden",
            .italian = "dei #ri-morti sottoterra# proteggono",
            .german  = "in einem #Erdloch mit zwei Zombies#, |wäre|wären|",
        }) } });

    Set(KAK_SHOOTING_GALLERY_REWARD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#shooting in maturity# grants",
            .french  = "#faire du tir dans sa maturité# donne",
            .spanish = "#disparar en la madurez# otorga",
            .italian = "#sparare ai soldi# da adulti procura",
            .german  = "bei einer #Schießübung des Alters#, |wäre|wären|",
        }) } });

    Set(KAK_GRANNYS_SHOP, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #potion shop lady# sells",
            .french  = "la #gribiche de la boutique de potions# vend",
            .spanish = "la #señora de la tienda de pociones# vende",
            .italian = "la #vecchietta del negozio di pozioni# vende",
            .german  = "#Omas Allerlei#, |wäre|wären|",
        }) } });

    Set(KAK_10_GOLD_SKULLTULA_REWARD, HintCategory::Exclude,
        { .obscure{
              Text({
                  .english = "#10 bug badges# rewards",
                  .french  = "#10 écussons# donnent",
                  .spanish = "#10 medallas de insectos# otorgan",
                  .italian = "#10 spille d'insetto# sono premiate con",
                  .german  = "die Entschädigung für #10 Insekten-Abzeichen#, |wäre|wären|",
              }),
              Text({
                  .english = "#10 spider souls# yields",
                  .french  = "#10 âmes# donnent",
                  .spanish = "#10 almas de araña# otorgan",
                  .italian = "#10 anime di ragno# forniscono",
                  .german  = "der Lohn für #10 Spinnenseelen#, |wäre|wären|",
              }),
              Text({
                  .english = "#10 auriferous arachnids# lead to",
                  .french  = "#10 arachnides aurifères# donnent",
                  .spanish = "#10 arácnidos auríferos# otorgan",
                  .italian = "#10 artropodi aurei# forniscono",
                  .german  = "die Bezahlung für #10 goldhaltige Arachniden#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "slaying #10 Gold Skulltulas# reveals",
              .french  = "détruire #10 Skulltulas d'or# donne",
              .spanish = "#exterminar 10 skulltulas doradas# revela",
              .italian = "eliminare #10 Aracnule d'oro# rivela",
              .german  = "die Belohnung, fürs Zerstören von #10 goldenen Skulltulas#, |wäre|wären|",
          }) });

    Set(KAK_IMPAS_HOUSE_COW, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #cow imprisoned in a house# protects",
            .french  = "la #vache en cage# donne",
            .spanish = "una #vaca enjaulada de una casa# brinda",
            .italian = "una #mucca in gabbia# regala",
            .german  = "die Milch, der in einem #Haus eingesperrten Kuh#, |wäre|wären|",
        }) } });

    Set(KAK_GS_TREE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night in the past reveals a #spider in a town# holding",
            .french  = "une #Skulltula dans un arbre de village# a",
            .spanish = "la noche del pasado revela una #Skulltula del pueblo# que otorga",
            .italian = "la notte nel passato rivela un #ragno in un villaggio# con",
            .german  = "in einer nachtaktiven #Spinne eines Dorfes#, |wäre|wären|",
        }) } });

    Set(KAK_GS_GUARDS_HOUSE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night in the past reveals a #spider in a town# holding",
            .french  = "une #Skulltula sur une maison de village# a",
            .spanish = "la noche del pasado revela una #Skulltula del pueblo# que otorga",
            .italian = "la notte nel passato rivela un #ragno in un villaggio# con",
            .german  = "in einer nachtaktiven #Spinne eines Dorfes#, |wäre|wären|",
        }) } });

    Set(KAK_GS_WATCHTOWER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night in the past reveals a #spider in a town# holding",
            .french  = "une #Skulltula sur une échelle dans un village# a",
            .spanish = "la noche del pasado revela una #Skulltula del pueblo# que otorga",
            .italian = "la notte nel passato rivela un #ragno in un villaggio# con",
            .german  = "in einer nachtaktiven #Spinne eines Dorfes#, |wäre|wären|",
        }) } });

    Set(KAK_GS_SKULLTULA_HOUSE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night in the past reveals a #spider in a town# holding",
            .french  = "une #Skulltula sur une maison maudite# a",
            .spanish = "la noche del pasado revela una #Skulltula del pueblo# que otorga",
            .italian = "la notte nel passato rivela un #ragno in un villaggio# con",
            .german  = "in einer nachtaktiven #Spinne eines Dorfes#, |wäre|wären|",
        }) } });

    Set(KAK_GS_HOUSE_UNDER_CONSTRUCTION, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night in the past reveals a #spider in a town# holding",
            .french  = "une #Skulltula dans le chantier de construction# a",
            .spanish = "la noche del pasado revela una #Skulltula del pueblo# que otorga",
            .italian = "la notte nel passato rivela un #ragno in un villaggio# con",
            .german  = "in einer nachtaktiven #Spinne eines Dorfes#, |wäre|wären|",
        }) } });

    Set(KAK_GS_ABOVE_IMPAS_HOUSE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night in the future reveals a #spider in a town# holding",
            .french  = "une #Skulltula au dessus d'une grande maison# a",
            .spanish = "la noche del futuro revela una #Skulltula del pueblo# que otorga",
            .italian = "la notte nel futuro rivela un #ragno in un villaggio# con",
            .german  = "in einer nachtaktiven #Spinne eines Dorfes#, |wäre|wären|",
        }) } });

    Set(KAK_BAZAAR_ITEM_1, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Kakariko Bazaar# offers",
            .french  = "le #bazar de Kakariko# vend",
            .spanish = "el #bazar de Kakariko# ofrece",
            .italian = "il #bazar di Calbarico# offre",
            .german  = "die Ware des #Basars von Kakariko#, |wäre|wären|",
        }) } });

    Set(KAK_BAZAAR_ITEM_2, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Kakariko Bazaar# offers",
            .french  = "le #bazar de Kakariko# vend",
            .spanish = "el #bazar de Kakariko# ofrece",
            .italian = "il #bazar di Calbarico# offre",
            .german  = "die Ware des #Basars von Kakariko#, |wäre|wären|",
        }) } });

    Set(KAK_BAZAAR_ITEM_3, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Kakariko Bazaar# offers",
            .french  = "le #bazar de Kakariko# vend",
            .spanish = "el #bazar de Kakariko# ofrece",
            .italian = "il #bazar di Calbarico# offre",
            .german  = "die Ware des #Basars von Kakariko#, |wäre|wären|",
        }) } });

    Set(KAK_BAZAAR_ITEM_4, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Kakariko Bazaar# offers",
            .french  = "le #bazar de Kakariko# vend",
            .spanish = "el #bazar de Kakariko# ofrece",
            .italian = "il #bazar di Calbarico# offre",
            .german  = "die Ware des #Basars von Kakariko#, |wäre|wären|",
        }) } });

    Set(KAK_BAZAAR_ITEM_5, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Kakariko Bazaar# offers",
            .french  = "le #bazar de Kakariko# vend",
            .spanish = "el #bazar de Kakariko# ofrece",
            .italian = "il #bazar di Calbarico# offre",
            .german  = "die Ware des #Basars von Kakariko#, |wäre|wären|",
        }) } });

    Set(KAK_BAZAAR_ITEM_6, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Kakariko Bazaar# offers",
            .french  = "le #bazar de Kakariko# vend",
            .spanish = "el #bazar de Kakariko# ofrece",
            .italian = "il #bazar di Calbarico# offre",
            .german  = "die Ware des #Basars von Kakariko#, |wäre|wären|",
        }) } });

    Set(KAK_BAZAAR_ITEM_7, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Kakariko Bazaar# offers",
            .french  = "le #bazar de Kakariko# vend",
            .spanish = "el #bazar de Kakariko# ofrece",
            .italian = "il #bazar di Calbarico# offre",
            .german  = "die Ware des #Basars von Kakariko#, |wäre|wären|",
        }) } });

    Set(KAK_BAZAAR_ITEM_8, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Kakariko Bazaar# offers",
            .french  = "le #bazar de Kakariko# vend",
            .spanish = "el #bazar de Kakariko# ofrece",
            .italian = "il #bazar di Calbarico# offre",
            .german  = "die Ware des #Basars von Kakariko#, |wäre|wären|",
        }) } });

    Set(KAK_POTION_SHOP_ITEM_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Kakariko Potion Shop# offers",
              .french  = "l'#apothicaire de Kakariko# vend",
              .spanish = "la #tienda de pociones de Kakariko# ofrece",
              .italian = "il #negozio di pozioni di Calbarico# offre",
              .german  = "die Ware vom #Magie-Laden von Kakariko#, |wäre|wären|",
          }) });

    Set(KAK_POTION_SHOP_ITEM_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Kakariko Potion Shop# offers",
              .french  = "l'#apothicaire de Kakariko# vend",
              .spanish = "la #tienda de pociones de Kakariko# ofrece",
              .italian = "il #negozio di pozioni di Calbarico# offre",
              .german  = "die Ware vom #Magie-Laden von Kakariko#, |wäre|wären|",
          }) });

    Set(KAK_POTION_SHOP_ITEM_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Kakariko Potion Shop# offers",
              .french  = "l'#apothicaire de Kakariko# vend",
              .spanish = "la #tienda de pociones de Kakariko# ofrece",
              .italian = "il #negozio di pozioni di Calbarico# offre",
              .german  = "die Ware vom #Magie-Laden von Kakariko#, |wäre|wären|",
          }) });

    Set(KAK_POTION_SHOP_ITEM_4, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Kakariko Potion Shop# offers",
              .french  = "l'#apothicaire de Kakariko# vend",
              .spanish = "la #tienda de pociones de Kakariko# ofrece",
              .italian = "il #negozio di pozioni di Calbarico# offre",
              .german  = "die Ware vom #Magie-Laden von Kakariko#, |wäre|wären|",
          }) });

    Set(KAK_POTION_SHOP_ITEM_5, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Kakariko Potion Shop# offers",
              .french  = "l'#apothicaire de Kakariko# vend",
              .spanish = "la #tienda de pociones de Kakariko# ofrece",
              .italian = "il #negozio di pozioni di Calbarico# offre",
              .german  = "die Ware vom #Magie-Laden von Kakariko#, |wäre|wären|",
          }) });

    Set(KAK_POTION_SHOP_ITEM_6, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Kakariko Potion Shop# offers",
              .french  = "l'#apothicaire de Kakariko# vend",
              .spanish = "la #tienda de pociones de Kakariko# ofrece",
              .italian = "il #negozio di pozioni di Calbarico# offre",
              .german  = "die Ware vom #Magie-Laden von Kakariko#, |wäre|wären|",
          }) });

    Set(KAK_POTION_SHOP_ITEM_7, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Kakariko Potion Shop# offers",
              .french  = "l'#apothicaire de Kakariko# vend",
              .spanish = "la #tienda de pociones de Kakariko# ofrece",
              .italian = "il #negozio di pozioni di Calbarico# offre",
              .german  = "die Ware vom #Magie-Laden von Kakariko#, |wäre|wären|",
          }) });

    Set(KAK_POTION_SHOP_ITEM_8, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Kakariko Potion Shop# offers",
              .french  = "l'#apothicaire de Kakariko# vend",
              .spanish = "la #tienda de pociones de Kakariko# ofrece",
              .italian = "il #negozio di pozioni di Calbarico# offre",
              .german  = "die Ware vom #Magie-Laden von Kakariko#, |wäre|wären|",
          }) });

    Set(SONG_FROM_WINDMILL, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a man #in a windmill# is obsessed with",
            .french  = "l'#homme du moulin# donne",
            .spanish = "el #hombre del molino# está obsesionado con",
            .italian = "#l'uomo del mulino# ha un'ossessione per",
            .german  = "ein, #in einer Windmühle# gelehres Lied, |wäre|wären|",
        }) } });

    Set(GRAVEYARD_SHIELD_GRAVE_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #treasure of a fallen soldier# is",
            .french  = "le #trésor du soldat mort# est",
            .spanish = "el #tesoro de un soldado caído# esconde",
            .italian = "il #tesoro di un soldato caduto# è",
            .german  = "der #Schatz eines gefallenen Soldaten#, |wäre|wären|",
        }) } });

    Set(GRAVEYARD_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #crate in a graveyard# hides",
            .french  = "#la boîte dans le cimetière# contient",
            .spanish = "bajo la #caja de un cementerio# yace",
            .italian = "una #cassa nel cimitero# contiene",
            .german  = "in einer #Kiste des Friedhofs#, |wäre|wären|",
        }) } });

    Set(GRAVEYARD_DAMPE_GRAVEDIGGING_TOUR, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #gravekeeper digs up#",
            .french  = "#le jeu du fossoyeur# cache",
            .spanish = "cierto #sepultero desentierra#",
            .italian = "un #becchino dissotterra#",
            .german  = "#Boris' Ausgrabung#, |wäre|wären|",
        }) } });

    Set(GRAVEYARD_HOOKSHOT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a chest hidden by a #speedy spectre# holds",
              .french  = "le #coffre du rapide revenant# contient",
              .spanish = "un cofre custodiado por un #espectro veloz# contiene",
              .italian = "un forziere nascosto da uno #svelto spettro# contiene",
              .german  = "bei einem #flinken Gespenst#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#dead Dampé's first prize# is",
              .french  = "la #première course d'Igor# donne",
              .spanish = "el primer premio de #la carrera de Dampé# se trata de",
              .italian = "la prima ricompensa del #fantasma di Danpei# è",
              .german  = "#Boris' erster Preis#, |wäre|wären|",
          }) });

    Set(GRAVEYARD_DAMPE_RACE_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#racing a ghost# leads to",
              .french  = "le défi du #revenant rapide# donne",
              .spanish = "#perseguir a un fantasma# conduce a",
              .italian = "#gareggiare contro un fantasma# fa vincere",
              .german  = "bei einem #geisterhaften Rennen#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#dead Dampe's second# prize is",
              .french  = "la #deuxième course d'Igor# donne",
              .spanish = "el segundo premio de #la carrera de Dampé# se trata de",
              .italian = "la seconda ricompensa del #fantasma di Danpei# è",
              .german  = "#Boris' zweiter Preis#, |wäre|wären|",
          }) });

    HintClarityLevels dampeRupees{
        .obscure{ Text({
            .english = "#straying off a racing course# gives you",
            .french  = "#un détour de terrain de course# recèle",
            .italian = "#sbagliare strada durante una gara# conduce a",
        }) },
        .clear = Text({
            .english = "#during Dampé's race# you can find",
            .french  = "#pendant la course d'Igor#, on peut trouver",
            .italian = "#durante la gara con Danpei# puoi trovare",
        }),
    };
    Set(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_1, HintCategory::Exclude, HintClarityLevels(dampeRupees));
    Set(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_2, HintCategory::Exclude, HintClarityLevels(dampeRupees));
    Set(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_3, HintCategory::Exclude, HintClarityLevels(dampeRupees));
    Set(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_4, HintCategory::Exclude, HintClarityLevels(dampeRupees));
    Set(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_5, HintCategory::Exclude, HintClarityLevels(dampeRupees));
    Set(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_6, HintCategory::Exclude, HintClarityLevels(dampeRupees));
    Set(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_7, HintCategory::Exclude, HintClarityLevels(dampeRupees));
    Set(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_8, HintCategory::Exclude, HintClarityLevels(dampeRupees));

    Set(GRAVEYARD_GS_BEAN_PATCH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider buried in a graveyard# holds",
            .french  = "une #Skulltula enterrée dans le cimetière# a",
            .spanish = "una #Skulltula enterrada en el cementerio# otorga",
            .italian = "un #ragno sepolto nel cimitero# ha",
            .german  = "in einer, #am Friedhof vergrabenen Spinne#, |wäre|wären|",
        }) } });

    Set(GRAVEYARD_GS_WALL, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "night reveals a #spider in a graveyard# holding",
            .french  = "une #Skulltula sur une façade du cimetière# a",
            .spanish = "la noche revela una #Skulltula del cementerio# que otorga",
            .italian = "di notte appare un #ragno nel cimitero# con",
            .german  = "in einer nachtaktiven #Spinne eines Friedhofs#, |wäre|wären|",
        }) } });

    Set(DMT_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "above a #mountain cavern entrance# is",
            .french  = "gisant #au dessus de la caverne montagneuse# gît",
            .spanish = "en lo alto de la #entrada de una cueva en la montaña# yace",
            .italian = "sopra #l'ingresso di una caverna montana# puoi trovare",
            .german  = "über einem #Höhleneingang des Berges#, |wäre|wären|",
        }) } });

    Set(DMT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "hidden behind a wall on a #mountain trail# is",
            .french  = "derrière une façade du #chemin montagneux# est",
            .spanish = "tras una pared del #sendero de la montaña# yace",
            .italian = "dietro una parete su un #sentiero di montagna# puoi trovare",
            .german  = "hinter einer Wand eines #Gebirgspfades#, |wäre|wären|",
        }) } });

    Set(DMT_STORMS_GROTTO_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #hole flooded with rain on a mountain# holds",
            .french  = "la #grotte inondée de pluie sur la montagne# contient",
            .spanish = "bajo un #hoyo de una montaña inundado de lluvia# yace",
            .italian = "#all'ingresso di una città rocciosa# qualcuno ha sepolto",
            .german  = "in einem #stürmischen Erdloch eines Berges#, |wäre|wären|",
        }) } });

    Set(DMT_GREAT_FAIRY_REWARD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Great Fairy of Power# gifts",
            .french  = "la #grande fée de la force# a",
            .spanish = "la #Gran Hada del Poder# brinda",
            .italian = "la #Fata radiosa della Forza# consegna",
            .german  = "in der #Feen-Quelle der Fähigkeiten#, |wäre|wären|",
        }) } });

    Set(DMT_COW_GROTTO_COW, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #cow in a luxurious hole# offers",
            .french  = "la #vache dans une grotte luxueuse# donne",
            .spanish = "una #vaca de un lujoso hoyo# brinda",
            .italian = "una #mucca in una grotta lussuosa# regala",
            .german  = "die Milch einer #wohlhabenden Kuh#, |wäre|wären|",
        }) } });

    Set(DMT_GS_NEAR_KAK, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider hidden in a mountain nook# holds",
            .french  = "une #Skulltula cachée dans le flanc d'une montagne# a",
            .spanish = "una #Skulltula oculta en el rincón de la montaña# otorga",
            .italian = "un #ragno in una nicchia montana# si nasconde con",
            .german  = "in einer #Spinne einer Bergnische#, |wäre|wären|",
        }) } });

    Set(DMT_GS_BEAN_PATCH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider buried outside a cavern# holds",
            .french  = "une #Skulltula enterrée près d'une caverne# a",
            .spanish = "una #Skulltula enterrada a la entrada de una cueva# otorga",
            .italian = "un #ragno sepolto all'ingresso di una caverna# ha",
            .german  = "in einer, #am Gebirgspfad vergrabenen Spinne#, |wäre|wären|",
        }) } });

    Set(DMT_GS_ABOVE_DODONGOS_CAVERN, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the hammer reveals a #spider on a mountain# holding",
            .french  = "une #Skulltula derrière un rocher massif près d'une caverne# a",
            .spanish = "el martillo revela #una Skulltula de la montaña# que otorga",
            .italian = "il martello rivela un #ragno in montagna# con",
            .german  = "in einer, hinter #braunen Felsen# krabbelnden Spinne, |wäre|wären|",
        }) } });

    Set(DMT_GS_FALLING_ROCKS_PATH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the hammer reveals a #spider on a mountain# holding",
            .french  = "une #Skulltula derrière un rocher massif près du sommet d'un volcan# a",
            .spanish = "el martillo revela #una Skulltula de la montaña# que otorga",
            .italian = "il martello rivela un #ragno in montagna# con",
            .german  = "in einer, hinter #braunen Felsen# krabbelnden Spinne, |wäre|wären|",
        }) } });

    Set(DMT_ROCK_BLUE_RUPEE, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a mountain boulder# holds",
              .french  = "#un rocher de montagne# contient",
              .italian = "un #macigno in montagna# nasconde",
          }) },
          .clear = Text({
              .english = "#the rock with a blue rupee on Death Mountain Trail# has",
              .french{
                  .NA  = "#le rocher à rubis bleu du Chemin du mont de la Mort# contient",
                  .EUR = "#le rocher à rubis bleu du Chemin du péril# contient",
              },
              .italian = "un #macigno sul sentiero del Monte Morte# copre",
          }) });

    Set(DMT_ROCK_RED_RUPEE, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a mountain boulder# holds",
              .french  = "#un rocher de montagne# contient",
              .italian = "un #macigno in montagna# nasconde",
          }) },
          .clear = Text({
              .english = "#the rock with a red rupee on Death Mountain Trail# has",
              .french{
                  .NA  = "#le rocher à rubis rouge du Chemin du mont de la Mort# contient",
                  .EUR = "#le rocher à rubis rouge du Chemin du péril# contient",
              },
              .italian = "un #macigno sul sentiero del Monte Morte# copre",
          }) });

    Set(DMT_COW_GROTTO_RUPEE_CIRCLE_GREEN_RUPEE_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a cow looks at#",
              .french  = "#une vache surveille#",
              .italian = "#una mucca osserva con attenzione#",
          }) },
          .clear = Text({
              .english = "#the rupee circle in the cow grotto in DMT# includes",
              .french{
                  .NA  = "#le cercle de rubis dans la trou à vache du mont de la Mort# inclus",
                  .EUR = "#le cercle de rubis dans la trou à vache du Chemin du péril# inclus",
              },
              .italian = "il #cerchio di oggetti nella grotta sul sentiero del Monte Morte# include",
          }) });

    Set(DMT_COW_GROTTO_RUPEE_CIRCLE_GREEN_RUPEE_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a cow looks at#",
              .french  = "#une vache surveille#",
              .italian = "#una mucca osserva con attenzione#",
          }) },
          .clear = Text({
              .english = "#the rupee circle in the cow grotto in DMT# includes",
              .french{
                  .NA  = "#le cercle de rubis dans la trou à vache du mont de la Mort# inclus",
                  .EUR = "#le cercle de rubis dans la trou à vache du Chemin du péril# inclus",
              },
              .italian = "il #cerchio di oggetti nella grotta sul sentiero del Monte Morte# include",
          }) });

    Set(DMT_COW_GROTTO_RUPEE_CIRCLE_GREEN_RUPEE_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a cow looks at#",
              .french  = "#une vache surveille#",
              .italian = "#una mucca osserva con attenzione#",
          }) },
          .clear = Text({
              .english = "#the rupee circle in the cow grotto in DMT# includes",
              .french{
                  .NA  = "#le cercle de rubis dans la trou à vache du mont de la Mort# inclus",
                  .EUR = "#le cercle de rubis dans la trou à vache du Chemin du péril# inclus",
              },
              .italian = "il #cerchio di oggetti nella grotta sul sentiero del Monte Morte# include",
          }) });

    Set(DMT_COW_GROTTO_RUPEE_CIRCLE_GREEN_RUPEE_4, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a cow looks at#",
              .french  = "#une vache surveille#",
              .italian = "#una mucca osserva con attenzione#",
          }) },
          .clear = Text({
              .english = "#the rupee circle in the cow grotto in DMT# includes",
              .french{
                  .NA  = "#le cercle de rubis dans la trou à vache du mont de la Mort# inclus",
                  .EUR = "#le cercle de rubis dans la trou à vache du Chemin du péril# inclus",
              },
              .italian = "il #cerchio di oggetti nella grotta sul sentiero del Monte Morte# include",
          }) });

    Set(DMT_COW_GROTTO_RUPEE_CIRCLE_GREEN_RUPEE_5, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a cow looks at#",
              .french  = "#une vache surveille#",
              .italian = "#una mucca osserva con attenzione#",
          }) },
          .clear = Text({
              .english = "#the rupee circle in the cow grotto in DMT# includes",
              .french{
                  .NA  = "#le cercle de rubis dans la trou à vache du mont de la Mort# inclus",
                  .EUR = "#le cercle de rubis dans la trou à vache du Chemin du péril# inclus",
              },
              .italian = "il #cerchio di oggetti nella grotta sul sentiero del Monte Morte# include",
          }) });

    Set(DMT_COW_GROTTO_RUPEE_CIRCLE_GREEN_RUPEE_6, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a cow looks at#",
              .french  = "#une vache surveille#",
              .italian = "#una mucca osserva con attenzione#",
          }) },
          .clear = Text({
              .english = "#the rupee circle in the cow grotto in DMT# includes",
              .french{
                  .NA  = "#le cercle de rubis dans la trou à vache du mont de la Mort# inclus",
                  .EUR = "#le cercle de rubis dans la trou à vache du Chemin du péril# inclus",
              },
              .italian = "il #cerchio di oggetti nella grotta sul sentiero del Monte Morte# include",
          }) });

    Set(DMT_COW_GROTTO_RUPEE_CIRCLE_RED_RUPEE, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a cow looks at#",
              .french  = "#une vache surveille#",
              .italian = "#una mucca osserva con attenzione#",
          }) },
          .clear = Text({
              .english = "#the rupee circle in the cow grotto in DMT# includes",
              .french{
                  .NA  = "#le cercle de rubis dans la trou à vache du mont de la Mort# inclus",
                  .EUR = "#le cercle de rubis dans la trou à vache du Chemin du péril# inclus",
              },
              .italian = "il #cerchio di oggetti nella grotta sul sentiero del Monte Morte# include",
          }) });

    Set(DMT_COW_GROTTO_HEART_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a cow stands with its butt towards#",
              .italian = "una #mucca rivolge la coda# verso",
          }) },
          .clear = Text({
              .english = "#the hearts in the cow grotto in DMT# include",
              .italian = "un #cuore nella grotta con la mucca# è diventato",
          }) });

    Set(DMT_COW_GROTTO_HEART_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a cow stands with its butt towards#",
              .italian = "una #mucca rivolge la coda# verso",
          }) },
          .clear = Text({
              .english = "#the hearts in the cow grotto in DMT# include",
              .italian = "un #cuore nella grotta con la mucca# è diventato",
          }) });

    Set(DMT_COW_GROTTO_HEART_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a cow stands with its butt towards#",
              .italian = "una #mucca rivolge la coda# verso",
          }) },
          .clear = Text({
              .english = "#the hearts in the cow grotto in DMT# include",
              .italian = "un #cuore nella grotta con la mucca# è diventato",
          }) });

    Set(DMT_COW_GROTTO_HEART_4, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#a cow stands with its butt towards#",
              .italian = "una #mucca rivolge la coda# verso",
          }) },
          .clear = Text({
              .english = "#the hearts in the cow grotto in DMT# include",
              .italian = "un #cuore nella grotta con la mucca# è diventato",
          }) });

    Set(GC_ROLLING_GORON_AS_CHILD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the prize offered by a #large rolling Goron# is",
            .french  = "la récompense d'un #gros Goron roulant# est",
            .spanish = "un #gran Goron rodante# otorga",
            .italian = "il premio offerto da un #grosso Goron rotolante# è",
            .german  = "bei einem #großen, rollenden Goronen#, |wäre|wären|",
        }) } });

    Set(GC_ROLLING_GORON_AS_ADULT, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#comforting yourself# provides",
              .french  = "se #réconforter soi-même# donne",
              .spanish = "#confrontarte a ti mismo# otorga",
              .italian = "#confortare se stessi# procura",
              .german  = "bei einer #goronischen Geschichtsstunde#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#reassuring a young Goron# is rewarded with",
              .french  = "#rassurer un jeune Goron# donne",
              .spanish = "#calmar a un joven Goron# otorga",
              .italian = "#calmare un giovane Goron# procura",
              .german  = "der Dank fürs #Beruhigen eines jungen Goronen#, |wäre|wären|",
          }) });

    Set(GC_MEDIGORON, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#Medigoron# sells",
            .french  = "#Medigoron# vend",
            .spanish = "#Medigoron# vende",
            .italian = "#Medigoron# vende",
            .german  = "#Medigoron#, |wäre|wären|",
        }) } });

    Set(GC_MAZE_RIGHT_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "in #Goron City# explosives unlock",
            .french  = "des explosions dans le #village Goron# révèlent",
            .spanish = "en la #Ciudad Goron# unos explosivos desbloquean",
            .italian = "nella #città dei Goron# gli esplosivi sbloccano",
            .german  = "hinter Felsen #Goronias#, |wäre|wären|",
        }) } });

    Set(GC_MAZE_CENTER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "in #Goron City# explosives unlock",
            .french  = "des explosions dans le #village Goron# révèlent",
            .spanish = "en la #Ciudad Goron# unos explosivos desbloquean",
            .italian = "nella #città dei Goron# gli esplosivi sbloccano",
            .german  = "hinter Felsen #Goronias#, |wäre|wären|",
        }) } });

    Set(GC_DEKU_SCRUB_GROTTO_LEFT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #trio of scrubs# sells",
            .french  = "le #trio de peste Mojo dans le village Goron# vend",
            .spanish = "un #trío de dekus# de la Ciudad Goron venden",
            .italian = "un #trio di cespugli fra i Goron# vende",
            .german  = "die Ware eines #Deku-Händler-Trios#, |wäre|wären|",
        }) } });

    Set(GC_DEKU_SCRUB_GROTTO_CENTER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #trio of scrubs# sells",
            .french  = "le #trio de peste Mojo dans le village Goron# vend",
            .spanish = "un #trío de dekus# de la Ciudad Goron venden",
            .italian = "un #trio di cespugli fra i Goron# vende",
            .german  = "die Ware eines #Deku-Händler-Trios#, |wäre|wären|",
        }) } });

    Set(GC_DEKU_SCRUB_GROTTO_RIGHT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #trio of scrubs# sells",
            .french  = "le #trio de peste Mojo dans le village Goron# vend",
            .spanish = "un #trío de dekus# de la Ciudad Goron venden",
            .italian = "un #trio di cespugli fra i Goron# vende",
            .german  = "die Ware eines #Deku-Händler-Trios#, |wäre|wären|",
        }) } });

    Set(GC_GS_CENTER_PLATFORM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #suspended spider# in Goron City holds",
            .french  = "une #Skulltula perchée dans le village Goron# a",
            .spanish = "una #Skulltula suspendida# en la Ciudad Goron otorga",
            .italian = "un #ragno sospeso# nella città dei Goron ha",
            .german  = "in der #einsamen Spinne# Goronias, |wäre|wären|",
        }) } });

    Set(GC_GS_BOULDER_MAZE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a spider in a #Goron City crate# holds",
            .french  = "une #Skulltula dans une boîte du village Goron# a",
            .spanish = "una #Skulltula bajo una caja# de la Ciudad Goron otorga",
            .italian = "in una #cassa nella città dei Goron# si nasconde un ragno con",
            .german  = "in der Spinne einer #Kiste Goronias#, |wäre|wären|",
        }) } });

    Set(GC_SHOP_ITEM_1, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron shopkeeper# sells",
            .french  = "la #boutique Goron# vend",
            .spanish = "el #dependiente Goron# vende",
            .italian = "un #commerciante Goron# vende",
            .german  = "die Ware eines #Ladenbesitzers der Goronen#, |wäre|wären|",
        }) } });

    Set(GC_SHOP_ITEM_2, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron shopkeeper# sells",
            .french  = "la #boutique Goron# vend",
            .spanish = "el #dependiente Goron# vende",
            .italian = "un #commerciante Goron# vende",
            .german  = "die Ware eines #Ladenbesitzers der Goronen#, |wäre|wären|",
        }) } });

    Set(GC_SHOP_ITEM_3, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron shopkeeper# sells",
            .french  = "la #boutique Goron# vend",
            .spanish = "el #dependiente Goron# vende",
            .italian = "un #commerciante Goron# vende",
            .german  = "die Ware eines #Ladenbesitzers der Goronen#, |wäre|wären|",
        }) } });

    Set(GC_SHOP_ITEM_4, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron shopkeeper# sells",
            .french  = "la #boutique Goron# vend",
            .spanish = "el #dependiente Goron# vende",
            .italian = "un #commerciante Goron# vende",
            .german  = "die Ware eines #Ladenbesitzers der Goronen#, |wäre|wären|",
        }) } });

    Set(GC_SHOP_ITEM_5, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron shopkeeper# sells",
            .french  = "la #boutique Goron# vend",
            .spanish = "el #dependiente Goron# vende",
            .italian = "un #commerciante Goron# vende",
            .german  = "die Ware eines #Ladenbesitzers der Goronen#, |wäre|wären|",
        }) } });

    Set(GC_SHOP_ITEM_6, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron shopkeeper# sells",
            .french  = "la #boutique Goron# vend",
            .spanish = "el #dependiente Goron# vende",
            .italian = "un #commerciante Goron# vende",
            .german  = "die Ware eines #Ladenbesitzers der Goronen#, |wäre|wären|",
        }) } });

    Set(GC_SHOP_ITEM_7, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron shopkeeper# sells",
            .french  = "la #boutique Goron# vend",
            .spanish = "el #dependiente Goron# vende",
            .italian = "un #commerciante Goron# vende",
            .german  = "die Ware eines #Ladenbesitzers der Goronen#, |wäre|wären|",
        }) } });

    Set(GC_SHOP_ITEM_8, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Goron shopkeeper# sells",
            .french  = "la #boutique Goron# vend",
            .spanish = "el #dependiente Goron# vende",
            .italian = "un #commerciante Goron# vende",
            .german  = "die Ware eines #Ladenbesitzers der Goronen#, |wäre|wären|",
        }) } });

    Set(DMC_VOLCANO_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "obscured by #volcanic ash# is",
            .french  = "#recouvert de cendres volcaniques# gît",
            .spanish = "bajo la #ceniza volcánica# yace",
            .italian = "il #fumo di un vulcano# cela",
            .german  = "auf einem #dampfenden Vulkan#, |wäre|wären|",
        }) } });

    Set(DMC_WALL_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "nestled in a #volcanic wall# is",
            .french  = "dans une #alcove volcanique# gît",
            .spanish = "entre unas #murallas volcánicas# yace",
            .italian = "in una #nicchia vulcanica# puoi trovare",
            .german  = "in einer #vulkanischen Wand#, |wäre|wären|",
        }) } });

    Set(DMC_UPPER_GROTTO_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #hole in a volcano# holds",
            .french  = "la #grotte dans le volcan# contient",
            .spanish = "bajo el #hoyo de un volcán# yace",
            .italian = "#in un vulcano# qualcuno ha sepolto",
            .german  = "in einem #Erdloch eines Vulkans#, |wäre|wären|",
        }) } });

    Set(DMC_GREAT_FAIRY_REWARD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Great Fairy of Wisdom# gifts",
            .french  = "la #grande fée de la sagesse# a",
            .spanish = "la #Gran Hada de la Sabiduría# brinda",
            .italian = "la #Fata radiosa della Saggezza# consegna",
            .german  = "in der #Feen-Quelle der Weisheit#, |wäre|wären|",
        }) } });

    Set(DMC_DEKU_SCRUB_GROTTO_LEFT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #trio of scrubs# sells",
            .french  = "le #trio de peste Mojo dans le volcan# vend",
            .spanish = "un #trío de dekus# del volcán venden",
            .italian = "un #trio di cespugli sotto un macigno# vende",
            .german  = "die Ware eines #Deku-Händler-Trios#, |wäre|wären|",
        }) } });

    Set(DMC_DEKU_SCRUB_GROTTO_CENTER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #trio of scrubs# sells",
            .french  = "le #trio de peste Mojo dans le volcan# vend",
            .spanish = "un #trío de dekus# del volcán venden",
            .italian = "un #trio di cespugli sotto un macigno# vende",
            .german  = "die Ware eines #Deku-Händler-Trios#, |wäre|wären|",
        }) } });

    Set(DMC_DEKU_SCRUB_GROTTO_RIGHT, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #trio of scrubs# sells",
            .french  = "le #trio de peste Mojo dans le volcan# vend",
            .spanish = "un #trío de dekus# del volcán venden",
            .italian = "un #trio di cespugli sotto un macigno# vende",
            .german  = "die Ware eines #Deku-Händler-Trios#, |wäre|wären|",
        }) } });

    Set(DMC_GS_BEAN_PATCH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider buried in a volcano# holds",
            .french  = "une #Skulltula enterrée dans un volcan# a",
            .spanish = "una #Skulltula enterrada en un volcán# otorga",
            .italian = "un #ragno sepolto in un vulcano# ha",
            .german  = "in einer, #im Krater vergrabenen Spinne#, |wäre|wären|",
        }) } });

    Set(DMC_LOWER_RED_RUPEE_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#an obsidian# is",
              .french  = "#un morceau d'obsidienne# est",
              .italian = "#camminando su assi bollenti# puoi raggiungere",
          }) },
          .clear = Text({
              .english = "#the first red rupee in Death Mountain Crater# is",
              .french{
                  .NA  = "#le premier rubis rouge du cratère du mont de la Mort# est",
                  .EUR = "#le premier rubis rouge du Cratère du péril# est",
              },
              .italian = "#oltre le assi nel cratere del Monte Morte# puoi trovare",
          }) });

    Set(DMC_LOWER_RED_RUPEE_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#an obsidian# is",
              .french  = "#un morceau d'obsidienne# est",
              .italian = "#camminando su assi bollenti# puoi raggiungere",
          }) },
          .clear = Text({
              .english = "#the second red rupee in Death Mountain Crater# is",
              .french{
                  .NA  = "#le second rubis rouge du cratère du mont de la Mort# est",
                  .EUR = "#le second rubis rouge du Cratère du péril# est",
              },
              .italian = "#oltre le assi nel cratere del Monte Morte# puoi trovare",
          }) });

    Set(DMC_LOWER_BLUE_RUPEE_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#an obsidian# is",
              .french  = "#un morceau d'obsidienne# est",
              .italian = "#camminando su assi bollenti# puoi raggiungere",
          }) },
          .clear = Text({
              .english = "#one of the blue rupees in Death Mountain Crater# is",
              .french{
                  .NA  = "#un des rubis bleus du cratère du mont de la Mort# est",
                  .EUR = "#un des rubis bleus du Cratère du péril# est",
              },
              .italian = "#oltre le assi nel cratere del Monte Morte# puoi trovare",
          }) });

    Set(DMC_LOWER_BLUE_RUPEE_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#an obsidian# is",
              .french  = "#un morceau d'obsidienne# est",
              .italian = "#camminando su assi bollenti# puoi raggiungere",
          }) },
          .clear = Text({
              .english = "#one of the blue rupees in Death Mountain Crater# is",
              .french{
                  .NA  = "#un des rubis bleus du cratère du mont de la Mort# est",
                  .EUR = "#un des rubis bleus du Cratère du péril# est",
              },
              .italian = "#oltre le assi nel cratere del Monte Morte# puoi trovare",
          }) });

    Set(DMC_LOWER_BLUE_RUPEE_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#an obsidian# is",
              .french  = "#un morceau d'obsidienne# est",
              .italian = "#camminando su assi bollenti# puoi raggiungere",
          }) },
          .clear = Text({
              .english = "#one of the blue rupees in Death Mountain Crater# is",
              .french{
                  .NA  = "#un des rubis bleus du cratère du mont de la Mort# est",
                  .EUR = "#un des rubis bleus du Cratère du péril# est",
              },
              .italian = "#oltre le assi nel cratere del Monte Morte# puoi trovare",
          }) });

    Set(DMC_LOWER_BLUE_RUPEE_4, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#an obsidian# is",
              .french  = "#un morceau d'obsidienne# est",
              .italian = "#camminando su assi bollenti# puoi raggiungere",
          }) },
          .clear = Text({
              .english = "#one of the blue rupees in Death Mountain Crater# is",
              .french{
                  .NA  = "#un des rubis bleus du cratère du mont de la Mort# est",
                  .EUR = "#un des rubis bleus du Cratère du péril# est",
              },
              .italian = "#oltre le assi nel cratere del Monte Morte# puoi trovare",
          }) });

    Set(DMC_LOWER_BLUE_RUPEE_5, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#an obsidian# is",
              .french  = "#un morceau d'obsidienne# est",
              .italian = "#camminando su assi bollenti# puoi raggiungere",
          }) },
          .clear = Text({
              .english = "#one of the blue rupees in Death Mountain Crater# is",
              .french{
                  .NA  = "#un des rubis bleus du cratère du mont de la Mort# est",
                  .EUR = "#un des rubis bleus du Cratère du péril# est",
              },
              .italian = "#oltre le assi nel cratere del Monte Morte# puoi trovare",
          }) });

    Set(DMC_LOWER_BLUE_RUPEE_6, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#an obsidian# is",
              .french  = "#un morceau d'obsidienne# est",
              .italian = "#camminando su assi bollenti# puoi raggiungere",
          }) },
          .clear = Text({
              .english = "#one of the blue rupees in Death Mountain Crater# is",
              .french{
                  .NA  = "#un des rubis bleus du cratère du mont de la Mort# est",
                  .EUR = "#un des rubis bleus du Cratère du péril# est",
              },
              .italian = "#oltre le assi nel cratere del Monte Morte# puoi trovare",
          }) });

    Set(DMC_SCARE_CROW_RUPEE_CIRCLE_GREEN_RUPEE_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #red hot strawman# stands next to",
              .french  = "un #épouvantail chaud bouillant# mène à",
              .italian = "un #focoso uomo di paglia# sorveglia",
          }) },
          .clear = Text({
              .english = "#the scarecrow rupee circle in DMC# has",
              .french{
                  .NA  = "#le cercle de rubis d'épouvantail dans le cratère du mont de la Mort# inclus",
                  .EUR = "#le cercle de rubis d'épouvantail dans le Cratère du péril# inclus",
              },
              .italian = "il #cerchio di oggetti dello spaventapasseri nel cratere del Monte Morte# include",
          }) });

    Set(DMC_SCARE_CROW_RUPEE_CIRCLE_GREEN_RUPEE_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #red hot strawman# stands next to",
              .french  = "un #épouvantail chaud bouillant# mène à",
              .italian = "un #focoso uomo di paglia# sorveglia",
          }) },
          .clear = Text({
              .english = "#the scarecrow rupee circle in DMC# has",
              .french{
                  .NA  = "#le cercle de rubis d'épouvantail dans le cratère du mont de la Mort# inclus",
                  .EUR = "#le cercle de rubis d'épouvantail dans le Cratère du péril# inclus",
              },
              .italian = "il #cerchio di oggetti dello spaventapasseri nel cratere del Monte Morte# include",
          }) });

    Set(DMC_SCARE_CROW_RUPEE_CIRCLE_GREEN_RUPEE_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #red hot strawman# stands next to",
              .french  = "un #épouvantail chaud bouillant# mène à",
              .italian = "un #focoso uomo di paglia# sorveglia",
          }) },
          .clear = Text({
              .english = "#the scarecrow rupee circle in DMC# has",
              .french{
                  .NA  = "#le cercle de rubis d'épouvantail dans le cratère du mont de la Mort# inclus",
                  .EUR = "#le cercle de rubis d'épouvantail dans le Cratère du péril# inclus",
              },
              .italian = "il #cerchio di oggetti dello spaventapasseri nel cratere del Monte Morte# include",
          }) });

    Set(DMC_SCARE_CROW_RUPEE_CIRCLE_GREEN_RUPEE_4, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #red hot strawman# stands next to",
              .french  = "un #épouvantail chaud bouillant# mène à",
              .italian = "un #focoso uomo di paglia# sorveglia",
          }) },
          .clear = Text({
              .english = "#the scarecrow rupee circle in DMC# has",
              .french{
                  .NA  = "#le cercle de rubis d'épouvantail dans le cratère du mont de la Mort# inclus",
                  .EUR = "#le cercle de rubis d'épouvantail dans le Cratère du péril# inclus",
              },
              .italian = "il #cerchio di oggetti dello spaventapasseri nel cratere del Monte Morte# include",
          }) });

    Set(DMC_SCARE_CROW_RUPEE_CIRCLE_GREEN_RUPEE_5, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #red hot strawman# stands next to",
              .french  = "un #épouvantail chaud bouillant# mène à",
              .italian = "un #focoso uomo di paglia# sorveglia",
          }) },
          .clear = Text({
              .english = "#the scarecrow rupee circle in DMC# has",
              .french{
                  .NA  = "#le cercle de rubis d'épouvantail dans le cratère du mont de la Mort# inclus",
                  .EUR = "#le cercle de rubis d'épouvantail dans le Cratère du péril# inclus",
              },
              .italian = "il #cerchio di oggetti dello spaventapasseri nel cratere del Monte Morte# include",
          }) });

    Set(DMC_SCARE_CROW_RUPEE_CIRCLE_GREEN_RUPEE_6, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #red hot strawman# stands next to",
              .french  = "un #épouvantail chaud bouillant# mène à",
              .italian = "un #focoso uomo di paglia# sorveglia",
          }) },
          .clear = Text({
              .english = "#the scarecrow rupee circle in DMC# has",
              .french{
                  .NA  = "#le cercle de rubis d'épouvantail dans le cratère du mont de la Mort# inclus",
                  .EUR = "#le cercle de rubis d'épouvantail dans le Cratère du péril# inclus",
              },
              .italian = "il #cerchio di oggetti dello spaventapasseri nel cratere del Monte Morte# include",
          }) });

    Set(DMC_SCARE_CROW_RUPEE_CIRCLE_RED_RUPEE, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #red hot strawman# stands next to",
              .french  = "un #épouvantail chaud bouillant# mène à",
              .italian = "un #focoso uomo di paglia# sorveglia",
          }) },
          .clear = Text({
              .english = "#the scarecrow rupee circle in DMC# has",
              .french{
                  .NA  = "#le cercle de rubis d'épouvantail dans le cratère du mont de la Mort# inclus",
                  .EUR = "#le cercle de rubis d'épouvantail dans le Cratère du péril# inclus",
              },
              .italian = "il #cerchio di oggetti dello spaventapasseri nel cratere del Monte Morte# include",
          }) });
}
