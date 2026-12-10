#include "location_access.hpp"

#include "dungeon.hpp"
#include "enemizer_logic.hpp"
#include "entrance.hpp"
#include "logic.hpp"

using namespace Logic;
using namespace Settings;

static void AreaTable_Init_WaterTemple_Shared();
static void AreaTable_Init_WaterTemple_VanillaQuest();
static void AreaTable_Init_WaterTemple_MasterQuest();

void AreaTable_Init_WaterTemple() {
    AreaTable_Init_WaterTemple_Shared();

    if (Dungeon::WaterTemple.IsVanilla()) {
        AreaTable_Init_WaterTemple_VanillaQuest();
    } else {
        AreaTable_Init_WaterTemple_MasterQuest();
    }
}

static void AreaTable_Init_WaterTemple_Shared() {
    areaTable[WATER_TEMPLE_ENTRYWAY] = Area( //
        "Water Temple Entryway", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(WATER_TEMPLE_LOBBY, { [] { return Dungeon::WaterTemple.IsVanilla(); } }),
                Entrance(WATER_TEMPLE_MQ_LOBBY, { [] { return Dungeon::WaterTemple.IsMQ(); } }),
                Entrance(LAKE_HYLIA, { [] { return true; } }),
            },
        });

    areaTable[WATER_TEMPLE_BOSS_ENTRYWAY] = Area( //
        "Water Temple Boss Entryway", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(WATER_TEMPLE_PRE_BOSS_ROOM, { [] { return Dungeon::WaterTemple.IsVanilla() && false; } }),
                Entrance(WATER_TEMPLE_MQ_LOBBY, { [] { return Dungeon::WaterTemple.IsMQ() && false; } }),
                Entrance(WATER_TEMPLE_BOSS_ROOM, { [] { return true; } }),
            },
        });

    areaTable[WATER_TEMPLE_BOSS_ROOM] = Area( //
        "Water Temple Boss Room", "Water Temple", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&WaterTempleClear, { [] {
                    return WaterTempleClear ||
                           (SoulMorpha && CanUse(HOOKSHOT) &&
                            (CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD) || CanUse(BIGGORON_SWORD)));
                } }),
            },
            .locations{
                LocationAccess(WATER_TEMPLE_MORPHA_HEART, { [] { return WaterTempleClear; } }),
                LocationAccess(MORPHA, { [] { return WaterTempleClear; } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_BOSS_ENTRYWAY, { [] { return false; } }),
            },
        });
}

static void AreaTable_Init_WaterTemple_VanillaQuest() {
    // Water Temple logic currently assumes that the locked door leading to the upper water raising location is
    // unlocked from the start
    areaTable[WATER_TEMPLE_LOBBY] = Area( //
        "Water Temple Lobby", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(5, 0, 0); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(5, 0, 0); } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_ENTRYWAY, { [] { return true; } }),
                Entrance(WATER_TEMPLE_EAST_LOWER,
                         {
                             .glitchless =
                                 [] {
                                     return WaterTempleLow || ((LogicFewerTunicRequirements || CanUse(ZORA_TUNIC)) &&
                                                               (CanUse(IRON_BOOTS) ||
                                                                (CanUse(LONGSHOT) && LogicWaterTempleTorchLongshot)));
                                 },
                             .glitched =
                                 [] {
                                     return ((Bugs || Fish) && CanUse(HOVER_BOOTS) &&
                                             CanDoGlitch(GlitchType::CutsceneDive, GlitchDifficulty::INTERMEDIATE)) ||
                                            (CanUse(FARORES_WIND) &&
                                             ((CanUse(NAYRUS_LOVE) &&
                                               CanDoGlitch(GlitchType::CutsceneDive, GlitchDifficulty::NOVICE)) ||
                                              (CanUseMagicArrow &&
                                               CanDoGlitch(GlitchType::CutsceneDive, GlitchDifficulty::ADVANCED))));
                                 },
                         }),
                Entrance(WATER_TEMPLE_NORTH_LOWER, { [] {
                             return WaterTempleLow ||
                                    ((LogicFewerTunicRequirements || CanUse(ZORA_TUNIC)) && CanUse(IRON_BOOTS));
                         } }),
                Entrance(WATER_TEMPLE_SOUTH_LOWER,
                         {
                             .glitchless =
                                 [] {
                                     return WaterTempleLow && HasExplosives && CanPassEnemy(5, 0, 3, 0) &&
                                            (CanDive || CanUse(IRON_BOOTS)) &&
                                            (LogicFewerTunicRequirements || CanUse(ZORA_TUNIC));
                                 },
                             .glitched =
                                 [] {
                                     return CanUse(IRON_BOOTS) && (WaterTempleMiddle || WaterTempleHigh) &&
                                            (LogicFewerTunicRequirements || CanUse(ZORA_TUNIC)) &&
                                            AdultCanAccess(WATER_TEMPLE_WEST_LOWER) &&
                                            CanDoGlitch(GlitchType::LedgeClip, GlitchDifficulty::INTERMEDIATE);
                                 },
                         }),
                Entrance(WATER_TEMPLE_WEST_LOWER, { [] {
                             return WaterTempleLow && GoronBracelet && (IsChild || CanDive || CanUse(IRON_BOOTS)) &&
                                    (LogicFewerTunicRequirements || CanUse(ZORA_TUNIC));
                         } }),
                Entrance(WATER_TEMPLE_CENTRAL_PILLAR_LOWER,
                         { [] { return WaterTempleLow && SmallKeys(WATER_TEMPLE, 5); } }),
                Entrance(WATER_TEMPLE_CENTRAL_PILLAR_UPPER, { [] {
                             return (WaterTempleLow || WaterTempleMiddle) && (HasFireSourceWithTorch || CanUse(BOW));
                         } }),
                Entrance(WATER_TEMPLE_EAST_MIDDLE, { [] {
                             return (WaterTempleLow || WaterTempleMiddle ||
                                     (CanUse(IRON_BOOTS) && CanSurviveUnderwaterFor(16))) &&
                                    CanUse(HOOKSHOT) && CanPassEnemies(5, 0, 4, {}, SpaceAroundEnemy::NARROW);
                         } }),
                Entrance(WATER_TEMPLE_WEST_MIDDLE,
                         {
                             .glitchless = [] { return WaterTempleMiddle; },
                             .glitched =
                                 [] {
                                     return WaterTempleLow &&
                                            (CanDoGlitch(GlitchType::HammerSlide, GlitchDifficulty::NOVICE) ||
                                             CanDoGlitch(GlitchType::HoverBoost, GlitchDifficulty::INTERMEDIATE));
                                 },
                         }),
                Entrance(WATER_TEMPLE_HIGH_WATER,
                         {
                             .glitchless =
                                 [] {
                                     return IsAdult && (CanUse(HOVER_BOOTS) ||
                                                        (LogicWaterTempleUpperBoost && Bombs && CanTakeDamage));
                                 },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::HoverBoost, GlitchDifficulty::INTERMEDIATE) ||
                                            (Bombs && HasBombchus &&
                                             CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE) &&
                                             CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE));
                                 },
                         }),
                Entrance(WATER_TEMPLE_BLOCK_CORRIDOR,
                         {
                             .glitchless =
                                 [] {
                                     return (WaterTempleLow || WaterTempleMiddle) &&
                                            (CanUse(SLINGSHOT) || CanUse(BOW)) &&
                                            (CanUse(LONGSHOT) || CanUse(HOVER_BOOTS) ||
                                             (LogicWaterCentralBow && (IsAdult || WaterTempleMiddle)));
                                 },
                             .glitched =
                                 [] {
                                     return (WaterTempleLow || WaterTempleMiddle) && IsAdult &&
                                            CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::INTERMEDIATE);
                                 },
                         }),
                Entrance(WATER_TEMPLE_FALLING_PLATFORM_ROOM,
                         {
                             .glitchless = [] { return WaterTempleHigh && SmallKeys(WATER_TEMPLE, 4); },
                             .glitched =
                                 [] {
                                     return SmallKeys(WATER_TEMPLE, 4) &&
                                            (CanDoGlitch(GlitchType::HoverBoost, GlitchDifficulty::INTERMEDIATE) ||
                                             CanDoGlitch(GlitchType::HammerSlide, GlitchDifficulty::NOVICE));
                                 },
                         }),
                Entrance(WATER_TEMPLE_PRE_BOSS_ROOM,
                         {
                             .glitchless = [] { return WaterTempleHigh && CanUse(LONGSHOT); },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::HoverBoost, GlitchDifficulty::INTERMEDIATE) ||
                                            CanDoGlitch(GlitchType::HammerSlide, GlitchDifficulty::NOVICE) ||
                                            (Bombs && HasBombchus &&
                                             CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE) &&
                                             CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE));
                                 },
                         }),
            },
        });

    areaTable[WATER_TEMPLE_EAST_LOWER] = Area( //
        "Water Temple East Lower", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&WaterTempleLow,
                            {
                                .glitchless = [] { return WaterTempleLow || CanPlay(ZeldasLullaby); },
                                .glitched =
                                    [] {
                                        return ZeldasLullaby &&
                                               (CanDoGlitch(GlitchType::DungeonBombOI,
                                                            GlitchDifficulty::INTERMEDIATE) ||
                                                ((Bugs || Fish) && CanShield &&
                                                 ((Bombs && CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                  (HasBombchus &&
                                                   CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED)))));
                                    },
                            }),
            },
            .exits{
                Entrance(WATER_TEMPLE_LOBBY,
                         {
                             .glitchless =
                                 [] {
                                     return WaterTempleLow ||
                                            ((LogicFewerTunicRequirements || CanUse(ZORA_TUNIC)) && CanUse(IRON_BOOTS));
                                 },
                             .glitched =
                                 [] {
                                     return ((Bugs || Fish) && CanUse(HOVER_BOOTS) &&
                                             CanDoGlitch(GlitchType::CutsceneDive, GlitchDifficulty::INTERMEDIATE)) ||
                                            (CanUse(FARORES_WIND) &&
                                             ((CanUse(NAYRUS_LOVE) &&
                                               CanDoGlitch(GlitchType::CutsceneDive, GlitchDifficulty::NOVICE)) ||
                                              (CanUseMagicArrow &&
                                               CanDoGlitch(GlitchType::CutsceneDive, GlitchDifficulty::ADVANCED))));
                                 },
                         }),
                Entrance(WATER_TEMPLE_MAP_ROOM, { [] { return WaterTempleHigh; } }),
                Entrance(WATER_TEMPLE_CRACKED_WALL,
                         {
                             .glitchless =
                                 [] {
                                     return WaterTempleMiddle ||
                                            (WaterTempleHigh && WaterTempleLow &&
                                             ((CanUse(HOVER_BOOTS) && LogicWaterCrackedWallHovers) ||
                                              LogicWaterCrackedWallNothing));
                                 },
                             .glitched =
                                 [] {
                                     return WaterTempleHigh && WaterTempleLow &&
                                            CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::NOVICE);
                                 },
                         }),
                Entrance(WATER_TEMPLE_TORCH_ROOM,
                         { [] { return WaterTempleLow && (HasFireSourceWithTorch || CanUse(BOW)); } }),
            },
        });

    areaTable[WATER_TEMPLE_MAP_ROOM] = Area( //
        "Water Temple Map Room", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(WATER_TEMPLE_MAP_CHEST, { [] { return CanDefeatEnemies(5, 0, 19); } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_EAST_LOWER, { [] { return CanDefeatEnemies(5, 0, 19); } }),
            },
        });

    areaTable[WATER_TEMPLE_CRACKED_WALL] = Area( //
        "Water Temple Cracked Wall", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(
                    WATER_TEMPLE_CRACKED_WALL_CHEST,
                    {
                        .glitchless = [] { return HasExplosives; },
                        .glitched   = [] { return CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::NOVICE); },
                    }),
            },
            .exits{
                Entrance(WATER_TEMPLE_EAST_LOWER, { [] { return true; } }),
            },
        });

    areaTable[WATER_TEMPLE_TORCH_ROOM] = Area( //
        "Water Temple Torch Room", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(WATER_TEMPLE_TORCHES_CHEST, { [] { return CanDefeatEnemies(5, 0, 18); } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_EAST_LOWER, { [] { return CanDefeatEnemies(5, 0, 18); } }),
            },
        });

    areaTable[WATER_TEMPLE_NORTH_LOWER] = Area( //
        "Water Temple North Lower", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(WATER_TEMPLE_LOBBY, { [] { return true; } }),
                Entrance(WATER_TEMPLE_BOULDERS_LOWER,
                         {
                             .glitchless =
                                 [] {
                                     return (CanUse(LONGSHOT) || (LogicWaterBossKeyRegion && CanUse(HOVER_BOOTS))) &&
                                            SmallKeys(WATER_TEMPLE, 4);
                                 },
                             .glitched =
                                 [] {
                                     return ((Bombs && HasBombchus &&
                                              CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE) &&
                                              CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE)) ||
                                             CanDoGlitch(GlitchType::HoverBoost, GlitchDifficulty::INTERMEDIATE)) &&
                                            SmallKeys(WATER_TEMPLE, 4);
                                 },
                         }),
            },
        });

    areaTable[WATER_TEMPLE_BOULDERS_LOWER] = Area( //
        "Water Temple Boulders Lower", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] {
                    return DekuBabaSticks || CanGetDekuBabaSticks(5, 0, 12, { 4, 6 });
                } }),
                EventAccess(&DekuBabaNuts, { [] {
                    return DekuBabaNuts || CanGetDekuBabaNuts(5, 0, 12, { 4, 6 });
                } }),
            },
            .locations{
                LocationAccess(WATER_TEMPLE_GS_NEAR_BOSS_KEY_CHEST, { [] {
                                   return CanUse(LONGSHOT) || Here(WATER_TEMPLE_BOULDERS_UPPER, [] {
                                              return (IsAdult && HookshotOrBoomerang) ||
                                                     (CanUse(IRON_BOOTS) && CanUse(HOOKSHOT));
                                          });
                               } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_NORTH_LOWER, { [] { return SmallKeys(WATER_TEMPLE, 4); } }),
                Entrance(WATER_TEMPLE_BLOCK_ROOM, { [] { return true; } }),
                Entrance(WATER_TEMPLE_BOULDERS_UPPER, { [] {
                             return (IsAdult && (CanUse(HOVER_BOOTS) || LogicWaterNorthBasementLedgeJump)) ||
                                    (CanUse(HOVER_BOOTS) && CanUse(IRON_BOOTS));
                         } }),
            },
        });

    areaTable[WATER_TEMPLE_BLOCK_ROOM] = Area( //
        "Water Temple Block Room", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(5, 0, 14); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(5, 0, 14); } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_BOULDERS_LOWER,
                         { [] { return (GoronBracelet && HasExplosives) || CanUse(HOOKSHOT); } }),
                Entrance(WATER_TEMPLE_JETS_ROOM, {
                                                     .glitchless =
                                                         [] {
                                                             return (GoronBracelet && HasExplosives) ||
                                                                    (CanUse(HOOKSHOT) && CanUse(HOVER_BOOTS));
                                                         },
                                                     .glitched =
                                                         [] {
                                                             return CanUse(HOOKSHOT) &&
                                                                    CanDoGlitch(GlitchType::Megaflip,
                                                                                GlitchDifficulty::INTERMEDIATE);
                                                         },
                                                 }),
            },
        });

    areaTable[WATER_TEMPLE_JETS_ROOM] = Area( //
        "Water Temple Jets Room", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(5, 0, 15); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(5, 0, 15); } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_BLOCK_ROOM, { [] { return CanUse(HOOKSHOT); } }),
                Entrance(WATER_TEMPLE_BOULDERS_UPPER, { [] { return true; } }),
            },
        });

    areaTable[WATER_TEMPLE_BOULDERS_UPPER] = Area( //
        "Water Temple Boulders Upper", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || CanGetDekuBabaSticks(5, 0, 12, { 0 }); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(5, 0, 12, { 0 }); } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_BOULDERS_LOWER, { [] { return true; } }),
                Entrance(WATER_TEMPLE_JETS_ROOM, { [] { return IsAdult; } }),
                Entrance(WATER_TEMPLE_BOSS_KEY_ROOM, { [] {
                             return (CanUse(IRON_BOOTS) || (IsAdult && LogicWaterBKJumpDive)) &&
                                    SmallKeys(WATER_TEMPLE, 5);
                         } }),
            },
        });

    areaTable[WATER_TEMPLE_BOSS_KEY_ROOM] = Area( //
        "Water Temple Boss Key Room", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&FairyPot, { [] { return true; } }),
            },
            .locations{
                LocationAccess(WATER_TEMPLE_BOSS_KEY_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_BOULDERS_UPPER, { [] {
                             return (CanUse(IRON_BOOTS) || (IsAdult && LogicWaterBKJumpDive) || IsChild || CanDive) &&
                                    SmallKeys(WATER_TEMPLE, 5);
                         } }),
            },
        });

    static constexpr auto ForEachEnemy_SouthLower = [](auto& enemyCheckFn) {
        return enemyCheckFn(5, 0, 3, { 0 }) ||
               ((CanUse(HOOKSHOT) || (IsAdult && CanUse(HOVER_BOOTS))) && enemyCheckFn(5, 0, 3, { 2, 3 }));
    };
    areaTable[WATER_TEMPLE_SOUTH_LOWER] = Area( //
        "Water Temple South Lower", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || ForEachEnemy_SouthLower(CanGetDekuBabaSticks); } }),
                EventAccess(&DekuBabaNuts,
                            { [] { return DekuBabaNuts || ForEachEnemy_SouthLower(CanGetDekuBabaNuts); } }),
            },
            .locations{
                LocationAccess(WATER_TEMPLE_GS_BEHIND_GATE,
                               {
                                   .glitchless =
                                       [] {
                                           return CanUse(HOOKSHOT) || (IsAdult && (CanJumpslash || CanUseProjectile) &&
                                                                       CanUse(HOVER_BOOTS));
                                       },
                                   .glitched =
                                       [] {
                                           return (CanUse(BOOMERANG) && CanDoGlitch(GlitchType::HoverBoost,
                                                                                    GlitchDifficulty::INTERMEDIATE)) ||
                                                  (Bombs && HasBombchus &&
                                                   CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) &&
                                                   CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE));
                                       },
                               }),
            },
            .exits{
                Entrance(WATER_TEMPLE_LOBBY, { [] { return CanUse(IRON_BOOTS); } }),
            },
        });

    areaTable[WATER_TEMPLE_WEST_LOWER] = Area( //
        "Water Temple West Lower", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(5, 0, 9); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(5, 0, 9); } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_LOBBY,
                         {
                             .glitchless = [] { return CanUse(HOOKSHOT) && CanUse(IRON_BOOTS) && GoronBracelet; },
                             .glitched =
                                 [] {
                                     return CanUse(IRON_BOOTS) && (LogicFewerTunicRequirements || CanUse(ZORA_TUNIC)) &&
                                            CanDoGlitch(GlitchType::LedgeClip, GlitchDifficulty::INTERMEDIATE);
                                 },
                         }),
                Entrance(WATER_TEMPLE_DRAGON_ROOM, { [] { return CanJumpslash || CanUseProjectile; } }),
            },
        });

    areaTable[WATER_TEMPLE_DRAGON_ROOM] = Area( //
        "Water Temple Dragon Room", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(5, 0, 8); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(5, 0, 8); } }),
            },
            .locations{
                LocationAccess(
                    WATER_TEMPLE_DRAGON_CHEST,
                    {
                        .glitchless =
                            [] {
                                return CanPassEnemies(5, 0, 8) &&
                                       ((CanUse(HOOKSHOT) && CanUse(IRON_BOOTS)) ||
                                        (IsAdult && LogicWaterDragonAdult && HasBombchus &&
                                         (CanDive || CanUse(IRON_BOOTS))) ||
                                        Here(WATER_TEMPLE_RIVER, [] {
                                            return IsAdult && CanUse(BOW) &&
                                                   ((LogicWaterDragonAdult && (CanDive || CanUse(IRON_BOOTS))) ||
                                                    LogicWaterDragonJumpDive);
                                        }));
                            },
                        .glitched =
                            [] {
                                return CanPassEnemies(5, 0, 8) && Bombs &&
                                       ((IsAdult && CanDoGlitch(GlitchType::ISG, GlitchDifficulty::ADVANCED)) ||
                                        (CanUse(IRON_BOOTS) &&
                                         CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE)));
                            },
                    }),
            },
            .exits{
                Entrance(WATER_TEMPLE_WEST_LOWER, { [] { return true; } }),
            },
        });

    areaTable[WATER_TEMPLE_CENTRAL_PILLAR_LOWER] = Area( //
        "Water Temple Central Pillar Lower", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(WATER_TEMPLE_LOBBY, { [] { return SmallKeys(WATER_TEMPLE, 5); } }),
                Entrance(WATER_TEMPLE_CENTRAL_PILLAR_UPPER, { [] { return CanUse(HOOKSHOT); } }),
                Entrance(WATER_TEMPLE_CENTRAL_PILLAR_BASEMENT,
                         {
                             .glitchless =
                                 [] { return WaterTempleMiddle && CanUse(IRON_BOOTS) && CanSurviveUnderwaterFor(40); },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::LedgeClip, GlitchDifficulty::NOVICE) &&
                                            CanUse(IRON_BOOTS) && CanSurviveUnderwaterFor(40);
                                 },
                         }),
            },
        });

    areaTable[WATER_TEMPLE_CENTRAL_PILLAR_UPPER] = Area( //
        "Water Temple Central Pillar Upper", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&WaterTempleMiddle,
                            {
                                .glitchless = [] { return WaterTempleMiddle || CanPlay(ZeldasLullaby); },
                                .glitched =
                                    [] {
                                        return ZeldasLullaby &&
                                               (CanDoGlitch(GlitchType::DungeonBombOI,
                                                            GlitchDifficulty::INTERMEDIATE) ||
                                                ((Bugs || Fish) && CanShield &&
                                                 (CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED) ||
                                                  (HasBombchus &&
                                                   CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED)))));
                                    },
                            }),
            },
            .locations{
                LocationAccess(WATER_TEMPLE_GS_CENTRAL_PILLAR, { [] {
                                   return CanUse(LONGSHOT) || (LogicWaterCentralGSFW && WaterTempleHigh &&
                                                               CanUse(FARORES_WIND) && HookshotOrBoomerang);
                               } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_LOBBY, { [] { return true; } }),
                Entrance(WATER_TEMPLE_CENTRAL_PILLAR_LOWER, { [] { return true; } }),
            },
        });

    areaTable[WATER_TEMPLE_CENTRAL_PILLAR_BASEMENT] = Area( //
        "Water Temple Central Pillar Basement", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(WATER_TEMPLE_CENTRAL_PILLAR_CHEST,
                               { [] { return CanDefeatEnemies(5, 0, 2) && CanSurviveUnderwaterFor(40); } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_CENTRAL_PILLAR_LOWER,
                         { [] { return CanUse(IRON_BOOTS) && CanSurviveUnderwaterFor(16); } }),
            },
        });

    areaTable[WATER_TEMPLE_EAST_MIDDLE] = Area( //
        "Water Temple East Middle", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(5, 0, 4); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(5, 0, 4); } }),
            },
            .locations{
                LocationAccess(WATER_TEMPLE_COMPASS_CHEST, { [] { return CanUseProjectile; } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_LOBBY, { [] { return CanUse(IRON_BOOTS); } }),
            },
        });

    areaTable[WATER_TEMPLE_WEST_MIDDLE] = Area( //
        "Water Temple West Middle", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(5, 0, 10); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(5, 0, 10); } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_LOBBY, { [] { return true; } }),
                Entrance(WATER_TEMPLE_HIGH_WATER, { [] { return CanUseProjectile; } }),
            },
        });

    areaTable[WATER_TEMPLE_HIGH_WATER] = Area( //
        "Water Temple High Water", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&WaterTempleHigh,
                            {
                                .glitchless = [] { return WaterTempleHigh || CanPlay(ZeldasLullaby); },
                                .glitched =
                                    [] {
                                        return ZeldasLullaby &&
                                               (CanDoGlitch(GlitchType::DungeonBombOI,
                                                            GlitchDifficulty::INTERMEDIATE) ||
                                                ((Bugs || Fish) && CanShield &&
                                                 (CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED) ||
                                                  (HasBombchus &&
                                                   CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED)))));
                                    },
                            }),
            },
            .exits{
                Entrance(WATER_TEMPLE_LOBBY, { [] { return true; } }),
            },
        });

    areaTable[WATER_TEMPLE_BLOCK_CORRIDOR] = Area( //
        "Water Temple Block Corridor", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(WATER_TEMPLE_CENTRAL_BOW_TARGET_CHEST,
                               {
                                   .glitchless = [] { return GoronBracelet && (WaterTempleLow || WaterTempleMiddle); },
                                   .glitched =
                                       [] {
                                           return CanDoGlitch(GlitchType::HookshotClip,
                                                              GlitchDifficulty::INTERMEDIATE) &&
                                                  (WaterTempleLow || WaterTempleMiddle);
                                       },
                               }),
            },
            .exits{
                Entrance(WATER_TEMPLE_LOBBY, { [] { return CanUse(HOOKSHOT); } }),
            },
        });

    areaTable[WATER_TEMPLE_FALLING_PLATFORM_ROOM] = Area( //
        "Water Temple Falling Platform Room", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(5, 0, 5); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(5, 0, 5); } }),
            },
            .locations{
                LocationAccess(WATER_TEMPLE_GS_FALLING_PLATFORM_ROOM, { [] {
                                   return CanPassAnyEnemy(5, 0, 5, {}, SpaceAroundEnemy::NARROW) &&
                                          (CanUse(LONGSHOT) ||
                                           (LogicWaterFallingPlatformGS && IsAdult && HookshotOrBoomerang));
                               } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_LOBBY, { [] { return CanUse(HOOKSHOT) && SmallKeys(WATER_TEMPLE, 4); } }),
                Entrance(WATER_TEMPLE_DRAGON_PILLARS_ROOM, { [] {
                             return CanPassAnyEnemy(5, 0, 5, {}, SpaceAroundEnemy::NARROW) && CanUse(HOOKSHOT) &&
                                    SmallKeys(WATER_TEMPLE, 5);
                         } }),
            },
        });

    areaTable[WATER_TEMPLE_DRAGON_PILLARS_ROOM] = Area( //
        "Water Temple Dragon Pillars Room", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(5, 0, 6); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(5, 0, 6); } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_FALLING_PLATFORM_ROOM, { [] { return CanUseProjectile; } }),
                Entrance(WATER_TEMPLE_DARK_LINK_ROOM, { [] { return CanUse(HOOKSHOT); } }),
            },
        });

    areaTable[WATER_TEMPLE_DARK_LINK_ROOM] = Area( //
        "Water Temple Dark Link Room", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(WATER_TEMPLE_DRAGON_PILLARS_ROOM, { [] { return CanDefeatEnemy(5, 0, 13, 0xFF); } }),
                Entrance(WATER_TEMPLE_LONGSHOT_ROOM, { [] { return CanDefeatEnemy(5, 0, 13, 0xFF); } }),
            },
        });

    areaTable[WATER_TEMPLE_LONGSHOT_ROOM] = Area( //
        "Water Temple Longshot Room", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(WATER_TEMPLE_LONGSHOT_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_DARK_LINK_ROOM, { [] { return true; } }),
                Entrance(WATER_TEMPLE_RIVER,
                         {
                             .glitchless = [] { return IsChild || CanPlay(SongOfTime); },
                             .glitched =
                                 [] {
                                     return SongOfTime &&
                                            (CanDoGlitch(GlitchType::DungeonBombOI, GlitchDifficulty::INTERMEDIATE) ||
                                             ((Bugs || Fish) && CanShield &&
                                              (CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED) ||
                                               (HasBombchus &&
                                                CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED)))));
                                 },
                         }),
            },
        });

    areaTable[WATER_TEMPLE_RIVER] = Area( //
        "Water Temple River", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(WATER_TEMPLE_RIVER_CHEST, { [] {
                                   return (CanUse(SLINGSHOT) || CanUse(BOW)) &&
                                          (IsAdult || CanUse(HOVER_BOOTS) || CanUse(HOOKSHOT));
                               } }),
                LocationAccess(WATER_TEMPLE_GS_RIVER, { [] {
                                   return (CanUse(IRON_BOOTS) && CanUse(HOOKSHOT)) ||
                                          (LogicWaterRiverGS && CanUse(LONGSHOT));
                               } }),
                LocationAccess(WATER_TEMPLE_RIVER_HEART_1, { [] { return (true); } }),
                LocationAccess(WATER_TEMPLE_RIVER_HEART_2, { [] { return (true); } }),
                LocationAccess(WATER_TEMPLE_RIVER_HEART_3, { [] { return (true); } }),
                LocationAccess(WATER_TEMPLE_RIVER_HEART_4, { [] { return (true); } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_DRAGON_ROOM, { [] {
                             return (CanUse(SLINGSHOT) || CanUse(BOW)) &&
                                    (IsAdult || CanUse(HOVER_BOOTS) || CanUse(HOOKSHOT));
                         } }),
            },
        });

    areaTable[WATER_TEMPLE_PRE_BOSS_ROOM] = Area( //
        "Water Temple Pre Boss Room", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&FairyPot, { [] { return true; } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_LOBBY, { [] { return true; } }),
                Entrance(WATER_TEMPLE_BOSS_ENTRYWAY, { [] { return BossKeyWaterTemple; } }),
            },
        });
}

static void AreaTable_Init_WaterTemple_MasterQuest() {
    areaTable[WATER_TEMPLE_MQ_LOBBY] = Area( //
        "Water Temple MQ Lobby", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(WATER_TEMPLE_ENTRYWAY, { [] { return true; } }),
                Entrance(WATER_TEMPLE_MQ_DIVE,
                         { [] { return IsAdult && CanSurviveUnderwaterFor(24) && CanUse(IRON_BOOTS); } }),
                Entrance(WATER_TEMPLE_MQ_DARK_LINK_REGION,
                         { [] { return SmallKeys(WATER_TEMPLE, 1) && IsAdult && CanUse(LONGSHOT) && CanJumpslash; } }),
                Entrance(WATER_TEMPLE_BOSS_ENTRYWAY,
                         { [] { return BossKeyWaterTemple && IsAdult && CanJumpslash && CanUse(LONGSHOT); } }),
            },
        });

    areaTable[WATER_TEMPLE_MQ_DIVE] = Area( //
        "Water Temple MQ Dive", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(WATER_TEMPLE_MQ_MAP_CHEST,
                               { [] { return HasFireSource && IsAdult && CanUse(HOOKSHOT); } }),
                LocationAccess(WATER_TEMPLE_MQ_CENTRAL_PILLAR_CHEST, { [] {
                                   return IsAdult && CanUse(ZORA_TUNIC) && CanUse(HOOKSHOT) &&
                                          (CanUse(DINS_FIRE) && CanPlay(SongOfTime));
                               } }),
                // Trick: IsAdult && CanUse(ZORA_TUNIC) && CanUse(HOOKSHOT) && ((LogicWaterMQCentralPillar &&
                // CanUse(FIRE_ARROWS)) || (CanUse(DINS_FIRE) && CanPlay(SongOfTime)))
            },
            .exits{
                Entrance(WATER_TEMPLE_MQ_LOWERED_WATER_LEVELS, { [] { return CanPlay(ZeldasLullaby); } }),
            },
        });

    areaTable[WATER_TEMPLE_MQ_LOWERED_WATER_LEVELS] = Area( //
        "Water Temple MQ Lowered Water Levels", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(WATER_TEMPLE_MQ_COMPASS_CHEST, { [] {
                                   return ((IsAdult && CanUse(BOW)) || CanUse(DINS_FIRE) ||
                                           Here(WATER_TEMPLE_MQ_LOBBY,
                                                [] { return IsChild && CanUse(STICKS) && HasExplosives; })) &&
                                          (CanJumpslash || CanUseProjectile);
                               } }),
                LocationAccess(WATER_TEMPLE_MQ_LONGSHOT_CHEST, { [] { return IsAdult && CanUse(HOOKSHOT); } }),
                LocationAccess(WATER_TEMPLE_MQ_GS_LIZALFOS_HALLWAY, { [] { return CanUse(DINS_FIRE); } }),
                LocationAccess(WATER_TEMPLE_MQ_GS_BEFORE_UPPER_WATER_SWITCH,
                               { [] { return IsAdult && CanUse(LONGSHOT); } }),
            },
        });

    areaTable[WATER_TEMPLE_MQ_DARK_LINK_REGION] = Area( //
        "Water Temple MQ Dark Link Region", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&FairyPot, { [] { return true; } }),
                EventAccess(&NutPot, { [] { return true; } }),
            },
            .locations{
                LocationAccess(WATER_TEMPLE_MQ_BOSS_KEY_CHEST, { [] {
                                   return IsAdult && CanSurviveUnderwaterFor(24) && CanUse(DINS_FIRE) &&
                                          (LogicWaterDragonJumpDive || CanDive || CanUse(IRON_BOOTS));
                               } }),
                LocationAccess(WATER_TEMPLE_MQ_GS_RIVER, { [] { return true; } }),
            },
            .exits{
                Entrance(WATER_TEMPLE_MQ_BASEMENT_GATED_AREAS, { [] {
                             return IsAdult && CanSurviveUnderwaterFor(24) && CanUse(DINS_FIRE) && CanUse(IRON_BOOTS);
                         } }),
            },
        });

    areaTable[WATER_TEMPLE_MQ_BASEMENT_GATED_AREAS] = Area( //
        "Water Temple MQ Basement Gated Areas", "Water Temple", WATER_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(WATER_TEMPLE_MQ_FREESTANDING_KEY, { [] {
                                   return CanBreakCrate &&
                                          (HoverBoots || CanUse(SCARECROW) || LogicWaterNorthBasementLedgeJump);
                               } }),
                LocationAccess(WATER_TEMPLE_MQ_GS_TRIPLE_WALL_TORCH,
                               { [] { return CanUse(FIRE_ARROWS) && (HoverBoots || CanUse(SCARECROW)); } }),
                LocationAccess(WATER_TEMPLE_MQ_GS_FREESTANDING_KEY_AREA, { [] {
                                   return SmallKeys(WATER_TEMPLE, 2) &&
                                          (HoverBoots || CanUse(SCARECROW) || LogicWaterNorthBasementLedgeJump) &&
                                          CanJumpslash;
                               } }),
                // Trick: LogicWaterMQLockedGS || (SmallKeys(WATER_TEMPLE, 2) && (HoverBoots || CanUse(SCARECROW)
                // || LogicWaterNorthBasementLedgeJump))
            },
        });
}
