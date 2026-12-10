#include "custom_messages.hpp"

#include "message_utils.hpp"
#include "patch.hpp"
#include "settings.hpp"
#include "shops.hpp"

#include "s_dungeon.h"
#include "s_item.h"
#include "s_message.h"

#include <array>

namespace CustomMessages {

// To be used for map, compass and keys messages, so German must be in genitive case.
static const std::array DungeonNames = {
    Text({
        .english = "Deku Tree",
        .french  = "vénérable arbre Mojo",
        .spanish = "Gran Árbol Deku",
        .italian = "Grande Albero Deku",
        .german  = "Deku-Baumes",
    }),
    Text({
        .english = "Dodongo's Cavern",
        .french  = "caverne Dodongo",
        .spanish = "Cueva de los Dodongos",
        .italian = "caverna dei Dodongo",
        .german  = "Dodongos Höhle",
    }),
    Text({
        .english = "Jabu Jabu's Belly",
        .french  = "ventre de Jabu-Jabu",
        .spanish = "Tripa de Jabu-Jabu",
        .italian = "pancia di Jabu Jabu",
        .german  = "Jabu Jabus Bauch",
    }),
    Text({
        .english = "Forest Temple",
        .french  = "temple de la forêt",
        .spanish = "Templo del Bosque",
        .italian = "Santuario della Foresta",
        .german  = "Waldtempels",
    }),
    Text({
        .english = "Fire Temple",
        .french  = "temple du feu",
        .spanish = "Templo del Fuego",
        .italian = "Santuario del Fuoco",
        .german  = "Feuertempels",
    }),
    Text({
        .english = "Water Temple",
        .french  = "temple de l'eau",
        .spanish = "Templo del Agua",
        .italian = "Santuario dell'Acqua",
        .german  = "Wassertempels",
    }),
    Text({
        .english = "Spirit Temple",
        .french  = "temple de l'esprit",
        .spanish = "Templo del Espíritu",
        .italian = "Santuario dello Spirito",
        .german  = "Geistertempels",
    }),
    Text({
        .english = "Shadow Temple",
        .french  = "temple de l'ombre",
        .spanish = "Templo de las Sombras",
        .italian = "Santuario dell'Ombra",
        .german  = "Schattentempels",
    }),
    Text({
        .english = "Bottom of the Well",
        .french{
            .NA  = "fond du puits",
            .EUR = "puits",
        },
        .spanish = "Fondo del pozo",
        .italian = "fondo del pozzo",
        .german  = "Grund des Brunnens",
    }),
    Text({
        .english = "Ice Cavern",
        .french  = "caverne de glace",
        .spanish = "Caverna de hielo",
        .italian = "caverna di ghiaccio",
        .german  = "Eishöhle",
    }),
    Text({
        .english = "Ganon's Tower",
        .spanish = "Torre de Ganon",
        .italian = "torre di Ganon",
        .german  = "Teufelsturms",
    }),
    Text({
        .english = "Gerudo Training Grounds",
        .french  = "gymnase Gerudo",
        .spanish = "Centro de Instrucción Gerudo",
        .italian = "zona di addestramento Gerudo",
        .german  = "Gerudo Trainingsarena",
    }),
    Text({
        .english = "Gerudo Fortress",
        .french  = "forteresse Gerudo",
        .spanish = "Fortaleza Gerudo",
        .italian = "fortezza Gerudo",
        .german  = "Diebesverstecks",
    }),
    Text({
        .english = "Ganon's Castle",
        .french  = "château de Ganon",
        .spanish = "Castillo de Ganon",
        .italian = "castello di Ganon",
        .german  = "Ganons Schloss",
    }),
};

static const std::array DungeonArticles = {
    Text({
        // Deku Tree
        .french  = "du ",
        .spanish = "del",
        .italian = "del",
        .german  = "des ",
    }),
    Text({
        // Dodongo's Cavern
        .french  = "de la ",
        .spanish = "de la",
        .italian = "della",
        .german  = "von ",
    }),
    Text({
        // Jabu Jabu's Belly
        .french  = "du ",
        .spanish = "de la",
        .italian = "della",
        .german  = "von ",
    }),
    Text({
        // Forest Temple
        .french  = "du ",
        .spanish = "del",
        .italian = "del",
        .german  = "des ",
    }),
    Text({
        // Fire Temple
        .french  = "du ",
        .spanish = "del",
        .italian = "del",
        .german  = "des ",
    }),
    Text({
        // Water Temple
        .french  = "du ",
        .spanish = "del",
        .italian = "del",
        .german  = "des ",
    }),
    Text({
        // Spirit Temple
        .french  = "du ",
        .spanish = "del",
        .italian = "del",
        .german  = "des ",
    }),
    Text({
        // Shadow Temple
        .french  = "du ",
        .spanish = "del",
        .italian = "del",
        .german  = "des ",
    }),
    Text({
        // Bottom of the Well
        .french  = "du ",
        .spanish = "del",
        .italian = "del",
        .german  = "vom ",
    }),
    Text({
        // Ice Cavern
        .french  = "de la ",
        .spanish = "de la",
        .italian = "della",
        .german  = "der ",
    }),
    Text({
        // Ganon's Tower
        .spanish = "de la",
        .italian = "della",
        .german  = "des ",
    }),
    Text({
        // Gerudo Training Grounds
        .french  = "du ",
        .spanish = "del",
        .italian = "della",
        .german  = "der ",
    }),
    Text({
        // Gerudo Fortress
        .french  = "de la ",
        .spanish = "de la",
        .italian = "della",
        .german  = "des ",
    }),
    Text({
        // Ganon's Castle
        .french  = "du ",
        .spanish = "del",
        .italian = "del",
        .german  = "von ",
    }),
};

static constexpr std::array<u8, 14> DungeonColors = {
    QM_GREEN, QM_RED,  QM_BLUE,  QM_GREEN, QM_RED,    QM_BLUE,   QM_YELLOW,
    QM_PINK,  QM_PINK, QM_LBLUE, QM_BLACK, QM_YELLOW, QM_YELLOW, QM_RED,
};

static void FormatDungeonItemText(Text& text, u32 dungeonIdx, u8 iconItem) {
    text.AddColorsAndFormat({ DungeonColors[dungeonIdx] }, true)
        .Replace("<icon>", ITEM_OBTAINED(iconItem))
        .Replace("<dungeon>", DungeonNames[dungeonIdx])
        .Replace("<article>", DungeonArticles[dungeonIdx]);
}

std::vector<Text> CreateBaseCompassTexts() {
    std::vector<Text> compassTexts = {};
    for (u32 dungeonIdx = DUNGEON_DEKU_TREE; dungeonIdx <= DUNGEON_ICE_CAVERN; dungeonIdx++) {
        Text msg({
            .english = "<icon>You got the #<dungeon>&Compass#!",
            .french  = "<icon>Vous trouvez la #boussole &<article><dungeon>#!",
            .spanish = "<icon>¡Tienes la #brújula <article>&<dungeon>#!",
            .italian = "<icon>Hai ottenuto la #bussola <article>&<dungeon>#!",
            .german  = "<icon>Du hast den #Kompass# <article>&#<dungeon># erhalten!",
        });
        FormatDungeonItemText(msg, dungeonIdx, ITEM_COMPASS);
        msg.Replace(MESSAGE_END(), "");
        compassTexts.push_back(msg);
    }
    return compassTexts;
}

void CreateDungeonMessages(void) {
    // Maps
    for (u32 dungeonIdx = DUNGEON_DEKU_TREE; dungeonIdx <= DUNGEON_ICE_CAVERN; dungeonIdx++) {
        Text mapText({
            .english = "<icon>You got the #<dungeon>&Map#!",
            .french  = "<icon>Vous trouvez la #carte&<article><dungeon>#!",
            .spanish = "<icon>¡Has obtenido el #mapa <article>&<dungeon>#!",
            .italian = "<icon>Hai ottenuto la #mappa <article>&<dungeon>#!",
            .german  = "<icon>Du hast die #Labyrinth-Karte# <article>&#<dungeon># erhalten!",
        });
        FormatDungeonItemText(mapText, dungeonIdx, ITEM_DUNGEON_MAP);
        CreateMessage(0x9E4 + dungeonIdx, 0, 2, 3, mapText);
    }

    // Compasses: handled by Hints::CreateCompassAndGearMenuHints

    // Boss Keys
    const std::array dungeonsWithBossKeys{
        DUNGEON_FOREST_TEMPLE, DUNGEON_FIRE_TEMPLE,   DUNGEON_WATER_TEMPLE,
        DUNGEON_SPIRIT_TEMPLE, DUNGEON_SHADOW_TEMPLE, DUNGEON_INSIDE_GANONS_CASTLE,
    };
    for (u32 bossKeyIdx = 0; bossKeyIdx < dungeonsWithBossKeys.size(); bossKeyIdx++) {
        u32 dungeonIdx = dungeonsWithBossKeys[bossKeyIdx];
        Text bossKeyText({
            .english = "<icon>You got the #<dungeon>&Boss Key#!",
            .french{
                .NA  = "<icon>Vous trouvez la #grande clé &<article><dungeon>#!",
                .EUR = "<icon>Vous trouvez la #clé d'or &<article><dungeon># !",
            },
            .spanish = "<icon>¡Tienes la #gran llave <article>&<dungeon>#!",
            .italian = "<icon>Hai ottenuto la #grande chiave <article>&<dungeon>#!",
            .german  = "<icon>Du hast den #Master-Schlüssel# <article>&#<dungeon># erhalten!",
        });
        FormatDungeonItemText(bossKeyText, dungeonIdx, ITEM_KEY_BOSS);
        CreateMessage(0x9D4 + bossKeyIdx, 0, 2, 3, bossKeyText);
    }

    // Small Keys
    const std::array dungeonsWithSmallKeys{
        DUNGEON_FOREST_TEMPLE,           DUNGEON_FIRE_TEMPLE,     DUNGEON_WATER_TEMPLE,
        DUNGEON_SPIRIT_TEMPLE,           DUNGEON_SHADOW_TEMPLE,   DUNGEON_BOTTOM_OF_THE_WELL,
        DUNGEON_GERUDO_TRAINING_GROUNDS, DUNGEON_THIEVES_HIDEOUT, DUNGEON_INSIDE_GANONS_CASTLE,
    };
    for (u32 smallKeyIdx = 0; smallKeyIdx < dungeonsWithSmallKeys.size(); smallKeyIdx++) {
        u32 dungeonIdx = dungeonsWithSmallKeys[smallKeyIdx];
        Text smallKeyText({
            .english = "<icon>You got a #<dungeon>&Small Key#!",
            .french  = "<icon>Vous trouvez une #petite clé&<article><dungeon>#!",
            .spanish = "<icon>¡Has obtenido una #llave pequeña <article>&<dungeon>#!",
            .italian = "<icon>Hai ottenuto una #piccola chiave <article>&<dungeon>#!",
            .german  = "<icon>Du hast einen #kleinen Schlüssel# <article>&#<dungeon># erhalten!",
        });
        FormatDungeonItemText(smallKeyText, dungeonIdx, ITEM_KEY_SMALL);
        CreateMessage(0x9EE + smallKeyIdx, 0, 2, 3, smallKeyText);
        // Key Rings
        Text keyRingText({
            .english = "<icon>You got a #<dungeon>&Key Ring#!",
            .french  = "<icon>Vous trouvez un #trousseau&<article><dungeon>#!",
            .spanish = "<icon>¡Has obtenido un #llavero <article>&<dungeon>#!",
            .italian = "<icon>Hai ottenuto il #mazzo di chiavi <article>&<dungeon>#!",
            .german  = "<icon>Du hast den #Schlüsselbund# <article>&#<dungeon># erhalten!",
        });
        FormatDungeonItemText(keyRingText, dungeonIdx, ITEM_KEY_SMALL);
        CreateMessage(0x9300 + smallKeyIdx, 0, 2, 3, keyRingText);
    }
}

} // namespace CustomMessages
