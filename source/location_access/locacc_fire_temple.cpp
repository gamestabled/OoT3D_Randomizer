#include "location_access.hpp"

#include "dungeon.hpp"
#include "enemizer_logic.hpp"
#include "entrance.hpp"
#include "logic.hpp"

using namespace Logic;
using namespace Settings;

static void AreaTable_Init_FireTemple_Shared();
static void AreaTable_Init_FireTemple_VanillaQuest();
static void AreaTable_Init_FireTemple_MasterQuest();

void AreaTable_Init_FireTemple() {
    AreaTable_Init_FireTemple_Shared();

    if (Dungeon::FireTemple.IsVanilla()) {
        AreaTable_Init_FireTemple_VanillaQuest();
    } else {
        AreaTable_Init_FireTemple_MasterQuest();
    }
}

static void AreaTable_Init_FireTemple_Shared() {
    areaTable[FIRE_TEMPLE_ENTRYWAY] = Area( //
        "Fire Temple Entryway", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FIRE_TEMPLE_FIRST_ROOM, { [] { return Dungeon::FireTemple.IsVanilla(); } }),
                Entrance(FIRE_TEMPLE_MQ_LOWER, { [] { return Dungeon::FireTemple.IsMQ(); } }),
                Entrance(DMC_CENTRAL_LOCAL, { [] { return true; } }),
            },
        });

    areaTable[FIRE_TEMPLE_BOSS_ENTRYWAY] = Area( //
        "Fire Temple Boss Entryway", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FIRE_TEMPLE_NEAR_BOSS_ROOM, { [] { return Dungeon::FireTemple.IsVanilla() && false; } }),
                Entrance(FIRE_TEMPLE_MQ_LOWER, { [] { return Dungeon::FireTemple.IsMQ() && false; } }),
                Entrance(FIRE_TEMPLE_BOSS_ROOM, { [] { return true; } }),
            },
        });

    areaTable[FIRE_TEMPLE_BOSS_ROOM] = Area( //
        "Fire Temple Boss Room", "Fire Temple", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&FireTempleClear,
                            {
                                .glitchless =
                                    [] {
                                        return FireTempleClear ||
                                               (SoulVolvagia && CanSurviveHeatFor(64) && CanUse(MEGATON_HAMMER));
                                    },
                                .glitched =
                                    [] {
                                        return SoulVolvagia && CanSurviveHeatFor(48) &&
                                               ((CanUse(STICKS) &&
                                                 CanDoGlitch(GlitchType::QPA, GlitchDifficulty::NOVICE)) ||
                                                CanUse(MEGATON_HAMMER)) &&
                                               Bombs && CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE);
                                    },
                            }),
            },
            .locations{
                LocationAccess(FIRE_TEMPLE_VOLVAGIA_HEART, { [] { return FireTempleClear; } }),
                LocationAccess(VOLVAGIA, { [] { return FireTempleClear; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_BOSS_ENTRYWAY, { [] { return false; } }),
            },
        });
}

static void AreaTable_Init_FireTemple_VanillaQuest() {
    areaTable[FIRE_TEMPLE_FIRST_ROOM] = Area( //
        "Fire Temple First Room", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(4, 0, 0); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(4, 0, 0); } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_ENTRYWAY, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_NEAR_BOSS_ROOM, { [] { return CanSurviveHeatFor(24); } }),
                Entrance(FIRE_TEMPLE_LOOP_ENEMIES,
                         {
                             .glitchless =
                                 [] {
                                     return Here(FIRE_TEMPLE_FIRST_ROOM, [] { return CanUse(MEGATON_HAMMER); }) &&
                                            (SmallKeys(FIRE_TEMPLE, 8) || !IsKeysanity);
                                 },
                             .glitched =
                                 [] {
                                     return ((IsAdult &&
                                              CanDoGlitch(GlitchType::TripleSlashClip, GlitchDifficulty::EXPERT)) ||
                                             (GlitchFireGrunzClip && Bombs && IsAdult && CanUse(HOVER_BOOTS) &&
                                              CanSurviveDamage)) &&
                                            (SmallKeys(FIRE_TEMPLE, 8) || !IsKeysanity);
                                 },
                         }),
                Entrance(FIRE_TEMPLE_LOOP_EXIT, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_BIG_LAVA_ROOM,
                         { [] { return SmallKeys(FIRE_TEMPLE, 2) && CanSurviveHeatFor(24); } }),
            },
        });

    areaTable[FIRE_TEMPLE_NEAR_BOSS_ROOM] = Area( //
        "Fire Temple Near Boss Room", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&FairyPot, { [] { return FairyPot || (CanUse(HOVER_BOOTS) || CanUse(HOOKSHOT)); } }),
            },
            .locations{
                LocationAccess(FIRE_TEMPLE_NEAR_BOSS_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_FIRST_ROOM, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_BOSS_ENTRYWAY,
                         {
                             .glitchless =
                                 [] {
                                     return BossKeyFireTemple &&
                                            ((IsAdult &&
                                              (LogicFireBossDoorJump || Here(FIRE_TEMPLE_FIRE_MAZE_UPPER,
                                                                             [] { return CanUse(MEGATON_HAMMER); }))) ||
                                             CanUse(HOVER_BOOTS));
                                 },
                             .glitched =
                                 [] {
                                     return BossKeyFireTemple &&
                                            (CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::NOVICE) ||
                                             (Bombs && HasBombchus &&
                                              CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) &&
                                              CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE)));
                                 },
                         }),
            },
        });

    areaTable[FIRE_TEMPLE_LOOP_ENEMIES] = Area( //
        "Fire Temple Loop Enemies", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FIRE_TEMPLE_FIRST_ROOM, { [] { return SmallKeys(FIRE_TEMPLE, 8) || !IsKeysanity; } }),
                Entrance(FIRE_TEMPLE_LOOP_TILES,
                         { [] { return Here(FIRE_TEMPLE_LOOP_ENEMIES, [] { return CanDefeatEnemies(4, 0, 15); }); } }),
            },
        });

    areaTable[FIRE_TEMPLE_LOOP_TILES] = Area( //
        "Fire Temple Loop Tiles", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(4, 0, 18); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(4, 0, 18); } }),
            },
            .locations{
                LocationAccess(FIRE_TEMPLE_GS_BOSS_KEY_LOOP, { [] { return CanAdultAttack || CanChildAttack; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_LOOP_ENEMIES, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_LOOP_FLARE_DANCER, { [] { return true; } }),
            },
        });

    areaTable[FIRE_TEMPLE_LOOP_FLARE_DANCER] = Area( //
        "Fire Temple Loop Flare Dancer", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(
                    FIRE_TEMPLE_FLARE_DANCER_CHEST,
                    {
                        .glitchless = [] { return CanDefeatEnemy(4, 0, 3, 0) && (IsAdult || CanUse(HOOKSHOT)); },
                        .glitched =
                            [] {
                                return CanDefeatEnemy(4, 0, 3, 0) &&
                                       ((CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) &&
                                         CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE)) ||
                                        (CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED)));
                            },
                    }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_LOOP_TILES, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_LOOP_HAMMER_SWITCH, { [] {
                             return Here(FIRE_TEMPLE_LOOP_FLARE_DANCER, [] { return CanDefeatEnemy(4, 0, 3, 0); });
                         } }),
            },
        });

    areaTable[FIRE_TEMPLE_LOOP_HAMMER_SWITCH] = Area( //
        "Fire Temple Loop Hammer Switch", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&FireLoopSwitch, {
                                                 .glitchless = [] { return FireLoopSwitch || CanUse(MEGATON_HAMMER); },
                                                 .glitched =
                                                     [] {
                                                         return CanDoGlitch(GlitchType::QPA,
                                                                            GlitchDifficulty::NOVICE) &&
                                                                Bombs && CanTakeDamage && CanUse(STICKS);
                                                     },
                                             }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_LOOP_FLARE_DANCER, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_LOOP_GORON_ROOM,
                         {
                             .glitchless = [] { return FireLoopSwitch; },
                             .glitched =
                                 [] { return CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::INTERMEDIATE); },
                         }),
            },
        });

    areaTable[FIRE_TEMPLE_LOOP_GORON_ROOM] = Area( //
        "Fire Temple Loop Goron Room", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FIRE_TEMPLE_BOSS_KEY_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_LOOP_HAMMER_SWITCH, { [] { return FireLoopSwitch; } }),
                Entrance(FIRE_TEMPLE_LOOP_EXIT, { [] { return FireLoopSwitch; } }),
            },
        });

    areaTable[FIRE_TEMPLE_LOOP_EXIT] = Area( //
        "Fire Temple Loop Exit", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FIRE_TEMPLE_FIRST_ROOM, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_LOOP_GORON_ROOM,
                         {
                             .glitchless = [] { return FireLoopSwitch; },
                             .glitched =
                                 [] { return CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::INTERMEDIATE); },
                         }),
            },
        });

    areaTable[FIRE_TEMPLE_BIG_LAVA_ROOM] = Area( //
        "Fire Temple Big Lava Room", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(4, 0, 1); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(4, 0, 1); } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_FIRST_ROOM, { [] { return SmallKeys(FIRE_TEMPLE, 2); } }),
                Entrance(FIRE_TEMPLE_BIG_LAVA_ROOM_NORTH_GORON, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_BIG_LAVA_ROOM_NORTH_TILES,
                         {
                             .glitchless = [] { return IsAdult && (CanPlay(SongOfTime) || LogicFireSongOfTime); },
                             .glitched =
                                 [] {
                                     return CanSurviveHeatFor(48) &&
                                            ((CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) &&
                                              CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE)) ||
                                             (IsAdult && (SongOfTime &&
                                                          (CanDoGlitch(GlitchType::DungeonBombOI,
                                                                       GlitchDifficulty::INTERMEDIATE) ||
                                                           (CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED) &&
                                                            (Bugs || Fish) && CanShield)))));
                                 },
                         }),
                Entrance(FIRE_TEMPLE_BIG_LAVA_ROOM_SOUTH_GORON,
                         {
                             .glitchless = [] { return IsAdult && HasExplosives; },
                             .glitched =
                                 [] {
                                     return CanSurviveHeatFor(48) &&
                                            CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) &&
                                            CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE);
                                 },
                         }),
                Entrance(FIRE_TEMPLE_FIRE_PILLAR_ROOM, { [] { return SmallKeys(FIRE_TEMPLE, 3); } }),
            },
        });

    areaTable[FIRE_TEMPLE_BIG_LAVA_ROOM_NORTH_GORON] = Area( //
        "Fire Temple Big Lava Room North Goron", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FIRE_TEMPLE_BIG_LAVA_ROOM_LOWER_OPEN_DOOR_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_BIG_LAVA_ROOM, { [] { return true; } }),
            },
        });

    areaTable[FIRE_TEMPLE_BIG_LAVA_ROOM_NORTH_TILES] = Area( //
        "Fire Temple Big Lava Room North Tiles", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(4, 0, 19); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(4, 0, 19); } }),
            },
            .locations{
                LocationAccess(FIRE_TEMPLE_GS_SONG_OF_TIME_ROOM,
                               { [] { return CanAdultAttack || HookshotOrBoomerang; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_BIG_LAVA_ROOM, { [] { return true; } }),
            },
        });

    areaTable[FIRE_TEMPLE_BIG_LAVA_ROOM_SOUTH_GORON] = Area( //
        "Fire Temple Big Lava Room South Goron", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FIRE_TEMPLE_BIG_LAVA_ROOM_BLOCKED_DOOR_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_BIG_LAVA_ROOM, { [] { return true; } }),
            },
        });

    areaTable[FIRE_TEMPLE_FIRE_PILLAR_ROOM] = Area( //
        "Fire Temple Fire Pillar Room", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(4, 0, 21); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(4, 0, 21); } }),
            },
            .locations{
                LocationAccess(FIRE_TEMPLE_PILLAR_ROOM_HEART_1, { [] { return CanSurviveHeatFor(56); } }),
                LocationAccess(FIRE_TEMPLE_PILLAR_ROOM_HEART_2, { [] { return CanSurviveHeatFor(56); } }),
                LocationAccess(FIRE_TEMPLE_PILLAR_ROOM_HEART_3, { [] { return CanSurviveHeatFor(56); } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_BIG_LAVA_ROOM, { [] { return SmallKeys(FIRE_TEMPLE, 3); } }),
                Entrance(FIRE_TEMPLE_SHORTCUT_ROOM,
                         { [] { return CanSurviveHeatFor(56) && SmallKeys(FIRE_TEMPLE, 4); } }),
            },
        });

    areaTable[FIRE_TEMPLE_SHORTCUT_ROOM] = Area( //
        "Fire Temple Shortcut Room", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(4, 0, 4); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(4, 0, 4); } }),
            },
            .locations{
                LocationAccess(
                    FIRE_TEMPLE_BOULDER_MAZE_SHORTCUT_CHEST,
                    {
                        .glitchless = [] { return Here(FIRE_TEMPLE_SHORTCUT_CLIMB, [] { return true; }); },
                        .glitched =
                            [] { return CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::INTERMEDIATE); },
                    }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_FIRE_PILLAR_ROOM, { [] { return SmallKeys(FIRE_TEMPLE, 4); } }),
                Entrance(FIRE_TEMPLE_SHORTCUT_CLIMB,
                         {
                             .glitchless = [] { return Here(FIRE_TEMPLE_SHORTCUT_CLIMB, [] { return true; }); },
                             .glitched =
                                 [] {
                                     return (GoronBracelet || LogicFireStrength) && Bombs && CanSurviveDamage &&
                                            CanDoGlitch(GlitchType::LedgeClip, GlitchDifficulty::INTERMEDIATE);
                                 },
                         }),
                Entrance(FIRE_TEMPLE_BOULDER_MAZE_LOWER,
                         {
                             .glitchless =
                                 [] {
                                     return (GoronBracelet || (IsAdult && LogicFireStrength)) &&
                                            (IsAdult || LogicFireStrength) &&
                                            (HasExplosives ||
                                             (IsAdult && (CanUse(BOW) || CanUse(HOOKSHOT) || CanUse(SLINGSHOT))));
                                 },
                             .glitched =
                                 [] {
                                     return (GoronBracelet || (IsAdult && LogicFireStrength)) &&
                                            (IsAdult || LogicFireStrength) &&
                                            (CanDoGlitch(GlitchType::SuperStab, GlitchDifficulty::NOVICE) ||
                                             (CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED) &&
                                              CanUse(STICKS)));
                                 },
                         }),
            },
        });

    areaTable[FIRE_TEMPLE_SHORTCUT_CLIMB] = Area( //
        "Fire Temple Shortcut Climb", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FIRE_TEMPLE_SHORTCUT_ROOM, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_BOULDER_MAZE_UPPER, { [] { return true; } }),
            },
        });

    areaTable[FIRE_TEMPLE_BOULDER_MAZE_LOWER] = Area( //
        "Fire Temple Boulder Maze Lower", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FIRE_TEMPLE_BOULDER_MAZE_LOWER_CHEST, { [] { return true; } }),
                LocationAccess(FIRE_TEMPLE_GS_BOULDER_MAZE,
                               {
                                   .glitchless = [] { return HasExplosives && (IsAdult || HookshotOrBoomerang); },
                                   .glitched =
                                       [] {
                                           return (CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) &&
                                                   CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE) &&
                                                   Bombs) ||
                                                  Here(FIRE_TEMPLE_BOULDER_MAZE_UPPER, [] {
                                                      return CanDoGlitch(GlitchType::HookshotClip,
                                                                         GlitchDifficulty::NOVICE);
                                                  });
                                       },
                               }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_SHORTCUT_ROOM, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_BOULDER_MAZE_LOWER_SIDE_ROOM, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_EAST_CENTRAL_ROOM, { [] { return SmallKeys(FIRE_TEMPLE, 5, 7); } }),
                Entrance(FIRE_TEMPLE_BOULDER_MAZE_UPPER,
                         {
                             .glitchless = [] { return false; },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) &&
                                            CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE) && Bombs;
                                 },
                         }),
            },
        });

    areaTable[FIRE_TEMPLE_BOULDER_MAZE_LOWER_SIDE_ROOM] = Area( //
        "Fire Temple Boulder Maze Lower Side Room", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FIRE_TEMPLE_BOULDER_MAZE_SIDE_ROOM_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_BOULDER_MAZE_LOWER, { [] { return true; } }),
            },
        });

    areaTable[FIRE_TEMPLE_EAST_CENTRAL_ROOM] = Area( //
        "Fire Temple East Central Room", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FIRE_TEMPLE_EAST_CENTRAL_ROOM_HEART_1, { [] { return true; } }),
                LocationAccess(FIRE_TEMPLE_EAST_CENTRAL_ROOM_HEART_2, { [] { return true; } }),
                LocationAccess(FIRE_TEMPLE_EAST_CENTRAL_ROOM_HEART_3, { [] { return true; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_BIG_LAVA_ROOM, { [] { return CanTakeDamage; } }),
                Entrance(FIRE_TEMPLE_BOULDER_MAZE_LOWER, { [] { return SmallKeys(FIRE_TEMPLE, 5, 8); } }),
                Entrance(FIRE_TEMPLE_FIRE_WALL_CHASE, { [] { return SmallKeys(FIRE_TEMPLE, 6, 8); } }),
                Entrance(FIRE_TEMPLE_MAP_AREA, { [] { return CanUse(SLINGSHOT) || CanUse(BOW); } }),
            },
        });

    areaTable[FIRE_TEMPLE_FIRE_WALL_CHASE] = Area( //
        "Fire Temple Fire Wall Chase", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(4, 0, 16); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(4, 0, 16); } }),
            },
            .locations{
                LocationAccess(FIRE_TEMPLE_FIRE_WALL_CHASE_HEART_1,
                               { [] { return CanSurviveHeatFor(24) && IsAdult; } }),
                LocationAccess(FIRE_TEMPLE_FIRE_WALL_CHASE_HEART_2,
                               { [] { return CanSurviveHeatFor(24) && IsAdult; } }),
                LocationAccess(FIRE_TEMPLE_FIRE_WALL_CHASE_HEART_3,
                               { [] { return CanSurviveHeatFor(24) && IsAdult; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_EAST_CENTRAL_ROOM,
                         { [] { return CanSurviveHeatFor(24) && SmallKeys(FIRE_TEMPLE, 6, 8); } }),
                Entrance(FIRE_TEMPLE_MAP_AREA, { [] { return IsAdult; } }),
                Entrance(FIRE_TEMPLE_BOULDER_MAZE_UPPER,
                         {
                             .glitchless = [] { return CanSurviveHeatFor(24) && IsAdult; },
                             .glitched =
                                 [] {
                                     return CanSurviveHeatFor(32) &&
                                            CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE) &&
                                            CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE);
                                 },
                         }),
                Entrance(FIRE_TEMPLE_CORRIDOR,
                         {
                             .glitchless = [] { return CanSurviveHeatFor(24) && IsAdult && SmallKeys(FIRE_TEMPLE, 7); },
                             .glitched =
                                 [] {
                                     return CanSurviveHeatFor(32) && SmallKeys(FIRE_TEMPLE, 7) &&
                                            CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE) && Bombs &&
                                            HasBombchus && CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE);
                                 },
                         }),
            },
        });

    areaTable[FIRE_TEMPLE_MAP_AREA] = Area( //
        "Fire Temple Map Area", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FIRE_TEMPLE_MAP_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_EAST_CENTRAL_ROOM, { [] { return true; } }),
            },
        });

    areaTable[FIRE_TEMPLE_BOULDER_MAZE_UPPER] = Area( //
        "Fire Temple Boulder Maze Upper", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(4, 0, 5); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(4, 0, 5); } }),
            },
            .locations{
                LocationAccess(FIRE_TEMPLE_BOULDER_MAZE_UPPER_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_SHORTCUT_CLIMB, { [] { return HasExplosives; } }),
                Entrance(FIRE_TEMPLE_BOULDER_MAZE_LOWER, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_FIRE_WALL_CHASE, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_SCARECROW_ROOM,
                         { [] { return CanUse(SCARECROW) || (LogicFireScarecrow && IsAdult && CanUse(LONGSHOT)); } }),
            },
        });

    areaTable[FIRE_TEMPLE_SCARECROW_ROOM] = Area( //
        "Fire Temple Scarecrow Room", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FIRE_TEMPLE_GS_SCARECROW_CLIMB, { [] { return CanAdultAttack || CanChildAttack; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_BOULDER_MAZE_UPPER, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_EAST_PEAK, { [] { return true; } }),
            },
        });

    areaTable[FIRE_TEMPLE_EAST_PEAK] = Area( //
        "Fire Temple East Peak", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FIRE_TEMPLE_SCARECROW_CHEST, { [] { return true; } }),
                LocationAccess(FIRE_TEMPLE_GS_SCARECROW_TOP, { [] { return CanUseProjectile; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_SCARECROW_ROOM, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_EAST_CENTRAL_ROOM, { [] { return CanTakeDamage; } }),
            },
        });

    areaTable[FIRE_TEMPLE_CORRIDOR] = Area( //
        "Fire Temple Corridor", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FIRE_TEMPLE_FIRE_WALL_CHASE, { [] { return SmallKeys(FIRE_TEMPLE, 7); } }),
                Entrance(FIRE_TEMPLE_FIRE_MAZE_ROOM, { [] { return true; } }),
            },
        });

    areaTable[FIRE_TEMPLE_FIRE_MAZE_ROOM] = Area( //
        "Fire Temple Fire Maze Room", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] {
                    return DekuBabaSticks || CanGetDekuBabaSticks(4, 0, 10, { 25, 44 });
                } }),
                EventAccess(&DekuBabaNuts, { [] {
                    return DekuBabaNuts || CanGetDekuBabaNuts(4, 0, 10, { 25, 44 });
                } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_CORRIDOR, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_FIRE_MAZE_UPPER,
                         {
                             .glitchless = [] { return CanUse(HOVER_BOOTS); },
                             .glitched =
                                 [] {
                                     return Bombs && CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE) &&
                                            CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE);
                                 },
                         }),
                Entrance(FIRE_TEMPLE_FIRE_MAZE_SIDE_ROOM, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_WEST_CENTRAL_LOWER, { [] { return SmallKeys(FIRE_TEMPLE, 8); } }),
                Entrance(FIRE_TEMPLE_LATE_FIRE_MAZE,
                         {
                             .glitchless =
                                 [] { return LogicFireFlameMaze || (CanUse(LONGSHOT) && CanHookEnemy(4, 0, 10, 14)); },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::INTERMEDIATE) ||
                                            (CanDoGlitch(GlitchType::SuperSlide, GlitchDifficulty::ADVANCED) && Bombs &&
                                             CanShield);
                                 },
                         }),
            },
        });

    areaTable[FIRE_TEMPLE_FIRE_MAZE_UPPER] = Area( //
        "Fire Temple Fire Maze Upper", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FIRE_TEMPLE_NEAR_BOSS_ROOM, { [] { return CanUse(MEGATON_HAMMER); } }),
                Entrance(FIRE_TEMPLE_FIRE_MAZE_ROOM, { [] { return true; } }),
                Entrance(
                    FIRE_TEMPLE_WEST_CENTRAL_UPPER,
                    {
                        .glitchless = [] { return CanUse(MEGATON_HAMMER); },
                        .glitched =
                            [] { return CanUse(STICKS) && CanDoGlitch(GlitchType::QPA, GlitchDifficulty::NOVICE); },
                    }),
            },
        });

    areaTable[FIRE_TEMPLE_FIRE_MAZE_SIDE_ROOM] = Area( //
        "Fire Temple Fire Maze Side Room", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FIRE_TEMPLE_COMPASS_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_FIRE_MAZE_ROOM, { [] { return true; } }),
            },
        });

    areaTable[FIRE_TEMPLE_WEST_CENTRAL_LOWER] = Area( //
        "Fire Temple West Central Lower", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(
                    FIRE_TEMPLE_HIGHEST_GORON_CHEST,
                    {
                        .glitchless =
                            [] {
                                return Here(FIRE_TEMPLE_WEST_CENTRAL_UPPER,
                                            [] { return CanPlay(SongOfTime) && CanUse(MEGATON_HAMMER); });
                            },
                        .glitched =
                            [] {
                                return CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::INTERMEDIATE) ||
                                       Here(FIRE_TEMPLE_WEST_CENTRAL_UPPER, [] {
                                           return (IsAdult ||
                                                   CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::NOVICE) ||
                                                   (Bombs && HasBombchus &&
                                                    CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE) &&
                                                    CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE))) &&
                                                  (((SongOfTime &&
                                                     (((Bugs || Fish) && CanShield &&
                                                       CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                      CanDoGlitch(GlitchType::DungeonBombOI,
                                                                  GlitchDifficulty::NOVICE))) ||
                                                    CanPlay(SongOfTime)) &&
                                                   ((CanUse(STICKS) &&
                                                     CanDoGlitch(GlitchType::QPA, GlitchDifficulty::INTERMEDIATE)) ||
                                                    CanUse(MEGATON_HAMMER)));
                                       });
                            },
                    }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_FIRE_MAZE_ROOM, { [] { return SmallKeys(FIRE_TEMPLE, 8); } }),
                Entrance(FIRE_TEMPLE_WEST_CENTRAL_UPPER,
                         {
                             .glitchless = [] { return IsAdult && CanPlay(SongOfTime); },
                             .glitched =
                                 [] {
                                     return (IsAdult && SongOfTime &&
                                             (((Bugs || Fish) && CanShield &&
                                               (CanSurviveDamage || (CanTakeDamage && NumBottles >= 2)) && Bombs &&
                                               CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                              (CanDoGlitch(GlitchType::DungeonBombOI, GlitchDifficulty::NOVICE)))) ||
                                            (Bombs &&
                                             CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) &&
                                             CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE));
                                 },
                         }),
                Entrance(FIRE_TEMPLE_LATE_FIRE_MAZE, { [] { return true; } }),
            },
        });

    areaTable[FIRE_TEMPLE_WEST_CENTRAL_UPPER] = Area( //
        "Fire Temple West Central Upper", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(
                    FIRE_TEMPLE_BOSS_ENTRYWAY,
                    {
                        .glitchless = [] { return false; },
                        .glitched   = [] { return CanDoGlitch(GlitchType::LedgeClip, GlitchDifficulty::INTERMEDIATE); },
                    }),
                Entrance(FIRE_TEMPLE_FIRE_MAZE_UPPER, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_WEST_CENTRAL_LOWER, { [] { return true; } }),
            },
        });

    areaTable[FIRE_TEMPLE_LATE_FIRE_MAZE] = Area( //
        "Fire Temple Late Fire Maze", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || CanGetDekuBabaSticks(4, 0, 10, { 14 }); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(4, 0, 10, { 14 }); } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_FIRE_MAZE_ROOM,
                         {
                             .glitchless = [] { return false; },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::NOVICE) ||
                                            (Bombs && CanShield &&
                                             CanDoGlitch(GlitchType::SuperSlide, GlitchDifficulty::ADVANCED));
                                 },
                         }),
                Entrance(FIRE_TEMPLE_WEST_CENTRAL_LOWER, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_UPPER_FLARE_DANCER, { [] { return HasExplosives; } }),
            },
        });

    areaTable[FIRE_TEMPLE_UPPER_FLARE_DANCER] = Area( //
        "Fire Temple Upper Flare Dancer", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FIRE_TEMPLE_LATE_FIRE_MAZE, { [] {
                             return Here(FIRE_TEMPLE_UPPER_FLARE_DANCER, [] { return CanDefeatEnemy(4, 0, 24, 0); });
                         } }),
                Entrance(FIRE_TEMPLE_WEST_CLIMB, { [] {
                             return Here(FIRE_TEMPLE_UPPER_FLARE_DANCER, [] { return CanDefeatEnemy(4, 0, 24, 0); });
                         } }),
            },
        });

    areaTable[FIRE_TEMPLE_WEST_CLIMB] = Area( //
        "Fire Temple West Climb", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FIRE_TEMPLE_UPPER_FLARE_DANCER, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_WEST_PEAK,
                         {
                             .glitchless = [] { return CanUseProjectile; },
                             .glitched   = [] { return CanDoGlitch(GlitchType::SuperStab, GlitchDifficulty::NOVICE); },
                         }),
            },
        });

    areaTable[FIRE_TEMPLE_WEST_PEAK] = Area( //
        "Fire Temple West Peak", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(4, 0, 13); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(4, 0, 13); } }),
            },
            .locations{
                LocationAccess(FIRE_TEMPLE_MEGATON_HAMMER_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_WEST_CENTRAL_UPPER, { [] { return CanTakeDamage; } }),
                Entrance(FIRE_TEMPLE_WEST_CLIMB, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_HAMMER_RETURN_PATH, { [] { return CanUse(MEGATON_HAMMER); } }),
            },
        });

    areaTable[FIRE_TEMPLE_HAMMER_RETURN_PATH] = Area( //
        "Fire Temple Hammer Return Path", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(4, 0, 14); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(4, 0, 14); } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_ABOVE_FIRE_MAZE, { [] { return CanUse(MEGATON_HAMMER); } }),
            },
        });

    areaTable[FIRE_TEMPLE_ABOVE_FIRE_MAZE] = Area( //
        "Fire Temple Above Fire Maze", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(FIRE_TEMPLE_HAMMER_RETURN_PATH, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_FIRE_MAZE_UPPER, { [] { return CanUse(MEGATON_HAMMER); } }),
            },
        });
}

static void AreaTable_Init_FireTemple_MasterQuest() {
    areaTable[FIRE_TEMPLE_MQ_LOWER] = Area( //
        "Fire Temple MQ Lower", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FIRE_TEMPLE_MQ_MAP_ROOM_SIDE_CHEST, { [] {
                                   return CanJumpslash || CanUse(SLINGSHOT) || CanUse(BOW) || Bombs ||
                                          CanUse(DINS_FIRE);
                               } }),
                LocationAccess(FIRE_TEMPLE_MQ_NEAR_BOSS_CHEST, { [] {
                                   return IsAdult && CanSurviveHeatFor(24) &&
                                          (CanUse(HOVER_BOOTS) || CanUse(HOOKSHOT)) && CanBreakCrate &&
                                          (CanUse(FIRE_ARROWS) ||
                                           (CanUse(DINS_FIRE) &&
                                            ((DamageMultiplier.IsNot(DAMAGEMULTIPLIER_OHKO) &&
                                              DamageMultiplier.IsNot(DAMAGEMULTIPLIER_QUADRUPLE) &&
                                              DamageMultiplier.IsNot(DAMAGEMULTIPLIER_OCTUPLE) &&
                                              DamageMultiplier.IsNot(DAMAGEMULTIPLIER_SEXDECUPLE)) ||
                                             CanUse(GORON_TUNIC) || CanUse(BOW) || CanUse(LONGSHOT))));
                               } }),
                // Trick: IsAdult && (LogicFewerTunicRequirements || CanUse(GORON_TUNIC)) && (((CanUse(HOVER_BOOTS)
                // || (LogicFireMQNearBoss && CanUse(BOW))) && HasFireSource) || (CanUse(HOOKSHOT) &&
                // CanUse(FIRE_ARROWS)
                // || (CanUse(DINS_FIRE) && ((DamageMultiplier.IsNot(DAMAGEMULTIPLIER_OHKO) &&
                // DamageMultiplier.IsNot(DAMAGEMULTIPLIER_QUADRUPLE) &&
                // DamageMultiplier.IsNot(DAMAGEMULTIPLIER_OCTUPLE) &&
                // DamageMultiplier.IsNot(DAMAGEMULTIPLIER_SEXDECUPLE)) || CanUse(GORON_TUNIC) || CanUse(BOW) ||
                // CanUse(LONGSHOT)))))
            },
            .exits{
                Entrance(FIRE_TEMPLE_ENTRYWAY, { [] { return true; } }),
                Entrance(FIRE_TEMPLE_BOSS_ENTRYWAY, { [] {
                             return IsAdult && CanUse(GORON_TUNIC) && CanUse(MEGATON_HAMMER) && BossKeyFireTemple &&
                                    ((HasFireSource && (LogicFireBossDoorJump || HoverBoots)) ||
                                     HasAccessTo(FIRE_TEMPLE_MQ_UPPER));
                         } }),
                Entrance(FIRE_TEMPLE_MQ_LOWER_LOCKED_DOOR, { [] {
                             return SmallKeys(FIRE_TEMPLE, 5) &&
                                    (CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD) || CanUse(BIGGORON_SWORD));
                         } }),
                Entrance(FIRE_TEMPLE_MQ_BIG_LAVA_ROOM,
                         { [] { return IsAdult && CanSurviveHeatFor(24) && CanUse(MEGATON_HAMMER); } }),
            },
        });

    areaTable[FIRE_TEMPLE_MQ_LOWER_LOCKED_DOOR] = Area( //
        "Fire Temple MQ Lower Locked Door", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&FairyPot, { [] { return true; } }),
            },
            .locations{
                LocationAccess(FIRE_TEMPLE_MQ_MEGATON_HAMMER_CHEST, { [] {
                                   return IsAdult && (CanUse(KOKIRI_SWORD) || MasterSword || BiggoronSword) &&
                                          (HasExplosives || Hammer || Hookshot);
                               } }),
                LocationAccess(FIRE_TEMPLE_MQ_MAP_CHEST, { [] { return IsAdult && CanUse(MEGATON_HAMMER); } }),
            },
        });

    areaTable[FIRE_TEMPLE_MQ_BIG_LAVA_ROOM] = Area( //
        "Fire Temple MQ Big Lava Room", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&FairyPot, { [] {
                    return FairyPot || (HasFireSource && Bow && IsAdult && (CanUse(HOOKSHOT) || LogicFireSongOfTime));
                } }),
                // Trick: HasFireSource && (Bow || LogicFireMQBKChest) && IsAdult && (CanUse(HOOKSHOT) ||
                // LogicFireSongOfTime)
            },
            .locations{
                LocationAccess(FIRE_TEMPLE_MQ_BOSS_KEY_CHEST,
                               { [] { return HasFireSource && Bow && IsAdult && CanUse(HOOKSHOT); } }),
                // Trick: HasFireSource && (Bow || LogicFireMQBKChest) && IsAdult && CanUse(HOOKSHOT)
                LocationAccess(FIRE_TEMPLE_MQ_BIG_LAVA_ROOM_BLOCKED_DOOR_CHEST,
                               { [] { return HasFireSource && HasExplosives && IsAdult && CanUse(HOOKSHOT); } }),
                // Trick: HasFireSource && HasExplosives && IsAdult && (CanUse(HOOKSHOT) || LogicFireMQBlockedChest)
                LocationAccess(FIRE_TEMPLE_MQ_GS_BIG_LAVA_ROOM_OPEN_DOOR, { [] { return true; } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_MQ_LOWER_MAZE, { [] {
                             return IsAdult && CanUse(GORON_TUNIC) && SmallKeys(FIRE_TEMPLE, 2) && HasFireSource;
                         } }),
                // Trick: IsAdult && CanUse(GORON_TUNIC) && SmallKeys(FIRE_TEMPLE, 2) && (HasFireSource ||
                // (LogicFireMQClimb && HoverBoots))
            },
        });

    areaTable[FIRE_TEMPLE_MQ_LOWER_MAZE] = Area( //
        "Fire Temple MQ Lower Maze", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FIRE_TEMPLE_MQ_LIZALFOS_MAZE_LOWER_CHEST,
                               { [] { return CanUse(MASTER_SWORD) || CanUse(BIGGORON_SWORD); } }),
                LocationAccess(FIRE_TEMPLE_MQ_LIZALFOS_MAZE_SIDE_ROOM_CHEST,
                               { [] { return HasExplosives && HasAccessTo(FIRE_TEMPLE_MQ_UPPER_MAZE); } }),
                // Trick: HasExplosives && (LogicFireMQMazeSideRoom || FIRE_TEMPLE_MQ_UPPER_MAZE.Adult())
            },
            .exits{
                Entrance(FIRE_TEMPLE_MQ_UPPER_MAZE, { [] { return HasExplosives && IsAdult && CanUse(HOOKSHOT); } }),
                // Trick: (IsAdult && ((HasExplosives && CanUse(HOOKSHOT)) || (LogicFireMQMazeHovers &&
                // CanUse(HOVER_BOOTS)))) || LogicFireMQMazeJump
            },
        });

    areaTable[FIRE_TEMPLE_MQ_UPPER_MAZE] = Area( //
        "Fire Temple MQ Upper Maze", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                // EventAccess(&WallFairy, {[]{return WallFairy || (IsAdult && (((CanPlay(SongOfTime) &&
                // CanUse(HOOKSHOT) && HasExplosives) || CanUse(LONGSHOT))));}}),
                EventAccess(&FairyPot, { [] { return SmallKeys(FIRE_TEMPLE, 3); } }),
            },
            .locations{
                LocationAccess(FIRE_TEMPLE_MQ_LIZALFOS_MAZE_UPPER_CHEST, { [] { return true; } }),
                LocationAccess(FIRE_TEMPLE_MQ_COMPASS_CHEST, { [] { return HasExplosives; } }),
                LocationAccess(FIRE_TEMPLE_MQ_GS_SKULL_ON_FIRE, { [] {
                                   return IsAdult && ((CanPlay(SongOfTime) && CanUse(HOOKSHOT) && HasExplosives) ||
                                                      CanUse(LONGSHOT));
                               } }),
            },
            .exits{
                Entrance(FIRE_TEMPLE_MQ_UPPER, { [] {
                             return SmallKeys(FIRE_TEMPLE, 3) && IsAdult &&
                                    ((CanUse(BOW) && CanUse(HOOKSHOT)) || CanUse(FIRE_ARROWS));
                         } }),
            },
        });

    areaTable[FIRE_TEMPLE_MQ_UPPER] = Area( //
        "Fire Temple MQ Upper", "Fire Temple", FIRE_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(FIRE_TEMPLE_MQ_FREESTANDING_KEY, { [] {
                                   return (CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD) || CanUse(BIGGORON_SWORD) ||
                                           CanUse(SLINGSHOT) || CanUse(BOOMERANG)) &&
                                          CanUse(HOOKSHOT);
                               } }),
                // Trick: (IsAdult && CanUse(HOOKSHOT)) || LogicFireMQFlameMaze
                LocationAccess(FIRE_TEMPLE_MQ_CHEST_ON_FIRE,
                               { [] { return IsAdult && CanUse(HOOKSHOT) && SmallKeys(FIRE_TEMPLE, 4); } }),
                // Trick: ((IsAdult && CanUse(HOOKSHOT)) || LogicFireMQFlameMaze) && SmallKeys(FIRE_TEMPLE, 4)
                LocationAccess(FIRE_TEMPLE_MQ_GS_FIRE_WALL_MAZE_SIDE_ROOM,
                               { [] { return CanPlay(SongOfTime) || HoverBoots; } }),
                // Trick: CanPlay(SongOfTime) || HoverBoots || LogicFireMQFlameMaze
                LocationAccess(FIRE_TEMPLE_MQ_GS_FIRE_WALL_MAZE_CENTER, { [] { return HasExplosives; } }),
                LocationAccess(FIRE_TEMPLE_MQ_GS_ABOVE_FIRE_WALL_MAZE,
                               { [] { return IsAdult && CanUse(HOOKSHOT) && SmallKeys(FIRE_TEMPLE, 5); } }),
                // Trick: (IsAdult && CanUse(HOOKSHOT) && SmallKeys(FIRE_TEMPLE, 5)) || (LogicFireMQAboveMazeGS &&
                // IsAdult && CanUse(LONGSHOT))
            },
        });
}
