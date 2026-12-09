#include "hints.hpp"

void HintText::InitTable_Items_Rewards() {
    Set(KOKIRI_EMERALD, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a green stone",
                  .french  = "une pierre verte",
                  .spanish = "una piedra verde",
                  .italian = "una pietra verde",
                  .german  = "ein grüner Stein",
              }),
              Text({
                  .english = "a gift before death",
                  .french  = "le dernier souffle d'un arbre",
                  .spanish = "un obsequio testamentario",
                  .italian = "un dono dal letto di morte",
                  .german  = "ein Abschiedsgeschenk",
              }),
          },
          .ambiguous{ Text({
              .english = "a spiritual stone",
              .french  = "une pierre spirituelle",
              .spanish = "una piedra espiritual",
              .italian = "una pietra spirituale",
              .german  = "ein Heiliger Stein",
          }) },
          .clear = Text({
              .english = "the Kokiri Emerald",
              .french  = "l'émeraude Kokiri",
              .spanish = "la Esmeralda de los Kokiri",
              .italian = "lo smeraldo dei Kokiri",
              .german  = "der Kokiri-Smaragd",
          }) });

    Set(GORON_RUBY, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a red stone",
                  .french  = "une pierre rouge",
                  .spanish = "una piedra carmín",
                  .italian = "una pietra rossa",
                  .german  = "ein roter Stein",
              }),
              Text({
                  .english = "sworn brotherhood",
                  .french  = "un serment de fraternité",
                  .spanish = "el juramento de hermanos de sangre",
                  .italian = "fratellanza rocciosa",
                  .german  = "die geschworene Bruderschaft",
              }),
          },
          .ambiguous{ Text({
              .english = "a spiritual stone",
              .french  = "une pierre spirituelle",
              .spanish = "una piedra espiritual",
              .italian = "una pietra spirituale",
              .german  = "ein Heiliger Stein",
          }) },
          .clear = Text({
              .english = "the Goron Ruby",
              .french  = "le rubis Goron",
              .spanish = "el Rubí de los Goron",
              .italian = "il rubino dei Goron",
              .german  = "der Goronen-Rubin",
          }) });

    Set(ZORA_SAPPHIRE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a blue stone",
                  .french  = "une pierre bleue",
                  .spanish = "una piedra celeste",
                  .italian = "una pietra azzurra",
                  .german  = "ein blauer Stein",
              }),
              Text({
                  .english = "an engagement gift",
                  .french  = "un cadeau de mariage",
                  .spanish = "un regalo de compromiso",
                  .italian = "un regalo di fidanzamento",
                  .german  = "ein Verlobungsgeschenk",
              }),
          },
          .ambiguous{ Text({
              .english = "a spiritual stone",
              .french  = "une pierre spirituelle",
              .spanish = "una piedra espiritual",
              .italian = "una pietra spirituale",
              .german  = "ein Heiliger Stein",
          }) },
          .clear = Text({
              .english = "the Zora Sapphire",
              .french  = "le saphir Zora",
              .spanish = "el Zafiro de los Zora",
              .italian = "lo zaffiro degli Zora",
              .german  = "der Zora-Saphir",
          }) });

    Set(FOREST_MEDALLION, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a green coin",
                  .french  = "une pièce verte",
                  .spanish = "una moneda esmeralda",
                  .italian = "un disco verde",
                  .german  = "eine grüne Münze",
              }),
              Text({
                  .english = "Saria's friendship",
                  .french  = "l'amitié de Saria",
                  .spanish = "la amistad de Saria",
                  .italian = "il potere di Saria",
                  .german  = "Salias Freundschaft",
              }),
          },
          .ambiguous{ Text({
              .english = "a medallion",
              .french  = "un médaillon",
              .spanish = "un medallón",
              .italian = "un medaglione",
              .german  = "ein Amulett",
          }) },
          .clear = Text({
              .english = "the Forest Medallion",
              .french  = "le médaillon de la forêt",
              .spanish = "el Medallón del Bosque",
              .italian = "il medaglione della Foresta",
              .german  = "das Amulett des Waldes",
          }) });

    Set(FIRE_MEDALLION, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a red coin",
                  .french  = "une pièce rouge",
                  .spanish = "una moneda rubí",
                  .italian = "un disco rosso",
                  .german  = "eine rote Münze",
              }),
              Text({
                  .english = "Darunia's power",
                  .french  = "la fraternité de Darunia",
                  .spanish = "la fraternidad de Darunia",
                  .italian = "il potere di Darunia",
                  .german  = "Darunias Kraft",
              }),
          },
          .ambiguous{ Text({
              .english = "a medallion",
              .french  = "un médaillon",
              .spanish = "un medallón",
              .italian = "un medaglione",
              .german  = "ein Amulett",
          }) },
          .clear = Text({
              .english = "the Fire Medallion",
              .french  = "le médaillon du feu",
              .spanish = "el Medallón del Fuego",
              .italian = "il medaglione del Fuoco",
              .german  = "das Amulett des Feuers",
          }) });

    Set(WATER_MEDALLION, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a blue coin",
                  .french  = "une pièce bleue",
                  .spanish = "una moneda zafiro",
                  .italian = "un disco blu",
                  .german  = "eine blaue Münze",
              }),
              Text({
                  .english = "Ruto's power",
                  .french  = "l'amour de Ruto",
                  .spanish = "el amor de Ruto",
                  .italian = "il potere di Ruto",
                  .german  = "Rutos Kraft",
              }),
          },
          .ambiguous{ Text({
              .english = "a medallion",
              .french  = "un médaillon",
              .spanish = "un medallón",
              .italian = "un medaglione",
              .german  = "ein Amulett",
          }) },
          .clear = Text({
              .english = "the Water Medallion",
              .french  = "le médaillon de l'eau",
              .spanish = "el Medallón del Agua",
              .italian = "il medaglione dell'Acqua",
              .german  = "das Amulett des Wassers",
          }) });

    Set(SPIRIT_MEDALLION, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "an orange coin",
                  .french  = "une pièce orange",
                  .spanish = "una moneda ámbar",
                  .italian = "un disco arancione",
                  .german  = "eine orangene Münze",
              }),
              Text({
                  .english = "Nabooru's power",
                  .french  = "le respect de Nabooru",
                  .spanish = "el respeto de Nabooru",
                  .italian = "il potere di Naburu",
                  .german  = "Naborus Kraft",
              }),
          },
          .ambiguous{ Text({
              .english = "a medallion",
              .french  = "un médaillon",
              .spanish = "un medallón",
              .italian = "un medaglione",
              .german  = "ein Amulett",
          }) },
          .clear = Text({
              .english = "the Spirit Medallion",
              .french  = "le médaillon de l'esprit",
              .spanish = "el Medallón del Espíritu",
              .italian = "il medaglione dello Spirito",
              .german  = "das Amulett der Geister",
          }) });

    Set(SHADOW_MEDALLION, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a purple coin",
                  .french  = "une pièce pourpre",
                  .spanish = "una moneda malva",
                  .italian = "un disco viola",
                  .german  = "eine violette Münze",
              }),
              Text({
                  .english = "Impa's power",
                  .french  = "la confiance d'Impa",
                  .spanish = "la confianza de Impa",
                  .italian = "il potere di Impa",
                  .german  = "Impas Kraft",
              }),
          },
          .ambiguous{ Text({
              .english = "a medallion",
              .french  = "un médaillon",
              .spanish = "un medallón",
              .italian = "un medaglione",
              .german  = "ein Amulett",
          }) },
          .clear = Text({
              .english = "the Shadow Medallion",
              .french  = "le médaillon de l'ombre",
              .spanish = "el Medallón de la Sombra",
              .italian = "il medaglione dell'Ombra",
              .german  = "das Amulett des Schattens",
          }) });

    Set(LIGHT_MEDALLION, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a yellow coin",
                  .french  = "une pièce jaune",
                  .spanish = "una moneda resplandeciente",
                  .italian = "un disco giallo",
                  .german  = "eine gelbe Münze",
              }),
              Text({
                  .english = "Rauru's power",
                  .french  = "la foi de Rauru",
                  .spanish = "la fe de Rauru",
                  .italian = "il potere di Raul",
                  .german  = "Raurus Kraft",
              }),
          },
          .ambiguous{ Text({
              .english = "a medallion",
              .french  = "un médaillon",
              .spanish = "un medallón",
              .italian = "un medaglione",
              .german  = "ein Amulett",
          }) },
          .clear = Text({
              .english = "the Light Medallion",
              .french  = "le médaillon de la lumière",
              .spanish = "el Medallón de la Luz",
              .italian = "il medaglione della Luce",
              .german  = "das Amulett des Lichts",
          }) });
}
