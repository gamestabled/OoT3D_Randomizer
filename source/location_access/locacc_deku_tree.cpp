#include "location_access.hpp"

#include "dungeon.hpp"
#include "enemizer_logic.hpp"
#include "entrance.hpp"
#include "logic.hpp"

using namespace Logic;
using namespace Settings;

static void AreaTable_Init_DekuTree_Shared();
static void AreaTable_Init_DekuTree_VanillaQuest();
static void AreaTable_Init_DekuTree_MasterQuest();

void AreaTable_Init_DekuTree() {
    AreaTable_Init_DekuTree_Shared();

    if (Dungeon::DekuTree.IsVanilla()) {
        AreaTable_Init_DekuTree_VanillaQuest();
    } else {
        AreaTable_Init_DekuTree_MasterQuest();
    }
}

static void AreaTable_Init_DekuTree_Shared() {
    areaTable[DEKU_TREE_ENTRYWAY] = Area( //
        "Deku Tree Entryway", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DEKU_TREE_LOBBY, { [] { return Dungeon::DekuTree.IsVanilla(); } }),
                Entrance(DEKU_TREE_MQ_LOBBY, { [] { return Dungeon::DekuTree.IsMQ(); } }),
                Entrance(KF_OUTSIDE_DEKU_TREE, { [] { return true; } }),
            },
        });

    areaTable[DEKU_TREE_BOSS_ENTRYWAY] = Area( //
        "Deku Tree Boss Entryway", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DEKU_TREE_OUTSIDE_BOSS_ROOM, { [] { return Dungeon::DekuTree.IsVanilla(); } }),
                Entrance(DEKU_TREE_MQ_OUTSIDE_BOSS_ROOM, { [] { return Dungeon::DekuTree.IsMQ(); } }),
                Entrance(DEKU_TREE_BOSS_ROOM, { [] { return true; } }),
            },
        });

    areaTable[DEKU_TREE_BOSS_ROOM] = Area( //
        "Deku Tree Boss Room", "Deku Tree", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(
                    &DekuTreeClear,
                    {
                        .glitchless =
                            [] {
                                return DekuTreeClear ||
                                       (SoulGohma && CanJumpslash &&
                                        (Nuts || CanUse(SLINGSHOT) || CanUse(BOW) || HookshotOrBoomerang));
                            },
                        .glitched = [] { return SoulGohma && CanDoGlitch(GlitchType::ISG, GlitchDifficulty::NOVICE); },
                    }),
            },
            .locations{
                LocationAccess(QUEEN_GOHMA, { [] { return DekuTreeClear; } }),
                LocationAccess(DEKU_TREE_QUEEN_GOHMA_HEART, { [] { return DekuTreeClear; } }),
            },
            .exits{
                Entrance(DEKU_TREE_BOSS_ENTRYWAY, { [] { return true; } }),
            },
        });
}

static void AreaTable_Init_DekuTree_VanillaQuest() {

    static constexpr auto ForEachEnemy_Lobby = [](auto& enemyCheckFn) {
        return enemyCheckFn(0, 0, 0, { 0, 1, 2, 11, 12, 13 }) ||
               (CanPassEnemies(0, 0, 0, { 0, 1, 2 }, SpaceAroundEnemy::NARROW) && enemyCheckFn(0, 0, 0, { 3, 4, 5 }));
    };
    areaTable[DEKU_TREE_LOBBY] = Area( //
        "Deku Tree Lobby", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || ForEachEnemy_Lobby(CanGetDekuBabaSticks); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || ForEachEnemy_Lobby(CanGetDekuBabaNuts); } }),
            },
            .locations{
                LocationAccess(DEKU_TREE_MAP_CHEST, { [] { return true; } }),
                LocationAccess(DEKU_TREE_2F_FLOATING_HEART, { [] { return true; } }),
                LocationAccess(DEKU_TREE_3F_FLOATING_HEART, { [] {
                                   return CanPassEnemies(0, 0, 0, { 0, 1, 2, 4 }, SpaceAroundEnemy::NARROW);
                               } }),
            },
            .exits{
                Entrance(DEKU_TREE_ENTRYWAY, { [] { return true; } }),
                Entrance(DEKU_TREE_2F_MIDDLE_ROOM, { [] {
                             return CanPassEnemies(0, 0, 0, { 0, 1, 2 }, SpaceAroundEnemy::NARROW);
                         } }),
                Entrance(DEKU_TREE_COMPASS_ROOM, { [] {
                             return CanPassEnemies(0, 0, 0, { 0, 1, 2 }, SpaceAroundEnemy::NARROW);
                         } }),
                Entrance(DEKU_TREE_BASEMENT_LOWER, { [] {
                             return Here(DEKU_TREE_LOBBY, [] {
                                 return HasFireSourceWithTorch ||
                                        (CanPassEnemies(0, 0, 0, { 0, 1, 2 }, SpaceAroundEnemy::NARROW) &&
                                         CanPassAnyEnemy(0, 0, 0, { 3, 4, 5 }));
                             });
                         } }),
                Entrance(DEKU_TREE_OUTSIDE_BOSS_ROOM,
                         {
                             .glitchless = [] { return false; },
                             .glitched   = [] { return CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::NOVICE); },
                         }),
                Entrance(DEKU_TREE_BOSS_ENTRYWAY, {
                                                      .glitchless = [] { return false; },
                                                      .glitched =
                                                          [] {
                                                              return IsChild &&
                                                                     (CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD)) &&
                                                                     Nuts &&
                                                                     CanDoGlitch(GlitchType::SeamWalk,
                                                                                 GlitchDifficulty::EXPERT);
                                                          },
                                                  }),
            },
        });

    areaTable[DEKU_TREE_2F_MIDDLE_ROOM] = Area( //
        "Deku Tree 2F Middle Room", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DEKU_TREE_LOBBY,
                         { [] { return Here(DEKU_TREE_2F_MIDDLE_ROOM, [] { return CanDefeatEnemy(0, 0, 1, 0); }); } }),
                Entrance(DEKU_TREE_SLINGSHOT_ROOM,
                         { [] { return Here(DEKU_TREE_2F_MIDDLE_ROOM, [] { return CanDefeatEnemy(0, 0, 1, 0); }); } }),
            },
        });

    areaTable[DEKU_TREE_SLINGSHOT_ROOM] = Area( //
        "Deku Tree Slingshot Room", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DEKU_TREE_SLINGSHOT_CHEST, { [] { return true; } }),
                LocationAccess(DEKU_TREE_SLINGSHOT_ROOM_SIDE_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(DEKU_TREE_2F_MIDDLE_ROOM,
                         {
                             .glitchless = [] { return CanUse(SLINGSHOT) || CanUse(HOVER_BOOTS); },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::NOVICE) ||
                                            CanDoGlitch(GlitchType::HookshotJump_Boots, GlitchDifficulty::INTERMEDIATE);
                                 },
                         }),
            },
        });

    areaTable[DEKU_TREE_COMPASS_ROOM] = Area( //
        "Deku Tree Compass Room", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(0, 0, 10); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(0, 0, 10); } }),
            },
            .locations{
                LocationAccess(DEKU_TREE_COMPASS_CHEST, { [] { return true; } }),
                LocationAccess(DEKU_TREE_COMPASS_ROOM_SIDE_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(DEKU_TREE_LOBBY, { [] { return HasFireSourceWithTorch || CanUse(BOW); } }),
                Entrance(DEKU_TREE_BOSS_ENTRYWAY,
                         {
                             .glitchless = [] { return false; },
                             .glitched =
                                 [] { return CanDoGlitch(GlitchType::HookshotJump_Boots, GlitchDifficulty::ADVANCED); },
                         }),
            },
        });

    areaTable[DEKU_TREE_BASEMENT_LOWER] = Area( //
        "Deku Tree Basement Lower", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(0, 0, 3, { 4 }); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(0, 0, 3, { 4 }); } }),
            },
            .locations{
                LocationAccess(DEKU_TREE_BASEMENT_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(DEKU_TREE_LOBBY, { [] { return true; } }),
                Entrance(DEKU_TREE_BASEMENT_SCRUB_ROOM, { [] {
                             return Here(DEKU_TREE_BASEMENT_LOWER,
                                         [] { return HasFireSourceWithTorch || CanUse(BOW); });
                         } }),
                Entrance(DEKU_TREE_BASEMENT_UPPER,
                         {
                             .glitchless =
                                 [] {
                                     return IsAdult || LogicDekuB1Skip || CanUse(HOOKSHOT) ||
                                            HasAccessTo(DEKU_TREE_BASEMENT_UPPER);
                                 },
                             .glitched = [] { return CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE); },
                         }),
                Entrance(DEKU_TREE_OUTSIDE_BOSS_ROOM,
                         {
                             .glitchless = [] { return false; },
                             .glitched = [] { return CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::NOVICE); },
                         }),
            },
        });

    areaTable[DEKU_TREE_BASEMENT_SCRUB_ROOM] = Area( //
        "Deku Tree Basement Scrub Room", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DEKU_TREE_BASEMENT_LOWER, { [] { return true; } }),
                Entrance(DEKU_TREE_BASEMENT_WATER_ROOM, { [] {
                             return Here(DEKU_TREE_BASEMENT_SCRUB_ROOM,
                                         [] { return CanUse(SLINGSHOT) || CanUse(BOW); });
                         } }),
            },
        });

    areaTable[DEKU_TREE_BASEMENT_WATER_ROOM] = Area( //
        "Deku Tree Basement Water Room", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DEKU_TREE_BASEMENT_SCRUB_ROOM, { [] { return true; } }),
                Entrance(DEKU_TREE_BASEMENT_TORCH_ROOM,
                         { [] { return !Settings::Enemizer || CanPassEnemy(0, 0, 5, 0); } }),
            },
        });

    areaTable[DEKU_TREE_BASEMENT_TORCH_ROOM] = Area( //
        "Deku Tree Basement Torch Room", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(0, 0, 6); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(0, 0, 6); } }),
            },
            .exits{
                Entrance(DEKU_TREE_BASEMENT_WATER_ROOM, { [] { return true; } }),
                Entrance(DEKU_TREE_BASEMENT_BACK_LOBBY, { [] {
                             return Here(DEKU_TREE_BASEMENT_TORCH_ROOM, [] {
                                 return ((HasFireSourceWithTorch || CanUse(BOW)) && CanPassEnemy(0, 0, 7, 1));
                             });
                         } }),
            },
        });

    static constexpr auto ForEachEnemy_BackLobby = [](auto& enemyCheckFn) {
        return enemyCheckFn(0, 0, 7, { 0, 1, 5, 6, 7 }) ||
               ((HasFireSourceWithTorch || CanUse(BOW)) && enemyCheckFn(0, 0, 7, { 4 }));
    };
    areaTable[DEKU_TREE_BASEMENT_BACK_LOBBY] = Area( //
        "Deku Tree Basement Back Lobby", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || ForEachEnemy_BackLobby(CanGetDekuBabaSticks); } }),
                EventAccess(&DekuBabaNuts,
                            { [] { return DekuBabaNuts || ForEachEnemy_BackLobby(CanGetDekuBabaNuts); } }),
            },
            .exits{
                Entrance(DEKU_TREE_BASEMENT_TORCH_ROOM, { [] { return true; } }),
                Entrance(DEKU_TREE_BASEMENT_BACK_ROOM,
                         {
                             .glitchless =
                                 [] {
                                     return CanPassEnemy(0, 0, 7, 4) &&
                                            Here(DEKU_TREE_BASEMENT_BACK_LOBBY,
                                                 [] { return HasFireSourceWithTorch || CanUse(Bow); }) &&
                                            Here(DEKU_TREE_BASEMENT_BACK_LOBBY,
                                                 [] { return CanBlastOrSmash || CanDetonateEnemy(0, 0, 7, 4); });
                                 },
                             .glitched =
                                 [] {
                                     return CanPassEnemy(0, 0, 7, 4) &&
                                            Here(DEKU_TREE_BASEMENT_BACK_LOBBY,
                                                 [] { return HasFireSourceWithTorch || CanUse(Bow); }) &&
                                            Here(DEKU_TREE_BASEMENT_BACK_LOBBY, [] {
                                                return (GlitchBlueFireWall && BlueFire) ||
                                                       (CanUse(STICKS) && CanTakeDamage &&
                                                        CanDoGlitch(GlitchType::QPA, GlitchDifficulty::EXPERT));
                                            });
                                 },
                         }),
                Entrance(DEKU_TREE_BASEMENT_UPPER, { [] {
                             return Here(DEKU_TREE_BASEMENT_BACK_LOBBY,
                                         [] { return HasFireSourceWithTorch || CanUse(Bow); }) &&
                                    IsChild;
                         } }),
            },
        });

    areaTable[DEKU_TREE_BASEMENT_BACK_ROOM] = Area( //
        "Deku Tree Basement Back Room", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DEKU_TREE_BASEMENT_BACK_LOBBY, { [] { return true; } }),
            },
        });

    areaTable[DEKU_TREE_BASEMENT_UPPER] = Area( //
        "Deku Tree Basement Upper", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] {
                    return DekuBabaSticks || CanGetDekuBabaSticks(0, 0, 3, { 0, 3, 5 });
                } }),
                EventAccess(&DekuBabaNuts, { [] {
                    return DekuBabaNuts || CanGetDekuBabaNuts(0, 0, 3, { 0, 3, 5 });
                } }),
            },
            .exits{
                Entrance(DEKU_TREE_BASEMENT_LOWER, { [] { return true; } }),
                Entrance(DEKU_TREE_BASEMENT_BACK_LOBBY, { [] { return IsChild; } }),
                Entrance(DEKU_TREE_OUTSIDE_BOSS_ROOM, { [] {
                             return Here(DEKU_TREE_BASEMENT_UPPER, [] {
                                 return HasFireSourceWithTorch || (LogicDekuB1WebsWithBow && IsAdult && CanUse(BOW));
                             });
                         } }),
            },
        });

    areaTable[DEKU_TREE_OUTSIDE_BOSS_ROOM] = Area( //
        "Deku Tree Outside Boss Room", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DEKU_TREE_B2F_UNDER_WATER_HEART_1, { [] { return true; } }),
                LocationAccess(DEKU_TREE_B2F_UNDER_WATER_HEART_2, { [] { return true; } }),
                LocationAccess(DEKU_TREE_B2F_UNDER_WATER_HEART_3, { [] { return true; } }),
            },
            .exits{
                Entrance(DEKU_TREE_BASEMENT_UPPER, { [] { return true; } }),
                Entrance(DEKU_TREE_BOSS_ENTRYWAY, { [] {
                             return Here(DEKU_TREE_OUTSIDE_BOSS_ROOM,
                                         [] { return CanDefeatEnemies(0, 0, 9) && (Settings::Enemizer || HasShield); });
                         } }),
            },
        });
}

static void AreaTable_Init_DekuTree_MasterQuest() {
    areaTable[DEKU_TREE_MQ_LOBBY] = Area( //
        "Deku Tree MQ Lobby", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] {
                    return DekuBabaSticks || (SoulDekuBaba && (CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD) ||
                                                               CanUse(BIGGORON_SWORD) || CanUse(BOOMERANG)));
                } }),
                EventAccess(&DekuBabaNuts, { [] {
                    return DekuBabaNuts ||
                           (SoulDekuBaba && (CanJumpslash || CanUse(SLINGSHOT) || CanUse(BOW) ||
                                             CanUse(MEGATON_HAMMER) || HasExplosives || CanUse(DINS_FIRE)));
                } }),
            },
            .locations{
                LocationAccess(DEKU_TREE_MQ_MAP_CHEST, { [] { return true; } }),
                LocationAccess(DEKU_TREE_MQ_SLINGSHOT_CHEST, { [] { return CanAdultAttack || CanChildAttack; } }),
                LocationAccess(DEKU_TREE_MQ_SLINGSHOT_ROOM_BACK_CHEST,
                               { [] { return HasFireSourceWithTorch || (IsAdult && CanUse(BOW)); } }),
                LocationAccess(DEKU_TREE_MQ_BASEMENT_CHEST,
                               { [] { return HasFireSourceWithTorch || (IsAdult && CanUse(BOW)); } }),
            },
            .exits{
                Entrance(DEKU_TREE_ENTRYWAY, { [] { return true; } }),
                Entrance(DEKU_TREE_MQ_COMPASS_ROOM, { [] {
                             return Here(DEKU_TREE_MQ_LOBBY,
                                         [] { return (IsChild && CanUse(SLINGSHOT)) || (IsAdult && CanUse(BOW)); }) &&
                                    Here(DEKU_TREE_MQ_LOBBY,
                                         [] { return HasFireSourceWithTorch || (IsAdult && CanUse(BOW)); });
                         } }),
                Entrance(DEKU_TREE_MQ_BASEMENT_WATER_ROOM_FRONT, { [] {
                             return Here(DEKU_TREE_MQ_LOBBY,
                                         [] { return (IsChild && CanUse(SLINGSHOT)) || (IsAdult && CanUse(BOW)); }) &&
                                    Here(DEKU_TREE_MQ_LOBBY, [] { return HasFireSourceWithTorch; });
                         } }),
                Entrance(DEKU_TREE_MQ_BASEMENT_LEDGE,
                         { [] { return LogicDekuB1Skip || Here(DEKU_TREE_MQ_LOBBY, [] { return IsAdult; }); } }),
            },
        });

    areaTable[DEKU_TREE_MQ_COMPASS_ROOM] = Area( //
        "Deku Tree MQ Compass Room", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DEKU_TREE_MQ_COMPASS_CHEST, { [] { return true; } }),
                LocationAccess(DEKU_TREE_MQ_GS_COMPASS_ROOM, { [] {
                                   return HookshotOrBoomerang && Here(DEKU_TREE_MQ_COMPASS_ROOM, [] {
                                              return HasBombchus || (Bombs && (CanPlay(SongOfTime) || IsAdult)) ||
                                                     (IsAdult && CanUse(MEGATON_HAMMER) &&
                                                      (CanPlay(SongOfTime) /*|| LogicDekuMQCompassGS*/));
                                          });
                               } }),
            },
            .exits{
                Entrance(DEKU_TREE_MQ_LOBBY, { [] { return true; } }),
            },
        });

    areaTable[DEKU_TREE_MQ_BASEMENT_WATER_ROOM_FRONT] = Area( //
        "Deku Tree MQ Basement Water Room Front", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DEKU_TREE_MQ_BEFORE_SPINNING_LOG_CHEST, { [] { return true; } }),
            },
            .exits{
                Entrance(DEKU_TREE_MQ_BASEMENT_WATER_ROOM_BACK, { [] {
                             return /*LogicDekuMQLog || */ (IsChild && (DekuShield || HylianShield)) ||
                                    (IsAdult && (CanUse(LONGSHOT) || (CanUse(HOOKSHOT) && CanUse(IRON_BOOTS))));
                         } }),
                Entrance(DEKU_TREE_MQ_LOBBY, { [] { return true; } }),
            },
        });

    areaTable[DEKU_TREE_MQ_BASEMENT_WATER_ROOM_BACK] = Area( //
        "Deku Tree MQ Basement Water Room Front", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DEKU_TREE_MQ_AFTER_SPINNING_LOG_CHEST, { [] { return CanPlay(SongOfTime); } }),
            },
            .exits{
                Entrance(DEKU_TREE_MQ_BASEMENT_BACK_ROOM, { [] {
                             return Here(DEKU_TREE_MQ_BASEMENT_WATER_ROOM_BACK,
                                         [] {
                                             return (IsChild && CanUse(STICKS)) || CanUse(DINS_FIRE) ||
                                                    Here(DEKU_TREE_MQ_BASEMENT_WATER_ROOM_FRONT,
                                                         [] { return IsAdult && CanUse(FIRE_ARROWS); });
                                         }) &&
                                    Here(DEKU_TREE_MQ_BASEMENT_WATER_ROOM_BACK, [] {
                                        return CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD) || CanUse(BIGGORON_SWORD) ||
                                               CanUseProjectile || (Nuts && CanUse(STICKS));
                                    });
                         } }),
                Entrance(DEKU_TREE_MQ_BASEMENT_WATER_ROOM_FRONT, { [] { return true; } }),
            },
        });

    areaTable[DEKU_TREE_MQ_BASEMENT_BACK_ROOM] = Area( //
        "Deku Tree MQ Basement Back Room", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DEKU_TREE_MQ_GS_BASEMENT_GRAVES_ROOM, { [] {
                                   return (IsAdult && CanUse(LONGSHOT)) || (CanPlay(SongOfTime) && HookshotOrBoomerang);
                               } }),
                LocationAccess(DEKU_TREE_MQ_GS_BASEMENT_BACK_ROOM,
                               { [] { return HasFireSourceWithTorch && HookshotOrBoomerang; } }),
            },
            .exits{
                Entrance(DEKU_TREE_MQ_BASEMENT_LEDGE, { [] { return IsChild; } }),
                Entrance(DEKU_TREE_MQ_BASEMENT_WATER_ROOM_BACK, { [] {
                             return (IsChild && CanUse(KOKIRI_SWORD)) || CanUseProjectile ||
                                    (Nuts && (IsChild && CanUse(STICKS)));
                         } }),
            },
        });

    areaTable[DEKU_TREE_MQ_BASEMENT_LEDGE] = Area( //
        "Deku Tree MQ Basement Ledge", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DEKU_TREE_MQ_DEKU_SCRUB, { [] { return CanStunDeku; } }),
            },
            .exits{
                Entrance(DEKU_TREE_MQ_BASEMENT_BACK_ROOM, { [] { return IsChild; } }),
                Entrance(DEKU_TREE_MQ_LOBBY, { [] { return true; } }),
                Entrance(DEKU_TREE_MQ_OUTSIDE_BOSS_ROOM,
                         { [] { return Here(DEKU_TREE_MQ_BASEMENT_LEDGE, [] { return HasFireSourceWithTorch; }); } }),
            },
        });

    areaTable[DEKU_TREE_MQ_OUTSIDE_BOSS_ROOM] = Area( //
        "Deku Tree MQ Outside Boss Room", "Deku Tree", DEKU_TREE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DEKU_TREE_MQ_BASEMENT_LEDGE, { [] { return true; } }),
                Entrance(DEKU_TREE_BOSS_ENTRYWAY,
                         { [] { return Here(DEKU_TREE_MQ_BASEMENT_LEDGE, [] { return HasShield; }); } }),
            },
        });
}
