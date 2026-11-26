#include "enemizer.hpp"

#include "s_scene_id.h"

namespace Enemizer {

void InitEnemyLocations_Overworld(void) {
    enemyLocations[SCENE_GANONS_TOWER][0][0][1] = { ENEMY_DINOLFOS, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GANONS_TOWER][0][0][2] = { ENEMY_DINOLFOS, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GANONS_TOWER][0][2][5] = { ENEMY_STALFOS, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GANONS_TOWER][0][2][6] = { ENEMY_STALFOS, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GANONS_TOWER][0][4][1] = { ENEMY_IRON_KNUCKLE, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GANONS_TOWER][0][4][2] = { ENEMY_IRON_KNUCKLE, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GANONS_TOWER][0][7][1] = { ENEMY_KEESE_FIRE, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GANONS_TOWER][0][7][2] = { ENEMY_KEESE_FIRE, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GANONS_TOWER][0][7][3] = { ENEMY_KEESE_FIRE, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GANONS_TOWER][0][7][4] = { ENEMY_KEESE_FIRE, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GANONS_TOWER][0][7][5] = { ENEMY_KEESE_FIRE, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GANONS_TOWER][0][7][6] = { ENEMY_KEESE_FIRE, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GANONS_TOWER][0][7][7] = { ENEMY_KEESE_FIRE, LocType::ABOVE_GROUND };

    enemyLocations[SCENE_THIEVES_HIDEOUT][0][1][1] = { ENEMY_GERUDO_FIGHTER, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_THIEVES_HIDEOUT][0][2][1] = { ENEMY_GERUDO_FIGHTER, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_THIEVES_HIDEOUT][0][4][1] = { ENEMY_GERUDO_FIGHTER, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_THIEVES_HIDEOUT][0][5][1] = { ENEMY_GERUDO_FIGHTER, LocType::ABOVE_GROUND };

    enemyLocations[SCENE_INSIDE_GANONS_CASTLE_COLLAPSE][0][0][4] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };

    enemyLocations[SCENE_SPIRIT_TEMPLE_BOSS][0][1][0] = { ENEMY_IRON_KNUCKLE, LocType::ABOVE_GROUND };

    enemyLocations[SCENE_MARKET_RUINS][0][0][0] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_MARKET_RUINS][0][0][1] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_MARKET_RUINS][0][0][2] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_MARKET_RUINS][0][0][3] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_MARKET_RUINS][0][0][4] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_MARKET_RUINS][0][0][5] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_MARKET_RUINS][0][0][6] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_MARKET_RUINS][0][0][7] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };

    enemyLocations[SCENE_GROTTOS][0][2][0]  = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GROTTOS][0][2][1]  = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GROTTOS][0][4][0]  = { ENEMY_SKULLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GROTTOS][0][5][0]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_GROTTOS][0][7][0]  = { ENEMY_WOLFOS, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GROTTOS][0][7][1]  = { ENEMY_WOLFOS, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GROTTOS][0][8][0]  = { ENEMY_SKULLWALLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GROTTOS][0][8][1]  = { ENEMY_SKULLWALLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GROTTOS][0][10][2] = { ENEMY_TEKTITE_BLUE, LocType::ABOVE_WATER };
    enemyLocations[SCENE_GROTTOS][0][13][0] = { ENEMY_SKULLTULA, LocType::ABOVE_GROUND };

    enemyLocations[SCENE_REDEAD_GRAVE][0][0][1] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };

    enemyLocations[SCENE_ROYAL_FAMILYS_TOMB][0][1][0] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_ROYAL_FAMILYS_TOMB][0][1][1] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_ROYAL_FAMILYS_TOMB][0][1][2] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_ROYAL_FAMILYS_TOMB][0][3][0] = { ENEMY_KEESE_NORMAL, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_ROYAL_FAMILYS_TOMB][0][3][1] = { ENEMY_KEESE_NORMAL, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_ROYAL_FAMILYS_TOMB][0][3][3] = { ENEMY_KEESE_NORMAL, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_ROYAL_FAMILYS_TOMB][0][3][4] = { ENEMY_KEESE_NORMAL, LocType::ABOVE_GROUND };

    enemyLocations[SCENE_WINDMILL_AND_DAMPES_GRAVE][0][2][3] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_WINDMILL_AND_DAMPES_GRAVE][0][2][4] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_WINDMILL_AND_DAMPES_GRAVE][0][3][2] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_WINDMILL_AND_DAMPES_GRAVE][0][3][3] = { ENEMY_REDEAD, LocType::ABOVE_GROUND };

    enemyLocations[SCENE_HYRULE_FIELD][0][0][8]    = { ENEMY_PEAHAT, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_HYRULE_FIELD][0][0][9]    = { ENEMY_PEAHAT, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_HYRULE_FIELD][0][0][10]   = { ENEMY_PEAHAT, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_HYRULE_FIELD][0][0][11]   = { ENEMY_PEAHAT, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_HYRULE_FIELD][0][0][12]   = { ENEMY_PEAHAT, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_HYRULE_FIELD][0][0][13]   = { ENEMY_PEAHAT, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_HYRULE_FIELD][0][0][14]   = { ENEMY_PEAHAT, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_HYRULE_FIELD][0][0][0xFF] = { ENEMY_STALCHILD, LocType::SPAWNER };

    // Graveyard: don't randomize enemies that don't appear in the base game due to missing object.
    // enemyLocations[SCENE_GRAVEYARD][2][1][2]  = { ENEMY_KEESE_NORMAL, LocType::ABOVE_GROUND };
    // enemyLocations[SCENE_GRAVEYARD][2][1][3]  = { ENEMY_KEESE_NORMAL, LocType::ABOVE_GROUND };
    // enemyLocations[SCENE_GRAVEYARD][2][1][4]  = { ENEMY_KEESE_NORMAL, LocType::ABOVE_GROUND };
    // enemyLocations[SCENE_GRAVEYARD][2][1][5]  = { ENEMY_KEESE_NORMAL, LocType::ABOVE_GROUND };
    // enemyLocations[SCENE_GRAVEYARD][2][1][6]  = { ENEMY_KEESE_NORMAL, LocType::ABOVE_GROUND };
    // enemyLocations[SCENE_GRAVEYARD][2][1][7]  = { ENEMY_SKULLWALLTULA, LocType::ABOVE_GROUND };
    // enemyLocations[SCENE_GRAVEYARD][2][1][8]  = { ENEMY_SKULLWALLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GRAVEYARD][2][1][12] = { ENEMY_POE, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GRAVEYARD][2][1][13] = { ENEMY_POE, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_GRAVEYARD][2][1][14] = { ENEMY_POE, LocType::ABOVE_GROUND };

    enemyLocations[SCENE_ZORAS_RIVER][0][0][4]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_RIVER][0][0][5]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_RIVER][0][0][42] = { ENEMY_TEKTITE_BLUE, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_RIVER][0][0][43] = { ENEMY_TEKTITE_BLUE, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_RIVER][2][0][2]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_RIVER][2][0][3]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_RIVER][2][0][4]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_RIVER][2][0][5]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_RIVER][2][0][6]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_RIVER][2][0][7]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_RIVER][2][0][8]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_RIVER][2][0][9]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };

    enemyLocations[SCENE_KOKIRI_FOREST][0][1][1]  = { ENEMY_DEKU_BABA_WITHERED, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][0][1][2]  = { ENEMY_DEKU_BABA_WITHERED, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][0][1][3]  = { ENEMY_DEKU_BABA_WITHERED, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][0][1][4]  = { ENEMY_DEKU_BABA_WITHERED, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][0][1][5]  = { ENEMY_DEKU_BABA_WITHERED, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][2][0][1]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_KOKIRI_FOREST][2][0][2]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_KOKIRI_FOREST][2][0][3]  = { ENEMY_SKULLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][2][0][4]  = { ENEMY_MAD_SCRUB, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][2][0][5]  = { ENEMY_MAD_SCRUB, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][2][0][6]  = { ENEMY_MAD_SCRUB, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][2][0][7]  = { ENEMY_DEKU_BABA_BIG, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][2][0][8]  = { ENEMY_DEKU_BABA_BIG, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][2][0][9]  = { ENEMY_DEKU_BABA_BIG, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][2][0][10] = { ENEMY_DEKU_BABA_BIG, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][2][1][2]  = { ENEMY_DEKU_BABA_BIG, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][2][1][3]  = { ENEMY_DEKU_BABA_BIG, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][2][1][4]  = { ENEMY_DEKU_BABA_BIG, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][2][1][5]  = { ENEMY_DEKU_BABA_BIG, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][2][1][6]  = { ENEMY_DEKU_BABA_BIG, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_KOKIRI_FOREST][2][1][7]  = { ENEMY_DEKU_BABA_BIG, LocType::ABOVE_GROUND };

    enemyLocations[SCENE_SACRED_FOREST_MEADOW][0][0][1]  = { ENEMY_WOLFOS, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_SACRED_FOREST_MEADOW][0][0][5]  = { ENEMY_MAD_SCRUB, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_SACRED_FOREST_MEADOW][0][0][6]  = { ENEMY_MAD_SCRUB, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_SACRED_FOREST_MEADOW][0][0][7]  = { ENEMY_MAD_SCRUB, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_SACRED_FOREST_MEADOW][0][0][8]  = { ENEMY_MAD_SCRUB, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_SACRED_FOREST_MEADOW][0][0][9]  = { ENEMY_MAD_SCRUB, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_SACRED_FOREST_MEADOW][0][0][10] = { ENEMY_MAD_SCRUB, LocType::ABOVE_GROUND };
    // Idk what this extra Moblin is, it's out of bounds behind the ladder
    // enemyLocations[SCENE_SACRED_FOREST_MEADOW][2][0][5]  = { ENEMY_MOBLIN_SPEAR, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_SACRED_FOREST_MEADOW][2][0][6]  = { ENEMY_MOBLIN_SPEAR, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_SACRED_FOREST_MEADOW][2][0][7]  = { ENEMY_MOBLIN_SPEAR, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_SACRED_FOREST_MEADOW][2][0][8]  = { ENEMY_MOBLIN_SPEAR, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_SACRED_FOREST_MEADOW][2][0][9]  = { ENEMY_MOBLIN_SPEAR, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_SACRED_FOREST_MEADOW][2][0][10] = { ENEMY_MOBLIN_SPEAR, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_SACRED_FOREST_MEADOW][2][0][11] = { ENEMY_MOBLIN_CLUB, LocType::ABOVE_GROUND };

    enemyLocations[SCENE_LAKE_HYLIA][0][0][3]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_LAKE_HYLIA][0][0][4]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_LAKE_HYLIA][0][0][5]  = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_LAKE_HYLIA][0][0][19] = { ENEMY_TEKTITE_BLUE, LocType::ABOVE_WATER };
    enemyLocations[SCENE_LAKE_HYLIA][0][0][20] = { ENEMY_TEKTITE_BLUE, LocType::ABOVE_WATER };
    enemyLocations[SCENE_LAKE_HYLIA][0][0][21] = { ENEMY_TEKTITE_BLUE, LocType::ABOVE_WATER };
    enemyLocations[SCENE_LAKE_HYLIA][2][0][15] = { ENEMY_GUAY, { LocType::ABOVE_GROUND, LocType::ABOVE_WATER } };
    enemyLocations[SCENE_LAKE_HYLIA][2][0][16] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LAKE_HYLIA][2][0][17] = { ENEMY_GUAY, { LocType::ABOVE_GROUND, LocType::ABOVE_WATER } };
    enemyLocations[SCENE_LAKE_HYLIA][2][0][18] = { ENEMY_GUAY, LocType::ABOVE_WATER };
    enemyLocations[SCENE_LAKE_HYLIA][2][0][22] = { ENEMY_TEKTITE_BLUE, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LAKE_HYLIA][2][0][23] = { ENEMY_TEKTITE_BLUE, { LocType::ABOVE_GROUND, LocType::UNDERWATER } };
    enemyLocations[SCENE_LAKE_HYLIA][2][0][24] = { ENEMY_TEKTITE_BLUE, { LocType::ABOVE_GROUND, LocType::UNDERWATER } };
    enemyLocations[SCENE_LAKE_HYLIA][2][0][25] = { ENEMY_TEKTITE_BLUE, { LocType::ABOVE_GROUND, LocType::UNDERWATER } };
    enemyLocations[SCENE_LAKE_HYLIA][2][0][26] = { ENEMY_TEKTITE_BLUE, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LAKE_HYLIA][2][0][27] = { ENEMY_TEKTITE_BLUE, { LocType::ABOVE_GROUND, LocType::UNDERWATER } };
    enemyLocations[SCENE_LAKE_HYLIA][2][0][28] = { ENEMY_TEKTITE_BLUE, { LocType::ABOVE_GROUND, LocType::UNDERWATER } };
    enemyLocations[SCENE_LAKE_HYLIA][2][0][29] = { ENEMY_TEKTITE_BLUE, { LocType::ABOVE_GROUND, LocType::UNDERWATER } };

    enemyLocations[SCENE_ZORAS_FOUNTAIN][2][0][18] = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_FOUNTAIN][2][0][19] = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_FOUNTAIN][2][0][20] = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_FOUNTAIN][2][0][21] = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_ZORAS_FOUNTAIN][2][0][24] = { ENEMY_SKULLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_ZORAS_FOUNTAIN][2][0][25] = { ENEMY_SKULLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_ZORAS_FOUNTAIN][2][0][26] = { ENEMY_SKULLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_ZORAS_FOUNTAIN][2][0][27] = { ENEMY_SKULLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_ZORAS_FOUNTAIN][2][0][28] = { ENEMY_SKULLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_ZORAS_FOUNTAIN][2][0][50] = { ENEMY_TEKTITE_BLUE, LocType::SHALLOW_WATER };

    enemyLocations[SCENE_GERUDO_VALLEY][2][0][3] = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_GERUDO_VALLEY][2][0][4] = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_GERUDO_VALLEY][2][0][5] = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_GERUDO_VALLEY][2][0][6] = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_GERUDO_VALLEY][2][0][7] = { ENEMY_OCTOROK, LocType::ABOVE_WATER };

    // Lost Woods: don't randomize enemies that don't appear in the base game due to missing object.
    // enemyLocations[SCENE_LOST_WOODS][0][3][2] = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_LOST_WOODS][2][1][1] = { ENEMY_SKULL_KID, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LOST_WOODS][2][1][2] = { ENEMY_SKULL_KID, LocType::ABOVE_GROUND };
    // enemyLocations[SCENE_LOST_WOODS][2][3][2] = { ENEMY_OCTOROK, LocType::ABOVE_WATER };
    enemyLocations[SCENE_LOST_WOODS][2][9][1] = { ENEMY_SKULL_KID, LocType::ABOVE_GROUND };

    enemyLocations[SCENE_DESERT_COLOSSUS][0][0][7]    = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DESERT_COLOSSUS][0][0][8]    = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DESERT_COLOSSUS][0][0][9]    = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DESERT_COLOSSUS][0][0][0xFF] = { ENEMY_LEEVER, LocType::SPAWNER };
    enemyLocations[SCENE_DESERT_COLOSSUS][2][0][7]    = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DESERT_COLOSSUS][2][0][8]    = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DESERT_COLOSSUS][2][0][9]    = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DESERT_COLOSSUS][2][0][10]   = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DESERT_COLOSSUS][2][0][11]   = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DESERT_COLOSSUS][2][0][0xFF] = { ENEMY_LEEVER, LocType::SPAWNER };

    enemyLocations[SCENE_HAUNTED_WASTELAND][0][1][0xFF] = { ENEMY_LEEVER, LocType::SPAWNER };

    enemyLocations[SCENE_DEATH_MOUNTAIN_TRAIL][0][0][6]  = { ENEMY_SKULLWALLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DEATH_MOUNTAIN_TRAIL][0][0][7]  = { ENEMY_SKULLWALLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DEATH_MOUNTAIN_TRAIL][0][0][8]  = { ENEMY_SKULLWALLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DEATH_MOUNTAIN_TRAIL][0][0][9]  = { ENEMY_TEKTITE_RED, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DEATH_MOUNTAIN_TRAIL][0][0][10] = { ENEMY_TEKTITE_RED, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DEATH_MOUNTAIN_TRAIL][0][0][11] = { ENEMY_TEKTITE_RED, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DEATH_MOUNTAIN_TRAIL][0][0][12] = { ENEMY_TEKTITE_RED, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DEATH_MOUNTAIN_TRAIL][2][0][2]  = { ENEMY_SKULLWALLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DEATH_MOUNTAIN_TRAIL][2][0][3]  = { ENEMY_SKULLWALLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DEATH_MOUNTAIN_TRAIL][2][0][4]  = { ENEMY_SKULLWALLTULA, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DEATH_MOUNTAIN_TRAIL][2][0][6]  = { ENEMY_TEKTITE_RED, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DEATH_MOUNTAIN_TRAIL][2][0][7]  = { ENEMY_TEKTITE_RED, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_DEATH_MOUNTAIN_TRAIL][2][0][8]  = { ENEMY_TEKTITE_RED, LocType::ABOVE_GROUND };

    enemyLocations[SCENE_DEATH_MOUNTAIN_CRATER][2][1][8]  = { ENEMY_BUBBLE_FIRE, LocType::ABOVE_VOID };
    enemyLocations[SCENE_DEATH_MOUNTAIN_CRATER][2][1][9]  = { ENEMY_BUBBLE_FIRE, LocType::ABOVE_VOID };
    enemyLocations[SCENE_DEATH_MOUNTAIN_CRATER][2][1][10] = { ENEMY_BUBBLE_FIRE, LocType::ABOVE_VOID };
    enemyLocations[SCENE_DEATH_MOUNTAIN_CRATER][2][1][11] = { ENEMY_BUBBLE_FIRE, LocType::ABOVE_VOID };
    enemyLocations[SCENE_DEATH_MOUNTAIN_CRATER][2][1][12] = { ENEMY_BUBBLE_FIRE, LocType::ABOVE_VOID };

    enemyLocations[SCENE_LON_LON_RANCH][1][0][10] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LON_LON_RANCH][1][0][11] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LON_LON_RANCH][1][0][12] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LON_LON_RANCH][1][0][13] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LON_LON_RANCH][1][0][14] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LON_LON_RANCH][1][0][15] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LON_LON_RANCH][1][0][16] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LON_LON_RANCH][1][0][17] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LON_LON_RANCH][1][0][18] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LON_LON_RANCH][1][0][19] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LON_LON_RANCH][1][0][20] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LON_LON_RANCH][1][0][21] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LON_LON_RANCH][1][0][22] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LON_LON_RANCH][1][0][23] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
    enemyLocations[SCENE_LON_LON_RANCH][1][0][24] = { ENEMY_GUAY, LocType::ABOVE_GROUND };
}

} // namespace Enemizer
