#include "hints.hpp"

void HintText::InitTable_Items_Bottles() {
    Set(EMPTY_BOTTLE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a glass container",
                  .french  = "un cylindre de cristal",
                  .spanish = "un recipiente de cristal",
                  .italian = "un vaso di cristallo",
                  .german  = "ein Glascontainer",
              }),
              Text({
                  .english = "an empty jar",
                  .french  = "une jarre incassable",
                  .spanish = "un frasco vacío",
                  .italian = "una bottiglia",
                  .german  = "ein leeres Gefäß",
              }),
              Text({
                  .english = "encased air",
                  .french  = "un bocal d'air",
                  .spanish = "aire a presión",
                  .italian = "aria rinchiusa",
                  .german  = "verpackte Luft",
              }),
          },
          .ambiguous{ Text({
              .english = "a bottle",
              .french  = "un flacon",
              .spanish = "una botella",
              .italian = "un'ampolla",
              .german  = "eine Flasche",
          }) },
          .clear = Text({
              .english = "a Bottle",
              .french  = "un flacon vide",
              .spanish = "una botella",
              .italian = "un'ampolla",
              .german  = "eine leere Flasche",
          }) });

    Set(BOTTLE_WITH_MILK, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "cow juice",
                  .french  = "une source de calcium",
                  .spanish = "una fuente de calcio",
                  .italian = "una fonte di calcio",
                  .german  = "Kuhsaft",
              }),
              Text({
                  .english = "a white liquid",
                  .french  = "un liquide blanc",
                  .spanish = "una bebida nutritiva",
                  .italian = "un liquido bianco",
                  .german  = "eine weiße Flüssigkeit",
              }),
              Text({
                  .english = "a baby's breakfast",
                  .french  = "du jus pour bébé",
                  .spanish = "un trago para bebés",
                  .italian = "cibo per cuccioli",
                  .german  = "Babyfrühstück",
              }),
          },
          .ambiguous{ Text({
              .english = "a bottle",
              .french  = "un flacon",
              .spanish = "una botella",
              .italian = "un'ampolla",
              .german  = "eine Flasche",
          }) },
          .clear = Text({
              .english = "a Milk Bottle",
              .french  = "un flacon de lait",
              .spanish = "una botella de leche",
              .italian = "un'ampolla di latte",
              .german  = "eine Flasche (Lon Lon-Milch)",
          }) });

    Set(BOTTLE_WITH_RED_POTION, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a vitality vial",
                  .french  = "un mélange de vitalité",
                  .spanish = "una pócima vitalicia",
                  .italian = "un succo d'arancia",
                  .german  = "ein Vitalitätsfläschchen",
              }),
              Text({
                  .english = "a red liquid",
                  .french  = "un liquide rouge",
                  .spanish = "un remedio rojizo",
                  .italian = "un liquido rosso",
                  .german  = "eine rote Flüssigkeit",
              }),
          },
          .ambiguous{ Text({
              .english = "a bottle",
              .french  = "un flacon",
              .spanish = "una botella",
              .italian = "un'ampolla",
              .german  = "eine Flasche",
          }) },
          .clear = Text({
              .english = "a Red Potion Bottle",
              .french  = "un flacon de potion rouge",
              .spanish = "una botella de poción roja",
              .italian = "un'ampolla di pozione vita",
              .german  = "eine Flasche (Rotes Elixier)",
          }) });

    Set(BOTTLE_WITH_GREEN_POTION, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a magic mixture",
                  .french  = "une réserve magique",
                  .spanish = "un potingue mágico",
                  .italian = "un succo di kiwi",
                  .german  = "eine magische Mixtur",
              }),
              Text({
                  .english = "a green liquid",
                  .french  = "un liquide vert",
                  .spanish = "un remedio verduzco",
                  .italian = "un liquido verde",
                  .german  = "eine grüne Flüssigkeit",
              }),
          },
          .ambiguous{ Text({
              .english = "a bottle",
              .french  = "un flacon",
              .spanish = "una botella",
              .italian = "un'ampolla",
              .german  = "eine Flasche",
          }) },
          .clear = Text({
              .english = "a Green Potion Bottle",
              .french  = "un flacon de potion verte",
              .spanish = "una botella de poción verde",
              .italian = "un'ampolla di pozione magica",
              .german  = "eine Flasche (Grünes Elixier)",
          }) });

    Set(BOTTLE_WITH_BLUE_POTION, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "an ailment antidote",
                  .french  = "l'élixir ultime",
                  .spanish = "un antídoto para el dolor",
                  .italian = "uno sciroppo di anice",
                  .german  = "ein Allheilmittel",
              }),
              Text({
                  .english = "a blue liquid",
                  .french  = "un liquide bleu",
                  .spanish = "un remedio índigo",
                  .italian = "un liquido blu",
                  .german  = "eine blaue Flüssigkeit",
              }),
          },
          .ambiguous{ Text({
              .english = "a bottle",
              .french  = "un flacon",
              .spanish = "una botella",
              .italian = "un'ampolla",
              .german  = "eine Flasche",
          }) },
          .clear = Text({
              .english = "a Blue Potion Bottle",
              .french  = "un flacon de potion bleue",
              .spanish = "una botella de poción azul",
              .italian = "un'ampolla di pozione curatutto",
              .german  = "eine Flasche (Blaues Elixier)",
          }) });

    Set(BOTTLE_WITH_FAIRY, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "an imprisoned fairy",
                  .french  = "une fée emprisonnée",
                  .spanish = "un hada atrapada",
                  .italian = "una fata imprigionata",
                  .german  = "eine eingesperrte Fee",
              }),
              Text({
                  .english = "an extra life",
                  .french  = "une vie de rechange",
                  .spanish = "una oportunidad más",
                  .italian = "un 1-UP",
                  .german  = "ein Extraleben",
              }),
              Text({
                  .english = "Navi's cousin",
                  .french  = "le cousin de Navi",
                  .spanish = "una prima de Navi",
                  .italian = "una cugina di Navi",
                  .german  = "Navis Cousine",
              }),
          },
          .ambiguous{ Text({
              .english = "a bottle",
              .french  = "un flacon",
              .spanish = "una botella",
              .italian = "un'ampolla",
              .german  = "eine Flasche",
          }) },
          .clear = Text({
              .english = "a Fairy Bottle",
              .french  = "une fée en flacon",
              .spanish = "un hada en una botella",
              .italian = "una fata in un'ampolla",
              .german  = "eine Flasche (Fee)",
          }) });

    Set(BOTTLE_WITH_FISH, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "an aquarium",
                  .french  = "un aquarium",
                  .spanish = "un escamado ser",
                  .italian = "un acquario",
                  .german  = "ein Aquarium",
              }),
              Text({
                  .english = "a deity's snack",
                  .french  = "le repas d'un dieu marin",
                  .spanish = "un tentempié de cierta deidad",
                  .italian = "la merenda di una divinità",
                  .german  = "ein göttlicher Imbiss",
              }),
          },
          .ambiguous{ Text({
              .english = "a bottle",
              .french  = "un flacon",
              .spanish = "una botella",
              .italian = "un'ampolla",
              .german  = "eine Flasche",
          }) },
          .clear = Text({
              .english = "a Fish Bottle",
              .french  = "un poisson en flacon",
              .spanish = "un pez en una botella",
              .italian = "un pesce in un'ampolla",
              .german  = "eine Flasche (Fisch)",
          }) });

    Set(BOTTLE_WITH_BLUE_FIRE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a conflagration canteen",
                  .french  = "une mystérieuse flamme",
                  .spanish = "un incendio retenido",
                  .italian = "una fiasca di fiamme",
                  .german  = "eine brennende Feldflasche",
              }),
              Text({
                  .english = "an icemelt jar",
                  .french  = "un brasier glacial",
                  .spanish = "unas brasas enfrascadas",
                  .italian = "freddezza portatile",
                  .german  = "ein Eisschmelz-Gefäß",
              }),
          },
          .ambiguous{ Text({
              .english = "a bottle",
              .french  = "un flacon",
              .spanish = "una botella",
              .italian = "un'ampolla",
              .german  = "eine Flasche",
          }) },
          .clear = Text({
              .english = "a Blue Fire Bottle",
              .french  = "une flamme bleue en flacon",
              .spanish = "una botella de fuego azul",
              .italian = "un'ampolla di fuoco blu",
              .german  = "eine Flasche (Blaues Feuer)",
          }) });

    Set(BOTTLE_WITH_BUGS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "an insectarium",
                  .french  = "un insectarium",
                  .spanish = "unos invertebrados seres",
                  .italian = "un artropode in vetro",
                  .german  = "ein Insektarium",
              }),
              Text({
                  .english = "Skulltula finders",
                  .french  = "une poignée de trouve-Skulltula",
                  .spanish = "unos rastreadores de skulltulas",
                  .italian = "cercatori di Aracnule$",
                  .german  = "der Skulltula-Suchtrupp",
              }),
          },
          .ambiguous{ Text({
              .english = "a bottle",
              .french  = "un flacon",
              .spanish = "una botella",
              .italian = "un'ampolla",
              .german  = "eine Flasche",
          }) },
          .clear = Text({
              .english = "a Bug Bottle",
              .french  = "un insecte en flacon",
              .spanish = "unos insectos en una botella",
              .italian = "un insetto in un'ampolla",
              .german  = "eine Flasche (Käfer)",
          }) });

    Set(BOTTLE_WITH_POE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a spooky ghost",
                  .french  = "un effroyable fantôme",
                  .spanish = "un espantoso espectro",
                  .italian = "un sinistro spirito",
                  .german  = "ein gruseliger Geist",
              }),
              Text({
                  .english = "a face in the jar",
                  .french  = "un visage dans un bocal",
                  .spanish = "una expresión enfrascada",
                  .italian = "una faccia in una borraccia",
                  .german  = "ein Gesicht im Gefäß",
              }),
          },
          .ambiguous{ Text({
              .english = "a bottle",
              .french  = "un flacon",
              .spanish = "una botella",
              .italian = "un'ampolla",
              .german  = "eine Flasche",
          }) },
          .clear = Text({
              .english = "a Poe Bottle",
              .french{
                  .NA  = "un esprit en flacon",
                  .EUR = "un spectre en flacon",
              },
              .spanish = "un Poe en una botella",
              .italian = "un Poo in un'ampolla",
              .german  = "eine Flasche (Irrlicht)",
          }) });

    Set(BOTTLE_WITH_BIG_POE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "the spookiest ghost",
                  .french  = "un épouvantable spectre",
                  .spanish = "el espectro más espeluznante",
                  .italian = "un destro spettro",
                  .german  = "der gruseligste Geist",
              }),
              Text({
                  .english = "a sidequest spirit",
                  .french  = "un précieux esprit",
                  .spanish = "un buen valorado espíritu",
                  .italian = "un fantasma che scappa",
                  .german  = "ein Wesen für eine Nebenquest",
              }),
          },
          .ambiguous{ Text({
              .english = "a bottle",
              .french  = "un flacon",
              .spanish = "una botella",
              .italian = "un'ampolla",
              .german  = "eine Flasche",
          }) },
          .clear = Text({
              .english = "a Big Poe Bottle",
              .french{
                  .NA  = "un grand esprit en flacon",
                  .EUR = "une âme en flacon",
              },
              .spanish = "un Gran Poe en una botella",
              .italian = "un Grande Poo in un'ampolla",
              .german  = "eine Flasche (Nachtschwärmer)",
          }) });

    Set(RUTOS_LETTER, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a call for help",
                  .french  = "un appel au secours",
                  .spanish = "una llamada de auxilio",
                  .italian = "una chiamata d'aiuto",
                  .german  = "ein Hilferuf",
              }),
              Text({
                  .english = "the note that Mweeps",
                  .french  = "un message qui fait mwip",
                  .spanish = "un escrito mweep",
                  .italian = "la causa dei \"mweep\"",
                  .german  = "eine Notiz die 'miep't",
              }),
              Text({
                  .english = "an SOS call",
                  .french  = "un signal SOS",
                  .spanish = "una nota de socorro",
                  .italian = "un segnale SOS",
                  .german  = "ein Notruf",
              }),
              Text({
                  .english = "a fishy stationery",
                  .french  = "un papier mouillé",
                  .spanish = "un mensaje de ayuda",
                  .italian = "carta bagnata",
                  .german  = "fischiges Briefpapier",
              }),
          },
          .ambiguous{ Text({
              .english = "a bottle",
              .french  = "un flacon",
              .spanish = "una botella",
              .italian = "un'ampolla",
              .german  = "eine Flasche",
          }) },
          .clear = Text({
              .english = "Ruto's Letter",
              .french  = "la lettre de Ruto",
              .spanish = "la carta de Ruto",
              .italian = "la lettera di Ruto",
              .german  = "Rutos Brief",
          }) });
}
