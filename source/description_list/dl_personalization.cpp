#include "descriptions.hpp"

//  "-----------SCREEN WIDTH (50 characters)-----------"

/*------------------------------
|          QUICK TEXT          |
------------------------------*/
Description quickTextDesc0{
    "Quick text will be unchanged, requiring",
    "frame-perfect inputs like in the vanilla game.",
};
Description quickTextDesc1{
    "Every text box will be completable by pressing B",
    "at any point while it's scrolling.",
};
Description quickTextDesc2{
    "Every text box will auto-complete instantly.",
    "No scrolling allowed!",
};
Description quickTextDesc3{
    "Holding B will advance and close text boxes",
    "automatically, except for choice selections.",
};

/*------------------------------
|      MENU OPENING BUTTON     |
------------------------------*/
Description menuButtonDesc{
    "Choose which button will bring up the Custom",
    "Information Menu.",
};

/*------------------------------
|    ARROW SWITCHING BUTTON    |
------------------------------*/
Description arrowSwitchDesc{
    "Choose how you want to cycle through the arrow",
    "types while you're aiming the bow.",
    "The touch screen option refers to the middle part",
    "of the screen where the map is displayed.",
};

/*------------------------------
|       INGAME DEFAULTS        |
------------------------------*/
Description naviNotificationsDesc{
    "Adjust how much Navi should bother you.",
    "Silenced prevents it completely, while Constant",
    "can be used to allow repeated attempts at related",
    "glitches without having to reload the save.",
};
Description ignoreMaskReactionDesc{
    "Causes NPCs to respond normally when wearing",
    "masks. Does not apply to trade quest dialouges.",
};
Description skipSongReplaysDesc{
    "The automatic replay after you play a song will",
    "be skipped.",
    "You can choose to keep the sfx anyway, but you",
    "will have control of Link during it.",
};

/*-------------------------------
|             COLORS            |
-------------------------------*/
Description randomChoiceDesc = {
    "A random color from the list of colors will be",
    "chosen.",
};
Description randomColorDesc = {
    "A completely random color will be chosen.",
};
Description customColorDesc = {
    "Press A and type in a custom 6 digit hex color.",
};

Description linkModelColorDesc = {
    "This will only affect the color on Link's model.",
};
Description naviColorsDesc{
    "Inner color is for the main light orb, outer color",
    "is for the aura.",
    "",
    "The Rainbow option will make the color change",
    "continuously in a 3 seconds loop.",
};
Description necessarySimpleModeDesc{
    "For boomerang and sword trails, OoT3D uses a",
    "special texture that doesn't support every color.",
    "",
    "Unsupported colors will always use the plain",
    "texture from OoT instead:",
    "- Black and Purple sword trails",
    "- White, Black and Purple boomerang trails",
    "- Random or Custom colors without at least one",
    "  maxed out RGB component.",
};
Description alwaysSimpleModeDesc{
    "All boomerang and sword trails will use the plain",
    "texture from OoT, regardless of what color is",
    "chosen.",
};
Description swordTrailInnerColorDesc{
    "Select the color that appears from the base",
    "of the sword.",
};
Description swordTrailOuterColorDesc{
    "Select the color that appears from the tip",
    "of the sword.",
};
Description swordTrailDurationDesc{
    "Select the duration for sword trails.",
    "",
    "If too many trails are on screen, the duration",
    "may be capped at Long for some of them.",
};
Description boomerangTrailColorDesc{
    "Select the color for boomerang trails.",
};
Description boomerangTrailDurationDesc{
    "Select the duration for boomerang trails.",
};
Description bombchuTrailInnerColorDesc{
    "Select the color for the center of the",
    "bombchu trail.",
};
Description bombchuTrailOuterColorDesc{
    "Select the color for the sides of the",
    "bombchu trail.",
};
Description bombchuTrailDurationDesc{
    "Select the duration for bombchu trails.",
};
Description ganonBloodColorDesc{
    "Select the color of Ganondorf and Ganon's blood.",
};

/*------------------------------
|         COLORED KEYS         |
------------------------------*/
Description coloredKeysDesc{
    "If set, small key models will be colored",
    "differently depending on which dungeon they can be",
    "used in. Forest Temple keys are green. Fire Temple",
    "keys are red. etc.",
};
Description coloredBossKeysDesc{
    "If set, boss key models will be colored",
    "differently depending on which dungeon they can be",
    "used in. The Forest Temple boss key is green. The ",
    "Fire Temple boss key is red. etc.",
};
/*------------------------------
|         MIRROR WORLD         |
------------------------------*/
Description mirrorWorldOffDesc{
    "The world will not be mirrored.",
};
Description mirrorWorldOnDesc{
    "The world will be mirrored.",
};
Description mirrorWorldSceneDesc{
    "Some regions will be mirrored while others won't.",
};
Description mirrorWorldEntranceDesc{
    "Different entrances to the same region will alter",
    "whether it is mirrored or not.",
};
Description mirrorWorldRandomDesc{
    "Whether the world is mirrored may change after",
    "every loading zone inconsistently.",
};
/*------------------------------
| SOLD OUT COSMETIC SHOP MODEL |
------------------------------*/
Description betaSoldOutDesc{
    "The game contains an unused model for sold out",
    "items in shops. It's a remade version of the N64",
    "model, spelling \"Sold Out\" in English.",
    "",
    "This setting enables its use in shops.",
};
/*------------------------------
|    SOULLESS ENEMIES LOOK     |
------------------------------*/
Description soullessVanillaDesc{
    "Soulless enemies will appear normal.",
};
Description soullessTexturelessDesc{
    "Soulless enemies will appear with no textures and",
    "a shaded selectable color applied to their bodies.",
};
Description soullessGrayscaleDesc{
    "Soulless enemies will appear in black and white.",
};
Description soullessPurpleFlamesDesc{
    "Soulless enemies will appear with purple flames",
    "around them, and their bodies will be invisible.",
};
Description soullessFlashingDesc{
    "Soulless enemies will flash between visible and",
    "invisible on every frame.",
};
Description soullessColorDesc{
    "Select the color of soulless enemies.",
};
/*------------------------------
|        SHUFFLE MUSIC         |
------------------------------*/
Description musicRandoDesc{
    "Randomize the music in the game.",
};
Description shuffleBGMDesc{
    "Shuffle background music.",
    "Mixed allows any BGM to appear anywhere.",
    "The group categories are Area Themes, Event Music,",
    "and Battle Themes.",
    "\"Own\" is for Custom Music, limiting the original",
    "music to only appear at its original place.",
};
Description shuffleMelodiesDesc{
    "Shuffle played-once music.",
    "Mixed allows any melody to appear anywhere.",
    "The group categories are Fanfares,",
    "and Ocarina Songs.",
    "\"Own\" is for Custom Music, limiting the original",
    "music to only appear at its original place.",
};
Description customMusicDesc{
    "Add custom music to the pool. The sound archive",
    "has to be placed in the Custom Music folder.",
};
Description customMusicOnlyDesc{
    "Excludes the game's original music from the pool.",
    "If there's not enough custom music, the original",
    "song will be used.",
};
/*------------------------------
|         SHUFFLE SFX          |
------------------------------*/
Description shuffleSFXOff{
    "Sound effects will stay vanilla.",
};
Description shuffleSFXAll{
    "All sound effects will be shuffled.",
};
Description shuffleSFXSceneSpecific{
    "All sound effects will be shuffled, but will also",
    "be different in each scene.",
};
Description shuffleSFXChaos{
    "Each sound effect will become random about",
    "every second.",
};
Description shuffleSFXCategorically{
    "Sound effects will be shuffled in categories.",
    "",
    "The sound may get annoying fast when disabled.",
};
/*------------------------------
|      OCARINA INSTRUMENT      |
------------------------------*/
Description ocarinaInstrDesc{
    "Change the instrument used when playing the",
    "ocarina.",
};
Description ocarinaInstrRandomDesc{
    "A random instrument from the list will be chosen.",
};
Description ocarinaInstrSceneDesc{
    "The instrument will be different in each scene.",
};
