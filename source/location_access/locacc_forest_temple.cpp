#include "location_access.hpp"

#include "dungeon.hpp"
#include "enemizer_logic.hpp"
#include "entrance.hpp"
#include "logic.hpp"

using namespace Logic;
using namespace Settings;

static void AreaTable_Init_ForestTemple_Shared();
static void AreaTable_Init_ForestTemple_VanillaQuest();
static void AreaTable_Init_ForestTemple_MasterQuest();

void AreaTable_Init_ForestTemple() {
    AreaTable_Init_ForestTemple_Shared();

    if (Dungeon::ForestTemple.IsVanilla()) {
        AreaTable_Init_ForestTemple_VanillaQuest();
    } else {
        AreaTable_Init_ForestTemple_MasterQuest();
    }
}

static void AreaTable_Init_ForestTemple_Shared() {
    areaTable[FOREST_TEMPLE_ENTRYWAY] = Area( //
        "Forest Temple Entryway", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FOREST_TEMPLE_FIRST_ROOM, { [] { return Dungeon::ForestTemple.IsVanilla(); } }),
                Entrance(FOREST_TEMPLE_MQ_LOBBY, { [] { return Dungeon::ForestTemple.IsMQ(); } }),
                Entrance(SACRED_FOREST_MEADOW, { [] { return true; } }),
            },
        });

    areaTable[FOREST_TEMPLE_BOSS_ENTRYWAY] = Area( //
        "Forest Temple Boss Entryway", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FOREST_TEMPLE_BOSS_REGION, { [] { return Dungeon::ForestTemple.IsVanilla() && false; } }),
                Entrance(FOREST_TEMPLE_MQ_BOSS_REGION, { [] { return Dungeon::ForestTemple.IsMQ() && false; } }),
                Entrance(FOREST_TEMPLE_BOSS_ROOM, { [] { return true; } }),
            },
        });

    areaTable[FOREST_TEMPLE_BOSS_ROOM] = Area( //
        "Forest Temple Boss Room", "Forest Temple", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&ForestTempleClear, { [] {
                    return ForestTempleClear ||
                           (SoulPhantomGanon &&
                            (CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD) || CanUse(BIGGORON_SWORD)) &&
                            (CanUse(HOOKSHOT) || CanUse(BOW) || CanUse(SLINGSHOT)));
                } }),
            },
            .locations{
                LocationAccess(FOREST_TEMPLE_PHANTOM_GANON_HEART, { [] { return ForestTempleClear; } }),
                LocationAccess(PHANTOM_GANON, { [] { return ForestTempleClear; } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_BOSS_ENTRYWAY, { [] { return false; } }),
            },
        });
}

static void AreaTable_Init_ForestTemple_VanillaQuest() {
    areaTable[FOREST_TEMPLE_FIRST_ROOM] = Area( //
        "Forest Temple First Room", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(3, 0, 0); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(3, 0, 0); } }),
            },
            .locations{
                LocationAccess(FOREST_TEMPLE_FIRST_ROOM_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_ENTRYWAY, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_SOUTH_CORRIDOR, { [] { return true; } }),
            },
        });

    areaTable[FOREST_TEMPLE_SOUTH_CORRIDOR] = Area( //
        "Forest Temple South Corridor", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(3, 0, 1); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(3, 0, 1); } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_FIRST_ROOM, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_LOBBY, { [] { return CanPassEnemy(3, 0, 1, 0); } }),
            },
        });

    areaTable[FOREST_TEMPLE_LOBBY] = Area( //
        "Forest Temple Lobby", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&ForestTempleMeg, { [] {
                    return ForestTempleMeg ||
                           (SoulPoe && ForestTempleJoelle && ForestTempleBeth && ForestTempleAmy && CanUse(BOW));
                } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_SOUTH_CORRIDOR, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_NORTH_CORRIDOR, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_NW_OUTDOORS_LOWER,
                         {
                             .glitchless = [] { return CanPlay(SongOfTime) || IsChild; },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::LedgeClip, GlitchDifficulty::NOVICE) ||
                                            (SongOfTime &&
                                             (CanDoGlitch(GlitchType::DungeonBombOI, GlitchDifficulty::INTERMEDIATE) ||
                                              ((Bugs || Fish) && CanShield &&
                                               CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                              ((Bugs || Fish) && CanShield && HasBombchus &&
                                               CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))));
                                 },
                         }),
                Entrance(FOREST_TEMPLE_NE_OUTDOORS_LOWER, { [] { return CanUse(BOW) || CanUse(SLINGSHOT); } }),
                Entrance(FOREST_TEMPLE_WEST_CORRIDOR, { [] { return SmallKeys(FOREST_TEMPLE, 1, 5); } }),
                Entrance(FOREST_TEMPLE_EAST_CORRIDOR,
                         {
                             .glitchless = [] { return false; },
                             .glitched   = [] { return CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE); },
                         }),
                Entrance(FOREST_TEMPLE_BOSS_REGION, { [] { return ForestTempleMeg; } }),
                Entrance(FOREST_TEMPLE_BOSS_ENTRYWAY, {
                                                          .glitchless = [] { return false; },
                                                          .glitched =
                                                              [] {
                                                                  return IsAdult && GlitchForestBKSkip &&
                                                                         (CanUse(HOOKSHOT) || CanUse(BOW) ||
                                                                          CanUse(SLINGSHOT));
                                                              },
                                                      }),
            },
        });

    areaTable[FOREST_TEMPLE_NORTH_CORRIDOR] = Area( //
        "Forest Temple North Corridor", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(3, 0, 4); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(3, 0, 4); } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_LOBBY, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_LOWER_STALFOS, { [] { return CanPassEnemy(3, 0, 4, 0); } }),
            },
        });

    areaTable[FOREST_TEMPLE_LOWER_STALFOS] = Area( //
        "Forest Temple Lower Stalfos", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&FairyPot, { [] { return true; } }),
            },
            .locations{
                LocationAccess(FOREST_TEMPLE_FIRST_STALFOS_CHEST, { [] {
                                   return CanDefeatEnemies(3, 0, 6, { 0, 1 });
                               } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_NORTH_CORRIDOR, { [] { return true; } }),
            },
        });

    areaTable[FOREST_TEMPLE_NW_OUTDOORS_LOWER] = Area( //
        "Forest Temple NW Outdoors Lower", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] {
                    return DekuBabaSticks || CanGetDekuBabaSticks(3, 0, 8, { 1, 2, 3, 4 });
                } }),
                EventAccess(&DekuBabaNuts, { [] {
                    return DekuBabaNuts || CanGetDekuBabaNuts(3, 0, 8, { 1, 2, 3, 4 });
                } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_LOBBY,
                         {
                             .glitchless = [] { return CanPlay(SongOfTime); },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::LedgeClip, GlitchDifficulty::NOVICE) ||
                                            (SongOfTime &&
                                             (CanDoGlitch(GlitchType::DungeonBombOI, GlitchDifficulty::INTERMEDIATE) ||
                                              ((Bugs || Fish) && CanShield &&
                                               CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                              ((Bugs || Fish) && CanShield && HasBombchus &&
                                               CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))));
                                 },
                         }),
                Entrance(FOREST_TEMPLE_NW_OUTDOORS_UPPER,
                         {
                             .glitchless = [] { return CanUse(LONGSHOT) && CanHookEnemy(3, 0, 8, 5, ENEMY_ON_LEDGE); },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::HookshotJump_Boots,
                                                        GlitchDifficulty::INTERMEDIATE) ||
                                            (IsAdult &&
                                             CanDoGlitch(GlitchType::HoverBoost, GlitchDifficulty::NOVICE)) ||
                                            (Bombs && HasBombchus &&
                                             CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE) &&
                                             CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE));
                                 },
                         }),
                Entrance(FOREST_TEMPLE_MAP_ROOM, { [] {
                             return CanPassEnemies(3, 0, 8, { 1, 2, 3 }, SpaceAroundEnemy::NARROW);
                         } }),
                Entrance(FOREST_TEMPLE_SEWER, { [] {
                             return GoldScale || CanUse(IRON_BOOTS) || HasAccessTo(FOREST_TEMPLE_NE_OUTDOORS_UPPER);
                         } }),
                Entrance(FOREST_TEMPLE_BOSS_ENTRYWAY, {
                                                          .glitchless = [] { return false; },
                                                          .glitched =
                                                              [] {
                                                                  return CanDoGlitch(GlitchType::HookshotJump_Boots,
                                                                                     GlitchDifficulty::INTERMEDIATE);
                                                              },
                                                      }),
            },
        });

    areaTable[FOREST_TEMPLE_NW_OUTDOORS_UPPER] = Area( //
        "Forest Temple NW Outdoors Upper", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(3, 0, 8, { 5 }); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(3, 0, 8, { 5 }); } }),
            },
            .locations{
                LocationAccess(FOREST_TEMPLE_LEVEL_ISLAND_RIDGE_HEART_1, { [] { return true; } }),
                LocationAccess(FOREST_TEMPLE_LEVEL_ISLAND_RIDGE_HEART_2, { [] { return true; } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_NW_OUTDOORS_LOWER, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_BELOW_BOSS_KEY_CHEST, { [] { return CanPassEnemy(3, 0, 8, 5); } }),
                Entrance(FOREST_TEMPLE_FLOORMASTER_ROOM, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_BLOCK_PUSH_ROOM, { [] { return true; } }),
            },
        });

    areaTable[FOREST_TEMPLE_NE_OUTDOORS_LOWER] = Area( //
        "Forest Temple NE Outdoors Lower", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] {
                    return DekuBabaSticks || CanGetDekuBabaSticks(3, 0, 7, { 3, 5 });
                } }),
                EventAccess(&DekuBabaNuts, { [] {
                    return DekuBabaNuts || CanGetDekuBabaNuts(3, 0, 7, { 3, 5 });
                } }),
            },
            .locations{
                LocationAccess(FOREST_TEMPLE_RAISED_ISLAND_COURTYARD_CHEST,
                               { [] { return CanUse(HOOKSHOT) || HasAccessTo(FOREST_TEMPLE_FALLING_ROOM); } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_LOBBY, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_NE_OUTDOORS_UPPER, { [] { return CanUse(LONGSHOT); } }),
                Entrance(FOREST_TEMPLE_SEWER, { [] {
                             return GoldScale || CanUse(IRON_BOOTS) || HasAccessTo(FOREST_TEMPLE_NE_OUTDOORS_UPPER);
                         } }),
                Entrance(FOREST_TEMPLE_FALLING_ROOM, {
                                                         .glitchless = [] { return false; },
                                                         .glitched =
                                                             [] {
                                                                 return Bombs && HasBombchus &&
                                                                        CanDoGlitch(GlitchType::BombHover,
                                                                                    GlitchDifficulty::INTERMEDIATE) &&
                                                                        CanDoGlitch(GlitchType::ISG,
                                                                                    GlitchDifficulty::INTERMEDIATE);
                                                             },
                                                     }),
            },
        });

    areaTable[FOREST_TEMPLE_NE_OUTDOORS_UPPER] = Area( //
        "Forest Temple NE Outdoors Upper", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(3, 0, 7, { 4 }); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(3, 0, 7, { 4 }); } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_NE_OUTDOORS_LOWER, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_MAP_ROOM, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_FALLING_ROOM,
                         {
                             .glitchless =
                                 [] {
                                     return LogicForestDoorFrame && CanJumpslash && CanUse(HOVER_BOOTS) &&
                                            CanUse(SCARECROW);
                                 },
                             .glitched = [] { return CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::EXPERT); },
                         }),
            },
        });

    areaTable[FOREST_TEMPLE_MAP_ROOM] = Area( //
        "Forest Temple Map Room", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FOREST_TEMPLE_MAP_CHEST, { [] {
                                   return Here(FOREST_TEMPLE_MAP_ROOM, [] { return CanDefeatEnemy(3, 0, 10, 0); });
                               } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_NW_OUTDOORS_LOWER,
                         { [] { return Here(FOREST_TEMPLE_MAP_ROOM, [] { return CanDefeatEnemy(3, 0, 10, 0); }); } }),
                Entrance(FOREST_TEMPLE_NE_OUTDOORS_UPPER,
                         { [] { return Here(FOREST_TEMPLE_MAP_ROOM, [] { return CanDefeatEnemy(3, 0, 10, 0); }); } }),
            },
        });

    areaTable[FOREST_TEMPLE_SEWER] = Area( //
        "Forest Temple Sewer", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FOREST_TEMPLE_WELL_CHEST,
                               { [] { return HasAccessTo(FOREST_TEMPLE_NE_OUTDOORS_UPPER); } }),
                LocationAccess(FOREST_TEMPLE_WELL_HEART_1, { [] {
                                   return HasAccessTo(FOREST_TEMPLE_NE_OUTDOORS_UPPER) ||
                                          (CanUse(IRON_BOOTS) && CanSurviveUnderwaterFor(16));
                               } }),
                LocationAccess(FOREST_TEMPLE_WELL_HEART_2, { [] {
                                   return HasAccessTo(FOREST_TEMPLE_NE_OUTDOORS_UPPER) ||
                                          (CanUse(IRON_BOOTS) && CanSurviveUnderwaterFor(16));
                               } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_NW_OUTDOORS_LOWER, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_NE_OUTDOORS_LOWER, { [] { return true; } }),
            },
        });

    areaTable[FOREST_TEMPLE_BELOW_BOSS_KEY_CHEST] = Area( //
        "Forest Temple Below Boss Key Chest", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FOREST_TEMPLE_NW_OUTDOORS_UPPER, { [] {
                             return Here(FOREST_TEMPLE_BELOW_BOSS_KEY_CHEST, [] { return CanDefeatEnemies(3, 0, 21); });
                         } }),
            },
        });

    areaTable[FOREST_TEMPLE_FLOORMASTER_ROOM] = Area( //
        "Forest Temple Floormaster Room", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FOREST_TEMPLE_FLOORMASTER_CHEST, { [] { return CanDefeatEnemy(3, 0, 18, 0); } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_NW_OUTDOORS_UPPER, { [] { return true; } }),
            },
        });

    areaTable[FOREST_TEMPLE_WEST_CORRIDOR] = Area( //
        "Forest Temple West Corridor", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(3, 0, 3); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(3, 0, 3); } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_LOBBY, { [] { return SmallKeys(FOREST_TEMPLE, 1, 5); } }),
                Entrance(FOREST_TEMPLE_BLOCK_PUSH_ROOM, { [] { return CanPassEnemy(3, 0, 3, 4); } }),
            },
        });

    areaTable[FOREST_TEMPLE_BLOCK_PUSH_ROOM] = Area( //
        "Forest Temple Block Push Room", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || CanGetDekuBabaSticks(3, 0, 11, { 1 }); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(3, 0, 11, { 1 }); } }),
            },
            .locations{
                LocationAccess(FOREST_TEMPLE_EYE_SWITCH_CHEST,
                               {
                                   .glitchless = [] { return GoronBracelet && (CanUse(BOW) || CanUse(SLINGSHOT)); },
                                   .glitched =
                                       [] {
                                           return IsAdult && (CanUse(BOW) || CanUse(SLINGSHOT)) && HasBombchus &&
                                                  CanShield &&
                                                  CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED);
                                       },
                               }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_WEST_CORRIDOR, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_NW_OUTDOORS_UPPER,
                         {
                             .glitchless =
                                 [] {
                                     return CanUse(HOVER_BOOTS) ||
                                            (LogicForestOutsideBackdoor && IsAdult && CanJumpslash && GoronBracelet);
                                 },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::NOVICE) ||
                                            (Bombs && CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE) &&
                                             CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE));
                                 },
                         }),
                Entrance(FOREST_TEMPLE_NW_CORRIDOR_TWISTED,
                         {
                             .glitchless = [] { return IsAdult && GoronBracelet && SmallKeys(FOREST_TEMPLE, 2); },
                             .glitched =
                                 [] {
                                     return ((IsAdult && (Bow || Hookshot || CanUse(SLINGSHOT)) && HasBombchus &&
                                              CanShield &&
                                              CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED)) ||
                                             (Bombs && GoronBracelet &&
                                              CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) &&
                                              CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE))) &&
                                            SmallKeys(FOREST_TEMPLE, 2);
                                 },
                         }),
                Entrance(FOREST_TEMPLE_NW_CORRIDOR_STRAIGHTENED,
                         {
                             .glitchless =
                                 [] {
                                     return IsAdult && (CanUse(BOW) || CanUse(SLINGSHOT)) && GoronBracelet &&
                                            SmallKeys(FOREST_TEMPLE, 2);
                                 },
                             .glitched =
                                 [] {
                                     return ((IsAdult && HasBombchus && CanShield &&
                                              CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED)) ||
                                             (IsChild && Bombs && GoronBracelet &&
                                              CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) &&
                                              CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE))) &&
                                            (CanUse(BOW) || CanUse(SLINGSHOT)) && SmallKeys(FOREST_TEMPLE, 2);
                                 },
                         }),
            },
        });

    areaTable[FOREST_TEMPLE_NW_CORRIDOR_TWISTED] = Area( //
        "Forest Temple NW Corridor Twisted", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] {
                    return DekuBabaSticks || CanGetDekuBabaSticks(3, 0, 11, { 0, 2 });
                } }),
                EventAccess(&DekuBabaNuts, { [] {
                    return DekuBabaNuts || CanGetDekuBabaNuts(3, 0, 11, { 0, 2 });
                } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_BLOCK_PUSH_ROOM, { [] { return SmallKeys(FOREST_TEMPLE, 2); } }),
                Entrance(FOREST_TEMPLE_RED_POE_ROOM, { [] { return SmallKeys(FOREST_TEMPLE, 3); } }),
            },
        });

    areaTable[FOREST_TEMPLE_NW_CORRIDOR_STRAIGHTENED] = Area( //
        "Forest Temple NW Corridor Straightened", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FOREST_TEMPLE_BOSS_KEY_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_BELOW_BOSS_KEY_CHEST, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_BLOCK_PUSH_ROOM, { [] { return SmallKeys(FOREST_TEMPLE, 2); } }),
            },
        });

    areaTable[FOREST_TEMPLE_RED_POE_ROOM] = Area( //
        "Forest Temple Red Poe Room", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&ForestTempleJoelle, { [] { return ForestTempleJoelle || (SoulPoe && CanUse(BOW)); } }),
            },
            .locations{
                LocationAccess(FOREST_TEMPLE_RED_POE_CHEST, { [] { return ForestTempleJoelle; } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_NW_CORRIDOR_TWISTED, { [] { return SmallKeys(FOREST_TEMPLE, 3); } }),
                Entrance(FOREST_TEMPLE_UPPER_STALFOS, { [] { return true; } }),
            },
        });

    areaTable[FOREST_TEMPLE_UPPER_STALFOS] = Area( //
        "Forest Temple Upper Stalfos", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FOREST_TEMPLE_BOW_CHEST, { [] {
                                   return CanDefeatEnemies(3, 0, 6, { 0xFD, 0xFE, 0xFF }) &&
                                          Here(FOREST_TEMPLE_LOWER_STALFOS, [] {
                                              return CanDefeatEnemies(3, 0, 6, { 0, 1 });
                                          });
                               } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_RED_POE_ROOM, { [] {
                             return CanDefeatEnemies(3, 0, 6, { 0xFD, 0xFE, 0xFF }) &&
                                    Here(FOREST_TEMPLE_LOWER_STALFOS, [] {
                                        return CanDefeatEnemies(3, 0, 6, { 0, 1 });
                                    });
                             ;
                         } }),
                Entrance(FOREST_TEMPLE_BLUE_POE_ROOM, { [] {
                             return CanDefeatEnemies(3, 0, 6, { 0xFD, 0xFE, 0xFF }) &&
                                    Here(FOREST_TEMPLE_LOWER_STALFOS, [] {
                                        return CanDefeatEnemies(3, 0, 6, { 0, 1 });
                                    });
                             ;
                         } }),
            },
        });

    areaTable[FOREST_TEMPLE_BLUE_POE_ROOM] = Area( //
        "Forest Temple Blue Poe Room", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&ForestTempleBeth, { [] { return ForestTempleBeth || (SoulPoe && CanUse(BOW)); } }),
            },
            .locations{
                LocationAccess(FOREST_TEMPLE_BLUE_POE_CHEST, { [] { return ForestTempleBeth; } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_UPPER_STALFOS, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_NE_CORRIDOR_STRAIGHTENED, { [] { return SmallKeys(FOREST_TEMPLE, 4); } }),
            },
        });

    areaTable[FOREST_TEMPLE_NE_CORRIDOR_STRAIGHTENED] = Area( //
        "Forest Temple NE Corridor Straightened", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FOREST_TEMPLE_BLUE_POE_ROOM, { [] { return SmallKeys(FOREST_TEMPLE, 4); } }),
                Entrance(FOREST_TEMPLE_FROZEN_EYE_ROOM, { [] { return SmallKeys(FOREST_TEMPLE, 5); } }),
            },
        });

    areaTable[FOREST_TEMPLE_NE_CORRIDOR_TWISTED] = Area( //
        "Forest Temple NE Corridor Twisted", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FOREST_TEMPLE_FROZEN_EYE_ROOM, { [] { return SmallKeys(FOREST_TEMPLE, 5); } }),
                Entrance(FOREST_TEMPLE_FALLING_ROOM, { [] { return true; } }),
            },
        });

    areaTable[FOREST_TEMPLE_FROZEN_EYE_ROOM] = Area( //
        "Forest Temple Frozen Eye Room", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FOREST_TEMPLE_NE_CORRIDOR_STRAIGHTENED, { [] { return SmallKeys(FOREST_TEMPLE, 5); } }),
                Entrance(FOREST_TEMPLE_NE_CORRIDOR_TWISTED,
                         { [] { return SmallKeys(FOREST_TEMPLE, 5) && (CanUse(BOW) || CanUse(DINS_FIRE)); } }),
            },
        });

    areaTable[FOREST_TEMPLE_FALLING_ROOM] = Area( //
        "Forest Temple Falling Room", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(3, 0, 15); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(3, 0, 15); } }),
            },
            .locations{
                LocationAccess(FOREST_TEMPLE_FALLING_CEILING_ROOM_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_NE_OUTDOORS_LOWER, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_GREEN_POE_ROOM, { [] { return true; } }),
            },
        });

    areaTable[FOREST_TEMPLE_GREEN_POE_ROOM] = Area( //
        "Forest Temple Green Poe Room", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&ForestTempleAmy, { [] { return ForestTempleAmy || (SoulPoe && CanUse(BOW)); } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_FALLING_ROOM, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_EAST_CORRIDOR, { [] { return ForestTempleAmy; } }),
            },
        });

    areaTable[FOREST_TEMPLE_EAST_CORRIDOR] = Area( //
        "Forest Temple East Corridor", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FOREST_TEMPLE_LOBBY, { [] { return CanPassEnemy(3, 0, 5, 4); } }),
                Entrance(FOREST_TEMPLE_GREEN_POE_ROOM, { [] { return CanPassEnemy(3, 0, 5, 4); } }),
            },
        });

    areaTable[FOREST_TEMPLE_BOSS_REGION] = Area( //
        "Forest Temple Boss Region", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(3, 0, 17); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(3, 0, 17); } }),
            },
            .locations{
                LocationAccess(FOREST_TEMPLE_BASEMENT_CHEST, { [] { return CanPassEnemy(3, 0, 17, 0); } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_LOBBY, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_BOSS_ENTRYWAY, { [] { return BossKeyForestTemple; } }),
            },
        });
}

static void AreaTable_Init_ForestTemple_MasterQuest() {
    areaTable[FOREST_TEMPLE_MQ_LOBBY] = Area( //
        "Forest Temple MQ Lobby", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FOREST_TEMPLE_MQ_FIRST_ROOM_CHEST, { [] {
                                   return CanJumpslash || Bombs || Nuts || HookshotOrBoomerang || CanUse(DINS_FIRE) ||
                                          CanUse(SLINGSHOT) || CanUse(BOW) || CanUse(HOVER_BOOTS);
                               } }),
                LocationAccess(FOREST_TEMPLE_MQ_GS_FIRST_HALLWAY, { [] { return HookshotOrBoomerang; } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_ENTRYWAY, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_MQ_CENTRAL_AREA,
                         { [] { return SmallKeys(FOREST_TEMPLE, 1) && (CanAdultAttack || CanChildAttack || Nuts); } }),
            },
        });

    areaTable[FOREST_TEMPLE_MQ_CENTRAL_AREA] = Area( //
        "Forest Temple MQ Central Area", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&FairyPot, { [] { return true; } }),
            },
            .locations{
                LocationAccess(FOREST_TEMPLE_MQ_WOLFOS_CHEST, { [] {
                                   return (CanPlay(SongOfTime) || IsChild) &&
                                          (CanJumpslash || CanUse(DINS_FIRE) || CanUse(SLINGSHOT));
                               } }),
                LocationAccess(FOREST_TEMPLE_MQ_GS_BLOCK_PUSH_ROOM, { [] {
                                   return CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD) || CanUse(BIGGORON_SWORD) ||
                                          CanUse(MEGATON_HAMMER);
                               } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_MQ_NW_OUTDOORS, { [] { return CanUse(BOW) || CanUse(SLINGSHOT); } }),
                Entrance(FOREST_TEMPLE_MQ_NE_OUTDOORS,
                         { [] { return CanUse(BOW) || CanUse(SLINGSHOT); } }), // This is as far as child can get
                Entrance(FOREST_TEMPLE_MQ_AFTER_BLOCK_PUZZLE, { [] { return IsAdult && GoronBracelet; } }),
                // Trick: IsAdult && (GoronBracelet || (LogicForestMQBlockPuzzle && HasBombchus && IsAdult &&
                // CanUse(HOOKSHOT)))
                Entrance(FOREST_TEMPLE_MQ_OUTDOOR_LEDGE, { [] { return false; } }),
                // Trick: (LogicForestMQHallwaySwitchJumpslash && IsAdult && CanUse(HOVER_BOOTS)) ||
                // (LogicForestMQHallwaySwitchHookshot && IsAdult && CanUse(HOOKSHOT))
                Entrance(FOREST_TEMPLE_MQ_BOSS_REGION,
                         { [] { return ForestTempleJoAndBeth && ForestTempleAmyAndMeg; } }),
            },
        });

    areaTable[FOREST_TEMPLE_MQ_AFTER_BLOCK_PUZZLE] = Area( //
        "Forest Temple MQ After Block Puzzle", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FOREST_TEMPLE_MQ_BOSS_KEY_CHEST, { [] { return SmallKeys(FOREST_TEMPLE, 3); } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_MQ_BOW_REGION, { [] { return SmallKeys(FOREST_TEMPLE, 4); } }),
                Entrance(FOREST_TEMPLE_MQ_OUTDOOR_LEDGE, { [] { return SmallKeys(FOREST_TEMPLE, 3); } }),
                // Trick: SmallKeys(FOREST_TEMPLE, 3) || (LogicForestMQHallwaySwitchJumpslash && ((IsAdult &&
                // CanUse(HOOKSHOT)) || LogicForestOutsideBackdoor))
                Entrance(FOREST_TEMPLE_MQ_NW_OUTDOORS, { [] { return SmallKeys(FOREST_TEMPLE, 2); } }),
            },
        });

    areaTable[FOREST_TEMPLE_MQ_OUTDOOR_LEDGE] = Area( //
        "Forest Temple MQ Outdoor Ledge", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FOREST_TEMPLE_MQ_REDEAD_CHEST, { [] { return CanJumpslash; } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_MQ_NW_OUTDOORS, { [] { return true; } }),
            },
        });

    areaTable[FOREST_TEMPLE_MQ_NW_OUTDOORS] = Area( //
        "Forest Temple MQ NW Outdoors", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FOREST_TEMPLE_MQ_GS_LEVEL_ISLAND_COURTYARD,
                               { [] { return CanAdultAttack || CanChildAttack; } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_MQ_NE_OUTDOORS, { [] {
                             return (IsAdult && (CanUse(IRON_BOOTS) || CanUse(LONGSHOT))) || ProgressiveScale >= 2;
                         } }),
                // Trick: (IsAdult && (CanUse(IRON_BOOTS) || CanUse(LONGSHOT) || (LogicForestMQWellSwim &&
                // CanUse(HOOKSHOT)))) || ProgressiveScale >= 2
                Entrance(FOREST_TEMPLE_MQ_OUTDOORS_TOP_LEDGES, { [] { return IsAdult && CanUse(FIRE_ARROWS); } }),
            },
        });

    areaTable[FOREST_TEMPLE_MQ_NE_OUTDOORS] = Area( //
        "Forest Temple MQ NE Outdoors", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] {
                    return DekuBabaSticks || (!Settings::Enemizer && SoulDekuBaba &&
                                              (CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD) || CanUse(BIGGORON_SWORD) ||
                                               CanUse(BOOMERANG)));
                } }),
                EventAccess(&DekuBabaNuts, { [] {
                    return DekuBabaNuts || (!Settings::Enemizer && SoulDekuBaba &&
                                            (CanJumpslash || CanUse(SLINGSHOT) || CanUse(BOW) ||
                                             CanUse(MEGATON_HAMMER) || HasExplosives || CanUse(DINS_FIRE)));
                } }),
            },
            .locations{
                LocationAccess(FOREST_TEMPLE_MQ_WELL_CHEST,
                               { [] { return (IsAdult && CanUse(BOW)) || (IsChild && CanUse(SLINGSHOT)); } }),
                LocationAccess(FOREST_TEMPLE_MQ_GS_RAISED_ISLAND_COURTYARD, { [] {
                                   return HookshotOrBoomerang ||
                                          (IsAdult && CanUse(FIRE_ARROWS) &&
                                           (CanPlay(SongOfTime) || (CanUse(HOVER_BOOTS) && LogicForestDoorFrame)));
                               } }),
                LocationAccess(FOREST_TEMPLE_MQ_GS_WELL, { [] {
                                   return (IsAdult && ((CanUse(IRON_BOOTS) && CanUse(HOOKSHOT)) || CanUse(BOW))) ||
                                          (IsChild && CanUse(SLINGSHOT));
                               } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_MQ_OUTDOORS_TOP_LEDGES, { [] {
                             return IsAdult && CanUse(HOOKSHOT) &&
                                    (CanUse(LONGSHOT) || CanUse(HOVER_BOOTS) || CanPlay(SongOfTime));
                         } }),
                Entrance(FOREST_TEMPLE_MQ_NE_OUTDOORS_LEDGE, { [] { return IsAdult && CanUse(LONGSHOT); } }),
            },
        });

    areaTable[FOREST_TEMPLE_MQ_OUTDOORS_TOP_LEDGES] = Area( //
        "Forest Temple MQ Outdoors Top Ledges", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FOREST_TEMPLE_MQ_RAISED_ISLAND_COURTYARD_UPPER_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_MQ_NE_OUTDOORS, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_MQ_NE_OUTDOORS_LEDGE, { [] { return false; } }),
                // Trick: LogicForestOutdoorsLedge && IsAdult && CanUse(HOVER_BOOTS)
            },
        });

    areaTable[FOREST_TEMPLE_MQ_NE_OUTDOORS_LEDGE] = Area( //
        "Forest Temple MQ NE Outdoors Ledge", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FOREST_TEMPLE_MQ_RAISED_ISLAND_COURTYARD_LOWER_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_MQ_NE_OUTDOORS, { [] { return true; } }),
                Entrance(FOREST_TEMPLE_MQ_FALLING_ROOM, { [] { return CanPlay(SongOfTime); } }),
            },
        });

    areaTable[FOREST_TEMPLE_MQ_BOW_REGION] = Area( //
        "Forest Temple MQ Bow Region", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&ForestTempleJoAndBeth,
                            { [] { return ForestTempleJoAndBeth || (IsAdult && CanUse(BOW)); } }),
            },
            .locations{
                LocationAccess(FOREST_TEMPLE_MQ_BOW_CHEST, { [] {
                                   return CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD) || CanUse(BIGGORON_SWORD) ||
                                          CanUse(MEGATON_HAMMER);
                               } }),
                LocationAccess(FOREST_TEMPLE_MQ_MAP_CHEST, { [] { return IsAdult && CanUse(BOW); } }),
                LocationAccess(FOREST_TEMPLE_MQ_COMPASS_CHEST, { [] { return IsAdult && CanUse(BOW); } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_MQ_FALLING_ROOM, { [] {
                             return SmallKeys(FOREST_TEMPLE, 5) && ((IsAdult && CanUse(BOW)) || CanUse(DINS_FIRE));
                         } }),
            },
        });

    areaTable[FOREST_TEMPLE_MQ_FALLING_ROOM] = Area( //
        "Forest Temple MQ Falling Room", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&ForestTempleAmyAndMeg, { [] {
                    return ForestTempleAmyAndMeg || (IsAdult && CanUse(BOW) && SmallKeys(FOREST_TEMPLE, 6));
                } }),
            },
            .locations{
                LocationAccess(FOREST_TEMPLE_MQ_FALLING_CEILING_ROOM_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_MQ_NE_OUTDOORS_LEDGE, { [] { return true; } }),
            },
        });

    areaTable[FOREST_TEMPLE_MQ_BOSS_REGION] = Area( //
        "Forest Temple MQ Boss Region", "Forest Temple", FOREST_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FOREST_TEMPLE_MQ_BASEMENT_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FOREST_TEMPLE_BOSS_ENTRYWAY, { [] { return BossKeyForestTemple; } }),
            },
        });
}
