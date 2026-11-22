#include "location_access.hpp"

#include "dungeon.hpp"
#include "enemizer_logic.hpp"
#include "entrance.hpp"
#include "logic.hpp"

using namespace Logic;
using namespace Settings;

static void AreaTable_Init_DodongosCavern_Shared();
static void AreaTable_Init_DodongosCavern_VanillaQuest();
static void AreaTable_Init_DodongosCavern_MasterQuest();

void AreaTable_Init_DodongosCavern() {
    AreaTable_Init_DodongosCavern_Shared();

    if (Dungeon::DodongosCavern.IsVanilla()) {
        AreaTable_Init_DodongosCavern_VanillaQuest();
    } else {
        AreaTable_Init_DodongosCavern_MasterQuest();
    }
}

static void AreaTable_Init_DodongosCavern_Shared() {
    areaTable[DODONGOS_CAVERN_ENTRYWAY] = Area( //
        "Dodongos Cavern Entryway", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DODONGOS_CAVERN_BEGINNING, { [] { return Dungeon::DodongosCavern.IsVanilla(); } }),
                Entrance(DODONGOS_CAVERN_MQ_BEGINNING, { [] { return Dungeon::DodongosCavern.IsMQ(); } }),
                Entrance(DEATH_MOUNTAIN_TRAIL, { [] { return true; } }),
            },
        });

    areaTable[DODONGOS_CAVERN_BOSS_ENTRYWAY] = Area( //
        "Dodongos Cavern Boss Entryway", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DODONGOS_CAVERN_BOSS_AREA, { [] { return Dungeon::DodongosCavern.IsVanilla(); } }),
                Entrance(DODONGOS_CAVERN_MQ_BOSS_AREA, { [] { return Dungeon::DodongosCavern.IsMQ(); } }),
                Entrance(DODONGOS_CAVERN_BOSS_ROOM, { [] { return true; } }),
            },
        });

    areaTable[DODONGOS_CAVERN_BOSS_ROOM] = Area( //
        "Dodongos Cavern Boss Room", "Dodongos Cavern", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DodongosCavernClear,
                            {
                                .glitchless =
                                    [] {
                                        return DodongosCavernClear ||
                                               (Here(DODONGOS_CAVERN_BOSS_ROOM,
                                                     [] {
                                                         return HasExplosives || (CanUse(MEGATON_HAMMER) && CanShield);
                                                     }) &&
                                                SoulDodongo &&
                                                (((Bombs || GoronBracelet) && CanJumpslash) ||
                                                 BonkDamage.Value<u8>() >= BONKDAMAGE_ONE));
                                    },
                                .glitched =
                                    [] {
                                        return Here(DODONGOS_CAVERN_BOSS_ROOM,
                                                    [] {
                                                        return HasExplosives || (CanUse(MEGATON_HAMMER) && CanShield) ||
                                                               (GlitchBlueFireWall && BlueFire);
                                                    }) &&
                                               SoulDodongo &&
                                               (((HasExplosives || GoronBracelet) && CanJumpslash) ||
                                                BonkDamage.Value<u8>() >= BONKDAMAGE_ONE);
                                    },
                            }),
            },
            .locations{
                LocationAccess(DODONGOS_CAVERN_BOSS_ROOM_CHEST, { [] { return true; } }),
                LocationAccess(DODONGOS_CAVERN_KING_DODONGO_HEART, { [] { return DodongosCavernClear; } }),
                LocationAccess(KING_DODONGO, { [] { return DodongosCavernClear; } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_BOSS_ENTRYWAY, { [] { return true; } }),
            },
        });
}

static void AreaTable_Init_DodongosCavern_VanillaQuest() {
    areaTable[DODONGOS_CAVERN_BEGINNING] = Area( //
        "Dodongos Cavern Beginning", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DODONGOS_CAVERN_ENTRYWAY, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_LOBBY, {
                                                    .glitchless =
                                                        [] {
                                                            return Here(DODONGOS_CAVERN_BEGINNING, [] {
                                                                return CanBlastOrSmash || GoronBracelet;
                                                            });
                                                        },
                                                    .glitched =
                                                        [] {
                                                            return Here(DODONGOS_CAVERN_BEGINNING,
                                                                        [] { return GlitchBlueFireWall && BlueFire; });
                                                        },
                                                }),
            },
        });

    areaTable[DODONGOS_CAVERN_LOBBY] = Area( //
        "Dodongos Cavern Lobby", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] {
                    return DekuBabaSticks || CanGetDekuBabaSticks(1, 0, 0, { 7, 8, 9 });
                } }),
                EventAccess(&DekuBabaNuts, { [] {
                    return DekuBabaNuts || CanGetDekuBabaNuts(1, 0, 0, { 7, 8, 9 });
                } }),
                EventAccess(&GossipStoneFairy, {
                                                   .glitchless =
                                                       [] {
                                                           return GossipStoneFairy || (CanSummonGossipFairy &&
                                                                                       Here(DODONGOS_CAVERN_LOBBY, [] {
                                                                                           return CanBlastOrSmash ||
                                                                                                  GoronBracelet;
                                                                                       }));
                                                       },
                                                   .glitched =
                                                       [] {
                                                           return CanSummonGossipFairy &&
                                                                  Here(DODONGOS_CAVERN_LOBBY,
                                                                       [] { return GlitchBlueFireWall && BlueFire; });
                                                       },
                                               }),
            },
            .locations{
                LocationAccess(DODONGOS_CAVERN_MAP_CHEST,
                               {
                                   .glitchless =
                                       [] {
                                           return Here(DODONGOS_CAVERN_LOBBY, [] {
                                               return CanBlastOrSmash || GoronBracelet || CanDetonateEnemy(1, 0, 0, 7);
                                           });
                                       },
                                   .glitched =
                                       [] {
                                           return Here(DODONGOS_CAVERN_LOBBY,
                                                       [] {
                                                           return (GlitchBlueFireWall && BlueFire) ||
                                                                  (CanUse(STICKS) &&
                                                                   CanDoGlitch(GlitchType::QPA,
                                                                               GlitchDifficulty::ADVANCED));
                                                       }) ||
                                                  CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::NOVICE);
                                       },
                               }),
                LocationAccess(DODONGOS_CAVERN_DEKU_SCRUB_LOBBY, { [] { return CanStunDeku || GoronBracelet; } }),
                LocationAccess(
                    DODONGOS_CAVERN_GOSSIP_STONE,
                    {
                        .glitchless =
                            [] { return Here(DODONGOS_CAVERN_LOBBY, [] { return CanBlastOrSmash || GoronBracelet; }); },
                        .glitched =
                            [] {
                                return Here(DODONGOS_CAVERN_LOBBY, [] {
                                    return (GlitchBlueFireWall && BlueFire) ||
                                           (CanUse(STICKS) && CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED));
                                });
                            },
                    }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_BEGINNING, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_LOBBY_SWITCH,
                         {
                             .glitchless = [] { return IsAdult; },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE) ||
                                            (HasExplosives && (CanUse(SLINGSHOT) || CanUse(HOOKSHOT) || CanUse(BOW)) &&
                                             CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED)) ||
                                            (CanShield && GoronBracelet && GlitchModernHalfie) ||
                                            (CanJumpslash && (Bombs || GoronBracelet) && Fairy && GlitchClassicHalfie);
                                 },
                         }),
                Entrance(DODONGOS_CAVERN_SE_CORRIDOR,
                         {
                             .glitchless =
                                 [] {
                                     return Here(DODONGOS_CAVERN_LOBBY,
                                                 [] {
                                                     return CanBlastOrSmash || GoronBracelet ||
                                                            CanDetonateEnemy(1, 0, 0, 8);
                                                 }) &&
                                            CanPassAnyEnemy(1, 0, 1, { 2, 3, 4 });
                                 },
                             .glitched =
                                 [] {
                                     return Here(DODONGOS_CAVERN_LOBBY,
                                                 [] {
                                                     return (GlitchBlueFireWall && BlueFire) ||
                                                            (CanUse(STICKS) &&
                                                             CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED));
                                                 }) &&
                                            CanPassAnyEnemy(1, 0, 1, { 2, 3, 4 });
                                 },
                         }),
                Entrance(DODONGOS_CAVERN_STAIRS_LOWER, { [] { return HasAccessTo(DODONGOS_CAVERN_LOBBY_SWITCH); } }),
                Entrance(
                    DODONGOS_CAVERN_FAR_BRIDGE,
                    {
                        .glitchless = [] { return HasAccessTo(DODONGOS_CAVERN_FAR_BRIDGE); },
                        .glitched =
                            [] { return CanDoGlitch(GlitchType::HookshotJump_Boots, GlitchDifficulty::INTERMEDIATE); },
                    }),
                Entrance(DODONGOS_CAVERN_BOSS_AREA,
                         { [] { return Here(DODONGOS_CAVERN_FAR_BRIDGE, [] { return HasExplosives; }); } }),
                Entrance(DODONGOS_CAVERN_BOSS_ENTRYWAY,
                         {
                             .glitchless = [] { return false; },
                             .glitched =
                                 [] { return CanDoGlitch(GlitchType::HookshotJump_Boots, GlitchDifficulty::ADVANCED); },
                         }),
            },
        });

    areaTable[DODONGOS_CAVERN_LOBBY_SWITCH] = Area( //
        "Dodongos Cavern Lobby Switch", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DODONGOS_CAVERN_LOBBY, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_DODONGO_ROOM, { [] { return true; } }),
            },
        });

    areaTable[DODONGOS_CAVERN_SE_CORRIDOR] = Area( //
        "Dodongos Cavern SE Corridor", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(1, 0, 1); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(1, 0, 1); } }),
            },
            .locations{
                LocationAccess(DODONGOS_CAVERN_GS_SCARECROW,
                               {
                                   .glitchless =
                                       [] {
                                           return CanUse(SCARECROW) || (IsAdult && CanUse(LONGSHOT)) ||
                                                  (LogicDCScarecrowGS && (CanAdultAttack || CanChildAttack));
                                       },
                                   .glitched =
                                       [] {
                                           return CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) ||
                                                  (CanUse(LONGSHOT) &&
                                                   CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE));
                                       },
                               }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_LOBBY, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_SE_ROOM,
                         {
                             .glitchless =
                                 [] {
                                     return Here(DODONGOS_CAVERN_SE_CORRIDOR, [] {
                                         return CanBlastOrSmash || CanDetonateAnyEnemy(1, 0, 1, { 5, 6, 7 });
                                     });
                                 },
                             .glitched =
                                 [] {
                                     return Here(DODONGOS_CAVERN_SE_CORRIDOR,
                                                 [] { return (GlitchBlueFireWall && BlueFire); });
                                 },
                         }),
                Entrance(DODONGOS_CAVERN_NEAR_LOWER_LIZALFOS, { [] { return true; } }),
            },
        });

    areaTable[DODONGOS_CAVERN_SE_ROOM] = Area( //
        "Dodongos Cavern SE Room", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(1, 0, 11); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(1, 0, 11); } }),
            },
            .locations{
                LocationAccess(DODONGOS_CAVERN_GS_SIDE_ROOM_NEAR_LOWER_LIZALFOS,
                               { [] { return CanAdultAttack || CanChildAttack; } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_SE_CORRIDOR, { [] { return true; } }),
            },
        });

    areaTable[DODONGOS_CAVERN_NEAR_LOWER_LIZALFOS] = Area( //
        "Dodongos Cavern Near Lower Lizalfos", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DODONGOS_CAVERN_SE_CORRIDOR, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_LOWER_LIZALFOS, { [] { return true; } }),
            },
        });

    areaTable[DODONGOS_CAVERN_LOWER_LIZALFOS] = Area( //
        "Dodongos Cavern Lower Lizalfos", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DODONGOS_CAVERN_1F_MINIBOSS_ROOM_HEART_BEHIND_LAVAFALL, { [] { return true; } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_NEAR_LOWER_LIZALFOS, { [] {
                             return Here(DODONGOS_CAVERN_LOWER_LIZALFOS, [] {
                                 return CanDefeatEnemies(1, 0, 3, { 0, 1 });
                             });
                         } }),
                Entrance(DODONGOS_CAVERN_DODONGO_ROOM, { [] {
                             return Here(DODONGOS_CAVERN_LOWER_LIZALFOS, [] {
                                 return CanDefeatEnemies(1, 0, 3, { 0, 1 });
                             });
                         } }),
            },
        });

    areaTable[DODONGOS_CAVERN_DODONGO_ROOM] = Area( //
        "Dodongos Cavern Dodongo Room", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(1, 0, 4); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(1, 0, 4); } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_LOBBY_SWITCH, { [] { return HasFireSourceWithTorch; } }),
                Entrance(DODONGOS_CAVERN_LOWER_LIZALFOS, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_NEAR_DODONGO_ROOM, {
                                                                .glitchless =
                                                                    [] {
                                                                        return Here(DODONGOS_CAVERN_DODONGO_ROOM, [] {
                                                                            return CanBlastOrSmash || GoronBracelet;
                                                                        });
                                                                    },
                                                                .glitched =
                                                                    [] {
                                                                        return Here(DODONGOS_CAVERN_DODONGO_ROOM, [] {
                                                                            return GlitchBlueFireWall && BlueFire;
                                                                        });
                                                                    },
                                                            }),
            },
        });

    areaTable[DODONGOS_CAVERN_NEAR_DODONGO_ROOM] = Area( //
        "Dodongos Cavern Near Dodongo Room", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DODONGOS_CAVERN_DEKU_SCRUB_SIDE_ROOM_NEAR_DODONGOS, { [] { return CanStunDeku; } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_DODONGO_ROOM, { [] { return true; } }),
            },
        });

    areaTable[DODONGOS_CAVERN_STAIRS_LOWER] = Area( //
        "Dodongos Cavern Stairs Lower", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DODONGOS_CAVERN_LOBBY, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_STAIRS_UPPER, { [] {
                             return HasExplosives || GoronBracelet || CanUse(DINS_FIRE) ||
                                    (LogicDCStaircase && CanUse(BOW));
                         } }),
                Entrance(DODONGOS_CAVERN_COMPASS_ROOM, {
                                                           .glitchless =
                                                               [] {
                                                                   return Here(DODONGOS_CAVERN_STAIRS_LOWER, [] {
                                                                       return CanBlastOrSmash || GoronBracelet;
                                                                   });
                                                               },
                                                           .glitched =
                                                               [] {
                                                                   return Here(DODONGOS_CAVERN_STAIRS_LOWER, [] {
                                                                       return GlitchBlueFireWall && BlueFire;
                                                                   });
                                                               },
                                                       }),
            },
        });

    areaTable[DODONGOS_CAVERN_STAIRS_UPPER] = Area( //
        "Dodongos Cavern Stairs Upper", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(1, 0, 2); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(1, 0, 2); } }),
            },
            .locations{
                LocationAccess(DODONGOS_CAVERN_GS_ALCOVE_ABOVE_STAIRS,
                               {
                                   .glitchless =
                                       [] {
                                           return Here(DODONGOS_CAVERN_FAR_BRIDGE,
                                                       [] { return HookshotOrBoomerang; }) ||
                                                  CanUse(LONGSHOT);
                                       },
                                   .glitched =
                                       [] {
                                           return CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) ||
                                                  (CanDoGlitch(GlitchType::HammerSlide, GlitchDifficulty::NOVICE) &&
                                                   HookshotOrBoomerang);
                                       },
                               }),
                LocationAccess(DODONGOS_CAVERN_GS_VINES_ABOVE_STAIRS, { [] { return IsAdult || CanChildAttack; } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_STAIRS_LOWER, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_ARMOS_ROOM, { [] { return true; } }),
            },
        });

    areaTable[DODONGOS_CAVERN_COMPASS_ROOM] = Area( //
        "Dodongos Cavern Compass Room", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DODONGOS_CAVERN_COMPASS_CHEST,
                               { [] { return CanPassEnemy(1, 0, 15, 0, SpaceAroundEnemy::NONE); } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_STAIRS_LOWER, { [] { return CanDefeatEnemy(1, 0, 15, 0); } }),
            },
        });

    areaTable[DODONGOS_CAVERN_ARMOS_ROOM] = Area( //
        "Dodongos Cavern Armos Room", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(1, 0, 5); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(1, 0, 5); } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_STAIRS_UPPER, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_BOMB_ROOM_LOWER, { [] {
                             return CanPassEnemies(1, 0, 0, { 5, 6 }, SpaceAroundEnemy::NARROW);
                         } }),
            },
        });

    areaTable[DODONGOS_CAVERN_BOMB_ROOM_LOWER] = Area( //
        "Dodongos Cavern Bomb Room Lower", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DODONGOS_CAVERN_BOMB_FLOWER_PLATFORM_CHEST, { [] { return true; } }),
                LocationAccess(DODONGOS_CAVERN_2F_BLADE_TRAPS_ROOM_HEART_BEHIND_BLOCK, { [] { return true; } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_2F_SIDE_ROOM,
                         {
                             .glitchless =
                                 [] { return Here(DODONGOS_CAVERN_BOMB_ROOM_LOWER, [] { return CanBlastOrSmash; }); },
                             .glitched =
                                 [] {
                                     return Here(DODONGOS_CAVERN_BOMB_ROOM_LOWER, [] {
                                         return (GlitchBlueFireWall && BlueFire) ||
                                                (CanUse(STICKS) &&
                                                 CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED));
                                     });
                                 },
                         }),
                Entrance(DODONGOS_CAVERN_FIRST_SLINGSHOT_ROOM,
                         {
                             .glitchless =
                                 [] {
                                     return Here(DODONGOS_CAVERN_BOMB_ROOM_LOWER,
                                                 [] { return CanBlastOrSmash || GoronBracelet; });
                                 },
                             .glitched =
                                 [] {
                                     return Here(DODONGOS_CAVERN_BOMB_ROOM_LOWER, [] {
                                         return (GlitchBlueFireWall && BlueFire) ||
                                                (CanUse(STICKS) &&
                                                 CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED));
                                     });
                                 },
                         }),
                Entrance(DODONGOS_CAVERN_BOMB_ROOM_UPPER,
                         {
                             .glitchless =
                                 [] {
                                     return (IsAdult && LogicDCJump) || CanUse(HOVER_BOOTS) ||
                                            (IsAdult && CanUse(LONGSHOT));
                                 },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE) ||
                                            CanDoGlitch(GlitchType::HookshotJump_Boots,
                                                        GlitchDifficulty::INTERMEDIATE) ||
                                            (IsAdult && (CanUse(BOW) || CanUse(HOOKSHOT) || CanUse(SLINGSHOT)) &&
                                             HasBombchus && CanShield &&
                                             CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED));
                                 },
                         }),
            },
        });

    areaTable[DODONGOS_CAVERN_2F_SIDE_ROOM] = Area( //
        "Dodongos Cavern 2F Side Room", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DODONGOS_CAVERN_DEKU_SCRUB_NEAR_BOMB_BAG_LEFT, { [] { return CanStunDeku; } }),
                LocationAccess(DODONGOS_CAVERN_DEKU_SCRUB_NEAR_BOMB_BAG_RIGHT, { [] { return CanStunDeku; } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_BOMB_ROOM_LOWER, { [] { return true; } }),
            },
        });

    static constexpr auto ForEachEnemy_FirstSlingshotRoom = [](auto& enemyCheckFn) {
        return enemyCheckFn(1, 0, 10, { 1, 2 }) ||
               (CanPassAnyEnemy(1, 0, 10, { 1, 2 }, SpaceAroundEnemy::NARROW) && enemyCheckFn(1, 0, 10, { 3 }));
    };
    areaTable[DODONGOS_CAVERN_FIRST_SLINGSHOT_ROOM] = Area( //
        "Dodongos Cavern First Slingshot Room", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || ForEachEnemy_FirstSlingshotRoom(CanGetDekuBabaSticks); } }),
                EventAccess(&DekuBabaNuts,
                            { [] { return DekuBabaNuts || ForEachEnemy_FirstSlingshotRoom(CanGetDekuBabaNuts); } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_BOMB_ROOM_LOWER, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_UPPER_LIZALFOS,
                         {
                             .glitchless =
                                 [] {
                                     return (CanUse(SLINGSHOT) || CanUse(BOW) || LogicDCSlingshotSkip) &&
                                            (CanPassAnyEnemy(1, 0, 10, { 1, 2 }, SpaceAroundEnemy::NARROW) &&
                                             CanPassEnemy(1, 0, 10, 3));
                                 },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) ||
                                            (IsAdult && CanUse(HOOKSHOT) && HasBombchus && CanShield &&
                                             CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED));
                                 },
                         }),
            },
        });

    areaTable[DODONGOS_CAVERN_UPPER_LIZALFOS] = Area( //
        "Dodongos Cavern Upper Lizalfos", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DODONGOS_CAVERN_2F_MINIBOSS_ROOM_HEART_1, { [] { return true; } }),
                LocationAccess(DODONGOS_CAVERN_2F_MINIBOSS_ROOM_HEART_2, { [] { return true; } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_LOWER_LIZALFOS, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_FIRST_SLINGSHOT_ROOM, { [] {
                             return Here(DODONGOS_CAVERN_LOWER_LIZALFOS, [] {
                                 return CanDefeatEnemies(1, 0, 3, { 2, 3 });
                             });
                         } }),
                Entrance(DODONGOS_CAVERN_SECOND_SLINGSHOT_ROOM, { [] {
                             return Here(DODONGOS_CAVERN_LOWER_LIZALFOS, [] {
                                 return CanDefeatEnemies(1, 0, 3, { 2, 3 });
                             });
                         } }),
            },
        });

    areaTable[DODONGOS_CAVERN_SECOND_SLINGSHOT_ROOM] = Area( //
        "Dodongos Cavern Second Slingshot Room", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DODONGOS_CAVERN_UPPER_LIZALFOS, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_BOMB_ROOM_UPPER,
                         {
                             .glitchless = [] { return CanUse(SLINGSHOT) || CanUse(BOW) || LogicDCSlingshotSkip; },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) ||
                                            (IsAdult && CanUse(HOOKSHOT) && HasBombchus && CanShield &&
                                             CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED));
                                 },
                         }),
            },
        });

    areaTable[DODONGOS_CAVERN_BOMB_ROOM_UPPER] = Area( //
        "Dodongos Cavern Bomb Room Upper", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DODONGOS_CAVERN_BOMB_BAG_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_BOMB_ROOM_LOWER, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_SECOND_SLINGSHOT_ROOM, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_FAR_BRIDGE, { [] { return true; } }),
            },
        });

    areaTable[DODONGOS_CAVERN_FAR_BRIDGE] = Area( //
        "Dodongos Cavern Far Bridge", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(
                    DODONGOS_CAVERN_END_OF_BRIDGE_CHEST,
                    {
                        .glitchless = [] { return Here(DODONGOS_CAVERN_FAR_BRIDGE, [] { return CanBlastOrSmash; }); },
                        .glitched =
                            [] {
                                return Here(DODONGOS_CAVERN_FAR_BRIDGE,
                                            [] {
                                                return (CanUse(STICKS) &&
                                                        CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED));
                                            }) ||
                                       CanDoGlitch(GlitchType::HookshotJump_Boots, GlitchDifficulty::INTERMEDIATE) ||
                                       CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::NOVICE);
                            },
                    }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_LOBBY, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_BOMB_ROOM_UPPER, { [] { return true; } }),
            },
        });

    areaTable[DODONGOS_CAVERN_BOSS_AREA] = Area( //
        "Dodongos Cavern Boss Area", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&FairyPot, { [] { return true; } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_LOBBY, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_BACK_ROOM,
                         {
                             .glitchless =
                                 [] {
                                     return Here(DODONGOS_CAVERN_BOSS_AREA,
                                                 [] { return CanBlastOrSmash || CanDetonateEnemy(1, 0, 8, 1); });
                                 },
                             .glitched =
                                 [] {
                                     return Here(DODONGOS_CAVERN_BOSS_AREA, [] {
                                         return (GlitchBlueFireWall && BlueFire) ||
                                                (CanUse(STICKS) &&
                                                 CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED));
                                     });
                                 },
                         }),
                Entrance(DODONGOS_CAVERN_BOSS_ENTRYWAY, { [] { return true; } }),
            },
        });

    areaTable[DODONGOS_CAVERN_BACK_ROOM] = Area( //
        "Dodongos Cavern Back Room", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DODONGOS_CAVERN_GS_BACK_ROOM, { [] { return CanAdultAttack || CanChildAttack; } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_BOSS_AREA, { [] { return true; } }),
            },
        });
}

static void AreaTable_Init_DodongosCavern_MasterQuest() {
    areaTable[DODONGOS_CAVERN_MQ_BEGINNING] = Area( //
        "Dodongos Cavern MQ Beginning", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DODONGOS_CAVERN_ENTRYWAY, { [] { return true; } }),
                Entrance(DODONGOS_CAVERN_MQ_LOBBY, { [] {
                             return Here(DODONGOS_CAVERN_MQ_BEGINNING, [] { return CanBlastOrSmash || GoronBracelet; });
                         } }),
            },
        });

    areaTable[DODONGOS_CAVERN_MQ_LOBBY] = Area( //
        "Dodongos Cavern MQ Lobby", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] {
                    return DekuBabaSticks || (!Settings::Enemizer && SoulDekuBaba &&
                                              (CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD) || CanUse(BIGGORON_SWORD) ||
                                               CanUse(BOOMERANG)));
                } }),
                EventAccess(&GossipStoneFairy, { [] { return GossipStoneFairy || CanSummonGossipFairy; } }),
            },
            .locations{
                LocationAccess(DODONGOS_CAVERN_MQ_MAP_CHEST, { [] { return true; } }),
                LocationAccess(DODONGOS_CAVERN_MQ_COMPASS_CHEST,
                               { [] { return CanAdultAttack || CanChildAttack || Nuts; } }),
                LocationAccess(DODONGOS_CAVERN_MQ_LARVAE_ROOM_CHEST,
                               { [] { return (IsChild && CanUse(STICKS)) || HasFireSource; } }),
                LocationAccess(DODONGOS_CAVERN_MQ_TORCH_PUZZLE_ROOM_CHEST, { [] {
                                   return CanBlastOrSmash || (IsChild && CanUse(STICKS)) || CanUse(DINS_FIRE) ||
                                          (IsAdult && (LogicDCJump || HoverBoots || Hookshot));
                               } }),
                LocationAccess(DODONGOS_CAVERN_MQ_GS_SONG_OF_TIME_BLOCK_ROOM,
                               { [] { return CanPlay(SongOfTime) && (CanChildAttack || CanAdultAttack); } }),
                LocationAccess(DODONGOS_CAVERN_MQ_GS_LARVAE_ROOM,
                               { [] { return (IsChild && CanUse(STICKS)) || HasFireSource; } }),
                LocationAccess(DODONGOS_CAVERN_MQ_GS_LIZALFOS_ROOM, { [] { return CanBlastOrSmash; } }),
                LocationAccess(DODONGOS_CAVERN_MQ_DEKU_SCRUB_LOBBY_REAR, { [] { return CanStunDeku; } }),
                LocationAccess(DODONGOS_CAVERN_MQ_DEKU_SCRUB_LOBBY_FRONT, { [] { return CanStunDeku; } }),
                LocationAccess(DODONGOS_CAVERN_MQ_DEKU_SCRUB_STAIRCASE, { [] { return CanStunDeku; } }),
                LocationAccess(DODONGOS_CAVERN_GOSSIP_STONE, { [] { return true; } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_MQ_LOWER_RIGHT_SIDE, { [] {
                             return Here(DODONGOS_CAVERN_MQ_LOBBY, [] {
                                 return CanBlastOrSmash ||
                                        (((IsChild && CanUse(STICKS)) || CanUse(DINS_FIRE)) && CanTakeDamage);
                             });
                         } }),
                Entrance(DODONGOS_CAVERN_MQ_BOMB_BAG_AREA, { [] {
                             return IsAdult ||
                                    (Here(DODONGOS_CAVERN_MQ_LOBBY, [] { return IsAdult; }) && HasExplosives);
                         } }),
                // Trick: IsAdult || HasExplosives || (LogicDCMQChildBombs && (KokiriSword || Sticks) &&
                // DamageMultiplier.IsNot(DAMAGEMULTIPLIER_OHKO))
                Entrance(DODONGOS_CAVERN_MQ_BOSS_AREA, { [] { return HasExplosives; } }),
                // Trick: HasExplosives || (LogicDCMQEyes && GoronBracelet && (IsAdult || LogicDCMQChildBack) &&
                // ((IsChild && CanUse(STICKS)) || CanUse(DINS_FIRE) || (IsAdult && (LogicDCJump || Hammer ||
                // HoverBoots || Hookshot))))
            },
        });

    areaTable[DODONGOS_CAVERN_MQ_LOWER_RIGHT_SIDE] = Area( //
        "Dodongos Cavern MQ Lower Right Side", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DODONGOS_CAVERN_MQ_DEKU_SCRUB_SIDE_ROOM_NEAR_LOWER_LIZALFOS,
                               { [] { return CanStunDeku; } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_MQ_BOMB_BAG_AREA, { [] {
                             return (Here(DODONGOS_CAVERN_MQ_LOWER_RIGHT_SIDE, [] { return IsAdult && CanUse(BOW); }) ||
                                     GoronBracelet || CanUse(DINS_FIRE) || HasExplosives) &&
                                    IsChild && CanUse(SLINGSHOT);
                         } }),
            },
        });

    areaTable[DODONGOS_CAVERN_MQ_BOMB_BAG_AREA] = Area( //
        "Dodongos Cavern MQ Bomb Bag Area", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DODONGOS_CAVERN_MQ_BOMB_BAG_CHEST, { [] { return true; } }),
                LocationAccess(DODONGOS_CAVERN_MQ_GS_SCRUB_ROOM, { [] {
                                   return (Here(DODONGOS_CAVERN_MQ_BOMB_BAG_AREA,
                                                [] { return IsAdult && CanUse(BOW); }) ||
                                           GoronBracelet || CanUse(DINS_FIRE) || HasExplosives) &&
                                          HookshotOrBoomerang;
                               } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_MQ_LOWER_RIGHT_SIDE, { [] { return true; } }),
            },
        });

    areaTable[DODONGOS_CAVERN_MQ_BOSS_AREA] = Area( //
        "Dodongos Cavern MQ Boss Area", "Dodongos Cavern", DODONGOS_CAVERN, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&FairyPot, { [] { return true; } }),
            },
            .locations{
                LocationAccess(DODONGOS_CAVERN_MQ_UNDER_GRAVE_CHEST, { [] { return true; } }),
                LocationAccess(DODONGOS_CAVERN_MQ_GS_BACK_AREA, { [] { return true; } }),
            },
            .exits{
                Entrance(DODONGOS_CAVERN_BOSS_ENTRYWAY, { [] { return true; } }),
            },
        });
}
