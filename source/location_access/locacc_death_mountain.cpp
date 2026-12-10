#include "location_access.hpp"

#include "enemizer_logic.hpp"
#include "entrance.hpp"
#include "logic.hpp"

using namespace Logic;
using namespace Settings;

void AreaTable_Init_DeathMountain() {
    static constexpr auto ForEachEnemy_Trail = [](auto& enemyCheckFn) {
        return (IsChild && enemyCheckFn(96, 0, 0, { 9, 10, 11, 12 })) || (IsAdult && enemyCheckFn(96, 0, 0, { 6, 7 }));
    };
    areaTable[DEATH_MOUNTAIN_TRAIL] = Area( //
        "Death Mountain", "Death Mountain", DEATH_MOUNTAIN_TRAIL, DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || ForEachEnemy_Trail(CanGetDekuBabaSticks); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || ForEachEnemy_Trail(CanGetDekuBabaNuts); } }),
                EventAccess(&BeanPlantFairy, { [] {
                    return BeanPlantFairy || (CanPlantBean(DEATH_MOUNTAIN_TRAIL) && CanPlay(SongOfStorms) &&
                                              (HasExplosives || GoronBracelet));
                } }) },
            .locations{
                LocationAccess(
                    DMT_CHEST,
                    {
                        .glitchless = [] { return CanBlastOrSmash || (LogicDMTBombable && IsChild && GoronBracelet); },
                        .glitched =
                            [] { return CanUse(STICKS) && CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED); },
                    }),
                LocationAccess(DMT_FREESTANDING_POH, { [] {
                                   return CanTakeDamage || CanUse(HOVER_BOOTS) ||
                                          (IsAdult && CanPlantBean(DEATH_MOUNTAIN_TRAIL) &&
                                           (HasExplosives || GoronBracelet));
                               } }),
                LocationAccess(DMT_ROCK_BLUE_RUPEE, { [] { return IsChild && CanBlastOrSmash; } }),
                LocationAccess(DMT_ROCK_RED_RUPEE, { [] {
                                   return IsChild && (Here(DEATH_MOUNTAIN_TRAIL, [] { return CanBlastOrSmash; }) ||
                                                      Here(DEATH_MOUNTAIN_SUMMIT, [] { return CanBlastOrSmash; }));
                               } }),
            },
            .exits{
                Entrance(KAK_BEHIND_GATE, { [] { return true; } }),
                Entrance(GORON_CITY, { [] { return true; } }),
                Entrance(DEATH_MOUNTAIN_SUMMIT,
                         {
                             .glitchless =
                                 [] {
                                     return (Here(DEATH_MOUNTAIN_TRAIL, [] { return CanBlastOrSmash; }) ||
                                             (IsAdult && ((CanPlantBean(DEATH_MOUNTAIN_TRAIL) && GoronBracelet) ||
                                                          (HoverBoots && LogicDMTSummitHover)))) &&
                                            ((IsChild &&
                                              CanPassEnemies(96, 0, 0, { 6, 7, 8 }, SpaceAroundEnemy::NARROW)) ||
                                             (IsAdult &&
                                              CanPassEnemies(96, 2, 0, { 2, 3, 4, 8 }, SpaceAroundEnemy::NARROW)));
                                 },
                             .glitched =
                                 [] {
                                     return IsAdult && Here(DEATH_MOUNTAIN_TRAIL, [] {
                                                return CanUse(STICKS) &&
                                                       CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED);
                                            });
                                 },
                         }),
                Entrance(DODONGOS_CAVERN_ENTRYWAY, { [] { return HasExplosives || GoronBracelet || IsAdult; } }),
                Entrance(DMT_STORMS_GROTTO,
                         {
                             .glitchless = [] { return CanOpenStormGrotto; },
                             .glitched =
                                 [] {
                                     return (CanDoGlitch(GlitchType::OutdoorBombOI, GlitchDifficulty::INTERMEDIATE) ||
                                             ((Bugs || Fish) && CanShield &&
                                              CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                             ((Bugs || Fish) && CanShield && HasBombchus &&
                                              CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                            SongOfStorms && (ShardOfAgony || LogicGrottosWithoutAgony);
                                 },
                         }),
            },
        });

    static constexpr auto ForEachEnemy_Summit = [](auto& enemyCheckFn) {
        return (IsChild && enemyCheckFn(96, 0, 0, { 6, 7, 8 })) || (IsAdult && enemyCheckFn(96, 2, 0, { 2, 3, 4, 8 }));
    };
    areaTable[DEATH_MOUNTAIN_SUMMIT] = Area( //
        "Death Mountain Summit", "Death Mountain", DEATH_MOUNTAIN_TRAIL, DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || ForEachEnemy_Summit(CanGetDekuBabaSticks); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || ForEachEnemy_Summit(CanGetDekuBabaNuts); } }),
                EventAccess(&PrescriptionAccess,
                            { [] { return PrescriptionAccess || (IsAdult && (BrokenSwordAccess || BrokenSword)); } }),
                EventAccess(&GossipStoneFairy, { [] { return GossipStoneFairy || CanSummonGossipFairy; } }),
                EventAccess(&BugRock, { [] { return BugRock || IsChild; } }),
            },
            .locations{
                LocationAccess(DMT_TRADE_BROKEN_SWORD, { [] { return IsAdult && BrokenSword; } }),
                LocationAccess(DMT_TRADE_EYEDROPS, { [] { return IsAdult && Eyedrops; } }),
                LocationAccess(DMT_TRADE_CLAIM_CHECK, { [] { return IsAdult && ClaimCheck; } }),
                LocationAccess(DMT_GOSSIP_STONE, { [] { return true; } }),
            },
            .exits{
                Entrance(DEATH_MOUNTAIN_TRAIL, { [] { return true; } }),
                Entrance(DMC_UPPER_LOCAL, { [] { return true; } }),
                Entrance(DMT_OWL_FLIGHT, { [] { return IsChild; } }),
                Entrance(DMT_COW_GROTTO,
                         {
                             .glitchless = [] { return Here(DEATH_MOUNTAIN_SUMMIT, [] { return CanBlastOrSmash; }); },
                             .glitched =
                                 [] {
                                     return Here(DEATH_MOUNTAIN_SUMMIT, [] {
                                         return CanUse(STICKS) &&
                                                CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED);
                                     });
                                 },
                         }),
                Entrance(DMT_GREAT_FAIRY_FOUNTAIN,
                         {
                             .glitchless = [] { return Here(DEATH_MOUNTAIN_SUMMIT, [] { return CanBlastOrSmash; }); },
                             .glitched =
                                 [] {
                                     return (CanJumpslash &&
                                             CanDoGlitch(GlitchType::SeamWalk, GlitchDifficulty::ADVANCED)) ||
                                            (IsChild &&
                                             CanDoGlitch(GlitchType::TripleSlashClip, GlitchDifficulty::EXPERT));
                                 },
                         }),
            },
        });

    areaTable[DMT_OWL_FLIGHT] = Area( //
        "DMT Owl Flight", "Death Mountain", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(KAK_IMPAS_ROOFTOP, { [] { return true; } }),
            },
        });

    areaTable[DMT_COW_GROTTO] = Area( //
        "DMT Cow Grotto", "DMT Cow Grotto", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DMT_COW_GROTTO_COW,
                               {
                                   .glitchless = [] { return CanPlay(EponasSong); },
                                   .glitched =
                                       [] {
                                           return (CanDoGlitch(GlitchType::OutdoorBombOI,
                                                               GlitchDifficulty::INTERMEDIATE) ||
                                                   ((Bugs || Fish) && CanShield &&
                                                    (CanSurviveDamage || (Fairy && NumBottles >= 2)) &&
                                                    CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                   ((Bugs || Fish) && CanShield && HasBombchus &&
                                                    CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                                  EponasSong;
                                       },
                               }),
                LocationAccess(DMT_COW_GROTTO_RUPEE_CIRCLE_GREEN_RUPEE_1,
                               {
                                   [] { return true; },
                               }),
                LocationAccess(DMT_COW_GROTTO_RUPEE_CIRCLE_GREEN_RUPEE_2,
                               {
                                   [] { return true; },
                               }),
                LocationAccess(DMT_COW_GROTTO_RUPEE_CIRCLE_GREEN_RUPEE_3,
                               {
                                   [] { return true; },
                               }),
                LocationAccess(DMT_COW_GROTTO_RUPEE_CIRCLE_GREEN_RUPEE_4,
                               {
                                   [] { return true; },
                               }),
                LocationAccess(DMT_COW_GROTTO_RUPEE_CIRCLE_GREEN_RUPEE_5,
                               {
                                   [] { return true; },
                               }),
                LocationAccess(DMT_COW_GROTTO_RUPEE_CIRCLE_GREEN_RUPEE_6,
                               {
                                   [] { return true; },
                               }),
                LocationAccess(DMT_COW_GROTTO_RUPEE_CIRCLE_RED_RUPEE,
                               {
                                   [] { return true; },
                               }),
                LocationAccess(DMT_COW_GROTTO_HEART_1,
                               {
                                   [] { return true; },
                               }),
                LocationAccess(DMT_COW_GROTTO_HEART_2,
                               {
                                   [] { return true; },
                               }),
                LocationAccess(DMT_COW_GROTTO_HEART_3,
                               {
                                   [] { return true; },
                               }),
                LocationAccess(DMT_COW_GROTTO_HEART_4,
                               {
                                   [] { return true; },
                               }),
            },
            .exits{
                Entrance(DEATH_MOUNTAIN_SUMMIT, { [] { return true; } }),
            },
        });

    areaTable[DMT_STORMS_GROTTO] = Area( //
        "DMT Storms Grotto", "DMT Storms Grotto", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events = grottoEvents,
            .locations{
                LocationAccess(DMT_STORMS_GROTTO_CHEST, { [] { return true; } }),
                LocationAccess(DMT_STORMS_GROTTO_GOSSIP_STONE, { [] { return true; } }),
            },
            .exits{
                Entrance(DEATH_MOUNTAIN_TRAIL, { [] { return true; } }),
            },
        });

    areaTable[DMT_GREAT_FAIRY_FOUNTAIN] = Area( //
        "DMT Great Fairy Fountain", "DMT Great Fairy Fountain", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DMT_GREAT_FAIRY_REWARD,
                               {
                                   .glitchless = [] { return CanPlay(ZeldasLullaby); },
                                   .glitched =
                                       [] {
                                           return (CanDoGlitch(GlitchType::OutdoorBombOI,
                                                               GlitchDifficulty::INTERMEDIATE) ||
                                                   ((Bugs || Fish) && CanShield &&
                                                    (CanSurviveDamage || (Fairy && NumBottles >= 2)) &&
                                                    CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                   ((Bugs || Fish) && CanShield && HasBombchus &&
                                                    CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                                  ZeldasLullaby;
                                       },
                               }),
            },
            .exits{
                Entrance(DEATH_MOUNTAIN_SUMMIT, { [] { return true; } }),
            },
        });

    areaTable[GORON_CITY] = Area( //
        "Goron City", "Goron City", GORON_CITY, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&GossipStoneFairy, { [] { return GossipStoneFairy || CanSummonGossipFairyWithoutSuns; } }),
                EventAccess(&StickPot, { [] { return StickPot || IsChild; } }),
                EventAccess(&BugRock, { [] { return BugRock || (CanBlastOrSmash || CanUse(SILVER_GAUNTLETS)); } }),
                EventAccess(&GoronCityChildFire, {
                                                     .glitchless =
                                                         [] {
                                                             return GoronCityChildFire ||
                                                                    (IsChild &&
                                                                     (CanUse(DINS_FIRE) || CanUse(FIRE_ARROWS)));
                                                         },
                                                     .glitched =
                                                         [] {
                                                             return IsChild && CanUse(STICKS) &&
                                                                    CanDoGlitch(GlitchType::QPA,
                                                                                GlitchDifficulty::INTERMEDIATE);
                                                         },
                                                 }),
                EventAccess(
                    &GCWoodsWarpOpen,
                    {
                        .glitchless =
                            [] {
                                return GCWoodsWarpOpen || (CanBlastOrSmash || CanUse(DINS_FIRE) || CanUse(BOW) ||
                                                           GoronBracelet || GoronCityChildFire);
                            },
                        .glitched =
                            [] { return (CanUse(STICKS) && CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)); },
                    }),
                EventAccess(
                    &GCDaruniasDoorOpenChild,
                    {
                        .glitchless = [] { return GCDaruniasDoorOpenChild || (IsChild && CanPlay(ZeldasLullaby)); },
                        .glitched =
                            [] {
                                return (CanDoGlitch(GlitchType::OutdoorBombOI, GlitchDifficulty::INTERMEDIATE) ||
                                        ((Bugs || Fish) && CanShield &&
                                         CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                        ((Bugs || Fish) && CanShield && HasBombchus &&
                                         CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                       IsChild && ZeldasLullaby;
                            },
                    }),
                EventAccess(&StopGCRollingGoronAsAdult, { [] {
                    return StopGCRollingGoronAsAdult || (IsAdult && (GoronBracelet || HasExplosives || Bow ||
                                                                     (LogicLinkGoronDins && CanUse(DINS_FIRE))));
                } }),
            },
            .locations{
                LocationAccess(GC_MAZE_LEFT_CHEST,
                               {
                                   .glitchless =
                                       [] {
                                           return CanUse(MEGATON_HAMMER) || CanUse(SILVER_GAUNTLETS) ||
                                                  (LogicGoronCityLeftMost && HasExplosives && CanUse(HOVER_BOOTS));
                                       },
                                   .glitched =
                                       [] {
                                           return CanDoGlitch(GlitchType::ASlide, GlitchDifficulty::NOVICE) ||
                                                  CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE);
                                       },
                               }),
                LocationAccess(GC_MAZE_CENTER_CHEST, { [] { return CanBlastOrSmash || CanUse(SILVER_GAUNTLETS); } }),
                LocationAccess(GC_MAZE_RIGHT_CHEST, { [] { return CanBlastOrSmash || CanUse(SILVER_GAUNTLETS); } }),
                LocationAccess(GC_POT_FREESTANDING_POH, { [] {
                                   return IsChild && GoronCityChildFire &&
                                          (Bombs || (GoronBracelet && LogicGoronCityPotWithStrength) ||
                                           (HasBombchus && LogicGoronCityPot));
                               } }),
                LocationAccess(GC_ROLLING_GORON_AS_CHILD, { [] {
                                   return IsChild &&
                                          (HasExplosives || (GoronBracelet && LogicChildRollingWithStrength));
                               } }),
                LocationAccess(GC_ROLLING_GORON_AS_ADULT, { [] { return StopGCRollingGoronAsAdult; } }),
                LocationAccess(GC_MEDIGORON,
                               { [] { return IsAdult && AdultsWallet && (CanBlastOrSmash || GoronBracelet); } }),
                LocationAccess(GC_MAZE_GOSSIP_STONE, { [] { return CanBlastOrSmash || CanUse(SILVER_GAUNTLETS); } }),
                LocationAccess(GC_MEDIGORON_GOSSIP_STONE, { [] { return CanBlastOrSmash || GoronBracelet; } }),
            },
            .exits{
                Entrance(DEATH_MOUNTAIN_TRAIL, { [] { return true; } }),
                Entrance(GC_WOODS_WARP, { [] { return GCWoodsWarpOpen; } }),
                Entrance(GC_SHOP, {
                                      .glitchless =
                                          [] {
                                              return (IsAdult && StopGCRollingGoronAsAdult) ||
                                                     (IsChild && (CanBlastOrSmash || GoronBracelet ||
                                                                  GoronCityChildFire || CanUse(BOW)));
                                          },
                                      .glitched =
                                          [] {
                                              return IsChild && Sticks &&
                                                     CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED);
                                          },
                                  }),
                Entrance(GC_DARUNIAS_CHAMBER, { [] {
                             return (IsAdult && StopGCRollingGoronAsAdult) || (IsChild && GCDaruniasDoorOpenChild);
                         } }),
                Entrance(GC_GROTTO_PLATFORM,
                         {
                             .glitchless =
                                 [] {
                                     return IsAdult &&
                                            ((CanPlay(SongOfTime) && ((EffectiveHealth > 2) || CanUse(GORON_TUNIC) ||
                                                                      CanUse(LONGSHOT) || CanUse(NAYRUS_LOVE))) ||
                                             (EffectiveHealth > 1 && CanUse(GORON_TUNIC) && CanUse(HOOKSHOT)) ||
                                             (CanUse(NAYRUS_LOVE) && CanUse(HOOKSHOT)));
                                 },
                             .glitched =
                                 [] {
                                     return (HasBombchus &&
                                             ((IsChild &&
                                               CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE)) ||
                                              CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE))) ||
                                            (IsChild && CanUse(LONGSHOT));
                                 },
                         }),
            },
        });

    areaTable[GC_WOODS_WARP] = Area( //
        "GC Woods Warp", "Goron City", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&GCWoodsWarpOpen,
                            { [] { return GCWoodsWarpOpen || (CanBlastOrSmash || CanUse(DINS_FIRE)); } }),
            },
            .exits{
                Entrance(GORON_CITY, { [] { return CanLeaveForest && GCWoodsWarpOpen; } }),
                Entrance(THE_LOST_WOODS, { [] { return true; } }),
            },
        });

    areaTable[GC_DARUNIAS_CHAMBER] = Area( //
        "GC Darunias Chamber", "Goron City", GORON_CITY, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&GoronCityChildFire, { [] { return GoronCityChildFire || (IsChild && CanUse(STICKS)); } }),
            },
            .locations{
                LocationAccess(GC_DARUNIAS_JOY,
                               {
                                   .glitchless = [] { return IsChild && CanPlay(SariasSong); },
                                   .glitched =
                                       [] {
                                           return (CanDoGlitch(GlitchType::OutdoorBombOI,
                                                               GlitchDifficulty::INTERMEDIATE) ||
                                                   ((Bugs || Fish) && CanShield &&
                                                    ((Bombs && (CanSurviveDamage || (Fairy && NumBottles >= 2))) ||
                                                     GCDaruniasDoorOpenChild) &&
                                                    CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                   ((Bugs || Fish) && CanShield && HasBombchus &&
                                                    CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                                  IsChild && SariasSong;
                                       },
                               }),
            },
            .exits{
                Entrance(GORON_CITY, { [] { return true; } }),
                Entrance(DMC_LOWER_LOCAL, {
                                              .glitchless = [] { return IsAdult; },
                                              .glitched =
                                                  [] {
                                                      return IsChild && GCDaruniasDoorOpenChild &&
                                                             (KokiriSword || Sticks) && GlitchOccamsStatue;
                                                  },
                                          }),
            },
        });

    areaTable[GC_GROTTO_PLATFORM] = Area( //
        "GC Grotto Platform", "Goron City", GORON_CITY, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(GC_GROTTO, { [] { return true; } }),
                Entrance(GORON_CITY, { [] {
                             return EffectiveHealth > 2 || CanUse(GORON_TUNIC) || CanUse(NAYRUS_LOVE) ||
                                    ((IsChild || CanPlay(SongOfTime)) && CanUse(LONGSHOT));
                         } }),
            },
        });

    areaTable[GC_SHOP] = Area( //
        "GC Shop", "GC Shop", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(GC_SHOP_ITEM_1, { [] { return true; } }),
                LocationAccess(GC_SHOP_ITEM_2, { [] { return true; } }),
                LocationAccess(GC_SHOP_ITEM_3, { [] { return true; } }),
                LocationAccess(GC_SHOP_ITEM_4, { [] { return true; } }),
                LocationAccess(GC_SHOP_ITEM_5, { [] { return true; } }),
                LocationAccess(GC_SHOP_ITEM_6, { [] { return true; } }),
                LocationAccess(GC_SHOP_ITEM_7, { [] { return true; } }),
                LocationAccess(GC_SHOP_ITEM_8, { [] { return true; } }),
            },
            .exits{
                Entrance(GORON_CITY, { [] { return true; } }),
            },
        });

    areaTable[GC_GROTTO] = Area( //
        "GC Grotto", "GC Grotto", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(GC_DEKU_SCRUB_GROTTO_LEFT, { [] { return CanStunDeku; } }),
                LocationAccess(GC_DEKU_SCRUB_GROTTO_RIGHT, { [] { return CanStunDeku; } }),
                LocationAccess(GC_DEKU_SCRUB_GROTTO_CENTER, { [] { return CanStunDeku; } }),
            },
            .exits{
                Entrance(GC_GROTTO_PLATFORM, { [] { return true; } }),
            },
        });

    areaTable[DMC_UPPER_NEARBY] = Area( //
        "DMC Upper Nearby", "Death Mountain Crater", DEATH_MOUNTAIN_CRATER, NO_DAY_NIGHT_CYCLE,
        {
            .exits{ Entrance(DMC_UPPER_LOCAL, { [] { return CanSurviveHeatFor(48); } }),
                    Entrance(DEATH_MOUNTAIN_SUMMIT, { [] { return true; } }),
                    Entrance(DMC_UPPER_GROTTO, {
                                                   .glitchless =
                                                       [] {
                                                           return Here(DMC_UPPER_NEARBY, [] {
                                                               return CanBlastOrSmash && CanSurviveHeatFor(8, 24);
                                                           });
                                                       },
                                                   .glitched =
                                                       [] {
                                                           return Here(DMC_UPPER_NEARBY, [] {
                                                               return CanUse(STICKS) && CanSurviveHeatFor(48) &&
                                                                      CanDoGlitch(GlitchType::QPA,
                                                                                  GlitchDifficulty::ADVANCED);
                                                           });
                                                       },
                                               }) },
        });

    areaTable[DMC_UPPER_LOCAL] = Area( //
        "DMC Upper Local", "Death Mountain Crater", DEATH_MOUNTAIN_CRATER, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&GossipStoneFairy, { [] {
                    return GossipStoneFairy ||
                           (HasExplosives && CanSummonGossipFairyWithoutSuns && CanSurviveHeatFor(16, 24));
                } }),
            },
            .locations{
                LocationAccess(DMC_WALL_FREESTANDING_POH, { [] { return CanSurviveHeatFor(16, 24); } }),
                LocationAccess(DMC_GOSSIP_STONE, { [] { return HasExplosives && CanSurviveHeatFor(16, 24); } }),
            },
            .exits{
                Entrance(DMC_UPPER_NEARBY, { [] { return true; } }),
                Entrance(DMC_LADDER_AREA_NEARBY, { [] { return CanSurviveHeatFor(16, 24); } }),
                Entrance(DMC_CENTRAL_NEARBY,
                         {
                             .glitchless =
                                 [] {
                                     return IsAdult && CanUse(GORON_TUNIC) && CanUse(DISTANT_SCARECROW) &&
                                            ((EffectiveHealth > 2) ||
                                             (Fairy && ShuffleDungeonEntrances.IsNot(SHUFFLEDUNGEONS_OFF)) ||
                                             CanUse(NAYRUS_LOVE));
                                 },
                             .glitched =
                                 [] {
                                     return CanSurviveHeatFor(24) && CanTakeDamage &&
                                            CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::NOVICE);
                                 },
                         }),
                Entrance(DMC_LOWER_NEARBY, {
                                               .glitchless = [] { return false; },
                                               .glitched =
                                                   [] {
                                                       return CanSurviveHeatFor(24) &&
                                                              CanDoGlitch(GlitchType::Megaflip,
                                                                          GlitchDifficulty::NOVICE);
                                                   },
                                           }),
            },
        });

    areaTable[DMC_LADDER_AREA_NEARBY] = Area( //
        "DMC Ladder Area Nearby", "Death Mountain Crater", DEATH_MOUNTAIN_CRATER, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DMC_DEKU_SCRUB, { [] { return IsChild && CanStunDeku; } }),
            },
            .exits{
                Entrance(DMC_UPPER_NEARBY, { [] { return CanSurviveHeatFor(-1, 24); } }),
                Entrance(DMC_LOWER_NEARBY, { [] {
                             return CanSurviveHeatFor(-1, 24) &&
                                    (CanUse(HOVER_BOOTS) ||
                                     (LogicCraterUpperToLower && IsAdult && CanUse(MEGATON_HAMMER)));
                         } }),
            },
        });

    areaTable[DMC_LOWER_NEARBY] = Area( //
        "DMC Lower Nearby", "Death Mountain Crater", DEATH_MOUNTAIN_CRATER, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DMC_LOWER_LOCAL, { [] { return CanSurviveHeatFor(48); } }),
                Entrance(GC_DARUNIAS_CHAMBER, { [] { return true; } }),
                Entrance(DMC_GREAT_FAIRY_FOUNTAIN,
                         {
                             .glitchless = [] { return CanUse(MEGATON_HAMMER); },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::ASlide, GlitchDifficulty::INTERMEDIATE) ||
                                            (CanSurviveHeatFor(48) && CanUse(STICKS) &&
                                             CanDoGlitch(GlitchType::QPA, GlitchDifficulty::NOVICE) &&
                                             (CanTakeDamageTwice ||
                                              CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED))) ||
                                            (Bombs && CanShield && CanSurviveHeatFor(48) &&
                                             CanDoGlitch(GlitchType::SuperSlide, GlitchDifficulty::EXPERT)) ||
                                            Here(DMC_UPPER_LOCAL, [] {
                                                return CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::ADVANCED);
                                            });
                                 },
                         }),
                Entrance(DMC_HAMMER_GROTTO, {
                                                .glitchless = [] { return IsAdult && CanUse(MEGATON_HAMMER); },
                                                .glitched =
                                                    [] {
                                                        return IsAdult && CanSurviveHeatFor(48) && CanUse(STICKS) &&
                                                               CanDoGlitch(GlitchType::QPA, GlitchDifficulty::NOVICE) &&
                                                               (CanTakeDamageTwice ||
                                                                CanDoGlitch(GlitchType::QPA,
                                                                            GlitchDifficulty::ADVANCED));
                                                    },
                                            }),
            },
        });

    areaTable[DMC_LOWER_LOCAL] = Area( //
        "DMC Lower Local", "Death Mountain Crater", DEATH_MOUNTAIN_CRATER, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(DMC_LOWER_NEARBY, { [] { return true; } }),
                Entrance(DMC_LADDER_AREA_NEARBY, { [] { return CanSurviveHeatFor(8, 24); } }),
                Entrance(DMC_CENTRAL_NEARBY,
                         {
                             .glitchless =
                                 [] { return (CanUse(HOVER_BOOTS) || CanUse(HOOKSHOT)) && CanSurviveHeatFor(8, 24); },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::NOVICE) &&
                                            CanSurviveHeatFor(8, 24);
                                 },
                         }),
                Entrance(DMC_CENTRAL_LOCAL,
                         { [] { return (CanUse(HOVER_BOOTS) || CanUse(HOOKSHOT)) && CanSurviveHeatFor(24); } }),
            },
        });

    areaTable[DMC_CENTRAL_NEARBY] = Area( //
        "DMC Central Nearby", "Death Mountain Crater", DEATH_MOUNTAIN_CRATER, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DMC_VOLCANO_FREESTANDING_POH,
                               {
                                   .glitchless =
                                       [] {
                                           return IsAdult && CanSurviveHeatFor(-1, 24) &&
                                                  (CanPlantBean(DMC_CENTRAL_LOCAL) ||
                                                   (LogicCraterBeanPoHWithHovers && HoverBoots));
                                       },
                                   .glitched =
                                       [] {
                                           return Here(DMC_LOWER_LOCAL, [] {
                                               return CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::NOVICE) &&
                                                      CanSurviveHeatFor(24);
                                           });
                                       },
                               }),
                LocationAccess(SHEIK_IN_CRATER, { [] { return IsAdult && CanSurviveHeatFor(8, 24); } }),
            },
            .exits{
                Entrance(DMC_CENTRAL_LOCAL, { [] { return CanSurviveHeatFor(48); } }),
            },
        });

    areaTable[DMC_CENTRAL_LOCAL] = Area( //
        "DMC Central Local", "Death Mountain Crater", DEATH_MOUNTAIN_CRATER, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&BeanPlantFairy, { [] {
                    return BeanPlantFairy || (CanPlantBean(DMC_CENTRAL_LOCAL) && CanPlay(SongOfStorms));
                } }),
            },
            .locations{
                LocationAccess(DMC_LOWER_RED_RUPEE_1, { [] { return IsChild && CanSurviveHeatFor(8, 24); } }),
                LocationAccess(DMC_LOWER_RED_RUPEE_2, { [] { return IsChild && CanSurviveHeatFor(8, 24); } }),
                LocationAccess(DMC_LOWER_BLUE_RUPEE_1, { [] { return IsChild && CanSurviveHeatFor(8, 24); } }),
                LocationAccess(DMC_LOWER_BLUE_RUPEE_2, { [] { return IsChild && CanSurviveHeatFor(8, 24); } }),
                LocationAccess(DMC_LOWER_BLUE_RUPEE_3, { [] { return IsChild && CanSurviveHeatFor(8, 24); } }),
                LocationAccess(DMC_LOWER_BLUE_RUPEE_4, { [] { return IsChild && CanSurviveHeatFor(8, 24); } }),
                LocationAccess(DMC_LOWER_BLUE_RUPEE_5, { [] { return IsChild && CanSurviveHeatFor(8, 24); } }),
                LocationAccess(DMC_LOWER_BLUE_RUPEE_6, { [] { return IsChild && CanSurviveHeatFor(8, 24); } }),
                LocationAccess(DMC_SCARE_CROW_RUPEE_CIRCLE_GREEN_RUPEE_1, { [] {
                                   return IsAdult && CanSurviveHeatFor(24, -1) &&
                                          (DistantScarecrow ||
                                           (LogicDMCPlatformJump && Here(DMC_UPPER_LOCAL, { [] {
                                                                             return IsAdult &&
                                                                                    (EffectiveHealth > 2 || Fairy);
                                                                         } })));
                               } }),
                LocationAccess(DMC_SCARE_CROW_RUPEE_CIRCLE_GREEN_RUPEE_2, { [] {
                                   return IsAdult && CanSurviveHeatFor(24, -1) &&
                                          (DistantScarecrow ||
                                           (LogicDMCPlatformJump && Here(DMC_UPPER_LOCAL, { [] {
                                                                             return IsAdult &&
                                                                                    (EffectiveHealth > 2 || Fairy);
                                                                         } })));
                               } }),
                LocationAccess(DMC_SCARE_CROW_RUPEE_CIRCLE_GREEN_RUPEE_3, { [] {
                                   return IsAdult && CanSurviveHeatFor(24, -1) &&
                                          (DistantScarecrow ||
                                           (LogicDMCPlatformJump && Here(DMC_UPPER_LOCAL, { [] {
                                                                             return IsAdult &&
                                                                                    (EffectiveHealth > 2 || Fairy);
                                                                         } })));
                               } }),
                LocationAccess(DMC_SCARE_CROW_RUPEE_CIRCLE_GREEN_RUPEE_4, { [] {
                                   return IsAdult && CanSurviveHeatFor(24, -1) &&
                                          (DistantScarecrow ||
                                           (LogicDMCPlatformJump && Here(DMC_UPPER_LOCAL, { [] {
                                                                             return IsAdult &&
                                                                                    (EffectiveHealth > 2 || Fairy);
                                                                         } })));
                               } }),
                LocationAccess(DMC_SCARE_CROW_RUPEE_CIRCLE_GREEN_RUPEE_5, { [] {
                                   return IsAdult && CanSurviveHeatFor(24, -1) &&
                                          (DistantScarecrow ||
                                           (LogicDMCPlatformJump && Here(DMC_UPPER_LOCAL, { [] {
                                                                             return IsAdult &&
                                                                                    (EffectiveHealth > 2 || Fairy);
                                                                         } })));
                               } }),
                LocationAccess(DMC_SCARE_CROW_RUPEE_CIRCLE_GREEN_RUPEE_6, { [] {
                                   return IsAdult && CanSurviveHeatFor(24, -1) &&
                                          (DistantScarecrow ||
                                           (LogicDMCPlatformJump && Here(DMC_UPPER_LOCAL, { [] {
                                                                             return IsAdult &&
                                                                                    (EffectiveHealth > 2 || Fairy);
                                                                         } })));
                               } }),
                LocationAccess(DMC_SCARE_CROW_RUPEE_CIRCLE_RED_RUPEE, { [] {
                                   return IsAdult && CanSurviveHeatFor(24, -1) &&
                                          (DistantScarecrow ||
                                           (LogicDMCPlatformJump && Here(DMC_UPPER_LOCAL, { [] {
                                                                             return IsAdult &&
                                                                                    (EffectiveHealth > 2 || Fairy);
                                                                         } })));
                               } }),
            },
            .exits{
                Entrance(DMC_CENTRAL_NEARBY, { [] { return true; } }),
                Entrance(DMC_LOWER_NEARBY, {
                                               .glitchless =
                                                   [] {
                                                       return (IsAdult && CanPlantBean(DMC_CENTRAL_LOCAL)) ||
                                                              CanUse(HOVER_BOOTS) || CanUse(HOOKSHOT);
                                                   },
                                               .glitched =
                                                   [] {
                                                       return IsChild && CanSurviveHeatFor(-1, 24) && HasBombchus &&
                                                              CanDoGlitch(GlitchType::BombHover,
                                                                          GlitchDifficulty::NOVICE);
                                                   },
                                           }),
                Entrance(DMC_UPPER_NEARBY, { [] { return IsAdult && CanPlantBean(DMC_CENTRAL_LOCAL); } }),
                Entrance(FIRE_TEMPLE_ENTRYWAY,
                         {
                             .glitchless =
                                 [] {
                                     return (IsChild && CanSurviveHeatFor(-1, 24) &&
                                             ShuffleDungeonEntrances.IsNot(SHUFFLEDUNGEONS_OFF)) ||
                                            (IsAdult && CanSurviveHeatFor(24));
                                 },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::ASlide, GlitchDifficulty::INTERMEDIATE) &&
                                            CanSurviveHeatFor(48);
                                 },
                         }),
            },
        });

    areaTable[DMC_GREAT_FAIRY_FOUNTAIN] = Area( //
        "DMC Great Fairy Fountain", "DMC Great Fairy Fountain", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(
                    DMC_GREAT_FAIRY_REWARD,
                    {
                        .glitchless = [] { return CanPlay(ZeldasLullaby); },
                        .glitched =
                            [] {
                                return (CanDoGlitch(GlitchType::OutdoorBombOI, GlitchDifficulty::INTERMEDIATE) ||
                                        ((Bugs || Fish) && CanShield && (CanTakeDamage || (Fairy && NumBottles >= 2)) &&
                                         CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                        ((Bugs || Fish) && CanShield && HasBombchus &&
                                         CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                       ZeldasLullaby;
                            },
                    }),
            },
            .exits{
                Entrance(DMC_LOWER_LOCAL, { [] { return true; } }),
            },
        });

    areaTable[DMC_UPPER_GROTTO] = Area( //
        "DMC Upper Grotto", "DMC Upper Grotto", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events = grottoEvents,
            .locations{
                LocationAccess(DMC_UPPER_GROTTO_CHEST, { [] { return true; } }),
                LocationAccess(DMC_UPPER_GROTTO_GOSSIP_STONE, { [] { return true; } }),
            },
            .exits{
                Entrance(DMC_UPPER_LOCAL, { [] { return true; } }),
            },
        });

    areaTable[DMC_HAMMER_GROTTO] = Area( //
        "DMC Hammer Grotto", "DMC Hammer Grotto", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(DMC_DEKU_SCRUB_GROTTO_LEFT, { [] { return CanStunDeku; } }),
                LocationAccess(DMC_DEKU_SCRUB_GROTTO_RIGHT, { [] { return CanStunDeku; } }),
                LocationAccess(DMC_DEKU_SCRUB_GROTTO_CENTER, { [] { return CanStunDeku; } }),
            },
            .exits{
                Entrance(DMC_LOWER_LOCAL, { [] { return true; } }),
            },
        });
}
