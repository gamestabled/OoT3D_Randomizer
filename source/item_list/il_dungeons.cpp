#include "item.hpp"

#include "logic.hpp"

#include "s_dungeon.h"
#include "s_item.h"

void Item::InitTable_Dungeons(void) {
    using namespace Logic;

    // Maps and Compasses
    Set(DEKU_TREE_MAP, ITEMTYPE_MAP, GI_DEKU_MAP, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Great Deku Tree Map",
            .french  = "Carte de l'arbre Mojo",
            .spanish = "Mapa del Gran Árbol Deku",
            .italian = "Mappa del Grande Albero Deku",
            .german  = "Labyrinth-Karte des Deku-Baumes",
        }));
    Set(DODONGOS_CAVERN_MAP, ITEMTYPE_MAP, GI_DODONGO_MAP, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Dodongo's Cavern Map",
            .french  = "Carte de la grotte Dodongo",
            .spanish = "Mapa de la Cueva de los Dodongos",
            .italian = "Mappa della caverna dei Dodongo",
            .german  = "Labyrinth-Karte von Dodongos Höhle",
        }));
    Set(JABU_JABUS_BELLY_MAP, ITEMTYPE_MAP, GI_JABU_MAP, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Jabu-Jabu's Belly Map",
            .french  = "Carte de Jabu-Jabu",
            .spanish = "Mapa de la tripa de Jabu-Jabu",
            .italian = "Mappa della pancia di Jabu Jabu",
            .german  = "Labyrinth-Karte von Jabu-Jabus Bauch",
        }));
    Set(FOREST_TEMPLE_MAP, ITEMTYPE_MAP, GI_FOREST_MAP, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Forest Temple Map",
            .french  = "Carte du temple de la forêt",
            .spanish = "Mapa del Templo del Bosque",
            .italian = "Mappa del Santuario della Foresta",
            .german  = "Labyrinth-Karte des Waldtempels",
        }));
    Set(FIRE_TEMPLE_MAP, ITEMTYPE_MAP, GI_FIRE_MAP, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Fire Temple Map",
            .french  = "Carte du temple du feu",
            .spanish = "Mapa del Templo del Fuego",
            .italian = "Mappa del Santuario del Fuoco",
            .german  = "Labyrinth-Karte des Feuertempels",
        }));
    Set(WATER_TEMPLE_MAP, ITEMTYPE_MAP, GI_WATER_MAP, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Water Temple Map",
            .french  = "Carte du temple de l'eau",
            .spanish = "Mapa del Templo del Agua",
            .italian = "Mappa del Santuario dell'Acqua",
            .german  = "Labyrinth-Karte des Wassertempels",
        }));
    Set(SPIRIT_TEMPLE_MAP, ITEMTYPE_MAP, GI_SPIRIT_MAP, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Spirit Temple Map",
            .french  = "Carte du temple de l'esprit",
            .spanish = "Mapa del Templo del Espíritu",
            .italian = "Mappa del Santuario dello Spirito",
            .german  = "Labyrinth-Karte des Geistertempels",
        }));
    Set(SHADOW_TEMPLE_MAP, ITEMTYPE_MAP, GI_SHADOW_MAP, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Shadow Temple Map",
            .french  = "Carte du temple de l'ombre",
            .spanish = "Mapa del Templo de la Sombra",
            .italian = "Mappa del Santuario dell'Ombra",
            .german  = "Labyrinth-Karte des Schattentempels",
        }));
    Set(BOTTOM_OF_THE_WELL_MAP, ITEMTYPE_MAP, GI_BOTW_MAP, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Bottom of the Well Map",
            .french  = "Carte du fond du puits",
            .spanish = "Mapa del fondo del pozo",
            .italian = "Mappa del fondo del pozzo",
            .german  = "Labyrinth-Karte vom Grund des Brunnens",
        }));
    Set(ICE_CAVERN_MAP, ITEMTYPE_MAP, GI_ICE_CAVERN_MAP, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Ice Cavern Map",
            .french  = "Carte de la caverne polaire",
            .spanish = "Mapa de la caverna de hielo",
            .italian = "Mappa della caverna di ghiaccio",
            .german  = "Labyrinth-Karte der Eishöhle",
        }));

    Set(DEKU_TREE_COMPASS, ITEMTYPE_COMPASS, GI_DEKU_COMPASS, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Great Deku Tree Compass",
            .french  = "Boussole de l'arbre Mojo",
            .spanish = "Brújula del Gran Árbol Deku",
            .italian = "Bussola del Grande Albero Deku",
            .german  = "Kompass des Deku-Baumes",
        }));
    Set(DODONGOS_CAVERN_COMPASS, ITEMTYPE_COMPASS, GI_DODONGO_COMPASS, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Dodongo's Cavern Compass",
            .french  = "Boussole de la grotte Dodongo",
            .spanish = "Brújula de la Cueva de los Dodongos",
            .italian = "Bussola della caverna dei Dodongo",
            .german  = "Kompass von Dodongos Höhle",
        }));
    Set(JABU_JABUS_BELLY_COMPASS, ITEMTYPE_COMPASS, GI_JABU_COMPASS, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Jabu-Jabu's Belly Compass",
            .french  = "Boussole de Jabu-Jabu",
            .spanish = "Brújula de la tripa de Jabu-Jabu",
            .italian = "Bussola della pancia di Jabu Jabu",
            .german  = "Kompass von Jabu-Jabus Bauch",
        }));
    Set(FOREST_TEMPLE_COMPASS, ITEMTYPE_COMPASS, GI_FOREST_COMPASS, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Forest Temple Compass",
            .french  = "Boussole du temple de la forêt",
            .spanish = "Brújula del Templo del Bosque",
            .italian = "Bussola del Santuario della Foresta",
            .german  = "Kompass des Waldtempels",
        }));
    Set(FIRE_TEMPLE_COMPASS, ITEMTYPE_COMPASS, GI_FIRE_COMPASS, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Fire Temple Compass",
            .french  = "Boussole du temple du feu",
            .spanish = "Brújula del Templo del Fuego",
            .italian = "Bussola del Santuario del Fuoco",
            .german  = "Kompass des Feuertempels",
        }));
    Set(WATER_TEMPLE_COMPASS, ITEMTYPE_COMPASS, GI_WATER_COMPASS, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Water Temple Compass",
            .french  = "Boussole du temple de l'eau",
            .spanish = "Brújula del Templo del Agua",
            .italian = "Bussola del Santuario dell'Acqua",
            .german  = "Kompass des Wassertempels",
        }));
    Set(SPIRIT_TEMPLE_COMPASS, ITEMTYPE_COMPASS, GI_SPIRIT_COMPASS, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Spirit Temple Compass",
            .french  = "Boussole du temple de l'esprit",
            .spanish = "Brújula del Templo del Espíritu",
            .italian = "Bussola del Santuario dello Spirito",
            .german  = "Kompass des Geistertempels",
        }));
    Set(SHADOW_TEMPLE_COMPASS, ITEMTYPE_COMPASS, GI_SHADOW_COMPASS, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Shadow Temple Compass",
            .french  = "Boussole du temple de l'ombre",
            .spanish = "Brújula del Templo de las Sombras",
            .italian = "Bussola del Santuario dell'Ombra",
            .german  = "Kompass des Schattentempels",
        }));
    Set(BOTTOM_OF_THE_WELL_COMPASS, ITEMTYPE_COMPASS, GI_BOTW_COMPASS, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Bottom of the Well Compass",
            .french  = "Boussole du fond du puits",
            .spanish = "Brújula del fondo del pozo",
            .italian = "Bussola del fondo del pozzo",
            .german  = "Kompass vom Grund des Brunnens",
        }));
    Set(ICE_CAVERN_COMPASS, ITEMTYPE_COMPASS, GI_ICE_CAVERN_COMPASS, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Ice Cavern Compass",
            .french  = "Boussole de la caverne polaire",
            .spanish = "Brújula de la caverna de hielo",
            .italian = "Bussola della caverna di ghiaccio",
            .german  = "Kompass der Eishöhle",
        }));

    // Boss Keys
    Set(FOREST_TEMPLE_BOSS_KEY, ITEMTYPE_BOSSKEY, GI_FOREST_BOSS_KEY, ITEMCLASS_ADVANCEMENT, &BossKeyForestTemple,
        Text({
            .english = "Forest Temple Big Key",
            .french{
                .NA  = "Grande clé du temple de la forêt",
                .EUR = "Clé d'or du temple de la forêt",
            },
            .spanish = "Gran llave del Templo del Bosque",
            .italian = "Grande chiave del Santuario della Foresta",
            .german  = "Master-Schlüssel des Waldtempels",
        }));
    Set(FIRE_TEMPLE_BOSS_KEY, ITEMTYPE_BOSSKEY, GI_FIRE_BOSS_KEY, ITEMCLASS_ADVANCEMENT, &BossKeyFireTemple,
        Text({
            .english = "Fire Temple Big Key",
            .french{
                .NA  = "Grande clé du temple du feu",
                .EUR = "Clé d'or du temple du feu",
            },
            .spanish = "Gran llave del Templo del Fuego",
            .italian = "Grande chiave del Santuario del Fuoco",
            .german  = "Master-Schlüssel des Feuertempels",
        }));
    Set(WATER_TEMPLE_BOSS_KEY, ITEMTYPE_BOSSKEY, GI_WATER_BOSS_KEY, ITEMCLASS_ADVANCEMENT, &BossKeyWaterTemple,
        Text({
            .english = "Water Temple Big Key",
            .french{
                .NA  = "Grande clé du temple de l'eau",
                .EUR = "Clé d'or du temple de l'eau",
            },
            .spanish = "Gran llave del Templo del Agua",
            .italian = "Grande chiave del Santuario dell'Acqua",
            .german  = "Master-Schlüssel des Wassertempels",
        }));
    Set(SPIRIT_TEMPLE_BOSS_KEY, ITEMTYPE_BOSSKEY, GI_SPIRIT_BOSS_KEY, ITEMCLASS_ADVANCEMENT, &BossKeySpiritTemple,
        Text({
            .english = "Spirit Temple Big Key",
            .french{
                .NA  = "Grande clé du temple de l'esprit",
                .EUR = "Clé d'or du temple de l'esprit",
            },
            .spanish = "Gran llave del Templo del Espíritu",
            .italian = "Grande chiave del Santuario dello Spirito",
            .german  = "Master-Schlüssel des Geistertempels",
        }));
    Set(SHADOW_TEMPLE_BOSS_KEY, ITEMTYPE_BOSSKEY, GI_SHADOW_BOSS_KEY, ITEMCLASS_ADVANCEMENT, &BossKeyShadowTemple,
        Text({
            .english = "Shadow Temple Big Key",
            .french{
                .NA  = "Grande clé du temple de l'ombre",
                .EUR = "Clé d'or du temple de l'ombre",
            },
            .spanish = "Gran llave del Templo de las Sombras",
            .italian = "Grande chiave del Santuario dell'Ombra",
            .german  = "Master-Schlüssel des Schattentempels",
        }));
    Set(GANONS_CASTLE_BOSS_KEY, ITEMTYPE_BOSSKEY, GI_GANON_BOSS_KEY, ITEMCLASS_ADVANCEMENT, &BossKeyGanonsCastle,
        Text({
            .english = "Ganon's Castle Big Key",
            .french{
                .NA  = "Grande clé du château de Ganon",
                .EUR = "Clé d'or du château de Ganon",
            },
            .spanish = "Gran llave del Castillo de Ganon",
            .italian = "Grande chiave del castello di Ganon",
            .german  = "Master-Schlüssel von Ganons Schloss",
        }));

    // Small Keys
    Set(FOREST_TEMPLE_SMALL_KEY, ITEMTYPE_SMALLKEY, GI_FOREST_SMALL_KEY, ITEMCLASS_ADVANCEMENT, &ForestTempleKeys,
        Text({
            .english = smallKeyStringForest,
            .french  = "Petite clé du temple de la forêt",
            .spanish = "Llave del Templo del Bosque",
            .italian = "Chiave del Santuario della Foresta",
            .german  = "Kleiner Schlüssel des Waldtempels",
        }));
    Set(FIRE_TEMPLE_SMALL_KEY, ITEMTYPE_SMALLKEY, GI_FIRE_SMALL_KEY, ITEMCLASS_ADVANCEMENT, &FireTempleKeys,
        Text({
            .english = smallKeyStringFire,
            .french  = "Petite clé du temple du feu",
            .spanish = "Llave del Templo del Fuego",
            .italian = "Chiave del Santuario del Fuoco",
            .german  = "Kleiner Schlüssel des Feuertempels",
        }));
    Set(WATER_TEMPLE_SMALL_KEY, ITEMTYPE_SMALLKEY, GI_WATER_SMALL_KEY, ITEMCLASS_ADVANCEMENT, &WaterTempleKeys,
        Text({
            .english = smallKeyStringWater,
            .french  = "Petite clé du temple de l'eau",
            .spanish = "Llave del Templo del Agua",
            .italian = "Chiave del Santuario dell'Acqua",
            .german  = "Kleiner Schlüssel des Wassertempels",
        }));
    Set(SPIRIT_TEMPLE_SMALL_KEY, ITEMTYPE_SMALLKEY, GI_SPIRIT_SMALL_KEY, ITEMCLASS_ADVANCEMENT, &SpiritTempleKeys,
        Text({
            .english = smallKeyStringSpirit,
            .french  = "Petite clé du temple de l'esprit",
            .spanish = "Llave del Templo del Espíritu",
            .italian = "Chiave del Santuario dello Spirito",
            .german  = "Kleiner Schlüssel des Geistertempels",
        }));
    Set(SHADOW_TEMPLE_SMALL_KEY, ITEMTYPE_SMALLKEY, GI_SHADOW_SMALL_KEY, ITEMCLASS_ADVANCEMENT, &ShadowTempleKeys,
        Text({
            .english = smallKeyStringShadow,
            .french  = "Petite clé du temple de l'ombre",
            .spanish = "Llave del Templo de las Sombras",
            .italian = "Chiave del Santuario dell'Ombra",
            .german  = "Kleiner Schlüssel des Schattentempels",
        }));
    Set(BOTTOM_OF_THE_WELL_SMALL_KEY, ITEMTYPE_SMALLKEY, GI_BOTW_SMALL_KEY, ITEMCLASS_ADVANCEMENT, &BottomOfTheWellKeys,
        Text({
            .english = smallKeyStringBotW,
            .french  = "Petite clé du fond du puits",
            .spanish = "Llave del fondo del pozo",
            .italian = "Chiave del fondo del pozzo",
            .german  = "Kleiner Schlüssel vom Grund des Brunnens",
        }));
    Set(GERUDO_TRAINING_GROUNDS_SMALL_KEY, ITEMTYPE_SMALLKEY, GI_GTG_SMALL_KEY, ITEMCLASS_ADVANCEMENT,
        &GerudoTrainingGroundsKeys,
        Text({
            .english = smallKeyStringGTG,
            .french  = "Petite clé du gymnase Gerudo",
            .spanish = "Llave del Centro de Instrucción",
            .italian = "Chiave della zona di addestramento",
            .german  = "Kleiner Schlüssel der Gerudo Trainingsarena",
        }));
    Set(GERUDO_FORTRESS_SMALL_KEY, ITEMTYPE_FORTRESS_SMALLKEY, GI_FORTRESS_SMALL_KEY, ITEMCLASS_ADVANCEMENT,
        &GerudoFortressKeys,
        Text({
            .english = smallKeyStringHideout,
            .french  = "Petite clé du repaire Gerudo",
            .spanish = "Llave de la Fortaleza Gerudo",
            .italian = "Chiave della fortezza Gerudo",
            .german  = "Kleiner Schlüssel des Diebesverstecks",
        }));
    Set(GANONS_CASTLE_SMALL_KEY, ITEMTYPE_SMALLKEY, GI_GANON_SMALL_KEY, ITEMCLASS_ADVANCEMENT, &GanonsCastleKeys,
        Text({
            .english = smallKeyStringGanon,
            .french  = "Petite clé du château de Ganon",
            .spanish = "Llave del Castillo de Ganon",
            .italian = "Chiave del castello di Ganon",
            .german  = "Kleiner Schlüssel von Ganons Schloss",
        }));
    Set(TREASURE_GAME_SMALL_KEY, ITEMTYPE_ITEM, GI_CHEST_GAME_KEY, ITEMCLASS_ADVANCEMENT, &TreasureGameKeys,
        Text({
            .english = smallKeyStringGame,
            .french  = "Clé de la chasse aux trésors",
            .spanish = "Llave del Cofre del Tesoro",
            .italian = "Chiave della sala della fortuna",
            .german  = "Kleiner Schlüssel der Truhenlotterie",
        }));

    // Key Rings
    Set(FOREST_TEMPLE_KEY_RING, ITEMTYPE_SMALLKEY, GI_FOREST_KEY_RING, ITEMCLASS_ADVANCEMENT, &ForestTempleKeys,
        Text({
            .english = keyRingStringForest,
            .french  = "Trousseau du temple de la forêt",
            .spanish = "Llavero del Templo del Bosque",
            .italian = "Chiavi del Santuario della Foresta",
            .german  = "Schlüsselbund des Waldtempels",
        }));
    Set(FIRE_TEMPLE_KEY_RING, ITEMTYPE_SMALLKEY, GI_FIRE_KEY_RING, ITEMCLASS_ADVANCEMENT, &FireTempleKeys,
        Text({
            .english = keyRingStringFire,
            .french  = "Trousseau du temple du feu",
            .spanish = "Llavero del Templo del Fuego",
            .italian = "Chiavi del Santuario del Fuoco",
            .german  = "Schlüsselbund des Feuertempels",
        }));
    Set(WATER_TEMPLE_KEY_RING, ITEMTYPE_SMALLKEY, GI_WATER_KEY_RING, ITEMCLASS_ADVANCEMENT, &WaterTempleKeys,
        Text({
            .english = keyRingStringWater,
            .french  = "Trousseau du temple de l'eau",
            .spanish = "Llavero del Templo del Agua",
            .italian = "Chiavi del Santuario dell'Acqua",
            .german  = "Schlüsselbund des Wassertempels",
        }));
    Set(SPIRIT_TEMPLE_KEY_RING, ITEMTYPE_SMALLKEY, GI_SPIRIT_KEY_RING, ITEMCLASS_ADVANCEMENT, &SpiritTempleKeys,
        Text({
            .english = keyRingStringSpirit,
            .french  = "Trousseau du temple de l'esprit",
            .spanish = "Llavero del Templo del Espíritu",
            .italian = "Chiavi del Santuario dello Spirito",
            .german  = "Schlüsselbund des Geistertempels",
        }));
    Set(SHADOW_TEMPLE_KEY_RING, ITEMTYPE_SMALLKEY, GI_SHADOW_KEY_RING, ITEMCLASS_ADVANCEMENT, &ShadowTempleKeys,
        Text({
            .english = keyRingStringShadow,
            .french  = "Trousseau du temple de l'ombre",
            .spanish = "Llavero del Templo de las Sombras",
            .italian = "Chiavi del Santuario dell'Ombra",
            .german  = "Schlüsselbund des Schattentempels",
        }));
    Set(BOTTOM_OF_THE_WELL_KEY_RING, ITEMTYPE_SMALLKEY, GI_BOTW_KEY_RING, ITEMCLASS_ADVANCEMENT, &BottomOfTheWellKeys,
        Text({
            .english = keyRingStringBotW,
            .french  = "Trousseau du fond du puits",
            .spanish = "Llavero del fondo del pozo",
            .italian = "Chiavi del fondo del pozzo",
            .german  = "Schlüsselbund vom Grund des Brunnens",
        }));
    Set(GERUDO_TRAINING_GROUNDS_KEY_RING, ITEMTYPE_SMALLKEY, GI_GTG_KEY_RING, ITEMCLASS_ADVANCEMENT,
        &GerudoTrainingGroundsKeys,
        Text({
            .english = keyRingStringGTG,
            .french  = "Trousseau du gymnase Gerudo",
            .spanish = "Llavero del Centro de Instrucción",
            .italian = "Chiavi della zona di addestramento",
            .german  = "Schlüsselbund der Gerudo Trainingsarena",
        }));
    Set(GERUDO_FORTRESS_KEY_RING, ITEMTYPE_FORTRESS_SMALLKEY, GI_FORTRESS_KEY_RING, ITEMCLASS_ADVANCEMENT,
        &GerudoFortressKeys,
        Text({
            .english = keyRingStringHideout,
            .french  = "Trousseau du repaire Gerudo",
            .spanish = "Llavero de la Fortaleza Gerudo",
            .italian = "Chiavi della fortezza Gerudo",
            .german  = "Schlüsselbund des Diebesverstecks",
        }));
    Set(GANONS_CASTLE_KEY_RING, ITEMTYPE_SMALLKEY, GI_GANON_KEY_RING, ITEMCLASS_ADVANCEMENT, &GanonsCastleKeys,
        Text({
            .english = keyRingStringGanon,
            .french  = "Trousseau du château de Ganon",
            .spanish = "Llavero del Castillo de Ganon",
            .italian = "Chiavi del castello di Ganon",
            .german  = "Schlüsselbund von Ganons Schloss",
        }));
}
