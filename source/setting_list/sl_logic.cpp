#include "settings.hpp"

#include "descriptions.hpp"

#include "s_spoiler_data.h"

namespace Settings {

/*-------------------------------
|         Logic Options         |
-------------------------------*/
Option Logic = Option::U8("Logic", //
    { "Glitchless", "Glitched", "No Logic", "Vanilla" },
    { logicGlitchless, logicGlitched, logicNoLogic, logicVanilla });
Option LocationsReachable = Option::Bool("All Locations Reachable", //
    { "Off", "On" }, { locationsReachableDesc }, //
    OptionCategory::Setting, ON);
Option NightGSExpectSuns = Option::Bool("Night GSs Expect Sun's", //
    { "Off", "On" }, { nightGSDesc });
std::vector<Option*> logicOptions = {
    &Logic,
    &LocationsReachable,
    &NightGSExpectSuns,
};

/*-------------------------------
|       Excluded Locations      |
-------------------------------*/
// Individual definitions made in ItemLocation class
std::vector<std::vector<Option*>> excludeLocationsOptionsVector(SPOILER_COLLECTION_GROUP_COUNT);

Menu excludeKokiriForest = Menu::SubMenu("Kokiri Forest", //
    &excludeLocationsOptionsVector[GROUP_KOKIRI_FOREST], "", false);
Menu excludeLostWoods = Menu::SubMenu("Lost Woods", //
    &excludeLocationsOptionsVector[GROUP_LOST_WOODS], "", false);
Menu excludeSacredForestMeadow = Menu::SubMenu("Sacred Forest Meadow", //
    &excludeLocationsOptionsVector[GROUP_SACRED_FOREST_MEADOW], "", false);
Menu excludeDekuTree = Menu::SubMenu("Deku Tree", //
    &excludeLocationsOptionsVector[GROUP_DUNGEON_DEKU_TREE], "", false);
Menu excludeForestTemple = Menu::SubMenu("Forest Temple", //
    &excludeLocationsOptionsVector[GROUP_DUNGEON_FOREST_TEMPLE], "", false);
Menu excludeKakariko = Menu::SubMenu("Kakariko Village", //
    &excludeLocationsOptionsVector[GROUP_KAKARIKO], "", false);
Menu excludeGraveyard = Menu::SubMenu("Graveyard", //
    &excludeLocationsOptionsVector[GROUP_GRAVEYARD], "", false);
Menu excludeBottomWell = Menu::SubMenu("Bottom of the Well", //
    &excludeLocationsOptionsVector[GROUP_DUNGEON_BOTTOM_OF_THE_WELL], "", false);
Menu excludeShadowTemple = Menu::SubMenu("Shadow Temple", //
    &excludeLocationsOptionsVector[GROUP_DUNGEON_SHADOW_TEMPLE], "", false);
Menu excludeDeathMountainTrail = Menu::SubMenu("Death Mountain Trail", //
    &excludeLocationsOptionsVector[GROUP_DEATH_MOUNTAIN_TRAIL], "", false);
Menu excludeDeathMountainCrater = Menu::SubMenu("Death Mountain Crater", //
    &excludeLocationsOptionsVector[GROUP_DEATH_MOUNTAIN_CRATER], "", false);
Menu excludeGoronCity = Menu::SubMenu("Goron City", //
    &excludeLocationsOptionsVector[GROUP_GORON_CITY], "", false);
Menu excludeDodongosCavern = Menu::SubMenu("Dodongo's Cavern", //
    &excludeLocationsOptionsVector[GROUP_DUNGEON_DODONGOS_CAVERN], "", false);
Menu excludeFireTemple = Menu::SubMenu("Fire Temple", //
    &excludeLocationsOptionsVector[GROUP_DUNGEON_FIRE_TEMPLE], "", false);
Menu excludeZorasRiver = Menu::SubMenu("Zora's River", //
    &excludeLocationsOptionsVector[GROUP_ZORAS_RIVER], "", false);
Menu excludeZorasDomain = Menu::SubMenu("Zora's Domain", //
    &excludeLocationsOptionsVector[GROUP_ZORAS_DOMAIN], "", false);
Menu excludeZorasFountain = Menu::SubMenu("Zora's Fountain", //
    &excludeLocationsOptionsVector[GROUP_ZORAS_FOUNTAIN], "", false);
Menu excludeJabuJabu = Menu::SubMenu("Jabu Jabu's Belly", //
    &excludeLocationsOptionsVector[GROUP_DUNGEON_JABUJABUS_BELLY], "", false);
Menu excludeIceCavern = Menu::SubMenu("Ice Cavern", //
    &excludeLocationsOptionsVector[GROUP_DUNGEON_ICE_CAVERN], "", false);
Menu excludeHyruleField = Menu::SubMenu("Hyrule Field", //
    &excludeLocationsOptionsVector[GROUP_HYRULE_FIELD], "", false);
Menu excludeLonLonRanch = Menu::SubMenu("Lon Lon Ranch", //
    &excludeLocationsOptionsVector[GROUP_LON_LON_RANCH], "", false);
Menu excludeLakeHylia = Menu::SubMenu("Lake Hylia", //
    &excludeLocationsOptionsVector[GROUP_LAKE_HYLIA], "", false);
Menu excludeWaterTemple = Menu::SubMenu("Water Temple", //
    &excludeLocationsOptionsVector[GROUP_DUNGEON_WATER_TEMPLE], "", false);
Menu excludeGerudoValley = Menu::SubMenu("Gerudo Valley", //
    &excludeLocationsOptionsVector[GROUP_GERUDO_VALLEY], "", false);
Menu excludeHauntedWasteland = Menu::SubMenu("Haunted Wasteland", //
    &excludeLocationsOptionsVector[GROUP_HAUNTED_WASTELAND], "", false);
Menu excludeGerudoTrainingGrounds = Menu::SubMenu("Gerudo Training Grounds", //
    &excludeLocationsOptionsVector[GROUP_GERUDO_TRAINING_GROUND], "", false);
Menu excludeSpiritTemple = Menu::SubMenu("Spirit Temple", //
    &excludeLocationsOptionsVector[GROUP_DUNGEON_SPIRIT_TEMPLE], "", false);
Menu excludeMarket = Menu::SubMenu("Market", //
    &excludeLocationsOptionsVector[GROUP_MARKET], "", false);
Menu excludeHyruleCastle = Menu::SubMenu("Hyrule Castle", //
    &excludeLocationsOptionsVector[GROUP_HYRULE_CASTLE], "", false);
Menu excludeGanonsCastle = Menu::SubMenu("Ganon's Castle", //
    &excludeLocationsOptionsVector[GROUP_DUNGEON_GANONS_CASTLE], "", false);
std::vector<Menu*> excludeLocationsMenus = {
    &excludeKokiriForest,
    &excludeLostWoods,
    &excludeSacredForestMeadow,
    &excludeDekuTree,
    &excludeForestTemple,
    &excludeKakariko,
    &excludeGraveyard,
    &excludeBottomWell,
    &excludeShadowTemple,
    &excludeDeathMountainTrail,
    &excludeDeathMountainCrater,
    &excludeGoronCity,
    &excludeDodongosCavern,
    &excludeFireTemple,
    &excludeZorasRiver,
    &excludeZorasDomain,
    &excludeZorasFountain,
    &excludeJabuJabu,
    &excludeIceCavern,
    &excludeHyruleField,
    &excludeLonLonRanch,
    &excludeLakeHylia,
    &excludeWaterTemple,
    &excludeGerudoValley,
    &excludeHauntedWasteland,
    &excludeGerudoTrainingGrounds,
    &excludeSpiritTemple,
    &excludeMarket,
    &excludeHyruleCastle,
    &excludeGanonsCastle,
};

/*-------------------------------
|         Logical Tricks        |
-------------------------------*/
Option ToggleAllTricks = Option::U8("All Tricks", //
    { "None", "Novice", "Intermediate", "Expert" }, //
    { ToggleLogicNoneDesc, ToggleLogicNoviceDesc, ToggleLogicIntermediateDesc, ToggleLogicExpertDesc }, //
    OptionCategory::Toggle);

// Function to make defining logic tricks easier to read
Option LogicTrick(std::string setting, std::string_view description) {
    return Option::Bool(1, setting, { "Disabled", "Enabled" }, { description });
}

Option LogicGrottosWithoutAgony = //
    LogicTrick("Grotto Access\n  w/o Shard of Agony", LogicGrottosWithoutAgonyDesc);
Option LogicVisibleCollision = //
    LogicTrick("Go Through Visible\n  One-Way Collisions", LogicVisibleCollisionDesc);
Option LogicFewerTunicRequirements = //
    LogicTrick("Fewer Tunic\n  Requirements", LogicFewerTunicRequirementsDesc);
Option LogicLostWoodsGSBean = //
    LogicTrick("LW Adult Tree GS\n  w/o Magic Beans", LogicLostWoodsGSBeanDesc);
Option LogicLabDiving = //
    LogicTrick("LH Lab Dive\n  w/o Gold Scale", LogicLabDivingDesc);
Option LogicLabWallGS = //
    LogicTrick("LH Lab Wall GS\n  w/ Jump Slash", LogicLabWallGSDesc);
Option LogicGraveyardPoH = //
    LogicTrick("GY Crate PoH\n  w/ Boomerang", LogicGraveyardPoHDesc);
Option LogicChildDampeRacePoH = //
    LogicTrick("GY Second Dampe\n  Race as Child", LogicChildDampeRacePoHDesc);
Option LogicGVHammerChest = //
    LogicTrick("GV Hammer Chest\n  w/o Hammer", LogicGVHammerChestDesc);
Option LogicGerudoKitchen = //
    LogicTrick("GF Through Kitchen\n  w/ Nothing", LogicGerudoKitchenDesc);
Option LogicGerudoChildClimb = //
    LogicTrick("GF Top Floor\n  as child", LogicGerudoChildClimbDesc);
Option LogicLensWasteland = //
    LogicTrick("Haunted Wasteland\n  w/o Lens of Truth", LogicLensWastelandDesc);
Option LogicReverseWasteland = //
    LogicTrick("Haunted Wasteland\n  in Reverse", LogicReverseWastelandDesc);
Option LogicColossusGS = //
    LogicTrick("Colossus Hill GS\n  w/ Hookshot", LogicColossusGSDesc);
Option LogicOutsideGanonsGS = //
    LogicTrick("Outside GaC GS\n  w/ Jump Slash", LogicOutsideGanonsGSDesc);
Option LogicManOnRoof = //
    LogicTrick("Kak Roof Guy\n  w/o Hookshot", LogicManOnRoofDesc);
Option LogicWindmillPoHHookshot = //
    LogicTrick("Windmill PoH\n  w/ Hookshot", LogicWindmillPoHHookshotDesc);
Option LogicDMTBombable = //
    LogicTrick("DMT Wall Chest\n  w/ Strength", LogicDMTBombableDesc);
Option LogicDMTSoilGS = //
    LogicTrick("DMT Soil GS\n  w/o Opening DC", LogicDMTSoilGSDesc);
Option LogicDMCPlatformJump = //
    LogicTrick("DMC Scarecrow Rupee\n circle w/ nothing", LogicDMCPlatformJumpDesc);
Option LogicDMTSummitHover = //
    LogicTrick("DMT Summit\n  w/ Hover Boots", LogicDMTSummitHoverDesc);
Option LogicLinkGoronDins = //
    LogicTrick("GoC Adult Goron\n  w/ Din's Fire", LogicLinkGoronDinsDesc);
Option LogicGoronCityLeftMost = //
    LogicTrick("GoC Maze Left Chest\n  w/ Hover Boots", LogicGoronCityLeftMostDesc);
Option LogicGoronCityPot = //
    LogicTrick("GoC Goron Vase PoH\n  w/ Bombchu", LogicGoronCityPotDesc); // Needs Testing
Option LogicGoronCityPotWithStrength = //
    LogicTrick("GoC Goron Vase PoH\n  w/ Strength", LogicGoronCityPotWithStrengthDesc);
Option LogicChildRollingWithStrength = //
    LogicTrick("GoC Child Goron\n  w/ Strength", LogicChildRollingWithStrengthDesc);
Option LogicCraterUpperToLower = //
    LogicTrick("DMC Upper to Lower\n  w/ Hammer", LogicCraterUpperToLowerDesc); // Needs Testing
Option LogicCraterBeanPoHWithHovers = //
    LogicTrick("DMC Bean PoH\n  w/ Hover Boots", LogicCraterBeanPoHWithHoversDesc);
Option LogicBiggoronBolero = //
    LogicTrick("DMC Deliver Eyedrops\n  w/ Bolero of Fire", LogicBiggoronBoleroDesc);
Option LogicZoraRiverLower = //
    LogicTrick("ZR Lower PoH\n  w/ Nothing", LogicZoraRiverLowerDesc);
Option LogicZoraRiverUpper = //
    LogicTrick("ZR Upper PoH\n  w/ Nothing", LogicZoraRiverUpperDesc);
Option LogicZoraRiverRupeesJump = //
    LogicTrick("ZR Under waterfall\n rupees w/o Iron boots", LogicZoraRiverRupeesJumpDesc);
Option LogicZFGreatFairy = //
    LogicTrick("ZF Great Fairy\n  w/o Explosives", LogicZFGreatFairyDesc);
Option LogicDekuB1WebsWithBow = //
    LogicTrick("DT B1 Web\n  w/ Bow", LogicDekuB1WebsWithBowDesc);
Option LogicDekuB1Skip = //
    LogicTrick("DT B1 Navigation\n  w/o Slingshot", LogicDekuB1SkipDesc);
Option LogicDekuBasementGS = //
    LogicTrick("DT B1 Vines GS\n  w/ Jump Slash", LogicDekuBasementGSDesc);
Option LogicDCStaircase = //
    LogicTrick("DC Staircase\n  w/ Bow", LogicDCStaircaseDesc);
Option LogicDCJump = //
    LogicTrick("DC Spike Trap Room\n  w/o Hover Boots", LogicDCJumpDesc);
Option LogicDCSlingshotSkip = //
    LogicTrick("DC Eye Switches\n  w/o Slingshot", LogicDCSlingshotSkipDesc);
Option LogicDCScarecrowGS = //
    LogicTrick("DC Scarecrow GS\n  w/ Armos Statue", LogicDCScarecrowGSDesc);
Option LogicJabuBossGSAdult = //
    LogicTrick("JJB Near Boss GS\n  as Adult", LogicJabuBossGSAdultDesc); // Needs Testing
Option LogicJabuScrubJumpDive = //
    LogicTrick("JJB Deku Scrub\n  as Adult", LogicJabuScrubJumpDiveDesc); // Needs Testing
Option LogicForestOutsideBackdoor = //
    LogicTrick("FoT West Backdoor\n  w/ Jump Slash", LogicForestOutsideBackdoorDesc); // Needs Testing
Option LogicForestDoorFrame = //
    LogicTrick("FoT East Scarecrow\n  w/ Hover Boots", LogicForestDoorFrameDesc); // Needs Testing
Option LogicForestOutdoorEastGS = //
    LogicTrick("FoT East Yard GS\n  w/ Boomerang", LogicForestOutdoorEastGSDesc);
Option LogicFireBossDoorJump = //
    LogicTrick("FiT Boss Door\n  w/o Hover Boots", LogicFireBossDoorJumpDesc);
Option LogicFireStrength = //
    LogicTrick("FiT Climb Block\n  w/o Strength", LogicFireStrengthDesc);
Option LogicFireScarecrow = //
    LogicTrick("FiT East Tower\n  w/o Scarecrow", LogicFireScarecrowDesc);
Option LogicFireFlameMaze = //
    LogicTrick("FiT Firewall Maze\n  w/ Nothing", LogicFireFlameMazeDesc);
Option LogicFireSongOfTime = //
    LogicTrick("FiT SoT Room GS\n  w/o SoT", LogicFireSongOfTimeDesc);
Option LogicWaterTempleTorchLongshot = //
    LogicTrick("WaT Torch Longshot\n  Shortcut", LogicWaterTempleTorchLongshotDesc);
Option LogicWaterTempleUpperBoost = //
    LogicTrick("WaT Boss Ledge\n  w/ Bombs", LogicWaterTempleUpperBoostDesc);
Option LogicWaterCentralBow = //
    LogicTrick("WaT Bow Target\n  w/o Longshot/Hover", LogicWaterCentralBowDesc);
Option LogicWaterCentralGSFW = //
    LogicTrick("WaT Center Room GS\n  w/ Farore's Wind", LogicWaterCentralGSFWDesc);
Option LogicWaterCrackedWallNothing = //
    LogicTrick("WaT Cracked Wall\n  w/ Nothing", LogicWaterCrackedWallNothingDesc);
Option LogicWaterCrackedWallHovers = //
    LogicTrick("WaT Cracked Wall\n  w/ Hover Boots", LogicWaterCrackedWallHoversDesc);
Option LogicWaterBossKeyRegion = //
    LogicTrick("WaT B1 North Area\n  w/ Hover Boots", LogicWaterBossKeyRegionDesc);
Option LogicWaterBKJumpDive = //
    LogicTrick("WaT Boss Key Room\n  w/o Iron Boots", LogicWaterBKJumpDiveDesc);
Option LogicWaterNorthBasementLedgeJump = //
    LogicTrick("WaT Boss Key Rooms\n  w/ Precise Jump", LogicWaterNorthBasementLedgeJumpDesc);
Option LogicWaterDragonAdult = //
    LogicTrick("WaT Whirlpool\n  w/o Iron Boots", LogicWaterDragonAdultDesc);
Option LogicWaterDragonJumpDive = //
    LogicTrick("WaT Whirlpool Up\n  w/o Iron Boots", LogicWaterDragonJumpDiveDesc);
Option LogicWaterRiverGS = //
    LogicTrick("WaT River GS\n  w/o Iron Boots", LogicWaterRiverGSDesc);
Option LogicWaterFallingPlatformGS = //
    LogicTrick("WaT Waterfall GS\n  w/ Hookshot", LogicWaterFallingPlatformGSDesc);
Option LogicSpiritLowerAdultSwitch = //
    LogicTrick("SpT Ceiling Switch\n  w/ Bombs", LogicSpiritLowerAdultSwitchDesc);
Option LogicSpiritChildBombchu = //
    LogicTrick("SpT Child Bridge\n  w/ Bombchu", LogicSpiritChildBombchuDesc);
Option LogicSpiritWall = //
    LogicTrick("SpT Shifting Wall\n  w/ Nothing", LogicSpiritWallDesc);
Option LogicSpiritLobbyGS = //
    LogicTrick("SpT Main Room GS\n  w/ Boomerang", LogicSpiritLobbyGSDesc);
Option LogicSpiritMapChest = //
    LogicTrick("SpT Map Chest\n  w/ Bow", LogicSpiritMapChestDesc);
Option LogicSpiritSunChest = //
    LogicTrick("SpT Sun Block Room\n  w/ Bow", LogicSpiritSunChestDesc);
Option LogicShadowFireArrowEntry = //
    LogicTrick("ShT Entry\n  w/ Fire Arrows", LogicShadowFireArrowEntryDesc); // Needs Testing
Option LogicShadowUmbrella = //
    LogicTrick("ShT Stone Umbrella\n  w/ Hover Boots", LogicShadowUmbrellaDesc);
Option LogicShadowFreestandingKey = //
    LogicTrick("ShT Skull Vase Key\n  w/ Bombchu", LogicShadowFreestandingKeyDesc);
Option LogicShadowStatue = //
    LogicTrick("ShT River Statue\n  w/ Bombchu", LogicShadowStatueDesc);
Option LogicShadowBongo = //
    LogicTrick("ShT Bongo\n  w/o Projectiles", LogicShadowBongoDesc);
Option LogicChildDeadhand = //
    LogicTrick("BotW Deadhand\n  w/o Sword", LogicChildDeadhandDesc);
Option LogicGtgWithoutHookshot = //
    LogicTrick("GTG West Silver Rupee\n  w/o Hookshot", LogicGtgWithoutHookshotDesc);
Option LogicGtgFakeWall = //
    LogicTrick("GTG Invisible Wall\n  w/ Hover Boots", LogicGtgFakeWallDesc);
Option LogicLensSpirit = //
    LogicTrick("SpT Navigate\n  w/o Lens of Truth", LogicLensSpiritDesc);
Option LogicLensShadow = //
    LogicTrick("ShT Early Rooms\n  w/o Lens of Truth", LogicLensShadowDesc);
Option LogicLensShadowBack = //
    LogicTrick("ShT Later Rooms\n  w/o Lens of Truth", LogicLensShadowBackDesc);
Option LogicLensBotw = //
    LogicTrick("BotW Navigate\n  w/o Lens of Truth", LogicLensBotwDesc);
Option LogicLensGtg = //
    LogicTrick("GTG Navigate\n  w/o Lens of Truth", LogicLensGtgDesc);
Option LogicLensCastle = //
    LogicTrick("GaC Navigate\n  w/o Lens of Truth", LogicLensCastleDesc);
Option LogicLensJabuMQ = //
    LogicTrick("JJB MQ Navigate\n  w/o Lens of Truth", LogicLensJabuMQDesc);
Option LogicLensSpiritMQ = //
    LogicTrick("SpT MQ Navigate\n  w/o Lens of Truth", LogicLensSpiritMQDesc);
Option LogicLensShadowMQ = //
    LogicTrick("ShT MQ Early Rooms\n  w/o Lens of Truth", LogicLensShadowMQDesc);
Option LogicLensShadowMQBack = //
    LogicTrick("ShT MQ Later Rooms\n  w/o Lens of Truth", LogicLensShadowMQBackDesc);
Option LogicLensBotwMQ = //
    LogicTrick("BotW MQ Nagivate\n  w/o Lens of Truth", LogicLensBotwMQDesc);
Option LogicLensGtgMQ = //
    LogicTrick("GTG MQ Navigate\n  w/o Lens of Truth", LogicLensGtgMQDesc);
Option LogicLensCastleMQ = //
    LogicTrick("GaC MQ Navigate\n  w/o Lens of Truth", LogicLensCastleMQDesc);
Option LogicSpiritTrialHookshot = //
    LogicTrick("Spirit Trial\n  w/o Hookshot", LogicSpiritTrialHookshotDesc);
Option LogicFlamingChests = //
    LogicTrick("Open chests through\n  flame circles", LogicFlamingChestsDesc);
std::vector<Option*> trickOptions = {
    &ToggleAllTricks,
    &LogicGrottosWithoutAgony,
    &LogicVisibleCollision,
    &LogicFewerTunicRequirements,
    &LogicLostWoodsGSBean,
    &LogicLabDiving,
    &LogicLabWallGS,
    &LogicGraveyardPoH,
    &LogicChildDampeRacePoH,
    &LogicGVHammerChest,
    &LogicGerudoKitchen,
    &LogicGerudoChildClimb,
    &LogicLensWasteland,
    &LogicReverseWasteland,
    &LogicColossusGS,
    &LogicOutsideGanonsGS,
    &LogicManOnRoof,
    &LogicWindmillPoHHookshot,
    &LogicDMTBombable,
    &LogicDMTSoilGS,
    &LogicDMTSummitHover,
    &LogicDMCPlatformJump,
    &LogicLinkGoronDins,
    &LogicGoronCityLeftMost,
    &LogicGoronCityPot,
    &LogicGoronCityPotWithStrength,
    &LogicChildRollingWithStrength,
    // &LogicCraterUpperToLower, Needs Testing           Possible to break in 1 swing if you hit the right place? Right
    // angle? Seems very inconsistent.
    &LogicCraterBeanPoHWithHovers,
    &LogicBiggoronBolero,
    &LogicZoraRiverLower,
    &LogicZoraRiverUpper,
    &LogicZoraRiverRupeesJump,
    &LogicZFGreatFairy,
    &LogicDekuB1WebsWithBow,
    &LogicDekuB1Skip,
    &LogicDekuBasementGS,
    &LogicDCStaircase,
    &LogicDCJump,
    &LogicDCSlingshotSkip,
    &LogicDCScarecrowGS,
    // &LogicJabuBossGSAdult, Needs Testing              Don't know if possible as described, easier method exists as
    // you can just backwalk with the box
    &LogicJabuScrubJumpDive,
    // &LogicForestOutsideBackdoor, Needs Testing        Possible with bombchu damage boost, jumpslash is definitely
    // harder than "intermediate" if at all possible
    &LogicForestDoorFrame,
    &LogicForestOutdoorEastGS,
    &LogicFireBossDoorJump,
    &LogicFireStrength,
    &LogicFireScarecrow,
    &LogicFireFlameMaze,
    &LogicFireSongOfTime,
    &LogicWaterTempleTorchLongshot,
    &LogicWaterTempleUpperBoost,
    &LogicWaterCentralBow,
    &LogicWaterCentralGSFW,
    &LogicWaterCrackedWallNothing,
    &LogicWaterCrackedWallHovers,
    &LogicWaterBossKeyRegion,
    &LogicWaterBKJumpDive,
    &LogicWaterNorthBasementLedgeJump,
    &LogicWaterDragonJumpDive,
    &LogicWaterDragonAdult,
    &LogicWaterRiverGS,
    &LogicWaterFallingPlatformGS,
    &LogicSpiritLowerAdultSwitch,
    &LogicSpiritChildBombchu,
    &LogicSpiritWall,
    &LogicSpiritLobbyGS,
    &LogicSpiritMapChest,
    &LogicSpiritSunChest,
    // &LogicShadowFireArrowEntry, Needs Testing
    &LogicShadowUmbrella,
    &LogicShadowFreestandingKey,
    &LogicShadowStatue,
    &LogicShadowBongo,
    &LogicChildDeadhand,
    &LogicGtgWithoutHookshot,
    &LogicGtgFakeWall,
    &LogicLensSpirit,
    &LogicLensShadow,
    &LogicLensShadowBack,
    &LogicLensBotw,
    &LogicLensGtg,
    &LogicLensCastle,
    &LogicLensJabuMQ,
    &LogicLensSpiritMQ,
    &LogicLensShadowMQ,
    &LogicLensShadowMQBack,
    &LogicLensBotwMQ,
    &LogicLensGtgMQ,
    &LogicLensCastleMQ,
    &LogicSpiritTrialHookshot,
    &LogicFlamingChests,
};

/*-------------------------------
|         Glitch Options        |
-------------------------------*/
// Function to avoid accidentally naming the options wrong, as logic.cpp requires these exact names
std::vector<std::string> GlitchDifficultyOptions(u8 enabledDifficulties) {
    static constexpr std::array glitchDifficulties{ "Novice", "Intermediate", "Advanced", "Expert", "Hero" };

    std::vector<std::string> selectableDifficulties;
    selectableDifficulties.push_back("Disabled");
    for (size_t i = 0; i < glitchDifficulties.size(); i++) {
        if ((enabledDifficulties >> i) & 1) {
            selectableDifficulties.push_back(glitchDifficulties[i]);
        }
    }

    return selectableDifficulties;
}

Option ToggleAllGlitches = Option::U8("All Glitches", GlitchDifficultyOptions(0b11111), //
    { ToggleAllGlitchesDesc }, OptionCategory::Toggle);
Option GlitchRestrictedItems = Option::U8("Restricted Items", GlitchDifficultyOptions(0b00001), //
    { GlitchRestrictedItemsDescDisabled, GlitchRestrictedItemsDescNovice });
Option GlitchSuperStab = Option::U8("Super Stab", GlitchDifficultyOptions(0b00001), //
    { GlitchSuperStabDescDisabled, GlitchSuperStabDescNovice });
Option GlitchISG = Option::U8("Infinite Sword Glitch", GlitchDifficultyOptions(0b00111), //
    { GlitchISGDescDisabled, GlitchISGDescNovice, GlitchISGDescIntermediate, GlitchISGDescAdvanced });
Option GlitchHover = Option::U8("Bomb Hover", GlitchDifficultyOptions(0b00111), //
    { GlitchHoverDescDisabled, GlitchHoverDescNovice, GlitchHoverDescIntermediate, GlitchHoverDescAdvanced });
Option GlitchBombOI = Option::U8("Ocarina Items (Bomb)", GlitchDifficultyOptions(0b01111), //
    { GlitchBombOIDescDisabled, GlitchBombOIDescNovice, GlitchBombOIDescIntermediate, GlitchBombOIDescAdvanced,
        GlitchBombOIDescExpert });
Option GlitchHoverBoost = Option::U8("HoverBoost", GlitchDifficultyOptions(0b00111), //
    { GlitchHoverBoostDescDisabled, GlitchHoverBoostDescNovice, GlitchHoverBoostDescIntermediate,
        GlitchHoverBoostDescAdvanced });
Option GlitchSuperSlide = Option::U8("Extended Super Slide", GlitchDifficultyOptions(0b01111), //
    { GlitchSuperSlideDescDisabled, GlitchSuperSlideDescNovice, GlitchSuperSlideDescIntermediate,
        GlitchSuperSlideDescAdvanced, GlitchSuperSlideDescExpert });
Option GlitchMegaflip = Option::U8("Megaflip", GlitchDifficultyOptions(0b11111), //
    { GlitchMegaflipDescDisabled, GlitchMegaflipDescNovice, GlitchMegaflipDescIntermediate, GlitchMegaflipDescAdvanced,
        GlitchMegaflipDescExpert, GlitchMegaflipDescHero });
Option GlitchASlide = Option::U8("A-Slide", GlitchDifficultyOptions(0b01111), //
    { GlitchASlideDescDisabled, GlitchASlideDescNovice, GlitchASlideDescIntermediate, GlitchASlideDescAdvanced,
        GlitchASlideDescExpert });
Option GlitchHammerSlide = Option::U8("Hammer Slide", GlitchDifficultyOptions(0b00011), //
    { GlitchHammerSlideDescDisabled, GlitchHammerSlideDescNovice, GlitchHammerSlideDescIntermediate });
Option GlitchLedgeCancel = Option::U8("Ledge Cancel", GlitchDifficultyOptions(0b00111), //
    { GlitchLedgeCancelDescDisabled, GlitchLedgeCancelDescNovice, GlitchLedgeCancelDescIntermediate,
        GlitchLedgeCancelDescAdvanced });
Option GlitchActionSwap = Option::U8("Action Swap", GlitchDifficultyOptions(0b00101), //
    { GlitchActionSwapDescDisabled, GlitchActionSwapDescNovice, GlitchActionSwapDescAdvanced });
Option GlitchQPA = Option::U8("Quick Put Away", GlitchDifficultyOptions(0b01111), //
    { GlitchQPADescDisabled, GlitchQPADescNovice, GlitchQPADescIntermediate, GlitchQPADescAdvanced,
        GlitchQPADescExpert });
Option GlitchHookshotClip = Option::U8("Hookshot Clip", GlitchDifficultyOptions(0b00011), //
    { GlitchHookshotClipDescDisabled, GlitchHookshotClipDescNovice, GlitchHookshotClipDescIntermediate });
Option GlitchHookshotJump_Bonk = Option::U8("Hookshot Jump (Bonk)", GlitchDifficultyOptions(0b00111), //
    { GlitchHookshotJump_BonkDescDisabled, GlitchHookshotJump_BonkDescNovice, GlitchHookshotJump_BonkDescIntermediate,
        GlitchHookshotJump_BonkDescAdvanced });
Option GlitchHookshotJump_Boots = Option::U8("Hookshot Jump (Boots)", GlitchDifficultyOptions(0b00111), //
    { GlitchHookshotJump_BootsDescDisabled, GlitchHookshotJump_BootsDescNovice,
        GlitchHookshotJump_BootsDescIntermediate, GlitchHookshotJump_BootsDescAdvanced });
Option GlitchCutsceneDive = Option::U8("Cutscene Dives", GlitchDifficultyOptions(0b00111), //
    { GlitchCutsceneDiveDescDisabled, GlitchCutsceneDiveDescNovice, GlitchCutsceneDiveDescIntermediate,
        GlitchCutsceneDiveDescAdvanced });
Option GlitchNaviDive_Stick = Option::U8("Navi Dive (Stick)", GlitchDifficultyOptions(0b00111), //
    { GlitchNaviDive_StickDescDisabled, GlitchNaviDive_StickDescNovice, GlitchNaviDive_StickDescIntermediate,
        GlitchNaviDive_StickDescAdvanced });
Option GlitchTripleSlashClip = Option::U8("Triple Slash Clip", GlitchDifficultyOptions(0b01111), //
    { GlitchTripleSlashClipDescDisabled, GlitchTripleSlashClipDescNovice, GlitchTripleSlashClipDescIntermediate,
        GlitchTripleSlashClipDescAdvanced, GlitchTripleSlashClipDescExpert });
Option GlitchLedgeClip = Option::U8("Ledge Clip", GlitchDifficultyOptions(0b00111), //
    { GlitchLedgeClipDescDisabled, GlitchLedgeClipDescNovice, GlitchLedgeClipDescIntermediate,
        GlitchLedgeClipDescAdvanced });
Option GlitchSeamWalk = Option::U8("Seam Walk", GlitchDifficultyOptions(0b11111), //
    { GlitchSeamWalkDescDisabled, GlitchSeamWalkDescNovice, GlitchSeamWalkDescIntermediate, GlitchSeamWalkDescAdvanced,
        GlitchSeamWalkDescExpert, GlitchSeamWalkDescHero });
std::vector<Option*> glitchCategories = {
    &ToggleAllGlitches,
    &GlitchRestrictedItems,
    &GlitchSuperStab,
    &GlitchISG,
    &GlitchHover,
    &GlitchBombOI,
    &GlitchHoverBoost,
    &GlitchSuperSlide,
    &GlitchMegaflip,
    &GlitchASlide,
    &GlitchHammerSlide,
    &GlitchLedgeCancel,
    &GlitchActionSwap,
    &GlitchQPA,
    &GlitchHookshotClip,
    &GlitchHookshotJump_Bonk,
    &GlitchHookshotJump_Boots,
    &GlitchCutsceneDive,
    &GlitchNaviDive_Stick,
    &GlitchTripleSlashClip,
    &GlitchLedgeClip,
    &GlitchSeamWalk,
};

Option GlitchWWTEscape = Option::Bool("WWT Kokiri\n  Forest Escape", //
    { "Off", "On" }, { GlitchWWTEscapeDesc });
Option GlitchGVTentAsChild = Option::Bool("Enter GV Tent\n  as Child", //
    { "Off", "On" }, { GlitchGVTentAsChildDesc });
Option GlitchGFGuardSneak = Option::Bool("Sneak Past\n  the GF Guard", //
    { "Off", "On" }, { GlitchGFGuardSneakDesc });
Option GlitchItemlessWasteland = Option::Bool("Cross the HW\n  w/o Items", //
    { "Off", "On" }, { GlitchItemlessWastelandDesc });
Option GlitchOccamsStatue = Option::Bool("Occam's Statue", //
    { "Off", "On" }, { GlitchOccamsStatueDesc });
Option GlitchZDOoBJumpSlash = Option::Bool("ZD OoB w/\n  Jump Slash", //
    { "Off", "On" }, { GlitchZDOoBJumpSlashDesc });
Option GlitchJabuStickRecoil = Option::Bool("Enter Jabu\n  w/o Bottle", //
    { "Off", "On" }, { GlitchJabuStickRecoilDesc });
Option GlitchJabuAdult = Option::Bool("Enter Jabu\n  as Adult", //
    { "Off", "On" }, { GlitchJabuAdultDesc });
Option GlitchBlueFireWall = Option::Bool("Break Walls\n  w/ Blue Fire", //
    { "Off", "On" }, { GlitchBlueFireWallDesc });
Option GlitchClassicHalfie = Option::Bool("Classic Halfie", //
    { "Off", "On" }, { GlitchClassicHalfieDesc });
Option GlitchModernHalfie = Option::Bool("Modern Halfie", //
    { "Off", "On" }, { GlitchModernHalfieDesc });
Option GlitchJabuSwitch = Option::Bool("Jabu Switch\n  w/ CS item", //
    { "Off", "On" }, { GlitchJabuSwitchDesc });
Option GlitchForestBKSkip = Option::Bool("Forest Temple\n  BK Skip", //
    { "Off", "On" }, { GlitchForestBKSkipDesc });
Option GlitchFireGrunzClip = Option::Bool("Fire Temple\n  Grunz Clip", //
    { "Off", "On" }, { GlitchFireGrunzClipDesc });
// These are all expected to be booleans by the GlitchEnabled function
std::vector<Option*> miscGlitches = {
    &GlitchWWTEscape,
    &GlitchGVTentAsChild,
    &GlitchGFGuardSneak,
    &GlitchItemlessWasteland,
    &GlitchOccamsStatue,
    &GlitchZDOoBJumpSlash,
    &GlitchJabuStickRecoil,
    &GlitchJabuAdult,
    &GlitchBlueFireWall,
    &GlitchClassicHalfie,
    &GlitchModernHalfie,
    &GlitchJabuSwitch,
    &GlitchForestBKSkip,
    &GlitchFireGrunzClip,
};

Menu glitchCategorySettings = Menu::SubMenu("General Categories", //
    &glitchCategories, "", false);
Menu miscGlitchSettings = Menu::SubMenu("Miscellaneous Glitches", //
    &miscGlitches, "", false);
std::vector<Menu*> glitchOptions = {
    &glitchCategorySettings,
    &miscGlitchSettings,
};

/*-------------------------------
|         Logic Submenus        |
-------------------------------*/
Menu logicSettings = Menu::SubMenu("Logic Options", &logicOptions);
Menu excludeLocations = Menu::SubMenu("Exclude Locations", &excludeLocationsMenus, "", false);
Menu tricks = Menu::SubMenu("Logical Tricks", &trickOptions, "", false);
Menu glitchSettings = Menu::SubMenu("Glitch Options", &glitchOptions, menuGlitchOptionsDesc, false);
std::vector<Menu*> detailedLogicOptions = {
    &logicSettings,
    &excludeLocations,
    &tricks,
    &glitchSettings,
};

} // namespace Settings
