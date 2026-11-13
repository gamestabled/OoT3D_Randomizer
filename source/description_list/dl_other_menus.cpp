/*
 * Setting Descriptions for Timesaver, Starting Inventory, Item Pool, Multiplayer menus.
 */

#include "descriptions.hpp"

//  "-----------SCREEN WIDTH (50 characters)-----------"

/*------------------------------
|      MENU DESCRIPTIONS       |
------------------------------*/
Description menuOpenSettingsDesc{
    "Depending on the enabled glitches and item place-",
    "ments, some of these may be logically bypassed.",
    "For example, bomb hovering to Ganon's Castle.",
};
Description menuGlitchOptionsDesc{
    "These are only taken into account when logic is",
    "set to Glitched.",
};
Description menuPersonalizationDesc{
    "These options do not affect seed generation.",
};
Description menuIngameDefaultsDesc{
    "These options decide what the ingame options are",
    "set to when creating a save file. The new ingame",
    "options can be changed in the Custom Info Menu.",
};

/*------------------------------
|      PRESET DESCRIPTIONS     |
------------------------------*/
Description presetNintendedDesc{
    "Locks the world in a state as intended by the",
    "developers. Start as child and work your way",
    "towards Ganon in a classical way.",
};
Description presetAllsanityDesc{
    "ANYTHING ANYWHERE! Both items and entrances.",
};
Description presetRacingDesc{
    "Community racing settings.",
};
Description presetVanillaDesc{
    "Experience a regular playthrough but with all of",
    "the randomizer's improvements.",
    "",
    "Enable entrance shuffle for an extra challenge!",
};
Description presetFullChaosDesc{
    "The hardest and craziest settings possible.",
    "Closes everything as much as possible.",
    "No logic. Anything anywhere.",
    "Full entrance shuffle.",
    "One-hit KO. Max ice traps.",
};

/*------------------------------
|      SKIP CHILD STEALTH      |
------------------------------*/
Description childStealthDesc{
    "The crawlspace into Hyrule Castle goes straight to",
    "Zelda, skipping the guards.",
};
/*------------------------------
|      SKIP TOWER ESCAPE       |
------------------------------*/
Description skipTowerEscapeDesc{
    "The tower escape sequence between Ganondorf and",
    "Ganon will be skipped.",
};
/*------------------------------
|       SKIP EPONA RACE        |
------------------------------*/
Description skipEponaRaceDesc{
    "Epona can be summoned with Epona's Song without",
    "needing to race Ingo.",
};
/*------------------------------
|     SKIP MINIGAME PHASES     |
------------------------------*/
Description skipMinigamePhasesDesc{
    "Completing the second objective in the Dampe Race",
    "and Gerudo Archery on the first attempt will give",
    "both rewards at once for that minigame.",
};
/*------------------------------
|        FREE SCARECROW        |
------------------------------*/
Description freeScarecrowDesc{
    "Pulling out the Ocarina near a spot at which",
    "Pierre can spawn will do so, without needing",
    "the song.",
};
/*------------------------------
|      FOUR POES CUTSCENE      |
------------------------------*/
Description fourPoesDesc{
    "The cutscene with the 4 poes in Forest Temple will",
    "be skipped. If the cutscene is not skipped, it can",
    "be exploited to reach the basement early.",
};
/*------------------------------
|        LAKE HYLIA OWL        |
------------------------------*/
Description lakeHyliaOwlDesc{
    "The owl flight cutscene in Lake Hylia will be",
    "skipped. This cutscene lets you see what item",
    "is on top of the laboratory roof.",
};
/*------------------------------
|     BIG POE TARGET COUNT     |
------------------------------*/
Description bigPoeTargetCountDesc{
    "The Poe Collector will give a reward for turning",
    "in the chosen number of Big Poes.",
};
/*------------------------------
|     NUM REQUIRED CUCCOS      |
------------------------------*/
Description numRequiredCuccosDesc{
    "The cucco lady will give a reward for returning",
    "this many of her cuccos to the pen.",
};
/*------------------------------
|        KING ZORA SPEED        |
-------------------------------*/
Description kingZoraSpeedFast{
    "King Zora will move out of the way in 1 shuffle",
};

Description kingZoraSpeedVanilla{
    "King Zora will move out of the way in 26 shuffles",
};

Description kingZoraSpeedRandom{
    "King Zora will move out of the way in 1 to 128",
    "shuffles, with lower numbers being more common",
};
Description kingZoraSpeedCustom{
    "Set the exact number of shuffles King Zora will",
    "take to move out of the way.",
};
/*------------------------------
|      COMPLETE MASK QUEST     |
------------------------------*/
Description completeMaskDesc{
    "Once the happy mask shop is opened, all masks",
    "will be available to be borrowed.",
};

/*------------------------------
|     START WITH CONSUMABLES   |
------------------------------*/
Description startWithConsumablesDesc{
    "Start the game with maxed out Deku Sticks and Deku",
    "Nuts.",
};

/*------------------------------
|     START WITH MAX RUPEES    |
------------------------------*/
Description startWithMaxRupeesDesc{
    "Start the game with a full wallet.",
    "Wallet upgrades will also fill the wallet.",
};
/*------------------------------
|        STARTING HEALTH       |
------------------------------*/
Description startingHealthDesc{
    "If you start with 0 hearts, Link will be instantly",
    "KO'd not only by any damage source, but also by",
    "recovery hearts and fairies. Sometimes guards too.",
    "You can safely pick up Heart Pieces and Containers",
    "though, and the effects will end when you obtain",
    "at least one heart.",
};

/*------------------------------
|      STARTING BUNNY HOOD     |
------------------------------*/
Description startingBunnyHoodDesc{
    "NOTE: Staring with the bunny hood is experimental.",
    "Currently the bunny hood will get overwriten when ",
    "you obtain the Weird Egg and you will need to get ",
    "it again afterwards.",
};

/*------------------------------
|           ITEM POOL          |
------------------------------*/
Description itemPoolPlentiful{
    "Extra major items are added to the pool.",
};
Description itemPoolBalanced{
    "Original item pool.",
};
Description itemPoolScarce{
    "Some excess items are removed, including health",
    "upgrades.",
};
Description itemPoolMinimal{
    "Most excess items are removed.",
};

/*------------------------------
|           ICE TRAPS          |
------------------------------*/
Description iceTrapsOff{
    "All Ice Traps are removed.",
};
Description iceTrapsNormal{
    "Only Ice Traps from the base item pool are placed.",
};
Description iceTrapsExtra{
    "Chance to add extra Ice Traps when junk items are",
    "added to the itempool.",
};
Description iceTrapsMayhem{
    "All added junk items will be Ice Traps.",
};
Description iceTrapsOnslaught{
    "All junk items will be replaced by Ice Traps, even",
    "those in the base pool.",
};
/*------------------------------
|     REMOVE DOUBLE DEFENSE    |
------------------------------*/
Description removeDDDesc{
    "If set the double defense item will be removed",
    "from the item pool for balanced and plentiful.",
};
/*------------------------------
|    PROGRESSIVE GORON SWORD   |
------------------------------*/
Description progGoronSword{
    "Giant's Knife will always be found",
    "before Biggoron's Sword. Medigoron only starts",
    "selling new knives once the Giant's Knife",
    "has been found and broken.",
};
/*------------------------------
|         MULTIPLAYER          |
------------------------------*/
Description mp_EnabledDesc{
    "Enables multiplayer.",
    "Other players will always be seen and heard",
    "regardless of the other settings.",
};
Description mp_SharedProgressDesc{
    "Progress and certain actors will be synced between",
    "everyone in the network that has this option on,",
    "the same seed hash, and the same sync id.",
};
Description mp_SyncIdDesc{
    "Limits shared progress to only sync with other",
    "players that have the same sync ID. This is only",
    "necessary to set if multiple groups of players",
    "play on the same seed hash, but only want to share",
    "their progress with certan people.",
    "For example, when doing a 2v2 race.",
    "",
    "Does not affect seed generation.",
};
Description mp_SharedHealthDesc{
    "Syncs health when shared progress is on,",
    "otherwise just shares the damage and recovery.",
};
Description mp_SharedRupeesDesc{
    "Syncs rupees when shared progress is on,",
    "otherwise just shares the gain and loss.",
};
Description mp_SharedAmmoDesc{
    "Syncs ammo when shared progress is on,",
    "otherwise just shares the gain and loss.",
};
