#include "hints.hpp"

void HintText::InitTable_Items_Misc() {
    Set(PIECE_OF_HEART, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a little love",
                  .french  = "un peu plus d'amour",
                  .spanish = "un cuarto de amor",
                  .italian = "un po' di amore",
                  .german  = "ein bisschen Liebe",
              }),
              Text({
                  .english = "a broken heart",
                  .french  = "un cœur brisé",
                  .spanish = "un corazón roto",
                  .italian = "un cuore spezzato",
                  .german  = "ein gebrochenes Herz",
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
              .english = "a Piece of Heart",
              .french  = "un quart de cœur",
              .spanish = "una pieza de corazón",
              .italian = "un frammento di cuore",
              .german  = "ein Herzteil",
          }) });

    Set(HEART_CONTAINER, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a lot of love",
                  .french  = "le grand amour",
                  .spanish = "amor por doquier",
                  .italian = "un grande amore",
                  .german  = "viel Liebe",
              }),
              Text({
                  .english = "a Valentine's gift",
                  .french  = "un cadeau de Saint-Valentin",
                  .spanish = "un contenedor de afección",
                  .italian = "un dono di San Valentino",
                  .german  = "ein Geschenk zum Valentinstag",
              }),
              Text({
                  .english = "a boss's organ",
                  .french  = "un organe de monstre",
                  .spanish = "los órganos de un jefe",
                  .italian = "le spoglie di un boss$",
                  .german  = "ein Organ eines Endgegners",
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
              .english = "a Heart Container",
              .french  = "un réceptacle de cœur",
              .spanish = "un contenedor de corazón",
              .italian = "un portacuori",
              .german  = "ein Herzcontainer",
          }) });

    Set(ICE_TRAP, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a gift from Ganon",
                  .french  = "un cadeau de Ganon",
                  .spanish = "un regalo de Ganon",
                  .italian = "un regalo di Ganon",
                  .german  = "ein Geschenk Ganons",
              }),
              Text({
                  .english = "a chilling discovery",
                  .french  = "une frissonante découverte",
                  .spanish = "un escalofriante hallazgo",
                  .italian = "una scoperta agghiacciante",
                  .german  = "eine kühle Entdeckung",
              }),
              Text({
                  .english = "frosty fun",
                  .french  = "une engelure",
                  .spanish = "una gélida diversión",
                  .italian = "il cugino di Geronimo",
                  .german  = "frostiger Spaß",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a Great Fairy's power",
                  .french  = "le pouvoir d'une grande fée",
                  .spanish = "el poder de una Gran Hada",
                  .italian = "il potere di una Grande Fata",
                  .german  = "eine Fähigkeit der Feen",
              }),
              Text({
                  .english = "a magic arrow",
                  .french  = "une flèche magique",
                  .spanish = "una flecha mágica",
                  .italian = "una freccia incantata",
                  .german  = "magische Pfeile$",
              }),
              Text({
                  .english = "a medallion",
                  .french  = "un médaillon",
                  .spanish = "un medallón",
                  .italian = "un Medaglione",
                  .german  = "ein Amulett",
              }),
              Text({
                  .english = "a spiritual stone",
                  .french  = "une pierre spirituelle",
                  .spanish = "una piedra espiritual",
                  .italian = "una Pietra Spirituale",
                  .german  = "ein Heiliger Stein",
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
              .english = "an Ice Trap",
              .french  = "un piège de glace",
              .spanish = "una trampa de hielo",
              .italian = "una trappola",
              .german  = "eine Eisfalle",
          }) });

    Set(TREASURE_GAME_HEART, HintCategory::Item,
        { .obscure{ Text({
              .english = "a victory valentine",
              .french  = "un amour gagnant",
              .spanish = "el amor victorioso",
              .italian = "amore vincitore",
              .german  = "ein Schätzchen des Sieges",
          }) },
          .ambiguous{ Text({
              .english = "something heart-shaped",
              .french  = "une chose en forme de cœur",
              .spanish = "algo con forma de corazón",
              .italian = "qualcosa a forma di cuore",
              .german  = "etwas herzförmiges",
          }) },
          .clear = Text({
              .english = "a Piece of Heart",
              .french  = "un quart de cœur",
              .spanish = "el amor de la victoria",
              .italian = "un frammento di cuore",
              .german  = "ein Herzteil",
          }) });

    Set(TREASURE_GAME_GREEN_RUPEE, HintCategory::Item,
        { .obscure{ Text({
              .english = "the dollar of defeat",
              .french  = "le rubis de la défaite",
              .spanish = "el peso de la derrota",
              .italian = "la moneta della sconfitta",
              .german  = "der Rubin des Verlierers",
          }) },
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

    Set(TRIFORCE_PIECE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a triumph fork",
                  .french  = "la Tribosse",
                  .spanish = "un trígono del triunfo",
                  .italian = "una triporta dorata",
                  .german  = "ein Siegerdreieck",
              }),
              Text({
                  .english = "cheese",
                  .french  = "du fromage",
                  .spanish = "un porción de queso",
                  .italian = "del formaggio",
                  .german  = "Käse",
              }),
              Text({
                  .english = "a gold fragment",
                  .french  = "un fragment d'or",
                  .spanish = "un fragmento dorado",
                  .italian = "un frammento dorato",
                  .german  = "ein Goldfragment",
              }),
          },
          .clear = Text({
              .english = "a Piece of the Triforce",
              .french  = "un fragment de la Triforce",
              .spanish = "un fragmento de la Trifuerza",
              .italian = "un frammento di Triforza",
              .german  = "ein Triforce-Splitter",
          }) });

    Set(EPONA, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a horse",
                  .french  = "un fidèle destrier",
                  .spanish = "una yegua",
                  .italian = "una cavalla",
                  .german  = "ein Pferd",
              }),
              Text({
                  .english = "a four legged friend",
                  .french  = "un puissant animal",
                  .spanish = "una amiga cuadrúpeda",
                  .italian = "un'amica a quattro zampe",
                  .german  = "ein vierbeiniger Freund",
              }),
          },
          .ambiguous{
              Text({
                  .english = "something from Malon",
                  .french  = "un cadeau de Malon",
                  .spanish = "un obsequio de Malon",
                  .italian = "un dono di Malon",
                  .german  = "etwas von Malon",
              }),
              Text({
                  .english = "a song sung by frogs",
                  .french  = "une chanson aimée des grenouilles",
                  .spanish = "una melodía de ranas",
                  .italian = "un animale",
                  .german  = "ein von Fröschen gesungenes Lied",
              }),
              Text({
                  .english = "something to cross a broken bridge",
                  .french  = "une chose pour traverser un pont brisé",
                  .spanish = "algo para cruzar un puente roto",
                  .italian = "qualcosa per oltrepassare un ponte rotto",
                  .german  = "etwas um eine zerstörte Brücke zu überqueren",
              }),
          },
          .clear = Text({
              .english = "Epona",
              .french  = "Epona",
              .spanish = "a Epona",
              .italian = "Epona",
              .german  = "Epona",
          }) });

    Set(HINT_MYSTERIOUS, HintCategory::Item,
        { // only obscure text, used for merchants without hints
          .obscure{
              Text({
                  .english = "something mysterious",
                  .french  = "un sacré mystère",
                  .spanish = "algo misterioso",
                  .italian = "qualcosa di misterioso",
                  .german  = "etwas Unvorhergesehenes",
              }),
              Text({
                  .english = "an unknown treasure",
                  .french  = "un trésor inconnu",
                  .spanish = "un desconocido tesoro",
                  .italian = "un tesoro incognito",
                  .german  = "ein unbekannter Schatz",
              }),
          } });

    // Set(HINT_ERROR, HintCategory::Item,
    //     { .obscure{ Text({
    //         .english = "An Error (Please Report This)",
    //         .french  = "une erreur (signaler S.V.P.)",
    //         .spanish = "un error (repórtelo si es posible)",
    //         .italian = "un errore (segnalalo per favore)",
    //         .german  = "ein Fehler (Bitte melden)",
    //     }) } });

    Set(OCA_BUTTON_ITEM_L, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Ocarina L Button",
              .french  = "le bouton L de l'ocarina",
              .spanish = "el botón L de la ocarina",
              .italian = "il pulsante L dell'ocarina",
              .german  = "der Ocarina L-Knopf",
          }) },
          .ambiguous{ Text({
              .english = "something to play songs",
              .french  = "quelque chose qui fait des sons",
              .spanish = "algo para tocar canciones",
              .italian = "qualcosa per suonare melodie",
              .german  = "etwas um Lieder zu spielen",
          }) } });

    Set(OCA_BUTTON_ITEM_R, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Ocarina R Button",
              .french  = "le bouton R de l'ocarina",
              .spanish = "el botón R de la ocarina",
              .italian = "il pulsante R dell'ocarina",
              .german  = "der Ocarina R-Knopf",
          }) },
          .ambiguous{ Text({
              .english = "something to play songs",
              .french  = "quelque chose qui fait des sons",
              .spanish = "algo para tocar canciones",
              .italian = "qualcosa per suonare melodie",
              .german  = "etwas um Lieder zu spielen",
          }) } });

    Set(OCA_BUTTON_ITEM_X, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Ocarina X Button",
              .french  = "le bouton X de l'ocarina",
              .spanish = "el botón X de la ocarina",
              .italian = "il pulsante X dell'ocarina",
              .german  = "der Ocarina X-Knopf",
          }) },
          .ambiguous{ Text({
              .english = "something to play songs",
              .french  = "quelque chose qui fait des sons",
              .spanish = "algo para tocar canciones",
              .italian = "qualcosa per suonare melodie",
              .german  = "etwas um Lieder zu spielen",
          }) } });

    Set(OCA_BUTTON_ITEM_Y, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Ocarina Y Button",
              .french  = "le bouton Y de l'ocarina",
              .spanish = "el botón Y de la ocarina",
              .italian = "il pulsante Y dell'ocarina",
              .german  = "der Ocarina Y-Knopf",
          }) },
          .ambiguous{ Text({
              .english = "something to play songs",
              .french  = "quelque chose qui fait des sons",
              .spanish = "algo para tocar canciones",
              .italian = "qualcosa per suonare melodie",
              .german  = "etwas um Lieder zu spielen",
          }) } });

    Set(OCA_BUTTON_ITEM_A, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Ocarina A Button",
              .french  = "le bouton A de l'ocarina",
              .spanish = "el botón A de la ocarina",
              .italian = "il pulsante A dell'ocarina",
              .german  = "der Ocarina A-Knopf",
          }) },
          .ambiguous{ Text({
              .english = "something to play songs",
              .french  = "quelque chose qui fait des sons",
              .spanish = "algo para tocar canciones",
              .italian = "qualcosa per suonare melodie",
              .german  = "etwas um Lieder zu spielen",
          }) } });

    Set(UNBOTTLED_BIG_POE, HintCategory::Item,
        { .obscure{ Text({
              .english = "concentrated hatred",
              .french  = "l'essence de la haine",
              .spanish = "odio concentrado",
              .italian = "acredine concentrata",
              .german  = "allen Hass der Welt",
          }) },
          .ambiguous{ Text({
              .english = "a token of recognition",
              .french  = "une preuve de reconnaissance",
              .spanish = "una prueba de reconocimiento",
              .italian = "un simbolo di riconoscimento",
              .german  = "ein Zeichen der Anerkennung",
          }) },
          .clear = Text({
              .english = "a Big Poe",
              .french{
                  .NA  = "un Grand esprit",
                  .EUR = "une Âme",
              },
              .italian = "un Grande Poo",
              .german  = "ein Nachtschwärmer",
          }) });
}
