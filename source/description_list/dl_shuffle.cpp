/*
 * Setting Descriptions for Shuffle menus.
 */

#include "descriptions.hpp"

//  "-----------SCREEN WIDTH (50 characters)-----------"

/*------------------------------
|      RANDOMIZE SETTINGS      |
------------------------------*/
Description shuffleRandomize{
    "Randomize all Shuffle Settings.",
};
Description dungeonRandomize{
    "Randomize all Dungeon Shuffle Settings.",
};

/*------------------------------
|   SHUFFLE DUNGEON REWARDS    |
------------------------------*/
Description shuffleRewardsEndOfDungeon{
    "Medallions and Spiritual Stones will be given as",
    "rewards for beating dungeons.",
    "",
    "This setting will force Link's Pocket to be a",
    "Medallion or Spiritual Stone.",
};
Description shuffleRewardsAnyDungeon{
    "Medallions and Spiritual Stones can only appear",
    "inside of dungeons.",
};
Description shuffleRewardsOverworld{
    "Medallions and Spiritual Stones can only appear",
    "outside of dungeons.",
};
Description shuffleRewardsAnywhere{
    "Medallions and Spiritual Stones can appear",
    "anywhere.",
};
/*------------------------------
|        LINK'S POCKET         |
------------------------------*/
Description linksPocketDungeonReward{
    "Link will start with a Dungeon Reward in his",
    "inventory.",
};
Description linksPocketAdvancement{
    "Link will receive a random advancement item at the",
    "beginning of the playthrough.",
};
Description linksPocketAnything{
    "Link will receive a random item from the item pool",
    "at the beginning of the playthrough.",
};
Description linksPocketNothing{
    "Link will start with a very useful green rupee.",
};
/*------------------------------
|         SONG SHUFFLE         |
------------------------------*/
Description songsSongLocations{
    "Songs will only appear at locations that normally",
    "teach songs.",
};
Description songsDungeonRewards{
    "Songs appear at the end of dungeons. For major",
    "dungeons, they will be at the boss heart container",
    "location. The remaining 4 songs are placed at:",
    "- Zelda's Lullaby Location",
    "- Ice Cavern's Serenade of Water Location",
    "- Bottom of the Well's Lens of Truth Location",
    "- Gerudo Training Ground's Ice Arrow Location",
};
Description songsAllLocations{
    "Songs can appear in any location.",
};

/*------------------------------
|         SHOPSANITY           |
------------------------------*/
Description shopsOff{
    "All shop items will be the same as vanilla.",
};
Description shopsZero{
    "Vanilla shop items will be shuffled among",
    "different shops.",
};
Description shopsOne{
    "Vanilla shop items will be shuffled among",
    "different shops, and each shop will contain",
    "one non-vanilla shop item.",
};
Description shopsTwo{
    "Vanilla shop items will be shuffled among",
    "different shops, and each shop will contain",
    "two non-vanilla shop items.",
};
Description shopsThree{
    "Vanilla shop items will be shuffled among",
    "different shops, and each shop will contain",
    "three non-vanilla shop items.",
};
Description shopsFour{
    "Vanilla shop items will be shuffled among",
    "different shops, and each shop will contain",
    "four non-vanilla shop items.",
};
Description shopsRandom{
    "Vanilla shop items will be shuffled among",
    "different shops, and each shop will contain",
    "1-4 non-vanilla shop items.",
};
Description shopPriceRandom{
    "Prices of shuffled shop items are random",
    "varying between 0 and 295 rupees.",
};
Description shopPriceAffordable{
    "Prices of shuffled shop items are 10 rupees.",
};
Description shopPriceChild{
    "Prices of shuffled shop items are random",
    "varying between 0 and 99 rupees.",
};
Description shopPriceAdult{
    "Prices of shuffled shop items are random",
    "varying between 0 and 200 rupees.",
};
Description shopPriceGiant{
    "Prices of shuffled shop items are random",
    "varying between 0 and 500 rupees.",
};
Description shopPriceTycoon{
    "Prices of shuffled shop items are random",
    "varying between 0 and 999 rupees.",
};
/*------------------------------
|         TOKENSANITY          |
------------------------------*/
Description tokensOff{
    "GS locations will not be shuffled.",
};
Description tokensDungeon{
    "This only shuffles the GS locations that are",
    "within dungeons, increasing the value of most",
    "dungeons and making internal dungeon exploration",
    "more diverse.",
};
Description tokensOverworld{
    "This only shuffles the GS locations that are",
    "outside of dungeons.",
};
Description tokensAllTokens{
    "Effectively adds 100 new locations for items to",
    "appear.",
};

/*------------------------------
|        SCRUB SHUFFLE         |
------------------------------*/
Description scrubsOff{
    "Only the 3 Scrubs that give one-time items in the",
    "vanilla game (PoH, Deku Nut capacity, and Deku",
    "Stick capacity) will have random items.",
};
Description scrubsAffordable{
    "All Scrub prices will be reduced to 10 rupees each",
};
Description scrubsExpensive{
    "All Scrub prices will be their vanilla prices.",
    "This will require spending over 1000 rupees on",
    "Scrubs.",
};
Description scrubsRandomPrices{
    "All Scrub prices will be between 0-95 rupees. This",
    "will on average be very, very expensive overall.",
};
/*------------------------------
|         SHUFFLE COWS         |
------------------------------*/
Description shuffleCowsDesc{
    "Enabling this will let cows give you items upon",
    "performing Epona's song in front of them. There",
    "are 9 cows, and an extra in MQ Jabu.",
};

/*------------------------------
|     SHUFFLE KOKIRI SWORD     |
------------------------------*/
Description kokiriSwordDesc{
    "Enabling this shuffles the Kokiri Sword into the",
    "item pool.",
    "",
    "This will require extensive use of sticks until",
    "the sword is found.",
};
/*------------------------------
|     SHUFFLE MASTER SWORD     |
------------------------------*/
Description masterSwordDesc{
    "Enabling this shuffles the Master Sword into the",
    "item pool.",
    "",
    "Adult Link will start with a second free item",
    "instead of the Master Sword. If you haven't found",
    "the Master Sword before facing Ganon, you won't",
    "receive it during the fight.",
};
/*------------------------------
|       SHUFFLE OCARINAS       |
------------------------------*/
Description ocarinasDesc{
    "Enabling this shuffles the Fairy Ocarina and the",
    "Ocarina of Time into the item pool.",
    "",
    "This will require finding an Ocarina before being",
    "able to play songs.",
};
/*------------------------------
|      SHUFFLE WEIRD EGG       |
------------------------------*/
Description weirdEggDesc{
    "Enabling this shuffles the Weird Egg from Malon",
    "into the item pool.",
    "This will require finding the Weird Egg to talk to",
    "Zelda in Hyrule Castle, which in turn locks",
    "rewards from Impa, Saria, Malon, and Talon.",
};
/*------------------------------
|    SHUFFLE ZELDAS LETTER     |
------------------------------*/
Description zeldasLetterDesc{
    "Enabling this shuffles Zelda's Letter into the",
    "item pool.",
    "This will require finding the letter to open the",
    "Happy Mask Shop and the gate in Kakariko if it is",
    "set to closed.",
};
/*------------------------------
|     SHUFFLE GERUDO TOKEN     |
------------------------------*/
Description gerudoTokenDesc{
    "Enabling this shuffles the Gerudo Token into the",
    "item pool.",
    "",
    "The Gerudo Token is required to enter the Gerudo",
    "Training Ground.",
};
/*------------------------------
|      SHUFFLE MAGIC BEANS     |
------------------------------*/
Description magicBeansDesc{
    "Enabling this adds a pack of 10 beans to the item",
    "pool and changes the Magic Bean Salesman to sell a",
    "random item at a price of 60 rupees.",
};
/*------------------------------
|   SHUFFLE FROG SONG RUPEES   |
------------------------------*/
Description frogSongRupeesDesc{
    "Enabling this adds 5 Purple Rupees to the item",
    "pool and shuffles the rewards from playing Zelda's",
    "Lullaby, Epona's Song, Saria's Song, Sun's Song,",
    "and Song of Time to the frogs in Zora's River.",
};
/*------------------------------
|       SHUFFLE MERCHANTS      |
------------------------------*/
Description merchantsDesc{
    "Enabling this changes Medigoron, Granny and the",
    "Carpet Salesman to sell a random item once at a",
    "high price (100 for Granny, 200 for the others).",
    "",
    "A Giant's Knife and a pack of Bombchus will be",
    "added to the item pool, and one of the bottles",
    "will contain a Blue Potion.",
};
Description merchantsHintsDesc{
    "These hints will make the merchants tell you",
    "which item they're selling.",
    "",
    "The Hint Clarity setting will affect how they",
    "refer to the item.",
};
/*------------------------------
|     SHUFFLE ADULT TRADE      |
------------------------------*/
Description adultTradeDesc{
    "Enabling this adds all of the adult trade quest",
    "items to the pool, each of which can be traded",
    "for a unique reward. You will be able to choose",
    "which of your owned adult trade items is visible",
    "in the inventory by selecting the item and using",
    "the L and R buttons. If disabled, only the Claim",
    "Check will be found in the pool.",
};
/*------------------------------
|    SHUFFLE CHEST MINIGAME    |
------------------------------*/
Description chestMinigameDesc{
    "The 5 key chests in the Treasure Chest Shop will",
    "be randomized, and the 6 keys will be added to the",
    "pool. The rupee chests will be replaced by traps.",
    "Also, the shop owner is on vacation, so he can't",
    "close any chests or doors once you leave.",
    "",
    "If you choose the \"pack\" option, you will get",
    "all the keys at once, in a single item.",
};
/*------------------------------
|     SHUFFLE ENEMY SOULS      |
------------------------------*/
Description enemySoulDesc{
    "Enemies will be invincible until you find their",
    "\"soul\".",
    "Each enemy type will have a soul added into the",
    "item pool.",
    "",
    "You can exclude some enemies by adding their",
    "souls in the Starting Inventory.",
    "",
    "WARNING: Incompatible with Master Quest Logic.",
};
/*------------------------------
|   SHUFFLE OCARINA BUTTONS    |
------------------------------*/
Description ocarinaButtonsDesc{
    "Enabling this locks all Ocarina inputs, and adds",
    "5 new items to find that each unlock one of the 5",
    "Ocarina notes.",
    "",
    "They can also be added to the Starting Inventory.",
};
/*------------------------------
|  SHUFFLE FREESTANDING RUPEES |
------------------------------*/
Description shuffleRupeesDesc{
    "Shuffles all freestanding visible rupees",
    "that are placed in the world without player",
    "intervention. So it does include Rupees that are",
    "placed in other objects like boulders, but it",
    "doesn't include Wonder Items or Rupees that spawn",
    "from the Goron City spinning pot or the pots in",
    "Shadow Temple.",
};
/*------------------------------
|    SHUFFLE RECOVERY HEARTS   |
------------------------------*/
Description shuffleRecoveryHeartsDesc{
    "Shuffles all freestanding visible recovery hearts",
    "that are placed in the world without player",
    "intervention.",
};
/*------------------------------
|       SHUFFLE BIG POES       |
------------------------------*/
Description shuffleBigPoesDesc{
    "The 10 Big Poes in Hyrule Field will drop random",
    "items.",
    "Their bottled spirits will be added to the item",
    "pool, and won't require a bottle to be obtained.",
    "Speak to the Poe Collector to get his reward after",
    "finding the required amount.",
};
/*------------------------------
|      MAPS AND COMPASSES      |
------------------------------*/
Description mapCompassStartWith{
    "Maps and Compasses are given to you from the",
    "start. This will add a small amount of money and",
    "refill items to the pool.",
};
Description mapCompassVanilla{
    "Maps and Compasses will appear in their vanilla",
    "locations.",
};
Description mapCompassOwnDungeon{
    "Maps and Compasses can only appear in their",
    "respective dungeon.",
};
Description mapCompassAnyDungeon{
    "Maps and Compasses can only appear in a dungeon,",
    "but not necessarily the dungeon they are for.",
};
Description mapCompassOverworld{
    "Maps and Compasses can only appear outside of",
    "dungeons.",
};
Description mapCompassAnywhere{
    "Maps and Compasses can appear anywhere in the",
    "world.",
};
/*------------------------------
|         SMALL KEYS           |
------------------------------*/
Description smallKeyStartWith{
    "Small Keys are given to you from the start so you",
    "won't have to worry about locked doors. An easier",
    "mode.",
};
Description smallKeyVanilla{
    "Small Keys will appear in their vanilla locations.",
    "You start with 3 keys in Spirit Temple MQ because",
    "the vanilla key layout is not beatable in logic.",
};
Description smallKeyOwnDungeon{
    "Small Keys can only appear in their respective",
    "dungeon. If Fire Temple is not a Master Quest",
    "dungeon, the door to the Boss Key chest will be",
    "unlocked.",
};
Description smallKeyAnyDungeon{
    "Small Keys can only appear inside of any dungeon,",
    "but won't necessarily be in the dungeon that the",
    "key is for. A difficult mode since it is more",
    "likely to need to enter a dungeon multiple times.",
};
Description smallKeyOverworld{
    "Small Keys can only appear outside of dungeons.",
    "You may need to enter a dungeon multiple times to",
    "gain items to access the overworld locations with",
    "the keys required to finish a dungeon.",
};
Description smallKeyAnywhere{
    "Small Keys can appear anywhere in the world. A",
    "difficult mode since it is more likely to need to",
    "enter a dungeon multiple times.",
};
/*------------------------------
|     GERUDO FORTRESS KEYS     |
------------------------------*/
Description gerudoKeysVanilla{
    "Gerudo Fortress Keys will appear in their vanilla",
    "location, dropping from fighting Gerudo guards",
    "that attack when trying to free the jailed",
    "carpenters.",
};
Description gerudoKeysAnyDungeon{
    "Gerudo Fortress Keys can only appear inside of",
    "dungeons.",
};
Description gerudoKeysOverworld{
    "Gerudo Fortress Keys can only appear outside of",
    "dungeons.",
};
Description gerudoKeysAnywhere{
    "Gerudo Fortress Keys can appear anywhere in the",
    "world.",
};
/*------------------------------
|           KEY RINGS          |
------------------------------*/
Description keyRingDesc{
    "Selected key ring dungeons will have all of their",
    "keys found at once in a ring rather than",
    "individually.",
    "",
    "For example, instead of shuffling 5 Forest Temple",
    "small keys into the pool, you will find a single",
    "key ring which will give you all 5 keys at once.",
};
/*------------------------------
|          BOSS KEYS           |
------------------------------*/
Description bossKeyStartWith{
    "Boss Keys are given to you from the start so you",
    "won't have to worry about boss doors. An easier",
    "mode.",
};
Description bossKeyVanilla{
    "Boss Keys will appear in their vanilla locations.",
};
Description bossKeyOwnDungeon{
    "Boss Keys can only appear in their respective",
    "dungeon.",
};
Description bossKeyAnyDungeon{
    "Boss Keys can only appear inside of any dungeon,",
    "but won't necessarily be in the dungeon that the",
    "key is for. A difficult mode since it is more",
    "likely to need to enter a dungeon multiple times.",
};
Description bossKeyOverworld{
    "Boss Keys can only appear outside of dungeons.",
    "You may need to enter a dungeon without the boss",
    "key to get items required to find the key in the",
    "overworld.",
};
Description bossKeyAnywhere{
    "Boss Keys can appear anywhere in the world. A",
    "difficult mode since it is more likely to need to",
    "enter a dungeon multiple times.",
};
/*------------------------------
|   GANON'S CASTLE BOSS KEY    |
------------------------------*/
Description ganonKeyStartWith{
    "Ganon's Castle Boss Key is given to you from the",
    "start and you don't have to worry about finding it",
};
Description ganonKeyVanilla{
    "Ganon's Castle Boss Key will appear in the vanilla",
    "location.",
};
Description ganonKeyOwnDungeon{
    "Ganon's Castle Boss Key can only appear inside",
    "Ganon's Castle.",
};
Description ganonKeyAnyDungeon{
    "Ganon's Castle Boss Key can only appear inside of",
    "a dungeon, but not necessarily Ganon's Castle.",
};
Description ganonKeyOverworld{
    "Ganon's Castle Boss Key can only appear outside of",
    "dungeons.",
};
Description ganonKeyAnywhere{
    "Ganon's Castle Boss Key can appear anywhere in the",
    "world.",
};
Description ganonKeyLACS{
    "These settings put the boss key on the Light Arrow",
    "Cutscene location, from Zelda in Temple of Time as",
    "adult, with differing requirements.",
};
/*------------------------------
|        LACS CONDITIONS       |
------------------------------*/
Description lacsMedallionCountDesc{
    "Set the number of Medallions required to trigger",
    "the Light Arrow Cutscene.",
};
Description lacsStoneCountDesc{
    "Set the number of Spiritual Stones required to",
    "trigger the Light Arrow Cutscene.",
};
Description lacsRewardCountDesc{
    "Set the number of Dungeon Rewards (Spiritual",
    "Stones and Medallions) required to trigger the",
    "Light Arrow Cutscene.",
};
Description lacsDungeonCountDesc{
    "Set the number of completed dungeons required to",
    "trigger the Light Arrow Cutscene.",
    "",
    "Dungeons are considered complete when Link steps",
    "into the blue warp at the end of them.",
};
Description lacsTokenCountDesc{
    "Set the number of Gold Skulltula Tokens required",
    "to trigger the Light Arrow Cutscene.",
};
Description lacsHeartCountDesc{
    "Set the number of Hearts required to trigger the",
    "Light Arrow Cutscene.",
};
