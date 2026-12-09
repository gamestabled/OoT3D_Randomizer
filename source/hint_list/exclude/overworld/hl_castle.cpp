#include "hints.hpp"

void HintText::InitTable_Exclude_Castle() {
    Set(MARKET_SHOOTING_GALLERY_REWARD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#shooting in youth# grants",
            .french  = "#faire du tir dans sa jeunesse# donne",
            .spanish = "#disparar en la juventud# otorga",
            .italian = "#sparare ai soldi# in gioventù procura",
            .german  = "bei einer #Schießübung der Jugend#, |wäre|wären|",
        }) } });

    Set(MARKET_BOMBCHU_BOWLING_FIRST_PRIZE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #first explosive prize# is",
            .french  = "le #premier prix explosif# est",
            .spanish = "el #primer premio explosivo# se trata de",
            .italian = "il #primo premio esplosivo# è",
            .german  = "der #erste explosive Preis#, |wäre|wären|",
        }) } });

    Set(MARKET_BOMBCHU_BOWLING_SECOND_PRIZE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #second explosive prize# is",
            .french  = "le #deuxième prix explosif# est",
            .spanish = "el #segundo premio explosivo# se trata de",
            .italian = "il #secondo premio esplosivo# è",
            .german  = "der #zweite explosive Preis#, |wäre|wären|",
        }) } });

    Set(MARKET_LOST_DOG, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#puppy lovers# will find",
              .french  = "les #amoureux canins# trouveront",
              .spanish = "los #amantes caninos# encontrarán",
              .italian = "i #cinofili# riceveranno",
              .german  = "bei einer #Hundeliebhaberin#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#rescuing Richard the Dog# is rewarded with",
              .french{
                  .NA  = "#retrouver Cachou le chien# promet",
                  .EUR = "#retrouver Kiki le chien# promet",
              },
              .spanish = "#rescatar al perrito Ricardo# conduce a",
              .italian = "#salvare Richard il cane# viene ricompensato con",
              .german  = "der Finderlohn des #Hundes Richard#, |wäre|wären|",
          }) });

    Set(MARKET_GS_GUARD_HOUSE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider in a guarded crate# holds",
            .french  = "une #Skulltula dans une boîte en ville# a",
            .spanish = "una #Skulltula bajo una custodiada caja# otorga",
            .italian = "un #ragno sotto una cassa custodita# ha",
            .german  = "in der #Spinne einer streng bewachten Kiste#, |wäre|wären|",
        }) } });

    Set(MARKET_BAZAAR_ITEM_1, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Market Bazaar# offers",
            .french  = "le #bazar de la place du marché# vend",
            .spanish = "el #bazar del mercado# ofrece",
            .italian = "il #bazar del mercato# offre",
            .german  = "die Ware des #Basars des Marktplatzes#, |wäre|wären|",
        }) } });

    Set(MARKET_BAZAAR_ITEM_2, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Market Bazaar# offers",
            .french  = "le #bazar de la place du marché# vend",
            .spanish = "el #bazar del mercado# ofrece",
            .italian = "il #bazar del mercato# offre",
            .german  = "die Ware des #Basars des Marktplatzes#, |wäre|wären|",
        }) } });

    Set(MARKET_BAZAAR_ITEM_3, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Market Bazaar# offers",
            .french  = "le #bazar de la place du marché# vend",
            .spanish = "el #bazar del mercado# ofrece",
            .italian = "il #bazar del mercato# offre",
            .german  = "die Ware des #Basars des Marktplatzes#, |wäre|wären|",
        }) } });

    Set(MARKET_BAZAAR_ITEM_4, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Market Bazaar# offers",
            .french  = "le #bazar de la place du marché# vend",
            .spanish = "el #bazar del mercado# ofrece",
            .italian = "il #bazar del mercato# offre",
            .german  = "die Ware des #Basars des Marktplatzes#, |wäre|wären|",
        }) } });

    Set(MARKET_BAZAAR_ITEM_5, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Market Bazaar# offers",
            .french  = "le #bazar de la place du marché# vend",
            .spanish = "el #bazar del mercado# ofrece",
            .italian = "il #bazar del mercato# offre",
            .german  = "die Ware des #Basars des Marktplatzes#, |wäre|wären|",
        }) } });

    Set(MARKET_BAZAAR_ITEM_6, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Market Bazaar# offers",
            .french  = "le #bazar de la place du marché# vend",
            .spanish = "el #bazar del mercado# ofrece",
            .italian = "il #bazar del mercato# offre",
            .german  = "die Ware des #Basars des Marktplatzes#, |wäre|wären|",
        }) } });

    Set(MARKET_BAZAAR_ITEM_7, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Market Bazaar# offers",
            .french  = "le #bazar de la place du marché# vend",
            .spanish = "el #bazar del mercado# ofrece",
            .italian = "il #bazar del mercato# offre",
            .german  = "die Ware des #Basars des Marktplatzes#, |wäre|wären|",
        }) } });

    Set(MARKET_BAZAAR_ITEM_8, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Market Bazaar# offers",
            .french  = "le #bazar de la place du marché# vend",
            .spanish = "el #bazar del mercado# ofrece",
            .italian = "il #bazar del mercato# offre",
            .german  = "die Ware des #Basars des Marktplatzes#, |wäre|wären|",
        }) } });

    Set(MARKET_POTION_SHOP_ITEM_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Market Potion Shop# offers",
              .french  = "l'#apothicaire dans la place du marché# vend",
              .spanish = "la #tienda de pociones del mercado# ofrece",
              .italian = "il #negozio di pozioni del mercato# offre",
              .german  = "die Ware vom #Magie-Laden des Marktplatzes#, |wäre|wären|",
          }) });

    Set(MARKET_POTION_SHOP_ITEM_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Market Potion Shop# offers",
              .french  = "l'#apothicaire dans la place du marché# vend",
              .spanish = "la #tienda de pociones del mercado# ofrece",
              .italian = "il #negozio di pozioni del mercato# offre",
              .german  = "die Ware vom #Magie-Laden des Marktplatzes#, |wäre|wären|",
          }) });

    Set(MARKET_POTION_SHOP_ITEM_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Market Potion Shop# offers",
              .french  = "l'#apothicaire dans la place du marché# vend",
              .spanish = "la #tienda de pociones del mercado# ofrece",
              .italian = "il #negozio di pozioni del mercato# offre",
              .german  = "die Ware vom #Magie-Laden des Marktplatzes#, |wäre|wären|",
          }) });

    Set(MARKET_POTION_SHOP_ITEM_4, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Market Potion Shop# offers",
              .french  = "l'#apothicaire dans la place du marché# vend",
              .spanish = "la #tienda de pociones del mercado# ofrece",
              .italian = "il #negozio di pozioni del mercato# offre",
              .german  = "die Ware vom #Magie-Laden des Marktplatzes#, |wäre|wären|",
          }) });

    Set(MARKET_POTION_SHOP_ITEM_5, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Market Potion Shop# offers",
              .french  = "l'#apothicaire dans la place du marché# vend",
              .spanish = "la #tienda de pociones del mercado# ofrece",
              .italian = "il #negozio di pozioni del mercato# offre",
              .german  = "die Ware vom #Magie-Laden des Marktplatzes#, |wäre|wären|",
          }) });

    Set(MARKET_POTION_SHOP_ITEM_6, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Market Potion Shop# offers",
              .french  = "l'#apothicaire dans la place du marché# vend",
              .spanish = "la #tienda de pociones del mercado# ofrece",
              .italian = "il #negozio di pozioni del mercato# offre",
              .german  = "die Ware vom #Magie-Laden des Marktplatzes#, |wäre|wären|",
          }) });

    Set(MARKET_POTION_SHOP_ITEM_7, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Market Potion Shop# offers",
              .french  = "l'#apothicaire dans la place du marché# vend",
              .spanish = "la #tienda de pociones del mercado# ofrece",
              .italian = "il #negozio di pozioni del mercato# offre",
              .german  = "die Ware vom #Magie-Laden des Marktplatzes#, |wäre|wären|",
          }) });

    Set(MARKET_POTION_SHOP_ITEM_8, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #potion seller# offers",
              .french  = "l'#apothicaire# vend",
              .spanish = "un #vendedor de pociones# ofrece",
              .italian = "un #farmacista# vende",
              .german  = "die Ware eines #Elixierverkäufers#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "the #Market Potion Shop# offers",
              .french  = "l'#apothicaire dans la place du marché# vend",
              .spanish = "la #tienda de pociones del mercado# ofrece",
              .italian = "il #negozio di pozioni del mercato# offre",
              .german  = "die Ware vom #Magie-Laden des Marktplatzes#, |wäre|wären|",
          }) });

    Set(MARKET_BOMBCHU_SHOP_ITEM_1, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Bombchu merchant# sells",
            .french  = "le #marchand de missiles# vend",
            .spanish = "un #mercader de bombchus# vende",
            .italian = "un #commerciante di radiomine# vende",
            .german  = "die Ware eines #Krabbelminenhändlers#, |wäre|wären|",
        }) } });

    Set(MARKET_BOMBCHU_SHOP_ITEM_2, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Bombchu merchant# sells",
            .french  = "le #marchand de missiles# vend",
            .spanish = "un #mercader de bombchus# vende",
            .italian = "un #commerciante di radiomine# vende",
            .german  = "die Ware eines #Krabbelminenhändlers#, |wäre|wären|",
        }) } });

    Set(MARKET_BOMBCHU_SHOP_ITEM_3, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Bombchu merchant# sells",
            .french  = "le #marchand de missiles# vend",
            .spanish = "un #mercader de bombchus# vende",
            .italian = "un #commerciante di radiomine# vende",
            .german  = "die Ware eines #Krabbelminenhändlers#, |wäre|wären|",
        }) } });

    Set(MARKET_BOMBCHU_SHOP_ITEM_4, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Bombchu merchant# sells",
            .french  = "le #marchand de missiles# vend",
            .spanish = "un #mercader de bombchus# vende",
            .italian = "un #commerciante di radiomine# vende",
            .german  = "die Ware eines #Krabbelminenhändlers#, |wäre|wären|",
        }) } });

    Set(MARKET_BOMBCHU_SHOP_ITEM_5, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Bombchu merchant# sells",
            .french  = "le #marchand de missiles# vend",
            .spanish = "un #mercader de bombchus# vende",
            .italian = "un #commerciante di radiomine# vende",
            .german  = "die Ware eines #Krabbelminenhändlers#, |wäre|wären|",
        }) } });

    Set(MARKET_BOMBCHU_SHOP_ITEM_6, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Bombchu merchant# sells",
            .french  = "le #marchand de missiles# vend",
            .spanish = "un #mercader de bombchus# vende",
            .italian = "un #commerciante di radiomine# vende",
            .german  = "die Ware eines #Krabbelminenhändlers#, |wäre|wären|",
        }) } });

    Set(MARKET_BOMBCHU_SHOP_ITEM_7, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Bombchu merchant# sells",
            .french  = "le #marchand de missiles# vend",
            .spanish = "un #mercader de bombchus# vende",
            .italian = "un #commerciante di radiomine# vende",
            .german  = "die Ware eines #Krabbelminenhändlers#, |wäre|wären|",
        }) } });

    Set(MARKET_BOMBCHU_SHOP_ITEM_8, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #Bombchu merchant# sells",
            .french  = "le #marchand de missiles# vend",
            .spanish = "un #mercader de bombchus# vende",
            .italian = "un #commerciante di radiomine# vende",
            .german  = "die Ware eines #Krabbelminenhändlers#, |wäre|wären|",
        }) } });

    Set(TOT_MASTER_SWORD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #pedestal in a temple# holds",
            .french  = "un #piédestal dans un temple# contient",
            .spanish = "un #pedestal en un templo# sostiene",
            .italian = "su #un piedistallo in un santuario# puoi ammirare",
            .german  = "auf einem #Podest eines Tempels#, |wäre|wären|",
        }) } });

    Set(TOT_LIGHT_ARROWS_CUTSCENE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #final gift of a princess# is",
            .french  = "le #cadeau d'adieu de la princesse# est",
            .spanish = "el #obsequio final de la princesa# se trata de",
            .italian = "l'#ultimo dono della principessa# è",
            .german  = "das #finale Geschenk einer Prinzessin#, |wäre|wären|",
        }) } });

    Set(HC_MALON_EGG, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #girl looking for her father# gives",
            .french  = "la #fillette qui cherche son père# donne",
            .spanish = "una #chica en busca de su padre# otorga",
            .italian = "una #ragazza in cerca di suo padre# dona",
            .german  = "der Gegenstand eines #besorgten Mädchens#, |wäre|wären|",
        }) } });

    Set(HC_ZELDAS_LETTER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #princess in a castle# gifts",
            .french  = "la #princesse dans le château# donne",
            .spanish = "la #princesa de un castillo# otorga",
            .italian = "la #principessa nel castello# consegna",
            .german  = "#Zeldas hoheitlicher Auftrag#, |wäre|wären|",
        }) } });

    Set(HC_GREAT_FAIRY_REWARD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #fairy of fire# holds",
            .french  = "la #fée du feu# a",
            .spanish = "el #hada del fuego# brinda",
            .italian = "la #fata del fuoco# consegna",
            .german  = "in der #Feen-Quelle des Feuers#, |wäre|wären|",
        }) } });

    Set(HC_GS_TREE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a spider hiding in a #tree outside of a castle# holds",
            .french  = "une #Skulltula dans l'arbre près du château# a",
            .spanish = "una Skulltula escondida en el #árbol de las afueras de un castillo# otorga",
            .italian = "un #ragno arboreo presso un castello# nasconde",
            .german  = "in der Spinne, im #Baum eines Schlosses#, |wäre|wären|",
        }) } });

    Set(SONG_FROM_IMPA, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#deep in a castle#, Impa teaches",
            .french  = "#la gardienne de la princesse# donne",
            .spanish = "en el #jardín del castillo Impa enseña#",
            .italian = "#tra le mura del castello#, Impa insegna",
            .german  = "ein, #in einem Schloss# von Impa gelehrtes Lied, |wäre|wären|",
        }) } });

    Set(OGC_GREAT_FAIRY_REWARD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #Great Fairy of Courage# holds",
            .french  = "la #grande fée du courage# a",
            .spanish = "la #Gran Hada del Valor# brinda",
            .italian = "la #Fata radiosa del Coraggio# consegna",
            .german  = "in der #Feen-Quelle des Mutes#, |wäre|wären|",
        }) } });

    Set(OGC_GS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider outside a tyrant's tower# holds",
            .french  = "une #Skulltula parmi les ruines du château# a",
            .spanish = "una #Skulltula a las afueras de la torre de un tirano# otorga",
            .italian = "un ragno #vicino alla torre di un tiranno# ha",
            .german  = "in einer #Spinne am Turm des Tyrannen#, |wäre|wären|",
        }) } });
}
