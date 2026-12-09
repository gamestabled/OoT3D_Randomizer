#include "hints.hpp"

void HintText::InitTable_Items_Refills() {
    Set(RECOVERY_HEART, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a free heal",
                  .french  = "un bec-au-bobo",
                  .spanish = "una cura de regalo",
                  .italian = "una cura rincuorante",
                  .german  = "eine kostenlose Heilung",
              }),
              Text({
                  .english = "a hearty meal",
                  .french  = "un petit amour",
                  .spanish = "una sanación romántica",
                  .italian = "un bacino",
                  .german  = "ein herzhaftes Mahl",
              }),
              Text({
                  .english = "a Band-Aid",
                  .french  = "un diachylon",
                  .spanish = "un corazoncito sanador",
                  .italian = "un cerotto",
                  .german  = "ein Pflaster",
              }),
          },
          .ambiguous{ Text({
              .english = "something heart-shaped",
              .french  = "une chose en forme de cœur",
              .spanish = "algo con forma de corazón",
              .italian = "qualcosa a forma di cuore",
              .german  = "etwas herzförmiges",
          }) },
          .clear = Text({
              .english = "a Recovery Heart",
              .french  = "un cœur de vie",
              .spanish = "un corazón",
              .italian = "un cuore",
              .german  = "ein Herz",
          }) });

    Set(GREEN_RUPEE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a unique coin",
                  .french  = "un rubis bien mérité",
                  .spanish = "una singular moneda",
                  .italian = "una moneta più unica che rara",
                  .german  = "eine einzigartige Münze",
              }),
              Text({
                  .english = "a penny",
                  .french  = "un sou",
                  .spanish = "un peso hyliano",
                  .italian = "un nichelino",
                  .german  = "ein Pfennig",
              }),
              Text({
                  .english = "a green gem",
                  .french  = "un joyau vert",
                  .spanish = "una gema verde",
                  .italian = "una gemma verde",
                  .german  = "ein grünes Juwel",
              }),
          },
          .ambiguous{ Text({
              .english = "some rupees",
              .french  = "une quantité de rubis",
              .spanish = "una cantidad de rupias",
              .italian = "un po' di rupie$",
              .german  = "ein paar Rubine$",
          }) },
          .clear = Text({
              .english = "a Green Rupee",
              .french  = "un rubis vert",
              .spanish = "una rupia verde",
              .italian = "una rupia verde",
              .german  = "ein grüner Rubin",
          }) });

    Set(BLUE_RUPEE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a common coin",
                  .french  = "quelques sous",
                  .spanish = "una moneda usual",
                  .italian = "il solito soldo",
                  .german  = "eine übliche Münze",
              }),
              Text({
                  .english = "a blue gem",
                  .french  = "un joyau bleu",
                  .spanish = "una gema azul",
                  .italian = "una gemma azzurra",
                  .german  = "ein blaues Juwel",
              }),
          },
          .ambiguous{ Text({
              .english = "some rupees",
              .french  = "une quantité de rubis",
              .spanish = "una cantidad de rupias",
              .italian = "un po' di rupie$",
              .german  = "ein paar Rubine$",
          }) },
          .clear = Text({
              .english = "a Blue Rupee",
              .french  = "un rubis bleu",
              .spanish = "una rupia azul",
              .italian = "una rupia blu",
              .german  = "ein blauer Rubin",
          }) });

    Set(RED_RUPEE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "couch cash",
                  .french  = "un peu de fric",
                  .spanish = "una buena moneda",
                  .italian = "una paghetta",
                  .german  = "Taschengeld",
              }),
              Text({
                  .english = "a red gem",
                  .french  = "un joyau rouge",
                  .spanish = "una gema roja",
                  .italian = "una gemma rossa",
                  .german  = "ein rotes Juwel",
              }),
          },
          .ambiguous{ Text({
              .english = "some rupees",
              .french  = "une quantité de rubis",
              .spanish = "una cantidad de rupias",
              .italian = "un po' di rupie$",
              .german  = "ein paar Rubine$",
          }) },
          .clear = Text({
              .english = "a Red Rupee",
              .french  = "un rubis rouge",
              .spanish = "una rupia roja",
              .italian = "una rupia rossa",
              .german  = "ein roter Rubin",
          }) });

    Set(PURPLE_RUPEE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "big bucks",
                  .french  = "plein de fric",
                  .spanish = "plata de calidad",
                  .italian = "un bel gruzzolo",
                  .german  = "das große Geld",
              }),
              Text({
                  .english = "a purple gem",
                  .french  = "un joyau mauve",
                  .spanish = "una gema morada",
                  .italian = "una gemma viola",
                  .german  = "ein violettes Juwel",
              }),
              Text({
                  .english = "wealth",
                  .french  = "la richesse",
                  .spanish = "una buena riqueza",
                  .italian = "mezzo centone",
                  .german  = "Wohlstand",
              }),
          },
          .ambiguous{ Text({
              .english = "some rupees",
              .french  = "une quantité de rubis",
              .spanish = "una cantidad de rupias",
              .italian = "un po' di rupie$",
              .german  = "ein paar Rubine$",
          }) },
          .clear = Text({
              .english = "a Purple Rupee",
              .french{
                  .NA  = "un rubis mauve",
                  .EUR = "un rubis pourpre",
              },
              .spanish = "una rupia morada",
              .italian = "una rupia viola",
              .german  = "ein violetter Rubin",
          }) });

    Set(HUGE_RUPEE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a juicy jackpot",
                  .french  = "le jackpot",
                  .spanish = "el premio gordo",
                  .italian = "un jackpot",
                  .german  = "ein saftiger Jackpot",
              }),
              Text({
                  .english = "a yellow gem",
                  .french  = "un joyau doré",
                  .spanish = "una gema amarilla",
                  .italian = "una gemma d'oro",
                  .german  = "ein goldenes Juwel",
              }),
              Text({
                  .english = "a giant gem",
                  .french  = "un gros joyau",
                  .spanish = "una gema descomunal",
                  .italian = "una gemma gigante",
                  .german  = "ein riesiges Juwel",
              }),
              Text({
                  .english = "great wealth",
                  .french  = "l'aisance financière",
                  .spanish = "dinero a caudales",
                  .italian = "una grande ricchezza",
                  .german  = "Reichtum",
              }),
          },
          .ambiguous{ Text({
              .english = "some rupees",
              .french  = "une quantité de rubis",
              .spanish = "una cantidad de rupias",
              .italian = "un po' di rupie$",
              .german  = "ein paar Rubine$",
          }) },
          .clear = Text({
              .english = "a Huge Rupee",
              .french  = "un énorme rubis",
              .spanish = "una rupia gigante",
              .italian = "una rupia gigante",
              .german  = "ein goldener Rubin",
          }) });

    // MILK

    Set(BOMBS_5, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a few explosives",
                  .french  = "une poignée de pétards",
                  .spanish = "un par de explosivos",
                  .italian = "un po' di esplosivi$",
                  .german  = "ein bisschen Sprengstoff",
              }),
              Text({
                  .english = "a few blast balls",
                  .french  = "une poignée de boules bleues",
                  .spanish = "un par de estallidos",
                  .italian = "un po' di scoppi$",
                  .german  = "ein paar Sprengkugeln$",
              }),
          },
          .ambiguous{ Text({
              .english = "explosives",
              .french  = "un paquet d'explosifs",
              .spanish = "un montón de explosivos",
              .italian = "un pacchetto di esplosivi",
              .german  = "Sprengstoff",
          }) },
          .clear = Text({
              .english = "Bombs (5 pieces)",
              .french  = "une demi-dizaine de bombes",
              .spanish = "unas (5) bombas",
              .italian = "5 bombe$",
              .german  = "Bomben (5 Stück)$",
          }) });

    Set(BOMBS_10, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "some explosives",
                  .french  = "un paquet de pétards",
                  .spanish = "unos cuantos explosivos",
                  .italian = "una decina di esplosivi$",
                  .german  = "einiges an Sprengstoff",
              }),
              Text({
                  .english = "some blast balls",
                  .french  = "un paquet de boules bleues",
                  .spanish = "unos cuantos estallidos",
                  .italian = "una decina di scoppi$",
                  .german  = "einige Sprengkugeln$",
              }),
          },
          .ambiguous{ Text({
              .english = "explosives",
              .french  = "un paquet d'explosifs",
              .spanish = "un montón de explosivos",
              .italian = "un pacchetto di esplosivi",
              .german  = "Sprengstoff",
          }) },
          .clear = Text({
              .english = "Bombs (10 pieces)",
              .french  = "une dizaine de bombes",
              .spanish = "unas (10) bombas",
              .italian = "10 bombe$",
              .german  = "Bomben (10 Stück)$",
          }) });

    Set(BOMBS_20, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "lots-o-explosives",
                  .french  = "une abondance de pétards",
                  .spanish = "un puñado de explosivos",
                  .italian = "un mucchio di esplosivi$",
                  .german  = "'ne Menge Sprengstoff",
              }),
              Text({
                  .english = "plenty of blast balls",
                  .french  = "une abondance de boules bleues",
                  .spanish = "bastantes estallidos",
                  .italian = "un mucchio di scoppi$",
                  .german  = "viele Sprengkugeln$",
              }),
          },
          .ambiguous{ Text({
              .english = "explosives",
              .french  = "un paquet d'explosifs",
              .spanish = "un montón de explosivos",
              .italian = "un pacchetto di esplosivi",
              .german  = "Sprengstoff",
          }) },
          .clear = Text({
              .english = "Bombs (20 pieces)",
              .french  = "une vingtaine de bombes",
              .spanish = "unas (20) bombas",
              .italian = "20 bombe$",
              .german  = "Bomben (20 Stück)$",
          }) });

    Set(BOMBCHU_5, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a few mice bombs",
                  .french  = "une poignée de mignons explosifs",
                  .spanish = "un par de bombas roedoras",
                  .italian = "un po' di sorci esplosivi$",
                  .german  = "ein paar Mausbomben$",
              }),
              Text({
                  .english = "a few proximity mice",
                  .french  = "une poignée de jouets à remonter",
                  .spanish = "un par de explosivos ratoncitos",
                  .italian = "un po' di topi a orologeria$",
                  .german  = "ein paar Näherungsbomben$",
              }),
              Text({
                  .english = "a few wall crawlers",
                  .french  = "une poignée de rapides grimpeurs",
                  .spanish = "un par de trepaparedes",
                  .italian = "un po' di arrampicamuri$",
                  .german  = "ein paar Wandkrabbler$",
              }),
              Text({
                  .english = "a few trail blazers",
                  .french  = "une poignée de zigzags éclatants",
                  .spanish = "un par de ratas propulsadas",
                  .italian = "un po' di scie a zig-zag$",
                  .german  = "ein paar Wegbereiterinnen$",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a prize of the House of Skulltulas",
                  .french  = "un prix de la maison des Skulltulas",
                  .spanish = "un obsequio de la Casa Skulltula",
                  .italian = "un premio delle Aracnule",
                  .german  = "ein Preis des Skulltula-Hauses",
              }),
              Text({
                  .english = "explosives",
                  .french  = "un paquet d'explosifs",
                  .spanish = "un montón de explosivos",
                  .italian = "un pacchetto di esplosivi",
                  .german  = "Sprengstoff",
              }),
          },
          .clear = Text({
              .english = "Bombchus (5 pieces)",
              .french{
                  .NA  = "une demi-dizaine de Bombchus",
                  .EUR = "une demi-dizaine de missiles teigneux",
              },
              .spanish = "unos (5) bombchus",
              .italian = "5 radiomine$",
              .german  = "Krabbelminen (5 Stück)$",
          }) });

    Set(BOMBCHU_10, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "some mice bombs",
                  .french  = "un paquet de mignons explosifs",
                  .spanish = "unas cuantas bombas roedoras",
                  .italian = "una decina di sorci esplosivi$",
                  .german  = "einige Mausbomben$",
              }),
              Text({
                  .english = "some proximity mice",
                  .french  = "un paquet de jouets à remonter",
                  .spanish = "unos cuantos explosivos ratoncitos",
                  .italian = "una decina di topi a orologeria$",
                  .german  = "einige Näherungsbomben$",
              }),
              Text({
                  .english = "some wall crawlers",
                  .french  = "un paquet de rapides grimpeurs",
                  .spanish = "unos cuantos trepaparedes",
                  .italian = "una decina di arrampicamuri$",
                  .german  = "einige Wandkrabbler$",
              }),
              Text({
                  .english = "some trail blazers",
                  .french  = "un paquet de zigzags éclatants",
                  .spanish = "unas cuantas ratas propulsadas",
                  .italian = "una decina di scie a zig-zag$",
                  .german  = "einige Wegbereiterinnen$",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a prize of the House of Skulltulas",
                  .french  = "un prix de la maison des Skulltulas",
                  .spanish = "un obsequio de la Casa Skulltula",
                  .italian = "un premio delle Aracnule",
                  .german  = "ein Preis des Skulltula-Hauses",
              }),
              Text({
                  .english = "explosives",
                  .french  = "un paquet d'explosifs",
                  .spanish = "un montón de explosivos",
                  .italian = "un pacchetto di esplosivi",
                  .german  = "Sprengstoff",
              }),
          },
          .clear = Text({
              .english = "Bombchus (10 pieces)",
              .french{
                  .NA  = "une dizaine de Bombchus",
                  .EUR = "une dizaine de missiles teigneux",
              },
              .spanish = "unos (10) bombchus",
              .italian = "10 radiomine$",
              .german  = "Krabbelminen (10 Stück)$",
          }) });

    Set(BOMBCHU_20, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "plenty of mice bombs",
                  .french  = "une abondance de mignons explosifs",
                  .spanish = "bastantes bombas roedoras",
                  .italian = "un mucchio di sorci esplosivi$",
                  .german  = "viele Mausbomben$",
              }),
              Text({
                  .english = "plenty of proximity mice",
                  .french  = "une abondance de jouets à remonter",
                  .spanish = "bastantes explosivos ratoncitos",
                  .italian = "un mucchio di topi a orologeria$",
                  .german  = "viele Näherungsbomben$",
              }),
              Text({
                  .english = "plenty of wall crawlers",
                  .french  = "une abondance de rapides grimpeurs",
                  .spanish = "bastantes trepaparedes",
                  .italian = "un mucchio di arrampicamuri$",
                  .german  = "viele Wandkrabbler$",
              }),
              Text({
                  .english = "plenty of trail blazers",
                  .french  = "une abondance de zigzags éclatants",
                  .spanish = "bastantes ratas propulsadas",
                  .italian = "un mucchio di scie a zig-zag$",
                  .german  = "viele Wegbereiterinnen$",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a prize of the House of Skulltulas",
                  .french  = "un prix de la maison des Skulltulas",
                  .spanish = "un obsequio de la Casa Skulltula",
                  .italian = "un premio delle Aracnule",
                  .german  = "ein Preis des Skulltula-Hauses",
              }),
              Text({
                  .english = "explosives",
                  .french  = "un paquet d'explosifs",
                  .spanish = "un montón de explosivos",
                  .italian = "un pacchetto di esplosivi",
                  .german  = "Sprengstoff",
              }),
          },
          .clear = Text({
              .english = "Bombchus (20 pieces)",
              .french{
                  .NA  = "une vingtaine de Bombchus",
                  .EUR = "une vingtaine de missiles teigneux",
              },
              .spanish = "unos (20) bombchus",
              .italian = "20 radiomine$",
              .german  = "Krabbelminen (20 Stück)$",
          }) });

    //    BOMBCHU_DROP

    Set(ARROWS_5, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a few danger darts",
                  .french  = "une poignée d'obus",
                  .spanish = "un par de peligrosos dardos",
                  .italian = "un po' di punte pungenti$",
                  .german  = "ein paar Darts$",
              }),
              Text({
                  .english = "a few sharp shafts",
                  .french  = "une poignée de piquets",
                  .spanish = "un par de puntas afiladas",
                  .italian = "un po' di indicatori dolorosi$",
                  .german  = "ein paar scharfe Schäfte$",
              }),
          },
          .ambiguous{ Text({
              .english = "a projectile",
              .french  = "un projectile",
              .spanish = "un proyectil",
              .italian = "un proiettile",
              .german  = "ein Projektil",
          }) },
          .clear = Text({
              .english = "Arrows (5 pieces)",
              .french  = "une demi-dizaine de flèches",
              .spanish = "unas (5) flechas",
              .italian = "5 frecce$",
              .german  = "Pfeile (5 Stück)$",
          }) });

    Set(ARROWS_10, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "some danger darts",
                  .french  = "un paquet d'obus",
                  .spanish = "unos cuantos peligrosos dardos",
                  .italian = "una decina di punte pungenti$",
                  .german  = "einige Darts$",
              }),
              Text({
                  .english = "some sharp shafts",
                  .french  = "un paquet de piquets",
                  .spanish = "unas cuantas puntas afiladas",
                  .italian = "una decina di indicatori dolorosi$",
                  .german  = "einige scharfe Schäfte$",
              }),
          },
          .ambiguous{ Text({
              .english = "a projectile",
              .french  = "un projectile",
              .spanish = "un proyectil",
              .italian = "un proiettile",
              .german  = "ein Projektil",
          }) },
          .clear = Text({
              .english = "Arrows (10 pieces)",
              .french  = "une dizaine de flèches",
              .spanish = "unas (10) flechas",
              .italian = "10 frecce$",
              .german  = "Pfeile (10 Stück)$",
          }) });

    Set(ARROWS_30, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "plenty of danger darts",
                  .french  = "une abondance d'obus",
                  .spanish = "bastantes peligrosos dardos",
                  .italian = "un mucchio di punte pungenti$",
                  .german  = "viele Darts$",
              }),
              Text({
                  .english = "plenty of sharp shafts",
                  .french  = "une abondance de piquets",
                  .spanish = "bastantes puntas afiladas",
                  .italian = "un mucchio di indicatori dolorosi$",
                  .german  = "viele scharfe Schäfte$",
              }),
          },
          .ambiguous{ Text({
              .english = "a projectile",
              .french  = "un projectile",
              .spanish = "un proyectil",
              .italian = "un proiettile",
              .german  = "ein Projektil",
          }) },
          .clear = Text({
              .english = "Arrows (30 pieces)",
              .french  = "une trentaine de flèches",
              .spanish = "unas (30) flechas",
              .italian = "30 frecce$",
              .german  = "Pfeile (30 Stück)$",
          }) });

    Set(DEKU_NUTS_5, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "some nuts",
                  .french  = "une poignée de noisettes",
                  .spanish = "un par de nueces",
                  .italian = "un po' di noci$",
                  .german  = "ein paar Nüsse$",
              }),
              Text({
                  .english = "some flashbangs",
                  .french  = "une poignée d'éclats",
                  .spanish = "un par de semillas aturdidoras",
                  .italian = "un po' di granate stordenti$",
                  .german  = "ein paar Blendgranaten$",
              }),
              Text({
                  .english = "some scrub spit",
                  .french  = "une poignée de crachats Mojo",
                  .spanish = "un par de escupitajos deku",
                  .italian = "un po' di sputi di Deku$",
                  .german  = "ein bisschen Deku-Spucke",
              }),
          },
          .ambiguous{
              Text({
                  .english = "some Deku munitions",
                  .french  = "un paquet de munitions Mojo",
                  .spanish = "un montón de municiones Deku",
                  .italian = "un pacchetto di munizioni Deku",
                  .german  = "etwas Deku-Munition",
              }),
              Text({
                  .english = "something that can stun",
                  .french  = "une chose qui peut paralyser",
                  .spanish = "algo que pueda paralizar",
                  .italian = "qualcosa che può paralizzare",
                  .german  = "etwas zum Betäuben",
              }),
          },
          .clear = Text({
              .english = "Deku Nuts (5 pieces)",
              .french  = "une demi-dizaine de noix Mojo",
              .spanish = "unas (5) nueces deku",
              .italian = "5 noci Deku$",
              .german  = "Deku-Nüsse (5 Stück)$",
          }) });

    Set(DEKU_NUTS_10, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "lots-o-nuts",
                  .french  = "un paquet de noisettes",
                  .spanish = "un puñado de nueces",
                  .italian = "un mucchio di noci$",
                  .german  = "'ne Menge Nüsse$",
              }),
              Text({
                  .english = "plenty of flashbangs",
                  .french  = "un paquet d'éclats",
                  .spanish = "unas cuantas semillas aturdidoras",
                  .italian = "un mucchio di granate stordenti$",
                  .german  = "viele Blendgranaten$",
              }),
              Text({
                  .english = "plenty of scrub spit",
                  .french  = "un paquet de crachats Mojo",
                  .spanish = "unos cuantos escupitajos deku",
                  .italian = "un mucchio di sputi di Deku$",
                  .german  = "viel Deku-Spucke",
              }),
          },
          .ambiguous{
              Text({
                  .english = "some Deku munitions",
                  .french  = "un paquet de munitions Mojo",
                  .spanish = "un montón de municiones Deku",
                  .italian = "un pacchetto di munizioni Deku",
                  .german  = "etwas Deku-Munition",
              }),
              Text({
                  .english = "something that can stun",
                  .french  = "une chose qui peut paralyser",
                  .spanish = "algo que pueda paralizar",
                  .italian = "qualcosa che può paralizzare",
                  .german  = "etwas zum Betäuben",
              }),
          },
          .clear = Text({
              .english = "Deku Nuts (10 pieces)",
              .french  = "une dizaine de noix Mojo",
              .spanish = "unas (10) nueces deku",
              .italian = "10 noci Deku$",
              .german  = "Deku-Nüsse (10 Stück)$",
          }) });

    Set(DEKU_SEEDS_30, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "catapult ammo",
                  .french  = "un paquet de délicieuses munitions",
                  .spanish = "un par de munición infantil",
                  .italian = "munizioni per catapulte$",
                  .german  = "Katapultmunition",
              }),
              Text({
                  .english = "lots-o-seeds",
                  .french  = "un paquet de germes séchés",
                  .spanish = "un puñado de semillas",
                  .italian = "un mucchio di semi$",
                  .german  = "'ne Menge Kerne",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a projectile",
                  .french  = "un projectile",
                  .spanish = "un proyectil",
                  .italian = "un proiettile",
                  .german  = "ein Projektil",
              }),
              Text({
                  .english = "some Deku munitions",
                  .french  = "un paquet de munitions Mojo",
                  .spanish = "un montón de municiones Deku",
                  .italian = "un pacchetto di munizioni Deku",
                  .german  = "etwas Deku-Munition",
              }),
          },
          .clear = Text({
              .english = "Deku Seeds (30 pieces)",
              .french  = "une trentaine de graines Mojo",
              .spanish = "unas (30) semillas deku",
              .italian = "30 semi Deku$",
              .german  = "Deku-Kerne (30 Stück)",
          }) });

    Set(DEKU_STICK_1, HintCategory::Item,
        { .obscure{ Text({
              .english = "a breakable branch",
              .french  = "un bout de bois",
              .spanish = "un pequeño báculo",
              .italian = "un legno lungo",
              .german  = "ein zerbrechlicher Ast",
          }) },
          .ambiguous{ Text({
              .english = "some Deku munitions",
              .french  = "un paquet de munitions Mojo",
              .spanish = "un montón de municiones Deku",
              .italian = "un pacchetto di munizioni Deku",
              .german  = "etwas Deku-Munition",
          }) },
          .clear = Text({
              .english = "a Deku Stick",
              .french  = "un bâton Mojo",
              .spanish = "un palo deku",
              .italian = "un ramo Deku",
              .german  = "ein Deku-Stab",
          }) });
}
