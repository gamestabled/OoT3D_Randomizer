/*
 * Setting Descriptions for Gameplay menu.
 */

#include "descriptions.hpp"

//  "-----------SCREEN WIDTH (50 characters)-----------"

/*------------------------------
|       FAST BUNNY HOOD        |
------------------------------*/
Description fastBunnyHoodDesc{
    "The Bunny Hood mask behaves like it does in",
    "Majora's Mask and makes you run 50% faster.",
};
/*------------------------------
|      KEEP FW WARP POINT      |
------------------------------*/
Description keepFWWarpPointDesc{
    "The Farore's Wind warp point will stay active",
    "after having been warped to. The old point will",
    "need to be dispelled before setting a new one.",
};
/*------------------------------
|       DAMAGE MULTIPLIER      |
------------------------------*/
Description damageMultiDesc{
    "Changes the amount of damage taken.",
    "",
    "If set to OHKO, Link will die in one hit.",
};
/*------------------------------
|          BONK DAMAGE         |
------------------------------*/
Description bonkDamageDesc{
    "Choose how many Hearts of damage you'll take when",
    "hitting a wall or object during a roll.",
    "",
    "Damage is unaffected by the damage multiplier",
    "setting, but it will respect Nayru's Love and",
    "Double Defense.",
};
/*------------------------------
|          PERMADEATH          |
------------------------------*/
Description permadeathDesc{
    "Dying deletes your save file and kicks you back",
    "out to the main menu.",
};
/*------------------------------
|          GLOOM MODE          |
------------------------------*/
Description gloomModeOffDesc{
    "Enabling this setting will make your hearts",
    "permanently disappear on various conditions.",
};
Description gloomModeDeathDesc{
    "Delete 1 heart when getting a Game Over.",
    "",
    "The Permadeath setting, if enabled, will be",
    "changed to take effect when you lose all hearts.",
};
Description gloomModeDamageDesc{
    "Delete 1 heart when losing health for any reason,",
    "except continuous elemental damage from being",
    "burned or frozen.",
    "",
    "Double Defense will require 2 hits per heart.",
};
Description gloomModeCollisionDesc{
    "Delete 1 heart not only when losing health, but",
    "also when any collision is detected: getting hit",
    "during invincibility frames or blocking an attack",
    "with your shield count as collisions.",
    "",
    "Double Defense will require 2 hits per heart.",
    "",
    "WARNING: THE GAME MAY BE IMPOSSIBLE TO BEAT",
    "because you can still be expected to use a shield",
    "(for example to reflect Twinrova's attacks).",
};
Description gloomModeEmptyDesc{
    "Hearts will be deleted when they become empty.",
};
/*------------------------------
|    RANDOM TRAP DAMAGE TYPE   |
------------------------------*/
Description randomTrapDmgDesc{
    "All traps will be the base game ice trap",
};
Description basicTrapDmgDesc{
    "All alternative traps will cause a small damage",
    "and no other negative effects",
};
Description advancedTrapDmgDesc{
    "Choose which advanced traps may appear from the",
    "list below",
};
Description fireTrapDesc{
    "This trap will set you on fire, burning your",
    "Deku Shield if it's equipped.",
};
Description antiFairyTrapDesc{
    "This dangerous fairy will inflict up to 8 hearts",
    "of damage, but it usually doesn't kill you if you",
    "have less than that.",
};
Description rupoorTrapDesc{
    "This rupee will make you poor instead of rich",
};
Description rupoorTrapSeverityDesc{
    "Rupees lost when getting a rupoor",
};
Description curseTrapsDesc{
    "Some traps will apply status effects for 1 minute.",
};
Description screenTrapsDesc{
    "Extra curses are added that rotate the screen.",
};
/*------------------------------
|      EXTRA ARROW EFFECTS     |
------------------------------*/
Description extraArrowEffectsDesc{
    "Ice Arrows will act like blue fire, melting red",
    "ice and breaking mud walls in Dodongo's Cavern.",
    "",
    "Light Arrows will activate Sun Switches like in",
    "Majora's Mask.",
};
/*------------------------------
|         HYPER ACTORS         |
------------------------------*/
Description hyperActorsDesc{
    "Powers up the selected actors, allowing them to",
    "move and act twice as fast!",
};
Description hyperBossesDesc{
    "Affects all of the main bosses, including both",
    "Ganon phases.",
};
Description hyperMiddleBossesDesc{
    "Affects all middle bosses, like Dark Link and",
    "Dead Hand. This also includes Iron Knuckles and",
    "Stalfos.",
};
Description hyperEnemiesDesc{
    "Affects all regular enemies.",
};
/*------------------------------
|          FREE CAMERA         |
------------------------------*/
Description freeCamDesc{
    "Use the C-stick to control the camera on new 3DS",
    "systems and Citra.",
    "",
    "Go to Personalization Settings > Ingame Defaults",
    "for camera control options.",
};
/*------------------------------
|      RANDOM GS LOCATIONS     |
------------------------------*/
Description randomGsLocationsDesc{
    "Moves Gold Skulltulas to different locations",
    "around the same area as the original.",
    "The age they appear in is always the same as the",
    "original. If it hides during the night mostly",
    "depends on if the sun can reach it.",
    "They will never be in generic areas, such as",
    "Business Scrub grottos, Fairy Fountains, etc.",
    "Some new locations are only available with certain",
    "settings enabled, like tricks and glitches.",
    "WIP feature. Most dungeon locations are the same.",
};
Description gsLocGuaranteeNewDesc{
    "Excludes the original location from the Gold",
    "Skulltula's available locations pool.",
    "",
    "If no new locations are available, the original",
    "will be used regardless.",
};
/*------------------------------
|      RANDOM SONG NOTES       |
------------------------------*/
Description randomSongNotesDesc{
    "Randomize the notes for each ocarina song.",
    "Regular songs will be 3 notes repeated twice.",
    "Warp songs will be between 5 and 8 notes.",
};
/*------------------------------
|      FROG SONG TIMER         |
------------------------------*/
Description frogSongTimeMultDesc{
    "Multiplier for the time you have to play each",
    "note in the final frog song.",
};
