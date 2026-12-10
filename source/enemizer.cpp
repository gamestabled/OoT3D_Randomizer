#include "enemizer.hpp"

#include "dungeon.hpp"
#include "logic.hpp"
#include "random.hpp"
#include "settings.hpp"

#include "s_enemy_table.h"
#include "s_scene_id.h"

using namespace Logic;

namespace Enemizer {

EnemyType enemyTypes[ENEMY_MAX]  = {};
EnemyLocationsMap enemyLocations = {};

void InitEnemyTypes(void) {
#define X(_enemyId, _name, _actorId, _possibleParams, _soulVar, _validLocTypes)                                        \
    enemyTypes[_enemyId] = EnemyType(_enemyId, _name, &_soulVar, sizeof(_possibleParams) / sizeof(_possibleParams[0]), \
                                     std::vector<LocType> _validLocTypes);
    ENEMY_TABLE
#undef X
};

void InitEnemyLocations(void) {
    enemyLocations.clear();

    InitEnemyLocations_Overworld();
    InitEnemyLocations_Dungeons_Vanilla();
    InitEnemyLocations_Dungeons_MQ();
}

void AddDuplicateLocations(void) {
    // Enemies in Hyrule Field as child should stay the same in OoT layer
    enemyLocations[SCENE_HYRULE_FIELD][1][0][4]    = enemyLocations[SCENE_HYRULE_FIELD][0][0][8];
    enemyLocations[SCENE_HYRULE_FIELD][1][0][5]    = enemyLocations[SCENE_HYRULE_FIELD][0][0][9];
    enemyLocations[SCENE_HYRULE_FIELD][1][0][6]    = enemyLocations[SCENE_HYRULE_FIELD][0][0][10];
    enemyLocations[SCENE_HYRULE_FIELD][1][0][7]    = enemyLocations[SCENE_HYRULE_FIELD][0][0][11];
    enemyLocations[SCENE_HYRULE_FIELD][1][0][8]    = enemyLocations[SCENE_HYRULE_FIELD][0][0][12];
    enemyLocations[SCENE_HYRULE_FIELD][1][0][9]    = enemyLocations[SCENE_HYRULE_FIELD][0][0][13];
    enemyLocations[SCENE_HYRULE_FIELD][1][0][10]   = enemyLocations[SCENE_HYRULE_FIELD][0][0][14];
    enemyLocations[SCENE_HYRULE_FIELD][1][0][0xFF] = enemyLocations[SCENE_HYRULE_FIELD][0][0][0xFF];

    // Enemies in Graveyard as adult should stay the same at night
    enemyLocations[SCENE_GRAVEYARD][3][1][12] = enemyLocations[SCENE_GRAVEYARD][2][1][12];
    enemyLocations[SCENE_GRAVEYARD][3][1][13] = enemyLocations[SCENE_GRAVEYARD][2][1][13];
    enemyLocations[SCENE_GRAVEYARD][3][1][14] = enemyLocations[SCENE_GRAVEYARD][2][1][14];

    // A Beamos in Shadow Temple is duplicated in 2 rooms to hide the transition
    // (only in the vanilla dungeon, even though it appears in MQ too)
    if (Dungeon::ShadowTemple.IsVanilla()) {
        enemyLocations[SCENE_SHADOW_TEMPLE][0][2][0] = enemyLocations[SCENE_SHADOW_TEMPLE][0][5][0];
    }
}

static void AssignRandomEnemy(EnemyLocation& loc) {
    std::vector<u8> enemyOptions;
    for (u8 enemyId = ENEMY_INVALID + 1; enemyId < ENEMY_MAX; enemyId++) {
        EnemyType& candidate = enemyTypes[enemyId];
        u8 enemyMode         = Settings::enemizerListOptions.at(enemyId)->GetSelectedOptionIndex();
        if (enemyMode == ENEMYMODE_RANDOMIZED &&
            (enemyId == loc.vanillaEnemyId || candidate.CanBeAtLocTypes(loc.types))) {
            enemyOptions.push_back(enemyId);
        }
    }
    if (enemyOptions.size() > 0) {
        loc.randomizedEnemyId   = RandomElement(enemyOptions);
        loc.randomizedParamsIdx = Random(0, enemyTypes[loc.randomizedEnemyId].possibleParamsCount);
    }
}

void RandomizeEnemies() {
    InitEnemyLocations();

    if (!Settings::Enemizer) {
        return;
    }

    for (auto& scene : enemyLocations) {
        for (auto& layer : scene.second) {
            for (auto& room : layer.second) {
                for (auto& entry : room.second) {
                    EnemyLocation& loc = entry.second;
                    u8 enemyMode       = Settings::enemizerListOptions.at(loc.vanillaEnemyId)->GetSelectedOptionIndex();
                    if (enemyMode != ENEMYMODE_VANILLA) {
                        AssignRandomEnemy(loc);
                    }
                }
            }
        }
    }
    AddDuplicateLocations();
}

void FillPatchOverrides(std::vector<EnemyOverride>& enemyOverrides) {
    for (auto& scene : enemyLocations) {
        for (auto& layer : scene.second) {
            for (auto& room : layer.second) {
                for (auto& entry : room.second) {
                    if (entry.second.randomizedEnemyId == 0) {
                        // Location is not randomized (due to Enemy Type setting being Vanilla)
                        continue;
                    }
                    EnemyType& enemyType = enemyTypes[entry.second.randomizedEnemyId];
                    if (enemyType.id != ENEMY_INVALID) {
                        EnemyOverride ovr;
                        ovr.scene      = scene.first;
                        ovr.layer      = layer.first;
                        ovr.room       = room.first;
                        ovr.actorEntry = entry.first;
                        ovr.enemyId    = enemyType.id;
                        ovr.paramsIdx  = entry.second.randomizedParamsIdx;
                        ovr.vanillaId  = entry.second.vanillaEnemyId;
                        enemyOverrides.push_back(ovr);
                    }
                }
            }
        }
    }

    std::sort(enemyOverrides.begin(), enemyOverrides.end(),
              [](const EnemyOverride& a, const EnemyOverride& b) { return a.key < b.key; });

    if (enemyOverrides.size() > ENEMY_OVERRIDES_MAX) {
        printf("ENEMIZER ERROR!");
        CitraPrint("ENEMIZER ERROR: Too many Enemy Overrides (" + std::to_string(enemyOverrides.size()) + ")");
        enemyOverrides.clear();
    }
}

} // namespace Enemizer
