#include "location_access.hpp"

#include "enemizer_logic.hpp"
#include "entrance.hpp"
#include "logic.hpp"

using namespace Logic;
using namespace Settings;

void AreaTable_Init_ZorasDomain() {
    areaTable[ZR_FRONT] = Area( //
        "ZR Front", "Zora River", ZORAS_RIVER, DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(ZORAS_RIVER, {
                                          .glitchless = [] { return IsAdult || CanBlastOrSmash; },
                                          .glitched =
                                              [] {
                                                  return CanUse(STICKS) &&
                                                         CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED);
                                              },
                                      }),
                Entrance(HYRULE_FIELD, { [] { return true; } }),
            },
        });

    static constexpr auto ForEachEnemy_ZorasRiver = [](auto& enemyCheckFn) {
        return IsChild && enemyCheckFn(84, 0, 0, {});
    };
    areaTable[ZORAS_RIVER] = Area( //
        "Zora River", "Zora River", ZORAS_RIVER, DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || ForEachEnemy_ZorasRiver(CanGetDekuBabaSticks); } }),
                EventAccess(&DekuBabaNuts,
                            { [] { return DekuBabaNuts || ForEachEnemy_ZorasRiver(CanGetDekuBabaNuts); } }),
                EventAccess(&GossipStoneFairy, { [] { return GossipStoneFairy || CanSummonGossipFairy; } }),
                EventAccess(&BeanPlantFairy,
                            { [] { return BeanPlantFairy || (CanPlantBean(ZORAS_RIVER) && CanPlay(SongOfStorms)); } }),
                EventAccess(&ButterflyFairy, { [] { return ButterflyFairy || CanUse(STICKS); } }),
                EventAccess(&BugShrub, { [] { return BugShrub || CanCutShrubs; } }),
            },
            .locations{
                LocationAccess(ZR_MAGIC_BEAN_SALESMAN, { [] { return IsChild; } }),
                LocationAccess(ZR_FROGS_OCARINA_GAME,
                               {
                                   .glitchless =
                                       [] {
                                           return IsChild && OcarinaButtonsCount >= 5 && CanPlay(ZeldasLullaby) &&
                                                  CanPlay(SariasSong) && CanPlay(SunsSong) && CanPlay(EponasSong) &&
                                                  CanPlay(SongOfTime) && CanPlay(SongOfStorms);
                                       },
                                   .glitched =
                                       [] {
                                           return (CanDoGlitch(GlitchType::OutdoorBombOI, GlitchDifficulty::ADVANCED) ||
                                                   ((Bugs || Fish) && CanShield &&
                                                    CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                   ((Bugs || Fish) && CanShield && HasBombchus &&
                                                    CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                                  IsChild && ZeldasLullaby && SariasSong && SunsSong && EponasSong &&
                                                  SongOfTime && SongOfStorms;
                                       },
                               }),
                LocationAccess(ZR_FROGS_IN_THE_RAIN,
                               {
                                   .glitchless = [] { return IsChild && CanPlay(SongOfStorms); },
                                   .glitched =
                                       [] {
                                           return (CanDoGlitch(GlitchType::OutdoorBombOI, GlitchDifficulty::ADVANCED) ||
                                                   ((Bugs || Fish) && CanShield &&
                                                    CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                   ((Bugs || Fish) && CanShield && HasBombchus &&
                                                    CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                                  IsChild && SongOfStorms;
                                       },
                               }),
                LocationAccess(ZR_FROGS_ZELDAS_LULLABY,
                               {
                                   .glitchless = [] { return IsChild && CanPlay(ZeldasLullaby); },
                                   .glitched =
                                       [] {
                                           return (CanDoGlitch(GlitchType::OutdoorBombOI, GlitchDifficulty::ADVANCED) ||
                                                   ((Bugs || Fish) && CanShield &&
                                                    CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                   ((Bugs || Fish) && CanShield && HasBombchus &&
                                                    CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                                  IsChild && ZeldasLullaby;
                                       },
                               }),
                LocationAccess(ZR_FROGS_EPONAS_SONG,
                               {
                                   .glitchless = [] { return IsChild && CanPlay(EponasSong); },
                                   .glitched =
                                       [] {
                                           return (CanDoGlitch(GlitchType::OutdoorBombOI, GlitchDifficulty::ADVANCED) ||
                                                   ((Bugs || Fish) && CanShield &&
                                                    CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                   ((Bugs || Fish) && CanShield && HasBombchus &&
                                                    CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                                  IsChild && EponasSong;
                                       },
                               }),
                LocationAccess(ZR_FROGS_SARIAS_SONG,
                               {
                                   .glitchless = [] { return IsChild && CanPlay(SariasSong); },
                                   .glitched =
                                       [] {
                                           return (CanDoGlitch(GlitchType::OutdoorBombOI, GlitchDifficulty::ADVANCED) ||
                                                   ((Bugs || Fish) && CanShield &&
                                                    CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                   ((Bugs || Fish) && CanShield && HasBombchus &&
                                                    CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                                  IsChild && SariasSong;
                                       },
                               }),
                LocationAccess(ZR_FROGS_SUNS_SONG,
                               {
                                   .glitchless = [] { return IsChild && CanPlay(SunsSong); },
                                   .glitched =
                                       [] {
                                           return (CanDoGlitch(GlitchType::OutdoorBombOI, GlitchDifficulty::ADVANCED) ||
                                                   ((Bugs || Fish) && CanShield &&
                                                    CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                   ((Bugs || Fish) && CanShield && HasBombchus &&
                                                    CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                                  IsChild && SunsSong;
                                       },
                               }),
                LocationAccess(ZR_FROGS_SONG_OF_TIME,
                               {
                                   .glitchless = [] { return IsChild && CanPlay(SongOfTime); },
                                   .glitched =
                                       [] {
                                           return (CanDoGlitch(GlitchType::OutdoorBombOI, GlitchDifficulty::ADVANCED) ||
                                                   ((Bugs || Fish) && CanShield &&
                                                    CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                   ((Bugs || Fish) && CanShield && HasBombchus &&
                                                    CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                                  IsChild && SongOfTime;
                                       },
                               }),
                LocationAccess(ZR_NEAR_OPEN_GROTTO_FREESTANDING_POH,
                               { [] { return IsChild || CanUse(HOVER_BOOTS) || (IsAdult && LogicZoraRiverLower); } }),
                LocationAccess(ZR_NEAR_DOMAIN_FREESTANDING_POH,
                               { [] { return IsChild || CanUse(HOVER_BOOTS) || (IsAdult && LogicZoraRiverUpper); } }),
                LocationAccess(ZR_WATERFALL_RED_RUPEE_1, { [] {
                                   return IsAdult && ((CanUse(IRON_BOOTS) && CanSurviveUnderwaterFor(4, 12)) ||
                                                      LogicZoraRiverRupeesJump);
                               } }),
                LocationAccess(ZR_WATERFALL_RED_RUPEE_2, { [] {
                                   return IsAdult && ((CanUse(IRON_BOOTS) && CanSurviveUnderwaterFor(4, 12)) ||
                                                      LogicZoraRiverRupeesJump);
                               } }),
                LocationAccess(ZR_WATERFALL_RED_RUPEE_3, { [] {
                                   return IsAdult && ((CanUse(IRON_BOOTS) && CanSurviveUnderwaterFor(4, 12)) ||
                                                      LogicZoraRiverRupeesJump);
                               } }),
                LocationAccess(ZR_WATERFALL_RED_RUPEE_4, { [] {
                                   return IsAdult && ((CanUse(IRON_BOOTS) && CanSurviveUnderwaterFor(4, 12)) ||
                                                      LogicZoraRiverRupeesJump);
                               } }),
                LocationAccess(ZR_NEAR_GROTTOS_GOSSIP_STONE, { [] { return true; } }),
                LocationAccess(ZR_NEAR_DOMAIN_GOSSIP_STONE, { [] { return true; } }),
            },
            .exits{
                Entrance(ZR_FRONT, { [] { return true; } }),
                Entrance(ZR_OPEN_GROTTO, { [] { return true; } }),
                Entrance(ZR_FAIRY_GROTTO,
                         {
                             .glitchless = [] { return Here(ZORAS_RIVER, [] { return CanBlastOrSmash; }); },
                             .glitched =
                                 [] {
                                     return Here(ZORAS_RIVER, [] {
                                         return CanUse(STICKS) &&
                                                CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED);
                                     });
                                 },
                         }),
                Entrance(THE_LOST_WOODS,
                         {
                             .glitchless = [] { return CanDive || CanUse(IRON_BOOTS); },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::HookshotJump_Boots,
                                                        GlitchDifficulty::INTERMEDIATE) ||
                                            (CanUse(FARORES_WIND) &&
                                             (FaroresWindAnywhere ||
                                              (CanDoGlitch(GlitchType::RestrictedItems, GlitchDifficulty::NOVICE) &&
                                               (HasBottle || (IsAdult && (HasBoots || ClaimCheck)) ||
                                                (IsChild && WeirdEgg)))) &&
                                             ((CanUse(NAYRUS_LOVE) &&
                                               CanDoGlitch(GlitchType::CutsceneDive, GlitchDifficulty::NOVICE)) ||
                                              (CanUseMagicArrow &&
                                               CanDoGlitch(GlitchType::CutsceneDive, GlitchDifficulty::ADVANCED))));
                                 },
                         }),
                Entrance(ZR_STORMS_GROTTO,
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
                Entrance(ZR_BEHIND_WATERFALL,
                         {
                             .glitchless = [] { return CanPlay(ZeldasLullaby); },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::HookshotJump_Boots, GlitchDifficulty::ADVANCED) ||
                                            ((CanDoGlitch(GlitchType::OutdoorBombOI, GlitchDifficulty::INTERMEDIATE) ||
                                              ((Bugs || Fish) && CanShield &&
                                               CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                              ((Bugs || Fish) && CanShield && HasBombchus &&
                                               CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                             ZeldasLullaby);
                                 },
                         }),
            },
        });

    areaTable[ZR_BEHIND_WATERFALL] = Area( //
        "ZR Behind Waterfall", "Zora River", NONE, DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(ZORAS_RIVER, { [] { return true; } }),
                Entrance(ZORAS_DOMAIN, { [] { return true; } }),
            },
        });

    areaTable[ZR_OPEN_GROTTO] = Area( //
        "ZR Open Grotto", "ZR Open Grotto", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events = grottoEvents,
            .locations{
                LocationAccess(ZR_OPEN_GROTTO_CHEST, { [] { return true; } }),
                LocationAccess(ZR_OPEN_GROTTO_GOSSIP_STONE, { [] { return true; } }),
            },
            .exits{
                Entrance(ZORAS_RIVER, { [] { return true; } }),
            },
        });

    areaTable[ZR_FAIRY_GROTTO] = Area( //
        "ZR Fairy Grotto", "ZR Fairy Grotto", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&FreeFairies, { [] { return true; } }),
            },
            .exits{
                Entrance(ZORAS_RIVER, { [] { return true; } }),
            },
        });

    areaTable[ZR_STORMS_GROTTO] = Area( //
        "ZR Storms Grotto", "ZR Storms Grotto", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(ZR_DEKU_SCRUB_GROTTO_REAR, { [] { return CanStunDeku; } }),
                LocationAccess(ZR_DEKU_SCRUB_GROTTO_FRONT, { [] { return CanStunDeku; } }),
            },
            .exits{
                Entrance(ZORAS_RIVER, { [] { return true; } }),
            },
        });

    areaTable[ZORAS_DOMAIN] = Area( //
        "Zoras Domain", "Zoras Domain", ZORAS_DOMAIN, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&EyeballFrogAccess, { [] {
                    return EyeballFrogAccess || (IsAdult && KingZoraThawed &&
                                                 (Eyedrops || EyeballFrog || Prescription || PrescriptionAccess));
                } }),
                EventAccess(&GossipStoneFairy, { [] { return GossipStoneFairy || CanSummonGossipFairyWithoutSuns; } }),
                EventAccess(&NutPot, { [] { return true; } }),
                EventAccess(&StickPot, { [] { return StickPot || IsChild; } }),
                EventAccess(&FishGroup, { [] { return FishGroup || IsChild; } }),
                EventAccess(&KingZoraThawed, { [] { return KingZoraThawed || (IsAdult && BlueFire); } }),
                EventAccess(&DeliverLetter, { [] {
                    return DeliverLetter || (RutosLetter && IsChild && ZorasFountain.IsNot(ZORASFOUNTAIN_OPEN));
                } }),
            },
            .locations{
                LocationAccess(ZD_DIVING_MINIGAME, { [] { return IsChild; } }),
                LocationAccess(ZD_CHEST, { [] { return IsChild && CanUse(STICKS); } }),
                LocationAccess(ZD_KING_ZORA_THAWED, { [] { return KingZoraThawed; } }),
                LocationAccess(ZD_TRADE_PRESCRIPTION, { [] { return KingZoraThawed && Prescription; } }),
                LocationAccess(ZD_GOSSIP_STONE, { [] { return true; } }),
            },
            .exits{
                Entrance(ZR_BEHIND_WATERFALL, { [] { return true; } }),
                Entrance(LAKE_HYLIA,
                         {
                             .glitchless = [] { return IsChild && (CanDive || CanUse(IRON_BOOTS)); },
                             .glitched =
                                 [] {
                                     return (IsAdult && CanJumpslash && GlitchZDOoBJumpSlash) ||
                                            (IsChild && CanUse(FARORES_WIND) &&
                                             (FaroresWindAnywhere ||
                                              (CanDoGlitch(GlitchType::RestrictedItems, GlitchDifficulty::NOVICE) &&
                                               (HasBottle || WeirdEgg))) &&
                                             ((CanUse(NAYRUS_LOVE) &&
                                               CanDoGlitch(GlitchType::CutsceneDive, GlitchDifficulty::NOVICE)) ||
                                              (CanUseMagicArrow &&
                                               CanDoGlitch(GlitchType::CutsceneDive, GlitchDifficulty::ADVANCED))));
                                 },
                         }),
                Entrance(ZD_BEHIND_KING_ZORA,
                         {
                             .glitchless =
                                 [] {
                                     return DeliverLetter || ZorasFountain.Is(ZORASFOUNTAIN_OPEN) ||
                                            (ZorasFountain.Is(ZORASFOUNTAIN_ADULT) && IsAdult);
                                 },
                             .glitched =
                                 [] {
                                     return ((IsChild || CanUse(IRON_BOOTS)) &&
                                             CanDoGlitch(GlitchType::TripleSlashClip, GlitchDifficulty::NOVICE)) ||
                                            CanDoGlitch(GlitchType::ASlide, GlitchDifficulty::NOVICE) ||
                                            CanDoGlitch(GlitchType::LedgeCancel, GlitchDifficulty::NOVICE) ||
                                            CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) ||
                                            CanDoGlitch(GlitchType::LedgeClip, GlitchDifficulty::INTERMEDIATE);
                                 },
                         }),
                Entrance(ZD_SHOP, {
                                      .glitchless = [] { return IsChild || BlueFire; },
                                      .glitched   = [] { return CanJumpslash && GlitchZDOoBJumpSlash; },
                                  }),
                Entrance(ZD_STORMS_GROTTO,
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

    areaTable[ZD_BEHIND_KING_ZORA] = Area( //
        "ZD Behind King Zora", "Zoras Domain", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(ZORAS_DOMAIN,
                         {
                             .glitchless =
                                 [] {
                                     return DeliverLetter || ZorasFountain.Is(ZORASFOUNTAIN_OPEN) ||
                                            (ZorasFountain.Is(ZORASFOUNTAIN_ADULT) && IsAdult);
                                 },
                             .glitched =
                                 [] {
                                     return CanDoGlitch(GlitchType::ASlide, GlitchDifficulty::NOVICE) ||
                                            (CanUse(LONGSHOT) &&
                                             CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::NOVICE)) ||
                                            (Bombs &&
                                             CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) &&
                                             CanDoGlitch(GlitchType::ISG, GlitchDifficulty::INTERMEDIATE));
                                 },
                         }),
                Entrance(ZORAS_FOUNTAIN, { [] { return true; } }),
            },
        });

    areaTable[ZD_SHOP] = Area( //
        "ZD Shop", "ZD Shop", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(ZD_SHOP_ITEM_1, { [] { return true; } }),
                LocationAccess(ZD_SHOP_ITEM_2, { [] { return true; } }),
                LocationAccess(ZD_SHOP_ITEM_3, { [] { return true; } }),
                LocationAccess(ZD_SHOP_ITEM_4, { [] { return true; } }),
                LocationAccess(ZD_SHOP_ITEM_5, { [] { return true; } }),
                LocationAccess(ZD_SHOP_ITEM_6, { [] { return true; } }),
                LocationAccess(ZD_SHOP_ITEM_7, { [] { return true; } }),
                LocationAccess(ZD_SHOP_ITEM_8, { [] { return true; } }),
            },
            .exits{
                Entrance(ZORAS_DOMAIN, { [] { return true; } }),
            },
        });

    areaTable[ZD_STORMS_GROTTO] = Area( //
        "ZD Storms Grotto", "ZD Storms Grotto", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&FreeFairies, { [] { return true; } }),
            },
            .exits{
                Entrance(ZORAS_DOMAIN, { [] { return true; } }),
            },
        });

    static constexpr auto ForEachEnemy_ZorasFountain = [](auto& enemyCheckFn) {
        return IsAdult && (enemyCheckFn(89, 2, 0, { 50 }) || (CanUse(SILVER_GAUNTLETS) && CanBlastOrSmash &&
                                                              enemyCheckFn(89, 2, 0, { 24, 25, 26, 27, 28 })));
    };
    areaTable[ZORAS_FOUNTAIN] = Area( //
        "Zoras Fountain", "Zoras Fountain", ZORAS_FOUNTAIN, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || ForEachEnemy_ZorasFountain(CanGetDekuBabaSticks); } }),
                EventAccess(&DekuBabaNuts,
                            { [] { return DekuBabaNuts || ForEachEnemy_ZorasFountain(CanGetDekuBabaNuts); } }),
                EventAccess(&GossipStoneFairy, { [] { return GossipStoneFairy || CanSummonGossipFairyWithoutSuns; } }),
                EventAccess(&ButterflyFairy, { [] { return ButterflyFairy || (CanUse(STICKS) && AtDay); } }),
            },
            .locations{
                LocationAccess(ZF_ICEBERG_FREESTANDING_POH, { [] { return IsAdult; } }),
                LocationAccess(ZF_BOTTOM_FREESTANDING_POH,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_1,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_2,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_3,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_4,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_5,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_6,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_7,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_8,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_9,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_10,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_11,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_12,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_13,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_14,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_15,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_16,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_17,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_UNDERWATER_GREEN_RUPEE_18,
                               { [] { return IsAdult && IronBoots && CanSurviveUnderwaterFor(24); } }),
                LocationAccess(ZF_FAIRY_GOSSIP_STONE, { [] { return true; } }),
                LocationAccess(ZF_JABU_GOSSIP_STONE, { [] { return true; } }),
            },
            .exits{
                Entrance(ZD_BEHIND_KING_ZORA, { [] { return true; } }),
                Entrance(JABU_JABUS_BELLY_ENTRYWAY, {
                                                        .glitchless = [] { return IsChild && (Fish || OpenJabu); },
                                                        .glitched =
                                                            [] {
                                                                return (IsChild && CanUse(STICKS) &&
                                                                        GlitchJabuStickRecoil) ||
                                                                       (IsAdult && GlitchJabuAdult);
                                                            },
                                                    }),
                Entrance(
                    ICE_CAVERN_ENTRYWAY,
                    {
                        .glitchless = [] { return IsAdult; },
                        .glitched   = [] { return CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE); },
                    }),
                Entrance(
                    ZF_GREAT_FAIRY_FOUNTAIN,
                    {
                        .glitchless =
                            [] { return HasExplosives || (CanUse(SILVER_GAUNTLETS) && Hammer && LogicZFGreatFairy); },
                        .glitched =
                            [] {
                                return IsChild && CanJumpslash && CanShield &&
                                       (CanDoGlitch(GlitchType::SeamWalk, GlitchDifficulty::ADVANCED) ||
                                        (CanDoGlitch(GlitchType::ISG, GlitchDifficulty::NOVICE) &&
                                         CanDoGlitch(GlitchType::SeamWalk, GlitchDifficulty::INTERMEDIATE)));
                            },
                    }),
            },
        });

    areaTable[ZF_GREAT_FAIRY_FOUNTAIN] = Area( //
        "ZF Great Fairy Fountain", "ZF Great Fairy Fountain", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(ZF_GREAT_FAIRY_REWARD,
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
                Entrance(ZORAS_FOUNTAIN, { [] { return true; } }),
            },
        });
}
