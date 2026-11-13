/*
 * Setting Descriptions for Open and World menus.
 * Mostly copied from OoT Randomizer tooltips with minor edits.
 */

#include "descriptions.hpp"

//  "-----------SCREEN WIDTH (50 characters)-----------"

/*------------------------------
|      RANDOMIZE SETTINGS      |
------------------------------*/
Description openRandomize{
    "Randomize all Open Settings.",
};
Description worldRandomize{
    "Randomize all World Settings except for MQ",
    "dungeons.",
};

/*------------------------------
|           FOREST             |
------------------------------*/
Description forestOpen{
    "Mido no longer blocks the path to the Deku Tree,",
    "and the Kokiri boy no longer blocks the path out",
    "of the forest.",
};
Description forestClosed{
    "Beating Deku Tree is logically required to leave",
    "the forest area (Kokiri Forest/Lost Woods/Sacred",
    "Forest Meadow/Deku Tree), while the Kokiri Sword",
    "and a Deku Shield are required to access the Deku",
    "Tree. Items needed for this will be guaranteed",
    "inside the forest area. This setting is",
    "incompatible with starting as adult.",
};
Description forestClosedDeku{
    "The Kokiri boy no longer blocks the path out of",
    "the forest, but Mido still blocks the path to the",
    "Deku Tree, requiring Kokiri Sword and Deku Shield",
    "to access the Deku Tree.",
};
/*------------------------------
|        KAKARIKO GATE         |
------------------------------*/
Description kakGateOpen{
    "The gate is always open instead of needing",
    "Zelda's Letter. The Happy Mask Shop opens upon",
    "obtaining Zelda's Letter without needing to show",
    "it to the guard.",
};
Description kakGateClosed{
    "The gate and the Happy Mask Shop both remain",
    "closed until showing Zelda's Letter to the guard",
    "in Kakariko.",
};
/*------------------------------
|        DOOR OF TIME          |
------------------------------*/
Description doorOfTimeOpen{
    "The Door of Time starts opened instead of needing",
    "to play the Song of Time.",
};
Description doorOfTimeClosed{
    "Only an Ocarina and the Song of Time need to be",
    "found to open the Door of Time.",
};
Description doorOfTimeIntended{
    "The Ocarina of Time, the Song of Time, and",
    "all Spiritual Stones need to be found to",
    "open the Door of Time.",
};
/*------------------------------
|       ZORA'S FOUNTAIN        |
------------------------------*/
Description fountainNormal{
    "King Zora obstructs the way to Zora's Fountain.",
    "Ruto's Letter must be shown as child in order to",
    "move him for both eras.",
};
Description fountainAdult{
    "King Zora is always moved in the adult era. This",
    "means Ruto's Letter is only required to access",
    "Zora's Fountain as child.",
};
Description fountainOpen{
    "King Zora starts as moved in both the child and",
    "adult eras. This also removes Ruto's Letter from",
    "the pool since it can't be used.",
};
/*------------------------------
|         JABU-JABU            |
------------------------------*/
Description jabuJabuCloseDesc{
    "Jabu-Jabu's mouth stays closed until a fish is",
    "fed.",
};
Description jabuJabuOpenDesc{
    "Jabu-Jabu's mouth is always open.",
};
/*------------------------------
|       GERUDO FORTRESS        |
------------------------------*/
Description gerudoNormal{
    "All 4 carpenters can be rescued.",
};
Description gerudoFast{
    "Only the bottom left carpenter must be rescued.",
};
Description gerudoOpen{
    "The carpenters are rescued from the start of the",
    "game, and if Shuffle Gerudo Card is disabled,",
    "the player starts with the Gerudo Card in the",
    "inventory allowing access to Gerudo Training",
    "Grounds.",
};
/*------------------------------
|        RAINBOW BRIDGE        |
------------------------------*/
Description bridgeOpen{
    "The Rainbow Bridge is always present.",
};
Description bridgeVanilla{
    "The Rainbow Bridge requires Shadow and Spirit",
    "Medallions as well as Light Arrows.",
};
Description bridgeStones{
    "The Rainbow Bridge requires collecting a",
    "configurable number of Spiritual Stones.",
};
Description bridgeMedallions{
    "The Rainbow Bridge requires collecting a",
    "configurable number of Medallions.",
};
Description bridgeRewards{
    "The Rainbow Bridge requires collecting a",
    "configurable number of Dungeon Rewards.",
};
Description bridgeDungeons{
    "The Rainbow Bridge requires completing a",
    "configurable number of Dungeons.",
    "",
    "Dungeons are considered complete when Link steps",
    "into the blue warp at the end of them.",
};
Description bridgeTokens{
    "The Rainbow Bridge requires collecting a",
    "configurable number of Gold Skulltula Tokens.",
};
Description bridgeHearts{
    "The Rainbow Bridge requires collecting a",
    "configurable number of Hearts.",
};
/*------------------------------
|      BRIDGE CONDITIONS       |
------------------------------*/
Description bridgeStoneCountDesc{
    "Set the number of Spiritual Stones required to",
    "spawn the Rainbow Bridge.",
};
Description bridgeMedallionCountDesc{
    "Set the number of Medallions required to spawn the",
    "Rainbow Bridge.",
};
Description bridgeRewardCountDesc{
    "Set the number of Dungeon Rewards (Spiritual",
    "Stones and Medallions) required to spawn the",
    "Rainbow Bridge.",
};
Description bridgeDungeonCountDesc{
    "Set the number of completed dungeons required to",
    "spawn the Rainbow Bridge.",
};
Description bridgeTokenCountDesc{
    "Set the number of Gold Skulltula Tokens required",
    "to spawn the Rainbow Bridge.",
};
Description bridgeHeartCountDesc{
    "Set the number of Hearts required to spawn the",
    "Rainbow Bridge.",
};
/*------------------------------
|     RANDOM GANONS TRIALS     |
------------------------------*/
Description randomGanonsTrialsDesc{
    "Sets a random number of required trials to enter",
    "Ganon's Tower.",
};
/*------------------------------
|     GANON'S TRIAL COUNT      |
------------------------------*/
Description ganonsTrialCountDesc{
    "Set the number of trials required to enter",
    "Ganon's Tower. Trials will be randomly selected.",
};
/*------------------------------
|         STARTING AGE         |
------------------------------*/
Description ageDesc{
    "Choose which age Link will start as.",
    "",
    "Only the child option is compatible with Closed",
    "Forest.",
    "",
    "Child will also be forced if Door of Time is set",
    "to intended and ocarinas are unshuffled unless you",
    "start with an ocarina already in your inventory.",
};
/*------------------------------
|      SHUFFLE ENTRANCES       |
------------------------------*/
Description shuffleEntrancesDesc{
    "Shuffle where the entrances between areas lead to.",
    "If turned on, select which kinds of entrances you",
    "want shuffled in the options below. Note that some",
    "types of entrances can have wildly varying",
    "generation times.",
};

/*------------------------------
|       DUNGEON ENTRANCES      |
------------------------------*/
Description dungeonEntrancesDesc{
    "Shuffle the pool of dungeon entrances, including",
    "Bottom of the Well, Ice Cavern, and Gerudo",
    "Training Grounds. Shuffling Ganon's Castle can",
    "be enabled separately.",
    "",
    "Additionally, the entrances of Deku Tree, Fire",
    "Temple, Bottom of the Well and Gerudo Training",
    "Ground are opened for both adult and child.",
};
/*------------------------------
|       BOSS ENTRANCES         |
------------------------------*/
Description bossEntrancesDesc{
    "Shuffle the pool of dungeon boss entrances.",
    "This affects the boss rooms of all stone and",
    "medallion dungeons.",
    "",
    "Child and adult boss rooms can be shuffled",
    "separately.",
    "Child may be expected to defeat Phantom Ganon",
    "and/or Bongo Bongo.",
};
/*------------------------------
|      OVERWORLD ENTRANCES     |
------------------------------*/
Description overworldEntrancesDesc{
    "Shuffle the pool of Overworld entrances, which",
    "corresponds to almost all loading zones between",
    "Overworld areas.",
    "",
    "Some entrances are unshuffled to avoid issues:",
    "- Hyrule Castle Courtyard and Garden entrance",
    "- Both Market Back Alley entrances",
    "- Gerudo Valley to Lake Hylia (unless entrances",
    "  are decoupled)",
};
/*------------------------------
|      INTERIOR ENTRANCES      |
------------------------------*/
Description interiorEntrancesOff{
    "Interior entrances will not be shuffled.",
};
Description interiorEntrancesSimple{
    "Shuffle the pool of interior entrances which",
    "contains most Houses and all Great Fairies.",
};
Description interiorEntrancesAll{
    "An extended version of 'Simple' with some extra",
    "places:",
    "- Windmill",
    "- Link's House",
    "- Temple of Time",
    "- Kakariko Potion Shop.",
};
/*------------------------------
|       GROTTO ENTRANCES       |
------------------------------*/
Description grottoEntrancesDesc{
    "Shuffle the pool of grotto entrances, including",
    "all graves, small Fairy Fountains and the Lost",
    "Woods Stage.",
};
/*------------------------------
|          OWL DROPS           |
------------------------------*/
Description owlDropsDesc{
    "Randomize where Kaepora Gaebora (the Owl) drops",
    "you at when you talk to him at Lake Hylia or at",
    "the top of Death Mountain Trail.",
};
/*------------------------------
|          WARP SONGS          |
------------------------------*/
Description warpSongsDesc{
    "Randomize where each of the 6 warp songs leads to.",
};

/*------------------------------
|       OVERWORLD SPAWNS       |
------------------------------*/
Description overworldSpawnsDesc{
    "Randomize where you start as Child or Adult when",
    "loading a save in the Overworld. This means you",
    "may not necessarily spawn inside Link's House or",
    "Temple of Time.",
    "",
    "This stays consistent after saving and loading the",
    "game again.",
};
/*------------------------------
|     MIXED ENTRANCE POOLS     |
------------------------------*/
Description mixedPoolsDesc{
    "Shuffle entrances into a mixed pool instead of",
    "separate ones. For example, enabling the settings",
    "to shuffle grotto, dungeon, and overworld",
    "entrances and selecting grotto and dungeon",
    "entrances here will allow a dungeon to be inside a",
    "grotto or vice versa, while overworld entrances",
    "are shuffled in their own separate pool and",
    "indoors stay vanilla.",
};
Description mixDungeonsDesc{
    "Dungeon entrances will be part of the mixed pool.",
};
Description mixOverworldDesc{
    "Overworld entrances will be part of the mixed",
    "pool.",
};
Description mixInteriorsDesc{
    "Interior entrances will be part of the mixed pool.",
};
Description mixGrottosDesc{
    "Grotto entrances will be part of the mixed pool.",
};
/*------------------------------
|      DECOUPLED ENTRANCES     |
------------------------------*/
Description decoupledEntrancesDesc{
    "Decouple entrances when shuffling them. This means",
    "you are no longer guaranteed to end up back where ",
    "you came from when you go back through an",
    "entrance. This also adds the one-way entrance from",
    "Gerudo Valley to Lake Hylia in the pool of",
    "overworld entrances when they are shuffled.",
    "Boss entrances are currently excluded from this",
    "and remain coupled regardless.",
};
/*------------------------------
|      BOMBCHUS IN LOGIC       |
------------------------------*/
Description bombchuLogicDesc{
    "Bombchus are properly considered in logic.",
    "They can be replenished in shops, or through",
    "bombchu drops, if those are enabled.",
    "",
    "Bombchu Bowling is opened by bombchus.",
};
/*------------------------------
|          AMMO DROPS          |
------------------------------*/
Description defaultAmmoDropsDesc{
    "Bombs, arrows, seeds, nuts, sticks and",
    "magic jars appear as normal.",
};
Description bombchuDropsDesc{
    "Bombs, arrows, seeds, nuts, sticks and",
    "magic jars appear as normal.",
    "Bombchus can sometimes replace bomb drops.",
};
Description noAmmoDropsDesc{
    "All ammo drops will be replaced by blue rupees,",
    "except for Deku Sticks.",
    "Ammo upgrades will only refill ammo by 10 units.",
};
/*------------------------------
|    HEART DROPS AND REFILLS   |
------------------------------*/
Description defaultHeartDropsDesc{
    "Heart drops will appear as normal.",
    "Health upgrades fully heal Link when picked up.",
    "Fairies heal Link as normal.",
};
Description noHeartDropsDesc{
    "Heart drops will be replaced by green rupees.",
    "Health upgrades fully heal Link when picked up.",
    "Fairies heal Link as normal.",
};
Description noHeartRefillDesc{
    "Heart drops will appear as normal.",
    "Health upgrades don't heal Link when picked up.",
    "Fairies heal Link by only 3 hearts.",
};
Description scarceHeartsDesc{
    "Heart drops will be replaced by green rupees.",
    "Health upgrades don't heal Link when picked up.",
    "Fairies heal Link by only 3 hearts.",
};
/*------------------------------
|       MQ DUNGEON COUNT       |
------------------------------*/
Description mqDungeonCountDesc{
    "Specify the number of Master Quest dungeons to",
    "appear in the game. Which dungeons become Master",
    "Quest will be chosen at random.",
};
/*------------------------------
|        SET MQ DUNGEONS       |
------------------------------*/
Description setDungeonTypesDesc{
    "If set, you can choose specific dungeons to be",
    "vanilla, MQ, or random",
};
/*------------------------------
|         TRIFORCE HUNT        |
------------------------------*/
Description triforceHuntDesc{
    "Pieces of the Triforce have been scattered around",
    "the world. Find some of them to beat the game.",
    "",
    "Game is saved on completion, and Ganon's Castle",
    "key is given if beating the game again is desired.",
};
Description triforcePiecesTotalDesc{
    "Set the total number of pieces that will appear",
    "in the world.",
    "",
    "Hold A to scroll faster.",
};
Description triforcePiecesRequiredDesc{
    "Set the number of pieces required to beat the",
    "game.",
    "",
    "Hold A to scroll faster.",
};
/*------------------------------
|       ENEMY RANDOMIZER       |
------------------------------*/
Description enemizerDesc{
    "Randomize most enemies in the game.",
    "",
    "WARNING: Incompatible with Master Quest Logic.",
};
Description enemizerListDesc{
    "Scroll to open the Enemy List.",
};
Description enemyRandomizedDesc{
    "This enemy will be included in the pool of",
    "random enemies.",
};
Description enemyVanillaDesc{
    "This enemy will be excluded from the random pool,",
    "but it will appear at its vanilla locations.",
};
Description enemyRemovedDesc{
    "This enemy will be excluded from the random pool,",
    "and it won't appear at randomized locations.",
    "",
    "Exception: if all possible options for a location",
    "are removed, that location will revert to using",
    "its vanilla enemy.",
};
