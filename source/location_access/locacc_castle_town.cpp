#include "location_access.hpp"

#include "entrance.hpp"
#include "logic.hpp"

using namespace Logic;
using namespace Settings;

void AreaTable_Init_CastleTown() {
    areaTable[MARKET_ENTRANCE] = Area( //
        "Market Entrance", "Market Entrance", THE_MARKET, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(HYRULE_FIELD, { [] { return IsAdult || AtDay; } }),
                Entrance(THE_MARKET, { [] { return true; } }),
                Entrance(MARKET_GUARD_HOUSE, { [] { return true; } }),
            },
        });

    areaTable[THE_MARKET] = Area( //
        "Market", "Market", THE_MARKET, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(MARKET_ENTRANCE, { [] { return true; } }),
                Entrance(TOT_ENTRANCE, { [] { return true; } }),
                Entrance(CASTLE_GROUNDS, { [] { return true; } }),
                Entrance(MARKET_BAZAAR, { [] { return IsChild && AtDay; } }),
                Entrance(MARKET_MASK_SHOP, { [] { return IsChild && AtDay; } }),
                Entrance(MARKET_SHOOTING_GALLERY, { [] { return IsChild && AtDay; } }),
                Entrance(MARKET_BOMBCHU_BOWLING, { [] { return IsChild; } }),
                Entrance(MARKET_TREASURE_CHEST_GAME, { [] { return IsChild && AtNight; } }),
                Entrance(MARKET_POTION_SHOP, { [] { return IsChild && AtDay; } }),
                Entrance(MARKET_BACK_ALLEY, { [] { return IsChild; } }),
            },
        });

    areaTable[MARKET_BACK_ALLEY] = Area( //
        "Market Back Alley", "Market", THE_MARKET, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(THE_MARKET, { [] { return true; } }),
                Entrance(MARKET_BOMBCHU_SHOP, { [] { return AtNight; } }),
                Entrance(MARKET_DOG_LADY_HOUSE, { [] { return true; } }),
                Entrance(MARKET_MAN_IN_GREEN_HOUSE, { [] { return AtNight; } }),
            },
        });

    areaTable[TOT_ENTRANCE] = Area( //
        "ToT Entrance", "ToT Entrance", THE_MARKET, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&GossipStoneFairy, { [] { return GossipStoneFairy || CanSummonGossipFairyWithoutSuns; } }),
            },
            .locations{
                LocationAccess(TOT_GOSSIP_STONE_LEFT, { [] { return true; } }),
                LocationAccess(TOT_GOSSIP_STONE_LEFT_CENTER, { [] { return true; } }),
                LocationAccess(TOT_GOSSIP_STONE_RIGHT_CENTER, { [] { return true; } }),
                LocationAccess(TOT_GOSSIP_STONE_RIGHT, { [] { return true; } }),
            },
            .exits{
                Entrance(THE_MARKET, { [] { return true; } }),
                Entrance(TEMPLE_OF_TIME, { [] { return true; } }),
            },
        });

    areaTable[TEMPLE_OF_TIME] = Area( //
        "Temple of Time", "Temple of Time", TEMPLE_OF_TIME, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(TOT_MASTER_SWORD, { [] { return IsAdult; } }),
                LocationAccess(TOT_LIGHT_ARROWS_CUTSCENE, { [] { return IsAdult && CanTriggerLACS; } }),
            },
            .exits{
                Entrance(TOT_ENTRANCE, { [] { return true; } }),
                Entrance(TOT_BEYOND_DOOR_OF_TIME,
                         {
                             .glitchless =
                                 [] {
                                     return OpenDoorOfTime.Is(OPENDOOROFTIME_OPEN) ||
                                            (CanPlay(SongOfTime) && (OpenDoorOfTime.Is(OPENDOOROFTIME_CLOSED) ||
                                                                     (HasAllStones && OcarinaOfTime)));
                                 },
                             .glitched =
                                 [] {
                                     return SongOfTime && OpenDoorOfTime.Is(OPENDOOROFTIME_CLOSED) &&
                                            (CanDoGlitch(GlitchType::IndoorBombOI, GlitchDifficulty::ADVANCED) ||
                                             ((Bugs || Fish) && Bombs &&
                                              (CanSurviveDamage || (Fairy && NumBottles >= 2)) && CanShield &&
                                              CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED) &&
                                              CanDoGlitch(GlitchType::RestrictedItems, GlitchDifficulty::NOVICE)));
                                 },
                         }),
            },
        });

    areaTable[TOT_BEYOND_DOOR_OF_TIME] = Area( //
        "Beyond Door of Time", "Beyond Door of Time", TEMPLE_OF_TIME, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                // EventAccess(&TimeTravel, {[]{return true;}}),
            },
            .locations{
                LocationAccess(SHEIK_AT_TEMPLE, { [] { return ForestMedallion && IsAdult; } }),
            },
            .exits{
                Entrance(TEMPLE_OF_TIME, { [] { return true; } }),
            },
        });

    areaTable[CASTLE_GROUNDS] = Area( //
        "Castle Grounds", "Castle Grounds", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(THE_MARKET, { [] { return true; } }),
                Entrance(HYRULE_CASTLE_GROUNDS, { [] { return IsChild; } }),
                Entrance(GANONS_CASTLE_GROUNDS, { [] { return IsAdult; } }),
            },
        });

    areaTable[HYRULE_CASTLE_GROUNDS] = Area( //
        "Hyrule Castle Grounds", "Castle Grounds", HYRULE_CASTLE, DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&GossipStoneFairy, { [] { return GossipStoneFairy || CanSummonGossipFairy; } }),
                EventAccess(&ButterflyFairy, { [] { return ButterflyFairy || CanUse(STICKS); } }),
                EventAccess(&BugRock, { [] { return true; } }),
            },
            .locations{
                LocationAccess(HC_MALON_EGG, { [] { return true; } }),
                LocationAccess(HC_MALON_GOSSIP_STONE, { [] { return true; } }),
                LocationAccess(HC_ROCK_WALL_GOSSIP_STONE, { [] { return true; } }),
            },
            .exits{
                Entrance(CASTLE_GROUNDS, { [] { return true; } }),
                Entrance(HC_GARDEN, { [] { return WeirdEgg || !ShuffleWeirdEgg; } }),
                Entrance(
                    HC_GREAT_FAIRY_FOUNTAIN,
                    {
                        .glitchless = [] { return CanBlastOrSmash; },
                        .glitched   = [] { return Sticks && CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED); },
                    }),
                Entrance(HC_STORMS_GROTTO,
                         {
                             .glitchless = [] { return CanOpenStormGrotto; },
                             .glitched =
                                 [] {
                                     return (CanDoGlitch(GlitchType::OutdoorBombOI, GlitchDifficulty::INTERMEDIATE) ||
                                             ((Bugs || Fish) && CanShield &&
                                              CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                             ((Bugs || Fish) && HasBombchus && CanShield &&
                                              CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                            SongOfStorms && (ShardOfAgony || LogicGrottosWithoutAgony);
                                 },
                         }),
            },
        });

    areaTable[HC_GARDEN] = Area( //
        "HC Garden", "Castle Grounds", HYRULE_CASTLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(HC_ZELDAS_LETTER, { [] { return true; } }),
                LocationAccess(SONG_FROM_IMPA, { [] { return true; } }),
            },
            .exits{
                Entrance(HYRULE_CASTLE_GROUNDS, { [] { return true; } }),
            },
        });

    areaTable[HC_GREAT_FAIRY_FOUNTAIN] = Area( //
        "HC Great Fairy Fountain", "HC Great Fairy Fountain", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(HC_GREAT_FAIRY_REWARD,
                               {
                                   .glitchless = [] { return CanPlay(ZeldasLullaby); },
                                   .glitched =
                                       [] {
                                           return (CanDoGlitch(GlitchType::OutdoorBombOI,
                                                               GlitchDifficulty::INTERMEDIATE) ||
                                                   ((Bugs || Fish) && CanShield && Bombs &&
                                                    (CanSurviveDamage || (Fairy && NumBottles >= 2)) &&
                                                    CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                   ((Bugs || Fish) && HasBombchus && CanShield &&
                                                    CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                                  ZeldasLullaby;
                                       },
                               }),
            },
            .exits{
                Entrance(CASTLE_GROUNDS, { [] { return true; } }),
            },
        });

    areaTable[HC_STORMS_GROTTO] = Area( //
        "HC Storms Grotto", "HC Storms Grotto", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&NutPot, { [] { return NutPot || CanBlastOrSmash; } }),
                EventAccess(&GossipStoneFairy,
                            { [] { return GossipStoneFairy || (CanBlastOrSmash && CanSummonGossipFairy); } }),
                EventAccess(&WanderingBugs, { [] { return WanderingBugs || CanBlastOrSmash; } }),
            },
            .locations{
                LocationAccess(HC_STORMS_GROTTO_GOSSIP_STONE, { [] { return CanBlastOrSmash; } }),
            },
            .exits{
                Entrance(CASTLE_GROUNDS, { [] { return true; } }),
            },
        });

    areaTable[GANONS_CASTLE_GROUNDS] = Area( //
        "Ganon's Castle Grounds", "Castle Grounds", OUTSIDE_GANONS_CASTLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&BuiltRainbowBridge, { [] { return CanBuildRainbowBridge; } }),
            },
            .exits{
                Entrance(CASTLE_GROUNDS, { [] { return AtNight; } }),
                Entrance(OGC_GREAT_FAIRY_FOUNTAIN, { [] { return CanUse(GOLDEN_GAUNTLETS) && AtNight; } }),
                Entrance(GANONS_CASTLE_LEDGE,
                         {
                             .glitchless = [] { return BuiltRainbowBridge; },
                             .glitched =
                                 [] {
                                     return (HasBombchus &&
                                             CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE)) ||
                                            CanDoGlitch(GlitchType::HoverBoost, GlitchDifficulty::ADVANCED) ||
                                            (HoverBoots && CanShield && Bombs &&
                                             CanDoGlitch(GlitchType::SuperSlide, GlitchDifficulty::EXPERT)) ||
                                            (HoverBoots &&
                                             CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::ADVANCED));
                                 },
                         }),
            },
        });

    areaTable[OGC_GREAT_FAIRY_FOUNTAIN] = Area( //
        "OGC Great Fairy Fountain", "OGC Great Fairy Fountain", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(OGC_GREAT_FAIRY_REWARD,
                               {
                                   .glitchless = [] { return CanPlay(ZeldasLullaby); },
                                   .glitched =
                                       [] {
                                           return (CanDoGlitch(GlitchType::OutdoorBombOI,
                                                               GlitchDifficulty::INTERMEDIATE) ||
                                                   ((Bugs || Fish) && CanShield && Bombs &&
                                                    (CanSurviveDamage || (Fairy && NumBottles >= 2)) &&
                                                    CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                   ((Bugs || Fish) && HasBombchus && CanShield &&
                                                    CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                                  ZeldasLullaby;
                                       },
                               }),
            },
            .exits{
                Entrance(CASTLE_GROUNDS, { [] { return true; } }),
            },
        });

    areaTable[CASTLE_GROUNDS_FROM_GANONS_CASTLE] = Area( //
        "Castle Grounds From Ganon's Castle", "Castle Grounds From Ganon's Castle", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(HYRULE_CASTLE_GROUNDS, { [] { return IsChild; } }),
                Entrance(GANONS_CASTLE_LEDGE, { [] { return IsAdult; } }),
            },
        });

    areaTable[GANONS_CASTLE_LEDGE] = Area( //
        "Ganon's Castle Ledge", "OGC Ganon's Castle Ledge", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(GANONS_CASTLE_GROUNDS,
                         { [] { return BuiltRainbowBridge; },
                           /* Glitched */
                           [] {
                               return (HasBombchus && CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::NOVICE)) ||
                                      CanDoGlitch(GlitchType::HoverBoost, GlitchDifficulty::ADVANCED) ||
                                      (HoverBoots && CanShield && Bombs &&
                                       CanDoGlitch(GlitchType::SuperSlide, GlitchDifficulty::EXPERT)) ||
                                      (HoverBoots && CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::ADVANCED));
                           } }),
                Entrance(GANONS_CASTLE_ENTRYWAY, { [] { return true; } }),
            },
        });

    areaTable[MARKET_GUARD_HOUSE] = Area( //
        "Market Guard House", "Market Guard House", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(MARKET_10_BIG_POES, { [] {
                                   return IsAdult &&
                                          (ShuffleBigPoes ? BigPoes >= BigPoeTargetCount.Value<u8>() + 1 : BigPoeKill);
                               } }),
            },
            .exits{
                Entrance(MARKET_ENTRANCE, { [] { return true; } }),
            },
        });

    areaTable[MARKET_BAZAAR] = Area( //
        "Market Bazaar", "Market Bazaar", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(MARKET_BAZAAR_ITEM_1, { [] { return true; } }),
                LocationAccess(MARKET_BAZAAR_ITEM_2, { [] { return true; } }),
                LocationAccess(MARKET_BAZAAR_ITEM_3, { [] { return true; } }),
                LocationAccess(MARKET_BAZAAR_ITEM_4, { [] { return true; } }),
                LocationAccess(MARKET_BAZAAR_ITEM_5, { [] { return true; } }),
                LocationAccess(MARKET_BAZAAR_ITEM_6, { [] { return true; } }),
                LocationAccess(MARKET_BAZAAR_ITEM_7, { [] { return true; } }),
                LocationAccess(MARKET_BAZAAR_ITEM_8, { [] { return true; } }),
            },
            .exits{
                Entrance(THE_MARKET, { [] { return true; } }),
            },
        });

    areaTable[MARKET_MASK_SHOP] = Area( //
        "Market Mask Shop", "Market Mask Shop", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&SkullMask, { [] {
                    return SkullMask || (ZeldasLetter && (CompleteMaskQuest || ChildCanAccess(KAKARIKO_VILLAGE)));
                } }),
                EventAccess(&MaskOfTruth, { [] {
                    return MaskOfTruth ||
                           (SkullMask && (CompleteMaskQuest || (ChildCanAccess(THE_LOST_WOODS) && CanPlay(SariasSong) &&
                                                                AreaTable(THE_GRAVEYARD)->childDay &&
                                                                ChildCanAccess(HYRULE_FIELD) && HasAllStones)));
                } }),
            },
            .exits{
                Entrance(THE_MARKET, { [] { return true; } }),
            },
        });

    areaTable[MARKET_SHOOTING_GALLERY] = Area( //
        "Market Shooting Gallery", "Market Shooting Gallery", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(MARKET_SHOOTING_GALLERY_REWARD, { [] { return IsChild; } }),
            },
            .exits{
                Entrance(THE_MARKET, { [] { return true; } }),
            },
        });

    areaTable[MARKET_BOMBCHU_BOWLING] = Area( //
        "Market Bombchu Bowling", "Market Bombchu Bowling", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(MARKET_BOMBCHU_BOWLING_FIRST_PRIZE, { [] { return CanPlayBowling; } }),
                LocationAccess(MARKET_BOMBCHU_BOWLING_SECOND_PRIZE, { [] { return CanPlayBowling; } }),
                LocationAccess(MARKET_BOMBCHU_BOWLING_BOMBCHUS, { [] { return CanPlayBowling; } }),
            },
            .exits{
                Entrance(THE_MARKET, { [] { return true; } }),
            },
        });

    areaTable[MARKET_POTION_SHOP] = Area( //
        "Market Potion Shop", "Market Potion Shop", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(MARKET_POTION_SHOP_ITEM_1, { [] { return true; } }),
                LocationAccess(MARKET_POTION_SHOP_ITEM_2, { [] { return true; } }),
                LocationAccess(MARKET_POTION_SHOP_ITEM_3, { [] { return true; } }),
                LocationAccess(MARKET_POTION_SHOP_ITEM_4, { [] { return true; } }),
                LocationAccess(MARKET_POTION_SHOP_ITEM_5, { [] { return true; } }),
                LocationAccess(MARKET_POTION_SHOP_ITEM_6, { [] { return true; } }),
                LocationAccess(MARKET_POTION_SHOP_ITEM_7, { [] { return true; } }),
                LocationAccess(MARKET_POTION_SHOP_ITEM_8, { [] { return true; } }),
            },
            .exits{
                Entrance(THE_MARKET, { [] { return true; } }),
            },
        });

    areaTable[MARKET_TREASURE_CHEST_GAME] = Area( //
        "Market Treasure Chest Game", "Market Treasure Chest Game", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(MARKET_TREASURE_CHEST_GAME_REWARD,
                               {
                                   .glitchless =
                                       [] {
                                           return (CanUse(LENS_OF_TRUTH) && !ShuffleChestMinigame) ||
                                                  (ShuffleChestMinigame.Is(SHUFFLECHESTMINIGAME_SINGLE_KEYS) &&
                                                   SmallKeys(MARKET_TREASURE_CHEST_GAME, 6)) ||
                                                  (ShuffleChestMinigame.Is(SHUFFLECHESTMINIGAME_PACK) &&
                                                   SmallKeys(MARKET_TREASURE_CHEST_GAME, 1));
                                       },
                                   .glitched =
                                       [] {
                                           return !ShuffleChestMinigame &&
                                                  (CanUse(FARORES_WIND) && (HasBottle || WeirdEgg) &&
                                                   CanDoGlitch(GlitchType::RestrictedItems, GlitchDifficulty::NOVICE));
                                       },
                               }),
                LocationAccess(MARKET_TREASURE_CHEST_GAME_ITEM_1, { [] {
                                   return (ShuffleChestMinigame.Is(SHUFFLECHESTMINIGAME_SINGLE_KEYS) &&
                                           SmallKeys(MARKET_TREASURE_CHEST_GAME, 1)) ||
                                          (ShuffleChestMinigame.Is(SHUFFLECHESTMINIGAME_PACK) &&
                                           SmallKeys(MARKET_TREASURE_CHEST_GAME, 1)) ||
                                          (CanUse(LENS_OF_TRUTH) && !ShuffleChestMinigame);
                               } }),
                LocationAccess(MARKET_TREASURE_CHEST_GAME_ITEM_2, { [] {
                                   return (ShuffleChestMinigame.Is(SHUFFLECHESTMINIGAME_SINGLE_KEYS) &&
                                           SmallKeys(MARKET_TREASURE_CHEST_GAME, 2)) ||
                                          (ShuffleChestMinigame.Is(SHUFFLECHESTMINIGAME_PACK) &&
                                           SmallKeys(MARKET_TREASURE_CHEST_GAME, 1)) ||
                                          (CanUse(LENS_OF_TRUTH) && !ShuffleChestMinigame);
                               } }),
                LocationAccess(MARKET_TREASURE_CHEST_GAME_ITEM_3, { [] {
                                   return (ShuffleChestMinigame.Is(SHUFFLECHESTMINIGAME_SINGLE_KEYS) &&
                                           SmallKeys(MARKET_TREASURE_CHEST_GAME, 3)) ||
                                          (ShuffleChestMinigame.Is(SHUFFLECHESTMINIGAME_PACK) &&
                                           SmallKeys(MARKET_TREASURE_CHEST_GAME, 1)) ||
                                          (CanUse(LENS_OF_TRUTH) && !ShuffleChestMinigame);
                               } }),
                LocationAccess(MARKET_TREASURE_CHEST_GAME_ITEM_4, { [] {
                                   return (ShuffleChestMinigame.Is(SHUFFLECHESTMINIGAME_SINGLE_KEYS) &&
                                           SmallKeys(MARKET_TREASURE_CHEST_GAME, 4)) ||
                                          (ShuffleChestMinigame.Is(SHUFFLECHESTMINIGAME_PACK) &&
                                           SmallKeys(MARKET_TREASURE_CHEST_GAME, 1)) ||
                                          (CanUse(LENS_OF_TRUTH) && !ShuffleChestMinigame);
                               } }),
                LocationAccess(MARKET_TREASURE_CHEST_GAME_ITEM_5, { [] {
                                   return (ShuffleChestMinigame.Is(SHUFFLECHESTMINIGAME_SINGLE_KEYS) &&
                                           SmallKeys(MARKET_TREASURE_CHEST_GAME, 5)) ||
                                          (ShuffleChestMinigame.Is(SHUFFLECHESTMINIGAME_PACK) &&
                                           SmallKeys(MARKET_TREASURE_CHEST_GAME, 1)) ||
                                          (CanUse(LENS_OF_TRUTH) && !ShuffleChestMinigame);
                               } }),
            },
            .exits{
                Entrance(THE_MARKET, { [] { return true; } }),
            },
        });

    areaTable[MARKET_BOMBCHU_SHOP] = Area( //
        "Market Bombchu Shop", "Market Bombchu Shop", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(MARKET_BOMBCHU_SHOP_ITEM_1, { [] { return true; } }),
                LocationAccess(MARKET_BOMBCHU_SHOP_ITEM_2, { [] { return true; } }),
                LocationAccess(MARKET_BOMBCHU_SHOP_ITEM_3, { [] { return true; } }),
                LocationAccess(MARKET_BOMBCHU_SHOP_ITEM_4, { [] { return true; } }),
                LocationAccess(MARKET_BOMBCHU_SHOP_ITEM_5, { [] { return true; } }),
                LocationAccess(MARKET_BOMBCHU_SHOP_ITEM_6, { [] { return true; } }),
                LocationAccess(MARKET_BOMBCHU_SHOP_ITEM_7, { [] { return true; } }),
                LocationAccess(MARKET_BOMBCHU_SHOP_ITEM_8, { [] { return true; } }),
            },
            .exits{
                Entrance(MARKET_BACK_ALLEY, { [] { return true; } }),
            },
        });

    areaTable[MARKET_DOG_LADY_HOUSE] = Area( //
        "Market Dog Lady House", "Market Dog Lady House", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(MARKET_LOST_DOG, { [] { return IsChild && AtNight; } }),
            },
            .exits{
                Entrance(MARKET_BACK_ALLEY, { [] { return true; } }),
            },
        });

    areaTable[MARKET_MAN_IN_GREEN_HOUSE] = Area( //
        "Market Man in Green House", "Market Man in Green House", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(MARKET_BACK_ALLEY, { [] { return true; } }),
            },
        });
}
