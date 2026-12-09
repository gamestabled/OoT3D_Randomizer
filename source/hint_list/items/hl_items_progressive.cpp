#include "hints.hpp"

void HintText::InitTable_Items_Progressive() {
    Set(PROGRESSIVE_HOOKSHOT, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "Dampé's keepsake",
                  .french  = "l'héritage d'Igor",
                  .spanish = "un recuerdo de Dampé",
                  .italian = "l'eredità di Danpei",
                  .german  = "Boris' Andenken",
              }),
              Text({
                  .english = "the Grapple Beam",
                  .french  = "le rayon grippeur",
                  .spanish = "una garra metálica",
                  .italian = "il Raggio Gancio",
                  .german  = "der Grapple Beam",
              }),
              Text({
                  .english = "the BOING! chain",
                  .french  = "la chaîne de BOING!",
                  .spanish = "una cadena retráctil",
                  .italian = "il tesoro BOING BOING",
                  .german  = "die BOING!-Kette",
              }),
          },
          .ambiguous{
              Text({
                  .english = "something that can grab things",
                  .french  = "une chose qui peut attraper",
                  .spanish = "algo que pueda agarrar cosas",
                  .italian = "uno strumento per afferrare",
                  .german  = "etwas zum Greifen",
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
              .english = "a Hookshot",
              .french  = "un grappin",
              .spanish = "un gancho",
              .italian = "un arpione",
              .german  = "ein Fanghaken",
          }) });

    Set(PROGRESSIVE_STRENGTH, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "power gloves",
                  .french  = "une paire de gants de travail",
                  .spanish = "unos poderosos guanteletes",
                  .italian = "i guanti della forza$",
                  .german  = "Krafthandschuhe$",
              }),
              Text({
                  .english = "metal mittens",
                  .french  = "une paire de mitaines",
                  .spanish = "unas manoplas metálicas",
                  .italian = "un paio di manopole metalliche",
                  .german  = "Metall-Fäustlinge$",
              }),
              Text({
                  .english = "the heavy lifty",
                  .french  = "la puissance de dix hommes",
                  .spanish = "un levantamiento pesado",
                  .italian = "un sollevatore di pesi",
                  .german  = "die Kraft von zehn Männern",
              }),
          },
          .ambiguous{ Text({
              .english = "something that can remove boulders",
              .french  = "une chose qui enlève les rochers",
              .spanish = "algo que pueda quitar rocas",
              .italian = "qualcosa per rimuovere macigni",
              .german  = "etwas zum Entfernen von Felsen",
          }) },
          .clear = Text({
              .english = "a Strength Upgrade",
              .french  = "une amélioration de force",
              .spanish = "un aumento de fuerza",
              .italian = "un potenziamento di forza",
              .german  = "eine Stärke Aufwertung",
          }) });

    Set(PROGRESSIVE_BOMB_BAG, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "an explosive container",
                  .french  = "un porte-grenade",
                  .spanish = "un recipiente explosivo",
                  .italian = "un contenitore deflagratore",
                  .german  = "ein explosiver Container",
              }),
              Text({
                  .english = "a blast bag",
                  .french  = "un estomac de Dodongo",
                  .spanish = "un zurrón de estallidos",
                  .italian = "pelle di Dodongo",
                  .german  = "eine Spreng-Tasche",
              }),
          },
          .ambiguous{
              Text({
                  .english = "explosives",
                  .french  = "un paquet d'explosifs",
                  .spanish = "un montón de explosivos",
                  .italian = "un pacchetto di esplosivi",
                  .german  = "Sprengstoff",
              }),
              Text({
                  .english = "something that can remove boulders",
                  .french  = "une chose qui enlève les rochers",
                  .spanish = "algo que pueda quitar rocas",
                  .italian = "qualcosa per rimuovere macigni",
                  .german  = "etwas zum Entfernen von Felsen",
              }),
          },
          .clear = Text({
              .english = "a Bomb Bag",
              .french  = "un sac de bombes",
              .spanish = "un saco de bombas",
              .italian = "un portabombe",
              .german  = "eine Bombentasche",
          }) });

    Set(PROGRESSIVE_BOW, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "an archery enabler",
                  .french  = "un facilitateur de tir",
                  .spanish = "un tiro al blanco",
                  .italian = "un'arma da arciere",
                  .german  = "eine Schusswaffe",
              }),
              Text({
                  .english = "a danger dart launcher",
                  .french  = "un tire-fléchette",
                  .spanish = "un peligroso lanzadardos",
                  .italian = "un lanciatore di punte pungenti",
                  .german  = "etwas um spitze Gegenstände zu starten",
              }),
          },
          .ambiguous{ Text({
              .english = "a projectile shooter",
              .french  = "un tire-projectile",
              .spanish = "un arma de proyectil",
              .italian = "un'arma che spara",
              .german  = "etwas um Projektile zu verschießen",
          }) },
          .clear = Text({
              .english = "a Bow",
              .french  = "l'arc des fées",
              .spanish = "un arco de las hadas",
              .italian = "un arco",
              .german  = "ein Bogen",
          }) });

    Set(PROGRESSIVE_SLINGSHOT, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a seed shooter",
                  .french  = "un lance-noix",
                  .spanish = "un lanzasemillas",
                  .italian = "uno sparasemi",
                  .german  = "ein Kernschuss-Werkzeug",
              }),
              Text({
                  .english = "a rubberband",
                  .french  = "un élastique",
                  .spanish = "un tirachinas",
                  .italian = "un elastico",
                  .german  = "ein Gummiband",
              }),
              Text({
                  .english = "a child's catapult",
                  .french  = "un jouet d'enfant",
                  .spanish = "una catapulta infantil",
                  .italian = "una catapulta per bambini",
                  .german  = "ein Katapult für Kinder",
              }),
          },
          .ambiguous{ Text({
              .english = "a projectile shooter",
              .french  = "un tire-projectile",
              .spanish = "un arma de proyectil",
              .italian = "un'arma che spara",
              .german  = "etwas um Projektile zu verschießen",
          }) },
          .clear = Text({
              .english = "a Slingshot",
              .french  = "un lance-pierre",
              .spanish = "una resortera de las hadas",
              .italian = "una fionda",
              .german  = "eine Schleuder",
          }) });

    Set(PROGRESSIVE_WALLET, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a mo' money holder",
                  .french  = "un sac à sous",
                  .spanish = "una cartera de dinero",
                  .italian = "un sacco di grana",
                  .german  = "ein Taschengeld-Behältnis",
              }),
              Text({
                  .english = "a gem purse",
                  .french  = "une sacoche",
                  .spanish = "un zurrón de gemas",
                  .italian = "una borsa di gemme",
                  .german  = "ein Edelsteinkästchen",
              }),
              Text({
                  .english = "a portable bank",
                  .french  = "une petite banque",
                  .spanish = "un banco portable",
                  .italian = "un salvadanaio",
                  .german  = "eine tragbare Bank",
              }),
          },
          .ambiguous{ Text({
              .english = "a prize of the House of Skulltulas",
              .french  = "un prix de la maison des Skulltulas",
              .spanish = "un obsequio de la Casa Skulltula",
              .italian = "un premio delle Aracnule",
              .german  = "ein Preis des Skulltula-Hauses",
          }) },
          .clear = Text({
              .english = "a Wallet",
              .french  = "une bourse",
              .spanish = "una bolsa de rupias",
              .italian = "un portarupie",
              .german  = "eine Geldbörse",
          }) });

    Set(PROGRESSIVE_SCALE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a deeper dive",
                  .french  = "une bulle de plongée",
                  .spanish = "un profundo buceo",
                  .italian = "un'immensa immersione",
                  .german  = "Schwimmflügel$",
              }),
              Text({
                  .english = "a piece of Zora",
                  .french  = "un morceau de Zora",
                  .spanish = "un fragmento de Zora",
                  .italian = "un pezzetto di Zora",
                  .german  = "ein Zorateil",
              }),
          },
          .ambiguous{ Text({
              .english = "a diving tool",
              .french  = "un outil de plongée",
              .spanish = "un instrumento de buceo",
              .italian = "uno strumento per immersioni",
              .german  = "ein Tauchgerät",
          }) },
          .clear = Text({
              .english = "a Zora Scale",
              .french  = "une écaille Zora",
              .spanish = "una escama Zora",
              .italian = "una squama Zora",
              .german  = "eine Zora-Schuppe",
          }) });

    Set(PROGRESSIVE_NUT_UPGRADE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "more nuts",
                  .french  = "encore plus de noix",
                  .spanish = "más semillas de nogal",
                  .italian = "più noci$",
                  .german  = "ein Nuss-Erweiterer",
              }),
              Text({
                  .english = "flashbang storage",
                  .french  = "un sac à noix",
                  .spanish = "más frutos aturdidores",
                  .italian = "una tasca piena di granate stordenti",
                  .german  = "eine Blendgranatentasche",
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
              .english = "Deku Nut Capacity",
              .french  = "une augmentation de noix Mojo",
              .spanish = "un aumento de nueces deku",
              .italian = "un'espansione per le noci Deku",
              .german  = "eine Nuss-Kapazität Aufwertung",
          }) });

    Set(PROGRESSIVE_STICK_UPGRADE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a lumber rack",
                  .french  = "un paquet de bois",
                  .spanish = "más bastones",
                  .italian = "una tasca piena di stuzzicadenti",
                  .german  = "ein Holzförderer",
              }),
              Text({
                  .english = "more flammable twigs",
                  .french  = "beaucoup de branches",
                  .spanish = "más varas",
                  .italian = "più ramaglie infiammabili$",
                  .german  = "mehr Brennmaterial",
              }),
          },
          .ambiguous{ Text({
              .english = "some Deku munitions",
              .french  = "un paquet de munitions Mojo",
              .spanish = "un montón de municiones Deku",
              .italian = "un pacchetto di munizioni Deku",
              .german  = "etwas Deku-Munition",
          }) },
          .clear = Text({
              .english = "Deku Stick Capacity",
              .french  = "une augmentation de bâtons Mojo",
              .spanish = "un aumento de palos deku",
              .italian = "un'espansione per i rami Deku",
              .german  = "eine Stab-Kapazität Aufwertung",
          }) });

    Set(PROGRESSIVE_MAGIC_METER, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "mystic training",
                  .french  = "un potentiel magique",
                  .spanish = "una maestría mística",
                  .italian = "un addestramento mistico",
                  .german  = "mystisches Training",
              }),
              Text({
                  .english = "pixie dust",
                  .french  = "de la poudre de fée",
                  .spanish = "un polvo de hada",
                  .italian = "polvere di fata",
                  .german  = "Feenstaub",
              }),
              Text({
                  .english = "a green rectangle",
                  .french  = "un rectangle vert",
                  .spanish = "una verduzca barra",
                  .italian = "un rettangolo verde",
                  .german  = "ein grünes Rechteck",
              }),
          },
          .ambiguous{ Text({
              .english = "a Great Fairy's power",
              .french  = "le pouvoir d'une grande fée",
              .spanish = "el poder de una Gran Hada",
              .italian = "il potere di una Fata radiosa",
              .german  = "eine Fähigkeit der Feen",
          }) },
          .clear = Text({
              .english = "a Magic Meter",
              .french  = "une jauge de magie",
              .spanish = "un aumento de poder mágico",
              .italian = "una barra della magia",
              .german  = "Magische Kraft",
          }) });

    Set(PROGRESSIVE_OCARINA, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a flute",
                  .french  = "un bec musical",
                  .spanish = "un utensilio musical",
                  .italian = "una piccola oca",
                  .german  = "eine Flöte",
              }),
              Text({
                  .english = "a music maker",
                  .french  = "un porteur de chansons",
                  .spanish = "un instrumento",
                  .italian = "una patata bucata",
                  .german  = "ein Musikmacher",
              }),
          },
          .ambiguous{
              Text({
                  .english = "something given by Saria",
                  .french  = "un cadeau de Saria",
                  .spanish = "un obsequio de Saria",
                  .italian = "una cosa di Saria",
                  .german  = "etwas von Salia",
              }),
              Text({
                  .english = "something kept by the royal family",
                  .french  = "une chose qui paralyse",
                  .spanish = "algo guardado por la familia real",
                  .italian = "una cosa della famiglia reale",
                  .german  = "etwas aus dem Besitz der Königsfamilie",
              }),
          },
          .clear = Text({
              .english = "an Ocarina",
              .french  = "un ocarina",
              .spanish = "una ocarina",
              .italian = "un'ocarina",
              .german  = "eine Okarina",
          }) });

    Set(PROGRESSIVE_BOMBCHUS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "mice bombs",
                  .french  = "un adorable explosif",
                  .spanish = "unas bombas roedoras",
                  .italian = "sorci esplosivi$",
                  .german  = "Mausbomben$",
              }),
              Text({
                  .english = "proximity mice",
                  .french  = "une mine anti-rongeur",
                  .spanish = "unos explosivos ratoncitos",
                  .italian = "topi a orologeria$",
                  .german  = "Näherungsbomben$",
              }),
              Text({
                  .english = "wall crawlers",
                  .french  = "un rapide grimpeur",
                  .spanish = "unos trepaparedes",
                  .italian = "arrampicamuri$",
                  .german  = "Wandkrabbler$",
              }),
              Text({
                  .english = "trail blazers",
                  .french  = "un zigzag éclatant",
                  .spanish = "unas ratas propulsadas",
                  .italian = "scie a zig-zag$",
                  .german  = "Wegbereiterinnen$",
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
              .english = "Bombchus",
              .french{
                  .NA  = "un paquet de Bombchus",
                  .EUR = "un paquet de missiles teigneux",
              },
              .spanish = "unos bombchus",
              .italian = "alcune radiomine$",
              .german  = "Krabbelminen$",
          }) });

    Set(PROGRESSIVE_GORONSWORD, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a long blade",
                  .french  = "une longue lame",
                  .spanish = "una gran hoja",
                  .italian = "una lunga lama",
                  .german  = "eine lange Klinge",
              }),
              Text({
                  .english = "a Goron weapon",
                  .french  = "une arme Goron",
                  .spanish = "un arma goron",
                  .italian = "un'arma Goron",
                  .german  = "eine goronische Waffe",
              }),
          },
          .ambiguous{ Text({
              .english = "a sword",
              .french  = "une épée",
              .spanish = "una espada",
              .italian = "una spada",
              .german  = "ein Schwert",
          }) },
          .clear = Text({
              .english = "a Goron Sword",
              .french  = "une épée Goron",
              .spanish = "una espada goron",
              .italian = "una spada Goron",
              .german  = "ein Goronen-Schwert",
          }) });
}
