#include "settings.hpp"

#include "descriptions.hpp"

namespace Settings {

// Any option index past the last description will use the last description

/*-------------------------------
|              Open             |
-------------------------------*/
Option RandomizeOpen = Option::Bool("Randomize Settings", //
    { "No", "Yes" }, { openRandomize }, //
    OptionCategory::Toggle);
Option OpenForest = Option::U8("Forest", //
    { "Closed", "Open", "Closed Deku" }, { forestClosed, forestOpen, forestClosedDeku }, //
    OptionCategory::Setting, OPENFOREST_OPEN);
Option OpenKakariko = Option::U8("Kakariko Gate", //
    { "Closed", "Open" }, { kakGateClosed, kakGateOpen });
Option OpenDoorOfTime = Option::U8("Door of Time", //
    { "Open", "Closed", "Intended" }, { doorOfTimeOpen, doorOfTimeClosed, doorOfTimeIntended });
Option ZorasFountain = Option::U8("Zora's Fountain", //
    { "Normal", "Adult", "Open" }, { fountainNormal, fountainAdult, fountainOpen });
Option OpenJabu = Option::U8("Jabu-Jabu", //
    { "Closed", "Open" }, { jabuJabuCloseDesc, jabuJabuOpenDesc });
Option GerudoFortress = Option::U8("Gerudo Fortress", //
    { "Normal", "Fast", "Open" }, { gerudoNormal, gerudoFast, gerudoOpen });
Option Bridge = Option::U8("Rainbow Bridge", //
    { "Open", "Vanilla", "Stones", "Medallions", "Rewards", "Dungeons", "Tokens", "Hearts" },
    { bridgeOpen, bridgeVanilla, bridgeStones, bridgeMedallions, bridgeRewards, bridgeDungeons, bridgeTokens,
        bridgeHearts }, //
    OptionCategory::Setting, RAINBOWBRIDGE_MEDALLIONS);
Option BridgeStoneCount = Option::U8(2, "Stone Count", //
    { NumOpts(0, 3) }, { bridgeStoneCountDesc }, //
    OptionCategory::Setting, 1, true);
Option BridgeMedallionCount = Option::U8(2, "Medallion Count", //
    { NumOpts(0, 6) }, { bridgeMedallionCountDesc }, //
    OptionCategory::Setting, 6);
Option BridgeRewardCount = Option::U8(2, "Reward Count", //
    { NumOpts(0, 9) }, { bridgeRewardCountDesc }, //
    OptionCategory::Setting, 1, true);
Option BridgeDungeonCount = Option::U8(2, "Dungeon Count", //
    { NumOpts(0, 8) }, { bridgeDungeonCountDesc }, //
    OptionCategory::Setting, 1, true);
Option BridgeTokenCount = Option::U8(2, "Token Count", //
    { NumOpts(0, 100) }, { bridgeTokenCountDesc }, //
    OptionCategory::Setting, 1, true);
Option BridgeHeartCount = Option::U8(2, "Heart Count", //
    { NumOpts(0, 20) }, { bridgeHeartCountDesc }, //
    OptionCategory::Setting, 1, true);
Option RandomGanonsTrials = Option::Bool("Random Ganon's Trials", //
    { "Off", "On" }, { randomGanonsTrialsDesc }, //
    OptionCategory::Setting, ON);
Option GanonsTrialsCount = Option::U8(2, "Trial Count", //
    { NumOpts(0, 6) }, { ganonsTrialCountDesc }, //
    OptionCategory::Setting, 1, true);
std::vector<Option*> openOptions = {
    &RandomizeOpen,
    &OpenForest,
    &OpenKakariko,
    &OpenDoorOfTime,
    &ZorasFountain,
    &OpenJabu,
    &GerudoFortress,
    &Bridge,
    &BridgeStoneCount,
    &BridgeMedallionCount,
    &BridgeRewardCount,
    &BridgeDungeonCount,
    &BridgeTokenCount,
    &BridgeHeartCount,
    &RandomGanonsTrials,
    &GanonsTrialsCount,
};

/*-------------------------------
|             World             |
-------------------------------*/
Option RandomizeWorld = Option::Bool("Randomize Settings", //
    { "No", "Yes" }, { worldRandomize }, //
    OptionCategory::Toggle);
Option StartingAge = Option::U8("Starting Age", //
    { "Adult", "Child", "Random" }, { ageDesc }, //
    OptionCategory::Setting, AGE_CHILD);
u8 ResolvedStartingAge;
Option ShuffleEntrances = Option::Bool("Shuffle Entrances", //
    { "Off", "On" }, { shuffleEntrancesDesc });
Option ShuffleDungeonEntrances = Option::U8(2, "Dungeon Entrances", //
    { "Off", "On", "On + Ganon" }, { dungeonEntrancesDesc });
Option ShuffleBossEntrances = Option::U8(2, "Boss Entrances", //
    { "Off", "Age Restricted", "Full" }, { bossEntrancesDesc });
Option ShuffleOverworldEntrances = Option::Bool(2, "Overworld Entrances", //
    { "Off", "On" }, { overworldEntrancesDesc });
Option ShuffleInteriorEntrances = Option::U8(2, "Interior Entrances", //
    { "Off", "Simple", "All" }, { interiorEntrancesOff, interiorEntrancesSimple, interiorEntrancesAll });
Option ShuffleGrottoEntrances = Option::Bool(2, "Grottos Entrances", //
    { "Off", "On" }, { grottoEntrancesDesc });
Option ShuffleOwlDrops = Option::Bool(2, "Owl Drops", //
    { "Off", "On" }, { owlDropsDesc });
Option ShuffleWarpSongs = Option::Bool(2, "Warp Songs", //
    { "Off", "On" }, { warpSongsDesc });
Option ShuffleOverworldSpawns = Option::Bool(2, "Overworld Spawns", //
    { "Off", "On" }, { overworldSpawnsDesc });
Option MixedEntrancePools = Option::Bool(2, "Mixed Entrance Pools", //
    { "Off", "On" }, { mixedPoolsDesc });
Option MixDungeons = Option::Bool(4, "Mix Dungeons", //
    { "Off", "On" }, { mixDungeonsDesc });
Option MixOverworld = Option::Bool(4, "Mix Overworld", //
    { "Off", "On" }, { mixOverworldDesc });
Option MixInteriors = Option::Bool(4, "Mix Interiors", //
    { "Off", "On" }, { mixInteriorsDesc });
Option MixGrottos = Option::Bool(4, "Mix Grottos", //
    { "Off", "On" }, { mixGrottosDesc });
Option DecoupleEntrances = Option::Bool(2, "Decouple Entrances", //
    { "Off", "On" }, { decoupledEntrancesDesc });
Option BombchusInLogic = Option::Bool("Bombchus in Logic", //
    { "Off", "On" }, { bombchuLogicDesc });
Option AmmoDrops = Option::U8("Ammo Drops", //
    { "On", "On + Bombchu", "Off" }, //
    { defaultAmmoDropsDesc, bombchuDropsDesc, noAmmoDropsDesc }, //
    OptionCategory::Setting, AMMODROPS_BOMBCHU);
Option HeartDropRefill = Option::U8("Heart Drops and Refills", //
    { "On", "No Drop", "No Refill", "Off" },
    { defaultHeartDropsDesc, noHeartDropsDesc, noHeartRefillDesc, scarceHeartsDesc }, //
    OptionCategory::Setting, HEARTDROPREFILL_VANILLA);
Option MQDungeonCount = Option::U8("MQ Dungeon Count", //
    { MultiVecOpts({ NumOpts(0, DUNGEON_COUNT), { "Random" } }) }, { mqDungeonCountDesc });
u8 MQSet;
bool DungeonModesKnown[DUNGEON_COUNT];
Option SetDungeonTypes = Option::Bool("Set Dungeon Types", //
    { "Off", "On" }, { setDungeonTypesDesc });
Option MQDeku = Option::U8(2, "Deku Tree", //
    { "Vanilla", "Master Quest", "Random" }, { setDungeonTypesDesc });
Option MQDodongo = Option::U8(2, "Dodongo's Cavern", //
    { "Vanilla", "Master Quest", "Random" }, { setDungeonTypesDesc });
Option MQJabu = Option::U8(2, "Jabu-Jabu's Belly", //
    { "Vanilla", "Master Quest", "Random" }, { setDungeonTypesDesc });
Option MQForest = Option::U8(2, "Forest Temple", //
    { "Vanilla", "Master Quest", "Random" }, { setDungeonTypesDesc });
Option MQFire = Option::U8(2, "Fire Temple", //
    { "Vanilla", "Master Quest", "Random" }, { setDungeonTypesDesc });
Option MQWater = Option::U8(2, "Water Temple", //
    { "Vanilla", "Master Quest", "Random" }, { setDungeonTypesDesc });
Option MQSpirit = Option::U8(2, "Spirit Temple", //
    { "Vanilla", "Master Quest", "Random" }, { setDungeonTypesDesc });
Option MQShadow = Option::U8(2, "Shadow Temple", //
    { "Vanilla", "Master Quest", "Random" }, { setDungeonTypesDesc });
Option MQBotW = Option::U8(2, "Bottom of the Well", //
    { "Vanilla", "Master Quest", "Random" }, { setDungeonTypesDesc });
Option MQIceCavern = Option::U8(2, "Ice Cavern", //
    { "Vanilla", "Master Quest", "Random" }, { setDungeonTypesDesc });
Option MQGTG = Option::U8(2, "Training Grounds", //
    { "Vanilla", "Master Quest", "Random" }, { setDungeonTypesDesc });
Option MQCastle = Option::U8(2, "Ganon's Castle", //
    { "Vanilla", "Master Quest", "Random" }, { setDungeonTypesDesc });
Option TriforceHunt = Option::Bool("Triforce Hunt", //
    { "Off", "On" }, { triforceHuntDesc });
Option TriforcePiecesTotal = Option::U8(2, "Total pieces", //
    { NumOpts(1, 200) }, { triforcePiecesTotalDesc }, //
    OptionCategory::Setting, 29);
Option TriforcePiecesRequired = Option::U8(2, "Required pieces", //
    { NumOpts(1, 100) }, { triforcePiecesRequiredDesc }, //
    OptionCategory::Setting, 19);
Option Enemizer = Option::Bool("Enemy Randomizer", //
    { "Off", "On" }, { enemizerDesc });
Option EnemizerListToggle = Option::Bool(2, "Enemy List", //
    { " >", "" }, { enemizerListDesc }, //
    OptionCategory::Toggle);
// These are initialized in InitSettings because they depend on Enemizer::enemyTypes,
// which is not statically initialized.
std::vector<Option*> enemizerListOptions;
Menu enemizerListMenu;
std::vector<Option*> worldOptions = {
    &RandomizeWorld,
    &StartingAge,
    &ShuffleEntrances,
    &ShuffleDungeonEntrances,
    &ShuffleBossEntrances,
    &ShuffleOverworldEntrances,
    &ShuffleInteriorEntrances,
    &ShuffleGrottoEntrances,
    &ShuffleOwlDrops,
    &ShuffleWarpSongs,
    &ShuffleOverworldSpawns,
    &MixedEntrancePools,
    &MixDungeons,
    &MixOverworld,
    &MixInteriors,
    &MixGrottos,
    &DecoupleEntrances,
    &BombchusInLogic,
    &AmmoDrops,
    &HeartDropRefill,
    &MQDungeonCount,
    &SetDungeonTypes,
    &MQDeku,
    &MQDodongo,
    &MQJabu,
    &MQForest,
    &MQFire,
    &MQWater,
    &MQSpirit,
    &MQShadow,
    &MQBotW,
    &MQIceCavern,
    &MQGTG,
    &MQCastle,
    &TriforceHunt,
    &TriforcePiecesTotal,
    &TriforcePiecesRequired,
    &Enemizer,
    &EnemizerListToggle,
};
std::vector<Option*> dungeonOptions = {
    &MQDeku,
    &MQDodongo,
    &MQJabu,
    &MQForest,
    &MQFire,
    &MQWater,
    &MQSpirit,
    &MQShadow,
    &MQBotW,
    &MQIceCavern,
    &MQGTG,
    &MQCastle,
};

/*-------------------------------
|            Shuffle            |
-------------------------------*/
Option RandomizeShuffle = Option::Bool("Randomize Settings", //
    { "No", "Yes" }, { shuffleRandomize }, //
    OptionCategory::Toggle);
Option ShuffleRewards = Option::U8("Shuffle Dungeon Rewards", //
    { "End of Dungeons", "Any Dungeon", "Overworld", "Anywhere" },
    { shuffleRewardsEndOfDungeon, shuffleRewardsAnyDungeon, shuffleRewardsOverworld, shuffleRewardsAnywhere });
Option LinksPocketItem = Option::U8("Link's Pocket", //
    { "Dungeon Reward", "Advancement", "Anything", "Nothing" },
    { linksPocketDungeonReward, linksPocketAdvancement, linksPocketAnything, linksPocketNothing });
Option ShuffleSongs = Option::U8("Shuffle Songs", //
    { "Song Locations", "Dungeon Rewards", "Anywhere" },
    { songsSongLocations, songsDungeonRewards, songsAllLocations });
Option Shopsanity = Option::U8("Shopsanity", //
    { MultiVecOpts({ { "Off" }, NumOpts(0, 4), { "Random" } }) },
    { shopsOff, shopsZero, shopsOne, shopsTwo, shopsThree, shopsFour, shopsRandom });
Option ShopsanityPrices = Option::U8(2, "Shopsanity Prices", //
    { "Random", "Affordable", "Child wallet", "Adult wallet", "Giant's wallet", "Tycoon wallet" }, //
    { shopPriceRandom, shopPriceAffordable, shopPriceChild, shopPriceAdult, shopPriceGiant, shopPriceTycoon });
Option Tokensanity = Option::U8("Tokensanity", //
    { "Off", "Dungeons", "Overworld", "All Tokens" }, { tokensOff, tokensDungeon, tokensOverworld, tokensAllTokens });
Option Scrubsanity = Option::U8("Scrub Shuffle", //
    { "Off", "Affordable", "Expensive", "Random Prices" },
    { scrubsOff, scrubsAffordable, scrubsExpensive, scrubsRandomPrices });
Option ShuffleCows = Option::Bool("Shuffle Cows", //
    { "Off", "On" }, { shuffleCowsDesc });
Option ShuffleKokiriSword = Option::Bool("Shuffle Kokiri Sword", //
    { "Off", "On" }, { kokiriSwordDesc });
Option ShuffleMasterSword = Option::Bool("Shuffle Master Sword", //
    { "Off", "On" }, { masterSwordDesc });
Option ShuffleOcarinas = Option::Bool("Shuffle Ocarinas", //
    { "Off", "On" }, { ocarinasDesc });
Option ShuffleWeirdEgg = Option::Bool("Shuffle Weird Egg", //
    { "Off", "On" }, { weirdEggDesc });
Option ShuffleZeldasLetter = Option::Bool("Shuffle Zelda's Letter", //
    { "Off", "On" }, { zeldasLetterDesc });
Option ShuffleGerudoToken = Option::Bool("Shuffle Gerudo Token", //
    { "Off", "On" }, { gerudoTokenDesc });
Option ShuffleMagicBeans = Option::Bool("Shuffle Magic Beans", //
    { "Off", "On" }, { magicBeansDesc });
Option ShuffleMerchants = Option::U8("Shuffle Merchants", //
    { "Off", "On (No Hints)", "On (With Hints)" }, { merchantsDesc, merchantsHintsDesc });
Option ShuffleAdultTradeQuest = Option::Bool("Shuffle Adult Trade", //
    { "Off", "On" }, { adultTradeDesc });
Option ShuffleChestMinigame = Option::U8("Shuffle Chest Minigame", //
    { "Off", "On (Separate)", "On (Pack)" }, { chestMinigameDesc });
Option ShuffleFrogSongRupees = Option::Bool("Shuffle Frog Rupees", //
    { "Off", "On" }, { frogSongRupeesDesc });
Option ShuffleEnemySouls = Option::U8("Shuffle Enemy Souls", //
    { "Off", "All enemies", "Bosses only" }, { enemySoulDesc });
Option ShuffleOcarinaButtons = Option::Bool("Shuffle Ocarina Buttons", //
    { "Off", "On" }, { ocarinaButtonsDesc });
Option ShuffleRupees = Option::Bool("Shuffle Standing Rupees", //
    { "Off", "On" }, { shuffleRupeesDesc });
Option ShuffleRecoveryHearts = Option::Bool("Shuffle Recovery Hearts", //
    { "Off", "On" }, { shuffleRecoveryHeartsDesc });
Option ShuffleBigPoes = Option::Bool("Shuffle Big Poes", //
    { "Off", "On" }, { shuffleBigPoesDesc });
std::vector<Option*> shuffleOptions = {
    &RandomizeShuffle,
    &ShuffleRewards,
    &LinksPocketItem,
    &ShuffleSongs,
    &Shopsanity,
    &ShopsanityPrices,
    &Tokensanity,
    &Scrubsanity,
    &ShuffleCows,
    &ShuffleKokiriSword,
    &ShuffleMasterSword,
    &ShuffleOcarinas,
    &ShuffleWeirdEgg,
    &ShuffleZeldasLetter,
    &ShuffleGerudoToken,
    &ShuffleMagicBeans,
    &ShuffleMerchants,
    &ShuffleAdultTradeQuest,
    &ShuffleChestMinigame,
    &ShuffleFrogSongRupees,
    &ShuffleEnemySouls,
    &ShuffleOcarinaButtons,
    &ShuffleRupees,
    &ShuffleRecoveryHearts,
    &ShuffleBigPoes,
};

/*-------------------------------
|     Shuffle Dungeon Items     |
-------------------------------*/
Option RandomizeDungeon = Option::Bool("Randomize Settings", //
    { "No", "Yes" }, { dungeonRandomize }, OptionCategory::Toggle);
Option MapsAndCompasses = Option::U8("Maps/Compasses", //
    { "Start With", "Vanilla", "Own Dungeon", "Any Dungeon", "Overworld", "Anywhere" },
    { mapCompassStartWith, mapCompassVanilla, mapCompassOwnDungeon, mapCompassAnyDungeon, mapCompassOverworld,
        mapCompassAnywhere }, //
    OptionCategory::Setting, MAPSANDCOMPASSES_OWN_DUNGEON);
Option Keysanity = Option::U8("Small Keys", //
    { "Start With", "Vanilla", "Own Dungeon", "Any Dungeon", "Overworld", "Anywhere" },
    { smallKeyStartWith, smallKeyVanilla, smallKeyOwnDungeon, smallKeyAnyDungeon, smallKeyOverworld,
        smallKeyAnywhere }, //
    OptionCategory::Setting, KEYSANITY_OWN_DUNGEON);
Option GerudoKeys = Option::U8("Gerudo Fortress Keys", //
    { "Vanilla", "Any Dungeon", "Overworld", "Anywhere" },
    { gerudoKeysVanilla, gerudoKeysAnyDungeon, gerudoKeysOverworld, gerudoKeysAnywhere });
Option BossKeysanity = Option::U8("Boss Keys", //
    { "Start With", "Vanilla", "Own Dungeon", "Any Dungeon", "Overworld", "Anywhere" },
    { bossKeyStartWith, bossKeyVanilla, bossKeyOwnDungeon, bossKeyAnyDungeon, bossKeyOverworld, bossKeyAnywhere }, //
    OptionCategory::Setting, BOSSKEYSANITY_OWN_DUNGEON);
Option GanonsBossKey = Option::U8("Ganon's Boss Key", //
    { "Start With", "Vanilla", "Own Dungeon", "Any Dungeon", "Overworld", "Anywhere", "Triforce", "LACS-Vanilla",
        "LACS-Medallions", "LACS-Stones", "LACS-Rewards", "LACS-Dungeons", "LACS-Tokens", "LACS-Hearts" },
    { ganonKeyStartWith, ganonKeyVanilla, ganonKeyOwnDungeon, ganonKeyAnyDungeon, ganonKeyOverworld, ganonKeyAnywhere,
        "", ganonKeyLACS }, //
    OptionCategory::Setting, GANONSBOSSKEY_OWN_DUNGEON);
u8 LACSCondition = 0;
Option LACSMedallionCount = Option::U8(2, "Medallion Count", //
    { NumOpts(0, 6) }, { lacsMedallionCountDesc }, //
    OptionCategory::Setting, 1, true);
Option LACSStoneCount = Option::U8(2, "Stone Count", //
    { NumOpts(0, 3) }, { lacsStoneCountDesc }, //
    OptionCategory::Setting, 1, true);
Option LACSRewardCount = Option::U8(2, "Reward Count", //
    { NumOpts(0, 9) }, { lacsRewardCountDesc }, //
    OptionCategory::Setting, 1, true);
Option LACSDungeonCount = Option::U8(2, "Dungeon Count", //
    { NumOpts(0, 8) }, { lacsDungeonCountDesc }, //
    OptionCategory::Setting, 1, true);
Option LACSTokenCount = Option::U8(2, "Token Count", //
    { NumOpts(0, 100) }, { lacsTokenCountDesc }, //
    OptionCategory::Setting, 1, true);
Option LACSHeartCount = Option::U8(2, "Heart Count", //
    { NumOpts(0, 20) }, { lacsHeartCountDesc }, //
    OptionCategory::Setting, 1, true);
Option KeyRings = Option::U8("Key Rings", //
    { "All Off", "All On", "Choose", "Random" }, { keyRingDesc });
Option RingFortress = Option::Bool(2, "Gerudo Fortress", //
    { "Off", "On" }, { keyRingDesc }, //
    OptionCategory::Setting);
Option RingForest = Option::Bool(2, "Forest Temple", //
    { "Off", "On" }, { keyRingDesc }, //
    OptionCategory::Setting);
Option RingFire = Option::Bool(2, "Fire Temple", //
    { "Off", "On" }, { keyRingDesc }, //
    OptionCategory::Setting);
Option RingWater = Option::Bool(2, "Water Temple", //
    { "Off", "On" }, { keyRingDesc }, //
    OptionCategory::Setting);
Option RingSpirit = Option::Bool(2, "Spirit Temple", //
    { "Off", "On" }, { keyRingDesc }, //
    OptionCategory::Setting);
Option RingShadow = Option::Bool(2, "Shadow Temple", //
    { "Off", "On" }, { keyRingDesc }, //
    OptionCategory::Setting);
Option RingWell = Option::Bool(2, "Bottom of the Well", //
    { "Off", "On" }, { keyRingDesc }, //
    OptionCategory::Setting);
Option RingGtg = Option::Bool(2, "GTG", //
    { "Off", "On" }, { keyRingDesc }, //
    OptionCategory::Setting);
Option RingCastle = Option::Bool(2, "Ganon's Castle", //
    { "Off", "On" }, { keyRingDesc }, //
    OptionCategory::Setting);

std::vector<Option*> shuffleDungeonItemOptions = {
    &RandomizeDungeon,
    &MapsAndCompasses,
    &Keysanity,
    &GerudoKeys,
    &BossKeysanity,
    &GanonsBossKey,
    &LACSMedallionCount,
    &LACSStoneCount,
    &LACSRewardCount,
    &LACSDungeonCount,
    &LACSTokenCount,
    &LACSHeartCount,
    &KeyRings,
    &RingFortress,
    &RingForest,
    &RingFire,
    &RingWater,
    &RingSpirit,
    &RingShadow,
    &RingWell,
    &RingGtg,
    &RingCastle,
};
std::vector<Option*> keyRingOptions = {
    &RingFortress,
    &RingForest,
    &RingFire,
    &RingWater,
    &RingSpirit,
    &RingShadow,
    &RingWell,
    &RingGtg,
    &RingCastle,
};

/*-------------------------------
|           Timesavers           |
-------------------------------*/
Option SkipChildStealth = Option::Bool("Skip Child Stealth", //
    { "Don't Skip", "Skip" }, { childStealthDesc }, //
    OptionCategory::Setting, SKIP);
Option SkipTowerEscape = Option::Bool("Skip Tower Escape", //
    { "Don't Skip", "Skip" }, { skipTowerEscapeDesc }, //
    OptionCategory::Setting, SKIP);
Option SkipEponaRace = Option::Bool("Skip Epona Race", //
    { "Don't Skip", "Skip" }, { skipEponaRaceDesc });
Option SkipMinigamePhases = Option::Bool("Minigames repetitions", //
    { "Don't Skip", "Skip" }, { skipMinigamePhasesDesc });
Option FreeScarecrow = Option::Bool("Free Scarecrow", //
    { "Off", "On" }, { freeScarecrowDesc });
Option FourPoesCutscene = Option::Bool("Four Poes Cutscene", //
    { "Don't Skip", "Skip" }, { fourPoesDesc }, //
    OptionCategory::Setting, SKIP);
Option LakeHyliaOwl = Option::Bool("Lake Hylia Owl", //
    { "Don't Skip", "Skip" }, { lakeHyliaOwlDesc }, //
    OptionCategory::Setting, SKIP);
Option BigPoeTargetCount = Option::U8("Big Poe Target Count", //
    { NumOpts(1, 10) }, { bigPoeTargetCountDesc });
Option NumRequiredCuccos = Option::U8("Cuccos to return", //
    { NumOpts(0, 7) }, { numRequiredCuccosDesc });
Option KingZoraSpeed = Option::U8("King Zora Speed", //
    { "Fast", "Vanilla", "Random", "Custom" },
    { kingZoraSpeedFast, kingZoraSpeedVanilla, kingZoraSpeedRandom, kingZoraSpeedCustom });
Option ExactZoraSpeed = Option::U8(2, "Exact Shuffle Count", //
    { NumOpts(1, 128) }, { "" });
Option CompleteMaskQuest = Option::Bool("Complete Mask Quest", //
    { "Off", "On" }, { completeMaskDesc });
std::vector<Option*> timesaverOptions = {
    &SkipChildStealth,
    &SkipTowerEscape,
    &SkipEponaRace,
    &SkipMinigamePhases,
    &FreeScarecrow,
    &FourPoesCutscene,
    &LakeHyliaOwl,
    &BigPoeTargetCount,
    &NumRequiredCuccos,
    &KingZoraSpeed,
    &ExactZoraSpeed,
    &CompleteMaskQuest,
};

/*-------------------------------
|         Miscellaneous         |
-------------------------------*/
Option Racing = Option::Bool("Racing", //
    { "Off", "On" }, { racingDesc });
Option GossipStoneHints = Option::U8("Gossip Stone Hints", //
    { "No Hints", "Need Nothing", "Mask of Truth", "Shard of Agony" }, { gossipStonesHintsDesc }, //
    OptionCategory::Setting, HINTS_NEED_NOTHING);
Option HintDistribution = Option::U8(2, "Hint Distribution", //
    { "Useless", "Balanced", "Strong", "Very Strong", "Playthrough" },
    { uselessHintsDesc, balancedHintsDesc, strongHintsDesc, veryStrongHintsDesc, playthroughHintsDesc }, //
    OptionCategory::Setting, HINTDISTRIBUTION_BALANCED);
Option HintSpecificity = Option::U8(4, "Specificity", //
    { "General Area", "Exact Location" }, { hintSpecificityDesc });
Option BonusGossipHints = Option::Bool(4, "Bonus Hints", //
    { "Off", "On" }, { bonusGossipHintsDesc });
Option MiscHints = Option::U8("Miscellaneous Hints", //
    { "All Disabled", "All Enabled", "Choose" }, { miscHintsDesc }, //
    OptionCategory::Setting, TOGGLE_ALL_ENABLED);
Option ToTAltarHints = Option::Bool(2, "Temple of Time Altar", //
    { "Off", "On" }, { totAltarHintsDesc });
Option GanonHints = Option::Bool(2, "Ganondorf", //
    { "Off", "On" }, { ganonHintsDesc });
Option DampeHint = Option::Bool(2, "Dampe's Diary", //
    { "Off", "On" }, { dampeHintDesc });
Option SkulltulaHints = Option::Bool(2, "House of Skulltula", //
    { "Off", "On" }, { skulltulaHintDesc });
Option FishingHints = Option::Bool(2, "Fishing Prizes", //
    { "Off", "On" }, { fishingHintsDesc });
Option ClearerHints = Option::U8("Hint Clarity", //
    { "Obscure", "Ambiguous", "Clear" }, { obscureHintsDesc, ambiguousHintsDesc, clearHintsDesc });
Option CompassesShowReward = Option::U8("Compasses Show Rewards", //
    { "No", "Yes" }, { compassesShowRewardsDesc });
Option CompassesShowWotH = Option::U8("Compasses Show WotH", //
    { "No", "Yes" }, { compassesShowWotHDesc }, //
    OptionCategory::Setting, ON);
Option MapsShowDungeonMode = Option::U8("Maps Show Dungeon Modes", //
    { "No", "Yes" }, { mapsShowDungeonModesDesc }, //
    OptionCategory::Setting, ON);
Option StartingTime = Option::U8("Starting Time", //
    { "Day", "Night" }, { startingTimeDesc });
Option ChestAnimations = Option::Bool("Chest Animations", //
    { "Always Fast", "Match Contents" }, { chestAnimDesc });
Option ChestAppearance = Option::U8("Chest Appearance Mod", //
    { "Vanilla", "Texture", "Size + Texture", "Classic CSMC" },
    { chestVanillaDesc, chestTextureDesc, chestSizeTextureDesc, chestClassicDesc });
Option ChestAgony = Option::Bool(2, "Need Shard of Agony", //
    { "No", "Yes" }, { chestAgonyDesc });
Option ExtraShields = Option::U8("Keep Extra Shields", //
    { "Never (Vanilla)", "Only if random", "Always allowed" }, { extraShieldsDesc }, //
    OptionCategory::Setting, EXTRASHIELDS_RANDOM_ONLY);
Option GenerateSpoilerLog = Option::Bool("Generate Spoiler Log", //
    { "No", "Yes" }, { "" }, //
    OptionCategory::Setting, ON);
Option IngameSpoilers = Option::Bool("Ingame Spoilers", //
    { "Hide", "Show" }, { ingameSpoilersHideDesc, ingameSpoilersShowDesc });
bool HasNightStart = false;
std::vector<Option*> miscOptions = {
    &Racing,
    &GossipStoneHints,
    &HintDistribution,
    &HintSpecificity,
    &BonusGossipHints,
    &MiscHints,
    &ToTAltarHints,
    &GanonHints,
    &DampeHint,
    &SkulltulaHints,
    &FishingHints,
    &ClearerHints,
    &CompassesShowReward,
    &CompassesShowWotH,
    &MapsShowDungeonMode,
    &StartingTime,
    &ChestAnimations,
    &ChestAppearance,
    &ChestAgony,
    &ExtraShields,
    &GenerateSpoilerLog,
    &IngameSpoilers,
};

/*-------------------------------
|           Item Pool           |
-------------------------------*/
Option ItemPoolValue = Option::U8("Item Pool", //
    { "Minimal", "Scarce", "Balanced", "Plentiful" },
    { itemPoolMinimal, itemPoolScarce, itemPoolBalanced, itemPoolPlentiful }, //
    OptionCategory::Setting, ITEMPOOL_BALANCED);
Option IceTrapValue = Option::U8("Ice Traps", //
    { "Off", "Normal", "Extra", "Mayhem", "Onslaught" },
    { iceTrapsOff, iceTrapsNormal, iceTrapsExtra, iceTrapsMayhem, iceTrapsOnslaught }, //
    OptionCategory::Setting, ICETRAPS_NORMAL);
Option RemoveDoubleDefense = Option::Bool("Remove Double Defense", //
    { "No", "Yes" }, { removeDDDesc });
Option ProgressiveGoronSword = Option::Bool("Prog Goron Sword", //
    { "Disabled", "Enabled" }, { progGoronSword });
std::vector<Option*> itemPoolOptions = {
    &ItemPoolValue,
    &IceTrapValue,
    &RemoveDoubleDefense,
    &ProgressiveGoronSword,
};

/*-------------------------------
|         Item Usability        |
-------------------------------*/
Option FaroresWindAnywhere = Option::Bool("Farore's Wind Anywhere", //
    { "Disabled", "Enabled" }, { faroresWindAnywhereDesc });
Option AgeItemsToggle = Option::U8("Lift Age Restrictions", //
    { "All Disabled", "All Enabled", "Choose" }, { ageRestrictionsDesc });
Option AgeItemsInLogic = Option::Bool(1, "Consider in Logic", //
    { "No", "Yes" }, { ageItemsInLogicDesc });
Option StickAsAdult = Option::Bool(2, "Adult Deku Stick", //
    { "Disabled", "Enabled" }, { adultStickDesc });
Option BoomerangAsAdult = Option::Bool(2, "Adult Boomerang", //
    { "Disabled", "Enabled" }, { adultBoomerangDesc });
Option HammerAsChild = Option::Bool(2, "Child Hammer", //
    { "Disabled", "Enabled" }, { childHammerDesc });
Option SlingshotAsAdult = Option::Bool(2, "Adult Slingshot", //
    { "Disabled", "Enabled" }, { adultSlingshotDesc });
Option BowAsChild = Option::Bool(2, "Child Bow", //
    { "Disabled", "Enabled" }, { childBowDesc });
Option HookshotAsChild = Option::Bool(2, "Child Hookshot", //
    { "Disabled", "Enabled" }, { childHookshotDesc });
Option IronBootsAsChild = Option::Bool(2, "Child Iron Boots", //
    { "Disabled", "Enabled" }, { childIronBootsDesc });
Option HoverBootsAsChild = Option::Bool(2, "Child Hover Boots", //
    { "Disabled", "Enabled" }, { childHoverBootsDesc });
Option MasksAsAdult = Option::Bool(2, "Adult Masks", //
    { "Disabled", "Enabled" }, { adultMasksDesc });
Option KokiriSwordAsAdult = Option::Bool(2, "Adult Kokiri Sword", //
    { "Disabled", "Enabled" }, { adultKokiriSwordDesc });
Option MasterSwordAsChild = Option::Bool(2, "Child Master Sword", //
    { "Disabled", "Enabled" }, { childMasterSwordDesc });
Option BiggoronSwordAsChild = Option::Bool(2, "Child Biggoron Sword", //
    { "Disabled", "Enabled" }, { childBiggoronSwordDesc });
Option DekuShieldAsAdult = Option::Bool(2, "Adult Deku Shield", //
    { "Disabled", "Enabled" }, { adultDekuShieldDesc });
Option MirrorShieldAsChild = Option::Bool(2, "Child Mirror Shield", //
    { "Disabled", "Enabled" }, { childMirrorShieldDesc });
Option GoronTunicAsChild = Option::Bool(2, "Child Goron Tunic", //
    { "Disabled", "Enabled" }, { childGoronTunicDesc });
Option ZoraTunicAsChild = Option::Bool(2, "Child Zora Tunic", //
    { "Disabled", "Enabled" }, { childZoraTunicDesc });
Option RestoreISG = Option::Bool("Restore ISG", //
    { "Disabled", "Enabled" }, { restoreISGdesc }, //
    OptionCategory::Setting, ON);
Option GkDurability = Option::U8("GK Durability", //
    { "Vanilla", "Random Risk", "Random Safe" },
    { gkDurabilityVanilla, gkDurabilityRandomRisk, gkDurabilityRandomSafe });
Option RetroAmmo = Option::Bool("Rupees as Ammo", //
    { "Disabled", "Enabled" }, { retroAmmoDesc });
std::vector<Option*> itemUsabilityOptions = {
    &FaroresWindAnywhere,
    &AgeItemsToggle,
    &AgeItemsInLogic,
    &StickAsAdult,
    &BoomerangAsAdult,
    &HammerAsChild,
    &SlingshotAsAdult,
    &BowAsChild,
    &HookshotAsChild,
    &IronBootsAsChild,
    &HoverBootsAsChild,
    &MasksAsAdult,
    &KokiriSwordAsAdult,
    &MasterSwordAsChild,
    &BiggoronSwordAsChild,
    &DekuShieldAsAdult,
    &MirrorShieldAsChild,
    &GoronTunicAsChild,
    &ZoraTunicAsChild,
    &RestoreISG,
    &GkDurability,
    &RetroAmmo,
};

/*-------------------------------
|            Gameplay           |
-------------------------------*/
Option FastBunnyHood = Option::Bool("Fast Bunny Hood", //
    { "Off", "On" }, { fastBunnyHoodDesc });
Option KeepFWWarpPoint = Option::Bool("Keep FW Warp Point", //
    { "Off", "On" }, { keepFWWarpPointDesc });
Option DamageMultiplier = Option::U8("Damage Multiplier", //
    { "x1/2", "x1", "x2", "x4", "x8", "x16", "OHKO" }, { damageMultiDesc }, //
    OptionCategory::Setting, DAMAGEMULTIPLIER_DEFAULT);
Option BonkDamage = Option::U8("Bonk Damage", //
    { "0", "1/4", "1/2", "1", "2", "4", "OHKO" }, { bonkDamageDesc });
Option Permadeath = Option::Bool("Permadeath", //
    { "Off", "On" }, { permadeathDesc });
Option GloomMode = Option::U8("Gloom Mode", //
    { "Off", "Death", "Damage", "Collision", "Empty" },
    { gloomModeOffDesc, gloomModeDeathDesc, gloomModeDamageDesc, gloomModeCollisionDesc, gloomModeEmptyDesc });
Option RandomTrapDmg = Option::U8("Random Trap Damage", //
    { "Off", "Basic", "Advanced" }, { randomTrapDmgDesc, basicTrapDmgDesc, advancedTrapDmgDesc }, //
    OptionCategory::Setting, RANDOMTRAPS_BASIC);
Option FireTrap = Option::Bool(2, "Fire Trap", //
    { "Off", "On" }, { fireTrapDesc }, //
    OptionCategory::Setting, ON);
Option AntiFairyTrap = Option::Bool(2, "Anti-Fairy Trap", //
    { "Off", "On" }, { antiFairyTrapDesc }, //
    OptionCategory::Setting, ON);
Option RupoorTrap = Option::Bool(2, "Rupoor Trap", //
    { "Off", "On" }, { rupoorTrapDesc }, //
    OptionCategory::Setting, ON);
Option RupoorTrapSeverity = Option::U8(4, "Severity", //
    { "10", "Random Ratio", "Bankruptcy" }, { rupoorTrapSeverityDesc }, //
    OptionCategory::Setting, RUPOORTRAPSEVERITY_TEN);
Option CurseTraps = Option::Bool(2, "Curse Traps", //
    { "Off", "On" }, { curseTrapsDesc }, //
    OptionCategory::Setting);
Option ScreenTraps = Option::Bool(4, "Screen Traps", //
    { "Off", "On" }, { screenTrapsDesc }, //
    OptionCategory::Setting);
Option ExtraArrowEffects = Option::Bool("Extra Arrow Effects", //
    { "Off", "On" }, { extraArrowEffectsDesc });
Option HyperActors = Option::U8("Hyper Actors", //
    { "All Off", "All On", "Choose" }, { hyperActorsDesc });
Option HyperBosses = Option::Bool(2, "Hyper Bosses", //
    { "Off", "On" }, { hyperBossesDesc });
Option HyperMiddleBosses = Option::Bool(2, "Hyper Middle Bosses", //
    { "Off", "On" }, { hyperMiddleBossesDesc });
Option HyperEnemies = Option::Bool(2, "Hyper Enemies", //
    { "Off", "On" }, { hyperEnemiesDesc });
Option FreeCamera = Option::Bool("Free Camera", //
    { "Off", "On" }, { freeCamDesc }, //
    OptionCategory::Setting, ON);
Option RandomGsLocations = Option::Bool("Random GS Locations", //
    { "Off", "On" }, { randomGsLocationsDesc });
Option GsLocGuaranteeNew = Option::Bool(2, "Guarantee New", //
    { "Off", "On" }, { gsLocGuaranteeNewDesc });
Option RandomSongNotes = Option::Bool("Random Ocarina Melodies", //
    { "Off", "On" }, { randomSongNotesDesc });
Option FrogSongTimeMult = Option::U8("Frog Song Timer", //
    { "1x", "2x", "3x", "4x" }, { frogSongTimeMultDesc });
std::vector<Option*> gameplayOptions = {
    &FastBunnyHood,
    &KeepFWWarpPoint,
    &DamageMultiplier,
    &BonkDamage,
    &Permadeath,
    &GloomMode,
    &RandomTrapDmg,
    &FireTrap,
    &AntiFairyTrap,
    &RupoorTrap,
    &RupoorTrapSeverity,
    &CurseTraps,
    &ScreenTraps,
    &ExtraArrowEffects,
    &HyperActors,
    &HyperBosses,
    &HyperMiddleBosses,
    &HyperEnemies,
    &FreeCamera,
    &RandomGsLocations,
    &GsLocGuaranteeNew,
    &RandomSongNotes,
    &FrogSongTimeMult,
};

/*-------------------------------
|          Multiplayer          |
-------------------------------*/
Option MP_Enabled = Option::U8("Multiplayer", //
    { "Off", "On (Local)" }, { mp_EnabledDesc });
Option MP_SharedProgress = Option::Bool("Shared Progress", //
    { "Off", "On" }, { mp_SharedProgressDesc });
Option MP_SyncId = Option::U8(2, "Sync ID", //
    { NumOpts(1, 8) }, { mp_SyncIdDesc }, OptionCategory::Cosmetic);
Option MP_SharedHealth = Option::Bool("Shared Health", //
    { "Off", "On" }, { mp_SharedHealthDesc });
Option MP_SharedRupees = Option::Bool("Shared Rupees", //
    { "Off", "On" }, { mp_SharedRupeesDesc });
Option MP_SharedAmmo = Option::Bool("Shared Ammo", //
    { "Off", "On" }, { mp_SharedAmmoDesc });
std::vector<Option*> multiplayerOptions = {
    &MP_Enabled,
    &MP_SharedProgress,
    &MP_SyncId,
    &MP_SharedHealth,
    &MP_SharedRupees,
    &MP_SharedAmmo,
};

/*-------------------------------
|            Presets            |
-------------------------------*/
Menu loadPremadeRandomizationPreset = Menu::Action("Load Premade Preset", LOAD_PREMADE_RANDOMIZATION_PRESET);
Menu loadCustomRandomizationPreset = Menu::Action("Load Custom Preset", LOAD_CUSTOM_RANDOMIZATION_PRESET);
Menu saveCustomRandomizationPreset = Menu::Action("Save Custom Preset", SAVE_CUSTOM_RANDOMIZATION_PRESET);
Menu deleteCustomRandomizationPreset = Menu::Action("Delete Custom Preset", DELETE_CUSTOM_RANDOMIZATION_PRESET);
Menu resetToDefaultRandomizationSettings =
    Menu::Action("Reset to Default Settings", RESET_TO_DEFAULT_RANDOMIZATION_SETTINGS);

std::vector<Menu*> randomizationPresetItems = {
    &loadPremadeRandomizationPreset,
    &loadCustomRandomizationPreset,
    &saveCustomRandomizationPreset,
    &deleteCustomRandomizationPreset,
    &resetToDefaultRandomizationSettings,
};

Menu loadCustomCosmeticPreset = Menu::Action("Load Custom Preset", LOAD_CUSTOM_COSMETIC_PRESET);
Menu saveCustomCosmeticPreset = Menu::Action("Save Custom Preset", SAVE_CUSTOM_COSMETIC_PRESET);
Menu deleteCustomCosmeticPreset = Menu::Action("Delete Custom Preset", DELETE_CUSTOM_COSMETIC_PRESET);
Menu resetToDefaultCosmetics = Menu::Action("Reset to Default Settings", RESET_TO_DEFAULT_COSMETICS);

std::vector<Menu*> cosmeticPresetItems = {
    &loadCustomCosmeticPreset,
    &saveCustomCosmeticPreset,
    &deleteCustomCosmeticPreset,
    &resetToDefaultCosmetics,
};

Menu randomizationSettingsPresets = Menu::SubMenu("Randomization Settings Presets", &randomizationPresetItems);
Menu cosmeticSettingsPresets = Menu::SubMenu("Cosmetic Settings Presets", &cosmeticPresetItems);

std::vector<Menu*> settingsPresetItems = {
    &randomizationSettingsPresets,
    &cosmeticSettingsPresets,
};

} // namespace Settings
