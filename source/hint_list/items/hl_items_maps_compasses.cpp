#include "hints.hpp"

void HintText::InitTable_Items_MapsCompasses() {
    Set(DEKU_TREE_MAP, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a mossy atlas",
                  .french  = "un atlas boisé",
                  .spanish = "un atlas musgoso",
                  .italian = "una pianta muschiosa",
                  .german  = "ein moosbedeckter Atlas",
              }),
              Text({
                  .english = "some mossy blueprints",
                  .french  = "un plan boisé",
                  .spanish = "unos planos musgosos",
                  .italian = "una planimetria muschiosa",
                  .german  = "der moosbedeckte Bauplan",
              }),
          },
          .ambiguous{ Text({
              .english = "a dungeon map",
              .french  = "une carte",
              .spanish = "un mapa",
              .italian = "una mappa",
              .german  = "eine Labyrinth-Karte",
          }) },
          .clear = Text({
              .english = "the Deku Tree Map",
              .french  = "la carte de l'arbre Mojo",
              .spanish = "el mapa del Gran Árbol Deku",
              .italian = "la mappa del Grande Albero Deku",
              .german  = "die Labyrinth-Karte des Deku-Baumes",
          }) });
    Set(DODONGOS_CAVERN_MAP, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a rocky atlas",
                  .french  = "un atlas rocheux",
                  .spanish = "un atlas rocoso",
                  .italian = "una pianta rocciosa",
                  .german  = "ein steiniger Atlas",
              }),
              Text({
                  .english = "some rocky blueprints",
                  .french  = "un plan rocheux",
                  .spanish = "unos planos rocosos",
                  .italian = "una planimetria rocciosa",
                  .german  = "der steinige Bauplan",
              }),
          },
          .ambiguous{ Text({
              .english = "a dungeon map",
              .french  = "une carte",
              .spanish = "un mapa",
              .italian = "una mappa",
              .german  = "eine Labyrinth-Karte",
          }) },
          .clear = Text({
              .english = "the Dodongo's Cavern Map",
              .french  = "la carte de la caverne Dodongo",
              .spanish = "el mapa de la Cueva de los Dodongos",
              .italian = "la mappa della caverna dei Dodongo",
              .german  = "die Labyrinth-Karte von Dodongos Höhle",
          }) });
    Set(JABU_JABUS_BELLY_MAP, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a fishy atlas",
                  .french  = "un atlas digéré",
                  .spanish = "un atlas digesto",
                  .italian = "una pianta anatomica",
                  .german  = "ein fischiger Atlas",
              }),
              Text({
                  .english = "some fishy blueprints",
                  .french  = "un plan digéré",
                  .spanish = "unos planos digestos",
                  .italian = "una planimetria anatomica",
                  .german  = "der fischige Bauplan",
              }),
          },
          .ambiguous{ Text({
              .english = "a dungeon map",
              .french  = "une carte",
              .spanish = "un mapa",
              .italian = "una mappa",
              .german  = "eine Labyrinth-Karte",
          }) },
          .clear = Text({
              .english = "the Jabu-Jabu's Belly Map",
              .french  = "la carte de Jabu-Jabu",
              .spanish = "el mapa de la Tripa de Jabu-Jabu",
              .italian = "la mappa della pancia di Jabu Jabu",
              .german  = "die Labyrinth-Karte von Jabu-Jabus Bauch",
          }) });
    Set(FOREST_TEMPLE_MAP, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a sylvan atlas",
                  .french  = "un atlas sylvestre",
                  .spanish = "un atlas enselvado",
                  .italian = "una pianta silvestre",
                  .german  = "ein sylvaner Atlas",
              }),
              Text({
                  .english = "some sylvan blueprints",
                  .french  = "un plan sylvestre",
                  .spanish = "unos planos enselvados",
                  .italian = "una planimetria silvestre",
                  .german  = "der sylvane Bauplan",
              }),
          },
          .ambiguous{ Text({
              .english = "a dungeon map",
              .french  = "une carte",
              .spanish = "un mapa",
              .italian = "una mappa",
              .german  = "eine Labyrinth-Karte",
          }) },
          .clear = Text({
              .english = "the Forest Temple Map",
              .french  = "la carte du temple de la forêt",
              .spanish = "el mapa del Templo del Bosque",
              .italian = "la mappa del Santuario della Foresta",
              .german  = "die Labyrinth-Karte des Waldtempels",
          }) });
    Set(FIRE_TEMPLE_MAP, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a molten atlas",
                  .french  = "un atlas fondu",
                  .spanish = "un atlas fundido",
                  .italian = "una pianta bollente",
                  .german  = "ein schmelzender Atlas",
              }),
              Text({
                  .english = "some molten blueprints",
                  .french  = "un plan fondu",
                  .spanish = "unos planos fundidos",
                  .italian = "una planimetria bollente",
                  .german  = "der schmelzende Bauplan",
              }),
          },
          .ambiguous{ Text({
              .english = "a dungeon map",
              .french  = "une carte",
              .spanish = "un mapa",
              .italian = "una mappa",
              .german  = "eine Labyrinth-Karte",
          }) },
          .clear = Text({
              .english = "the Fire Temple Map",
              .french  = "la carte du temple du feu",
              .spanish = "el mapa del Templo del Fuego",
              .italian = "la mappa del Santuario del Fuoco",
              .german  = "die Labyrinth-Karte des Feuertempels",
          }) });
    Set(WATER_TEMPLE_MAP, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a wet atlas",
                  .french  = "un atlas humide",
                  .spanish = "un atlas mojado",
                  .italian = "una pianta idraulica",
                  .german  = "ein nasser Atlas",
              }),
              Text({
                  .english = "some wet blueprints",
                  .french  = "un plan humide",
                  .spanish = "unos planos mojados",
                  .italian = "una planimetria idraulica",
                  .german  = "der nasse Bauplan",
              }),
          },
          .ambiguous{ Text({
              .english = "a dungeon map",
              .french  = "une carte",
              .spanish = "un mapa",
              .italian = "una mappa",
              .german  = "eine Labyrinth-Karte",
          }) },
          .clear = Text({
              .english = "the Water Temple Map",
              .french  = "la carte du temple de l'eau",
              .spanish = "el mapa del Templo del Agua",
              .italian = "la mappa del Santuario dell'Acqua",
              .german  = "die Labyrinth-Karte des Wassertempels",
          }) });
    Set(SPIRIT_TEMPLE_MAP, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a sandy atlas",
                  .french  = "un atlas sableux",
                  .spanish = "un atlas arenoso",
                  .italian = "una pianta sabbiosa",
                  .german  = "ein sandiger Atlas",
              }),
              Text({
                  .english = "some sandy blueprints",
                  .french  = "un plan sableux",
                  .spanish = "unos planos arenosos",
                  .italian = "una planimetria sabbiosa",
                  .german  = "der sandige Bauplan",
              }),
          },
          .ambiguous{ Text({
              .english = "a dungeon map",
              .french  = "une carte",
              .spanish = "un mapa",
              .italian = "una mappa",
              .german  = "eine Labyrinth-Karte",
          }) },
          .clear = Text({
              .english = "the Spirit Temple Map",
              .french  = "la carte du temple de l'esprit",
              .spanish = "el mapa del Templo del Espíritu",
              .italian = "la mappa del Santuario dello Spirito",
              .german  = "die Labyrinth-Karte des Geistertempels",
          }) });
    Set(SHADOW_TEMPLE_MAP, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a creepy atlas",
                  .french  = "un atlas sinistre",
                  .spanish = "un atlas siniestra",
                  .italian = "una pianta patibolare",
                  .german  = "ein gruseliger Atlas",
              }),
              Text({
                  .english = "some creepy blueprints",
                  .french  = "un plan sinistre",
                  .spanish = "unos planos siniestras",
                  .italian = "una planimetria patibolare",
                  .german  = "der gruselige Bauplan",
              }),
          },
          .ambiguous{ Text({
              .english = "a dungeon map",
              .french  = "une carte",
              .spanish = "un mapa",
              .italian = "una mappa",
              .german  = "eine Labyrinth-Karte",
          }) },
          .clear = Text({
              .english = "the Shadow Temple Map",
              .french  = "la carte du temple de l'ombre",
              .spanish = "el mapa del Templo de las Sombras",
              .italian = "la mappa del Santuario dell'Ombra",
              .german  = "die Labyrinth-Karte des Schattentempels",
          }) });
    Set(BOTTOM_OF_THE_WELL_MAP, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a moldy atlas",
                  .french  = "un atlas moisi",
                  .spanish = "un atlas mohoso",
                  .italian = "una pianta ammuffita",
                  .german  = "ein schimmelnder Atlas",
              }),
              Text({
                  .english = "some moldy blueprints",
                  .french  = "un plan moisi",
                  .spanish = "unos planos mohosos",
                  .italian = "una planimetria ammuffita",
                  .german  = "der schimmelnde Bauplan",
              }),
          },
          .ambiguous{ Text({
              .english = "a dungeon map",
              .french  = "une carte",
              .spanish = "un mapa",
              .italian = "una mappa",
              .german  = "eine Labyrinth-Karte",
          }) },
          .clear = Text({
              .english = "the Bottom of the Well Map",
              .french  = "la carte du fond du puits",
              .spanish = "el mapa del Fondo del pozo",
              .italian = "la mappa del fondo del pozzo",
              .german  = "die Labyrinth-Karte vom Grund des Brunnens",
          }) });
    Set(ICE_CAVERN_MAP, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a polar atlas",
                  .french  = "un atlas polaire",
                  .spanish = "un atlas polar",
                  .italian = "una pianta artica",
                  .german  = "ein polarer Atlas",
              }),
              Text({
                  .english = "some polar blueprints",
                  .french  = "un plan polaire",
                  .spanish = "unos planos polars",
                  .italian = "una planimetria artica",
                  .german  = "der polare Bauplan",
              }),
          },
          .ambiguous{ Text({
              .english = "a dungeon map",
              .french  = "une carte",
              .spanish = "un mapa",
              .italian = "una mappa",
              .german  = "eine Labyrinth-Karte",
          }) },
          .clear = Text({
              .english = "the Ice Cavern Map",
              .french  = "la carte de la caverne polaire",
              .spanish = "el mapa de la Caverna de hielo",
              .italian = "la mappa della caverna di ghiaccio",
              .german  = "die Labyrinth-Karte der Eishöhle",
          }) });
    Set(DEKU_TREE_COMPASS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a mossy treasure tracker",
                  .french  = "un cherche-trésor boisé",
                  .spanish = "un zahorí musgoso",
                  .italian = "una sonda muschiosa",
                  .german  = "ein moosbedecktes Ortungsgerät",
              }),
              Text({
                  .english = "a mossy magnetic needle",
                  .french  = "une aimant boisée",
                  .spanish = "un imán musgoso",
                  .italian = "un magnete muschioso",
                  .german  = "die moosbedeckte Magnetnadel",
              }),
          },
          .ambiguous{ Text({
              .english = "a compass",
              .french  = "une boussole",
              .spanish = "una brújula",
              .italian = "una bussola",
              .german  = "ein Kompass",
          }) },
          .clear = Text({
              .english = "the Deku Tree Compass",
              .french  = "la boussole de l'arbre Mojo",
              .spanish = "la brújula del Gran Árbol Deku",
              .italian = "la bussola del Grande Albero Deku",
              .german  = "der Kompass des Deku-Baumes",
          }) });
    Set(DODONGOS_CAVERN_COMPASS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a rocky treasure tracker",
                  .french  = "un cherche-trésor rocheux",
                  .spanish = "un zahorí rocoso",
                  .italian = "una sonda rocciosa",
                  .german  = "ein steiniges Ortungsgerät",
              }),
              Text({
                  .english = "a rocky magnetic needle",
                  .french  = "une aimant rocheux",
                  .spanish = "un imán rocoso",
                  .italian = "un magnete roccioso",
                  .german  = "die steinige Magnetnadel",
              }),
          },
          .ambiguous{ Text({
              .english = "a compass",
              .french  = "une boussole",
              .spanish = "una brújula",
              .italian = "una bussola",
              .german  = "ein Kompass",
          }) },
          .clear = Text({
              .english = "the Dodongo's Cavern Compass",
              .french  = "la boussole de la caverne Dodongo",
              .spanish = "la brújula de la Cueva de los Dodongos",
              .italian = "la bussola della caverna dei Dodongo",
              .german  = "der Kompass von Dodongos Höhle",
          }) });
    Set(JABU_JABUS_BELLY_COMPASS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a fishy treasure tracker",
                  .french  = "un cherche-trésor digéré",
                  .spanish = "un zahorí digesto",
                  .italian = "una sonda anatomica",
                  .german  = "ein fischiges Ortungsgerät",
              }),
              Text({
                  .english = "a fishy magnetic needle",
                  .french  = "une aimant digéré",
                  .spanish = "un imán digesto",
                  .italian = "un magnete anatomico",
                  .german  = "die fischige Magnetnadel",
              }),
          },
          .ambiguous{ Text({
              .english = "a compass",
              .french  = "une boussole",
              .spanish = "una brújula",
              .italian = "una bussola",
              .german  = "ein Kompass",
          }) },
          .clear = Text({
              .english = "the Jabu-Jabu's Belly Compass",
              .french  = "la boussole de Jabu-Jabu",
              .spanish = "la brújula de la Tripa de Jabu-Jabu",
              .italian = "la bussola della pancia di Jabu Jabu",
              .german  = "der Kompass von Jabu-Jabus Bauch",
          }) });
    Set(FOREST_TEMPLE_COMPASS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a sylvan treasure tracker",
                  .french  = "un cherche-trésor sylvestre",
                  .spanish = "un zahorí enselvado",
                  .italian = "una sonda silvestre",
                  .german  = "ein sylvanes Ortungsgerät",
              }),
              Text({
                  .english = "a sylvan magnetic needle",
                  .french  = "une aimant sylvestre",
                  .spanish = "un imán enselvado",
                  .italian = "un magnete silvestre",
                  .german  = "die sylvane Magnetnadel",
              }),
          },
          .ambiguous{ Text({
              .english = "a compass",
              .french  = "une boussole",
              .spanish = "una brújula",
              .italian = "una bussola",
              .german  = "ein Kompass",
          }) },
          .clear = Text({
              .english = "the Forest Temple Compass",
              .french  = "la boussole du temple de la forêt",
              .spanish = "la brújula del Templo del Bosque",
              .italian = "la bussola del Santuario della Foresta",
              .german  = "der Kompass des Waldtempels",
          }) });
    Set(FIRE_TEMPLE_COMPASS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a molten treasure tracker",
                  .french  = "un cherche-trésor fondu",
                  .spanish = "un zahorí fundido",
                  .italian = "una sonda bollente",
                  .german  = "ein schmelzendes Ortungsgerät",
              }),
              Text({
                  .english = "a molten magnetic needle",
                  .french  = "une aimant fondu",
                  .spanish = "un imán fundido",
                  .italian = "un magnete bollente",
                  .german  = "die schmelzende Magnetnadel",
              }),
          },
          .ambiguous{ Text({
              .english = "a compass",
              .french  = "une boussole",
              .spanish = "una brújula",
              .italian = "una bussola",
              .german  = "ein Kompass",
          }) },
          .clear = Text({
              .english = "the Fire Temple Compass",
              .french  = "la boussole du temple du feu",
              .spanish = "la brújula del Templo del Fuego",
              .italian = "la bussola del Santuario del Fuoco",
              .german  = "der Kompass des Feuertempels",
          }) });
    Set(WATER_TEMPLE_COMPASS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a wet treasure tracker",
                  .french  = "un cherche-trésor humide",
                  .spanish = "un zahorí mojado",
                  .italian = "una sonda idraulica",
                  .german  = "ein nasses Ortungsgerät",
              }),
              Text({
                  .english = "a wet magnetic needle",
                  .french  = "une aimant humide",
                  .spanish = "un imán mojado",
                  .italian = "un magnete idraulico",
                  .german  = "die nasse Magnetnadel",
              }),
          },
          .ambiguous{ Text({
              .english = "a compass",
              .french  = "une boussole",
              .spanish = "una brújula",
              .italian = "una bussola",
              .german  = "ein Kompass",
          }) },
          .clear = Text({
              .english = "the Water Temple Compass",
              .french  = "la boussole du temple de l'eau",
              .spanish = "la brújula del Templo del Agua",
              .italian = "la bussola del Santuario dell'Acqua",
              .german  = "der Kompass des Wassertempels",
          }) });
    Set(SPIRIT_TEMPLE_COMPASS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a sandy treasure tracker",
                  .french  = "un cherche-trésor sableux",
                  .spanish = "un zahorí arenoso",
                  .italian = "una sonda sabbiosa",
                  .german  = "ein sandiges Ortungsgerät",
              }),
              Text({
                  .english = "a sandy magnetic needle",
                  .french  = "une aimant sableux",
                  .spanish = "un imán arenoso",
                  .italian = "un magnete sabbioso",
                  .german  = "die sandige Magnetnadel",
              }),
          },
          .ambiguous{ Text({
              .english = "a compass",
              .french  = "une boussole",
              .spanish = "una brújula",
              .italian = "una bussola",
              .german  = "ein Kompass",
          }) },
          .clear = Text({
              .english = "the Spirit Temple Compass",
              .french  = "la boussole du temple de l'esprit",
              .spanish = "la brújula del Templo del Espíritu",
              .italian = "la bussola del Santuario dello Spirito",
              .german  = "der Kompass des Geistertempels",
          }) });
    Set(SHADOW_TEMPLE_COMPASS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a creepy treasure tracker",
                  .french  = "un cherche-trésor sinistre",
                  .spanish = "un zahorí siniestra",
                  .italian = "una sonda patibolare",
                  .german  = "ein gruseliges Ortungsgerät",
              }),
              Text({
                  .english = "a creepy magnetic needle",
                  .french  = "une aimant sinistre",
                  .spanish = "un imán siniestra",
                  .italian = "un magnete patibolare",
                  .german  = "die gruselige Magnetnadel",
              }),
          },
          .ambiguous{ Text({
              .english = "a compass",
              .french  = "une boussole",
              .spanish = "una brújula",
              .italian = "una bussola",
              .german  = "ein Kompass",
          }) },
          .clear = Text({
              .english = "the Shadow Temple Compass",
              .french  = "la boussole du temple de l'ombre",
              .spanish = "la brújula del Templo de las Sombras",
              .italian = "la bussola del Santuario dell'Ombra",
              .german  = "der Kompass des Schattentempels",
          }) });
    Set(BOTTOM_OF_THE_WELL_COMPASS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a dank treasure tracker",
                  .french  = "un cherche-trésor moisi",
                  .spanish = "un zahorí mohoso",
                  .italian = "una sonda ammuffita",
                  .german  = "ein schimmelndes Ortungsgerät",
              }),
              Text({
                  .english = "a dank magnetic needle",
                  .french  = "une aimant moisi",
                  .spanish = "un imán mohoso",
                  .italian = "un magnete ammuffito",
                  .german  = "die schimmelnde Magnetnadel",
              }),
          },
          .ambiguous{ Text({
              .english = "a compass",
              .french  = "une boussole",
              .spanish = "una brújula",
              .italian = "una bussola",
              .german  = "ein Kompass",
          }) },
          .clear = Text({
              .english = "the Bottom of the Well Compass",
              .french  = "la boussole du fond du puits",
              .spanish = "la brújula del Fondo del pozo",
              .italian = "la bussola del fondo del pozzo",
              .german  = "der Kompass vom Grund des Brunnens",
          }) });
    Set(ICE_CAVERN_COMPASS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a polar treasure tracker",
                  .french  = "un cherche-trésor polaire",
                  .spanish = "un zahorí polar",
                  .italian = "una sonda artica",
                  .german  = "ein polares Ortungsgerät",
              }),
              Text({
                  .english = "a polar magnetic needle",
                  .french  = "une aimant polaire",
                  .spanish = "un imán polar",
                  .italian = "un magnete artico",
                  .german  = "die polare Magnetnadel",
              }),
          },
          .ambiguous{ Text({
              .english = "a compass",
              .french  = "une boussole",
              .spanish = "una brújula",
              .italian = "una bussola",
              .german  = "ein Kompass",
          }) },
          .clear = Text({
              .english = "the Ice Cavern Compass",
              .french  = "la boussole de la caverne polaire",
              .spanish = "la brújula de la Caverna de hielo",
              .italian = "la bussola della caverna di ghiaccio",
              .german  = "der Kompass der Eishöhle",
          }) });
}
