#include "item.hpp"

#include "logic.hpp"

#include "s_item.h"

void Item::InitTable_Misc(void) {
    using namespace Logic;

    Set(NONE, ITEMTYPE_EVENT, GI_RUPEE_GREEN, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "No Item",
            .french  = "Rien",
            .spanish = "Sin Objeto",
            .italian = "Nessun Oggetto",
            .german  = "Nichts",
        }));

    // Stones and Medallions
    Set(KOKIRI_EMERALD, ITEMTYPE_DUNGEONREWARD, GI_KOKIRI_EMERALD, ITEMCLASS_ADVANCEMENT, &KokiriEmerald,
        Text({
            .english = "Kokiri's Emerald",
            .french  = "Émeraude Kokiri",
            .spanish = "Esmeralda de los Kokiri",
            .italian = "Smeraldo dei Kokiri",
            .german  = "Kokiri-Smaragd",
        }));
    Set(GORON_RUBY, ITEMTYPE_DUNGEONREWARD, GI_GORON_RUBY, ITEMCLASS_ADVANCEMENT, &GoronRuby,
        Text({
            .english = "Goron's Ruby",
            .french  = "Rubis Goron",
            .spanish = "Rubí de los Goron",
            .italian = "Rubino dei Goron",
            .german  = "Goronen-Rubin",
        }));
    Set(ZORA_SAPPHIRE, ITEMTYPE_DUNGEONREWARD, GI_ZORA_SAPPHIRE, ITEMCLASS_ADVANCEMENT, &ZoraSapphire,
        Text({
            .english = "Zora's Sapphire",
            .french  = "Saphir Zora",
            .spanish = "Zafiro de los Zora",
            .italian = "Zaffiro degli Zora",
            .german  = "Zora-Saphir",
        }));
    Set(FOREST_MEDALLION, ITEMTYPE_DUNGEONREWARD, GI_FOREST_MEDALLION, ITEMCLASS_ADVANCEMENT, &ForestMedallion,
        Text({
            .english = "Forest Medallion",
            .french  = "Médaillon de la forêt",
            .spanish = "Medallón del Bosque",
            .italian = "Medaglione della Foresta",
            .german  = "Amulett des Waldes",
        }));
    Set(FIRE_MEDALLION, ITEMTYPE_DUNGEONREWARD, GI_FIRE_MEDALLION, ITEMCLASS_ADVANCEMENT, &FireMedallion,
        Text({
            .english = "Fire Medallion",
            .french  = "Médaillon du feu",
            .spanish = "Medallón del Fuego",
            .italian = "Medaglione del Fuoco",
            .german  = "Amulett des Feuers",
        }));
    Set(WATER_MEDALLION, ITEMTYPE_DUNGEONREWARD, GI_WATER_MEDALLION, ITEMCLASS_ADVANCEMENT, &WaterMedallion,
        Text({
            .english = "Water Medallion",
            .french  = "Médaillon de l'eau",
            .spanish = "Medallón del Agua",
            .italian = "Medaglione dell'Acqua",
            .german  = "Amulett des Wassers",
        }));
    Set(SPIRIT_MEDALLION, ITEMTYPE_DUNGEONREWARD, GI_SPIRIT_MEDALLION, ITEMCLASS_ADVANCEMENT, &SpiritMedallion,
        Text({
            .english = "Spirit Medallion",
            .french  = "Médaillon de l'esprit",
            .spanish = "Medallón del Espíritu",
            .italian = "Medaglione dello Spirito",
            .german  = "Amulett der Geister",
        }));
    Set(SHADOW_MEDALLION, ITEMTYPE_DUNGEONREWARD, GI_SHADOW_MEDALLION, ITEMCLASS_ADVANCEMENT, &ShadowMedallion,
        Text({
            .english = "Shadow Medallion",
            .french  = "Médaillon de l'ombre",
            .spanish = "Medallón de la Sombra",
            .italian = "Medaglione dell'Ombra",
            .german  = "Amulett des Schattens",
        }));
    Set(LIGHT_MEDALLION, ITEMTYPE_DUNGEONREWARD, GI_LIGHT_MEDALLION, ITEMCLASS_ADVANCEMENT, &LightMedallion,
        Text({
            .english = "Light Medallion",
            .french  = "Médaillon de la lumière",
            .spanish = "Medallón de la Luz",
            .italian = "Medaglione della Luce",
            .german  = "Amulett des Lichts",
        }));

    // Hearts
    Set(PIECE_OF_HEART, ITEMTYPE_ITEM, GI_HEART_PIECE, ITEMCLASS_ADVANCEMENT, &PieceOfHeart,
        Text({
            .english = "Piece of Heart",
            .french  = "Quart de cœur",
            .spanish = "Pieza de corazón",
            .italian = "Frammento di cuore",
            .german  = "Herzteil",
        }));
    Set(HEART_CONTAINER, ITEMTYPE_ITEM, GI_HEART_CONTAINER_2, ITEMCLASS_ADVANCEMENT, &HeartContainer,
        Text({
            .english = "Heart Container",
            .french  = "Réceptacle de cœur",
            .spanish = "Contenedor de corazón",
            .italian = "Portacuori",
            .german  = "Herzcontainer",
        }));
    Set(TREASURE_GAME_HEART, ITEMTYPE_ITEM, GI_HEART_PIECE_WIN, ITEMCLASS_ADVANCEMENT, &PieceOfHeart,
        Text({
            .english = "Piece of Heart (Treasure Chest Minigame)",
            .french  = "Quart de cœur (Chasse aux trésors)",
            .spanish = "Pieza de corazón (Cofre del Tesoro)",
            .italian = "Frammento di cuore (sala della fortuna)",
            .german  = "Herzteil (Truhenlotterie)",
        }));
    Set(TREASURE_GAME_GREEN_RUPEE, ITEMTYPE_ITEM, GI_RUPEE_GREEN_LOSE, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Green Rupee (Treasure Chest Minigame)",
            .french  = "Rubis vert (Chasse aux trésors)",
            .spanish = "Rupia Verde (Cofre del Tesoro)",
            .italian = "Rupia verde (sala della fortuna)",
            .german  = "Rubin (Truhenlotterie)",
        }));

    Set(UNBOTTLED_BIG_POE, ITEMTYPE_ITEM, GI_UNBOTTLED_BIG_POE, ITEMCLASS_ADVANCEMENT, &BigPoes,
        Text({
            .english = "Big Poe",
            .french{
                .NA  = "Grand esprit",
                .EUR = "Âme",
            },
            .spanish = "Gran Poe",
            .italian = "Grande Poo",
            .german  = "Nachtschwärmer",
        }));

    Set(TRIFORCE_PIECE, ITEMTYPE_ITEM, GI_TRIFORCE_PIECE, ITEMCLASS_ADVANCEMENT, &TriforcePieces,
        Text({
            .english = "Triforce Piece",
            .french  = "Fragment de la Triforce",
            .spanish = "Fragmento de la Trifuerza",
            .italian = "Frammento di Triforza",
            .german  = "Triforce-Splitter",
        }));
    Set(TRIFORCE, ITEMTYPE_EVENT, GI_RUPEE_RED_LOSE, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Triforce",
            .french  = "Triforce",
            .spanish = "Trifuerza",
            .italian = "Triforza",
            .german  = "Triforce",
        }));

    Set(HINT, ITEMTYPE_EVENT, GI_RUPEE_BLUE_LOSE, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Hint",
            .french  = "Indice",
            .spanish = "Pista",
            .italian = "Indizio",
            .german  = "Hinweis",
        }));

    Set(ICE_TRAP, ITEMTYPE_ITEM, GI_ICE_TRAP, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Ice Trap",
            .french  = "Piège de glace",
            .spanish = "Trampa de hielo",
            .italian = "Trappola",
            .german  = "Eisfalle",
        }));
}
