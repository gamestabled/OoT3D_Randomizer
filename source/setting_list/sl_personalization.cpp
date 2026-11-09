#include "settings.hpp"

#include "cosmetics.hpp"
#include "descriptions.hpp"

using namespace Cosmetics;

namespace Settings {

/*-------------------------------
|          Preferences          |
-------------------------------*/
Option QuickText = Option::U8("Quick Text", //
    { "0: Vanilla", "1: Skippable", "2: Instant", "3: Turbo" }, //
    { quickTextDesc0, quickTextDesc1, quickTextDesc2, quickTextDesc3 }, //
    OptionCategory::Cosmetic, QUICKTEXT_INSTANT);
Option MenuOpeningButton = Option::U8("Open Info Menu with", //
    { "Select", "Start", "D-Pad Up", "D-Pad Down", "D-Pad Right", "D-Pad Left" }, { menuButtonDesc }, //
    OptionCategory::Cosmetic);
Option ArrowSwitchButton = Option::U8("Switch Arrows with", //
    { "D-Pad Right", "D-Pad Left", "D-Pad Up", "D-Pad Down", "Touch Screen" }, { arrowSwitchDesc }, //
    OptionCategory::Cosmetic);
std::vector<Option*> preferenceOptions = {
    &QuickText,
    &MenuOpeningButton,
    &ArrowSwitchButton,
};

/*-------------------------------
|        In-game Defaults       |
-------------------------------*/
Option ZTargeting = Option::U8("L-Targeting", //
    { "Switch", "Hold" }, { "" }, //
    OptionCategory::Cosmetic, 1);
Option CameraControl = Option::U8("Camera Control", //
    { "Normal", "Invert Y-axis" }, { "" }, //
    OptionCategory::Cosmetic);
Option MotionControl = Option::U8("Motion Control", //
    { "On", "Off" }, { "" }, //
    OptionCategory::Cosmetic);
Option TogglePlayMusic = Option::U8("Play Music", //
    { "Off", "On" }, { "" }, //
    OptionCategory::Cosmetic, 1);
Option TogglePlaySFX = Option::U8("Play Sound Effects", //
    { "Off", "On" }, { "" }, //
    OptionCategory::Cosmetic, 1);
Option NaviNotifications = Option::U8("Navi Notifications", //
    { "Silenced", "Normal", "Constant" }, { naviNotificationsDesc }, //
    OptionCategory::Cosmetic, NAVINOTIFS_NORMAL);
Option IgnoreMaskReaction = Option::U8("Ignore Mask Reaction", //
    { "Off", "On" }, { ignoreMaskReactionDesc }, //
    OptionCategory::Cosmetic);
Option SkipSongReplays = Option::U8("Skip Song Replays", //
    { "Don't Skip", "Skip (No SFX)", "Skip (Keep SFX)" }, { skipSongReplaysDesc }, //
    OptionCategory::Cosmetic);
Option FreeCamControl = Option::U8("Free Camera Control", //
    { "Normal", "Invert Y-Axis", "Invert X-Axis", "Invert Both" }, { "" }, //
    OptionCategory::Cosmetic);
std::vector<Option*> ingameDefaultOptions = {
    &ZTargeting,
    &CameraControl,
    &MotionControl,
    &TogglePlayMusic,
    &TogglePlaySFX,
    &NaviNotifications,
    &IgnoreMaskReaction,
    &SkipSongReplays,
    &FreeCamControl,
};

/*-------------------------------
|           Cosmetics           |
-------------------------------*/
// Function to make options vectors for Navi and Tunic colors without the "Same as ..." option
std::vector<std::string> VectorCopyExceptLastElement(std::vector<std::string> vect) {
    return std::vector<std::string>(vect.begin(), std::prev(vect.end()));
}

static std::vector<std::string> gauntletOptions = {
    std::string(RANDOM_CHOICE_STR),
    std::string(RANDOM_COLOR_STR),
    std::string(CUSTOM_COLOR_STR),
    "Silver",
    "Gold",
    "Black",
    "Green",
    "Blue",
    "Bronze",
    "Red",
    "Sky Blue",
    "Pink",
    "Magenta",
    "Orange",
    "Lime",
    "Purple",
};

static std::vector<std::string> childTunicOptions = {
    std::string(RANDOM_CHOICE_STR),
    std::string(RANDOM_COLOR_STR),
    std::string(CUSTOM_COLOR_STR),
    "Kokiri Green",
    "Goron Red",
    "Zora Blue",
    "Black",
    "White",
    "Orange",
    "Yellow",
    "Cyan",
    "Indigo",
    "Purple",
    "Pink",
    "Dark Gray",
    "Salmon",
    "Wine Red",
    "Beige",
    "Brown",
    "Sand",
    "Tea Green",
    "Dark Green",
    "Powder Blue",
    "Teal",
    "Sky Blue",
    "Faded Blue",
    "Lavender",
    "Magenta",
    "Mauve",
    "Silver",
    "Gold",
    "Rainbow",
    "Same as Kokiri",
};
const u16 tunicRainbow = childTunicOptions.size() - 2;
const u16 tunicSameAsKokiri = childTunicOptions.size() - 1;
static std::vector<std::string> tunicOptions = VectorCopyExceptLastElement(childTunicOptions);

static std::vector<std::string> naviOuterOptionNames = {
    std::string(RANDOM_CHOICE_STR),
    std::string(RANDOM_COLOR_STR),
    std::string(CUSTOM_COLOR_STR),
    "White",
    "Green",
    "Light Blue",
    "Yellow",
    "Red",
    "Magenta",
    "Gold",
    "Black",
    "Tatl",
    "Tael",
    "Fi",
    "Ciela",
    "Epona",
    "Ezlo",
    "King Red Lions",
    "Linebeck",
    "Loftwing",
    "Midna",
    "Phantom Zelda",
    "Rainbow",
    "Same as Inner",
};
const u16 naviRainbow = naviOuterOptionNames.size() - 2;
const u16 naviSameAsInner = naviOuterOptionNames.size() - 1;
static std::vector<std::string> naviInnerOptionNames = VectorCopyExceptLastElement(naviOuterOptionNames);

static std::vector<std::string> weaponTrailOuterOptionNames = {
    std::string(RANDOM_CHOICE_STR),
    std::string(RANDOM_COLOR_STR),
    std::string(CUSTOM_COLOR_STR),
    "White",
    "Black",
    "Red",
    "Green",
    "Blue",
    "Yellow",
    "Cyan",
    "Magenta",
    "Orange",
    "Gold",
    "Purple",
    "Pink",
    "Rainbow",
    "Same as Inner",
};
const u16 trailRainbow = weaponTrailOuterOptionNames.size() - 2;
const u16 trailSameAsInner = weaponTrailOuterOptionNames.size() - 1;
static std::vector<std::string> weaponTrailInnerOptionNames = VectorCopyExceptLastElement(weaponTrailOuterOptionNames);

static std::vector<std::string> swordTrailDurationOptionNames = {
    "Disabled",
    "Very short",
    "Vanilla",
    "Long",
    "Very Long",
    "Lightsaber",
    "Space Tearing",
};

static std::vector<std::string> rangTrailDurationOptionNames = {
    "Disabled",
    "Very short",
    "Vanilla",
    "Long",
    "Very Long",
    "Lightsaber",
};

static std::vector<std::string> chuTrailDurationOptionNames = {
    "Disabled",
    "Short",
    "Vanilla",
    "Long",
    "Very Long",
    "Hero's Path",
};

static std::vector<std::string> ganonBloodOptionNames = {
    std::string(RANDOM_CHOICE_STR),
    std::string(RANDOM_COLOR_STR),
    std::string(CUSTOM_COLOR_STR),
    "Vanilla Green",
    "Original Red",
    "White",
    "Black",
    "Red",
    "Green",
    "Blue",
    "Yellow",
    "Cyan",
    "Magenta",
    "Orange",
    "Gold",
    "Purple",
    "Pink",
};

static std::vector<std::string> soullessColorOptionNames = {
    std::string(RANDOM_CHOICE_STR),
    std::string(RANDOM_COLOR_STR),
    std::string(CUSTOM_COLOR_STR),
    "Black",
    "White",
    "Red",
    "Green",
    "Blue",
    "Yellow",
    "Cyan",
    "Magenta",
    "Orange",
    "Gold",
    "Purple",
    "Pink",
};

static std::vector<std::string_view> cosmeticDescriptions = {
    RANDOM_CHOICE_DESC,
    RANDOM_COLOR_DESC,
    CUSTOM_COLOR_DESC,
    "This will only affect the color on Link's model.",
};

Option CustomTunicColors = Option::Bool("Custom Tunic Colors", //
    { "Off", "On" }, { "" }, //
    OptionCategory::Cosmetic);
Option ChildTunicColor = Option::U8(2, "Child Tunic Color", //
    childTunicOptions, cosmeticDescriptions, //
    OptionCategory::Cosmetic, tunicSameAsKokiri);
Option KokiriTunicColor = Option::U8(2, "Kokiri Tunic Color", //
    tunicOptions, cosmeticDescriptions, //
    OptionCategory::Cosmetic, 3); // Kokiri Green
Option GoronTunicColor = Option::U8(2, "Goron Tunic Color", //
    tunicOptions, cosmeticDescriptions, //
    OptionCategory::Cosmetic, 4); // Goron Red
Option ZoraTunicColor = Option::U8(2, "Zora Tunic Color", //
    tunicOptions, cosmeticDescriptions, //
    OptionCategory::Cosmetic, 5); // Zora Blue
Option SilverGauntletsColor = Option::U8("Silver Gauntlets Color", //
    gauntletOptions, cosmeticDescriptions, //
    OptionCategory::Cosmetic, 3); // Silver
Option GoldGauntletsColor = Option::U8("Gold Gauntlets Color", //
    gauntletOptions, cosmeticDescriptions, //
    OptionCategory::Cosmetic, 4); // Gold
Option CustomNaviColors = Option::Bool("Custom Navi Colors", //
    { "Off", "On" }, { "" }, //
    OptionCategory::Cosmetic);
Option IdleNaviInnerColor = Option::U8(2, "Idle (Inner)", //
    naviInnerOptionNames, { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC, naviColorsDesc }, //
    OptionCategory::Cosmetic, 3); // White
Option NPCNaviInnerColor = Option::U8(2, "On NPC (Inner)", //
    naviInnerOptionNames, { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC, naviColorsDesc }, //
    OptionCategory::Cosmetic, 5); // Light Blue
Option EnemyNaviInnerColor = Option::U8(2, "On Enemy (Inner)", //
    naviInnerOptionNames, { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC, naviColorsDesc }, //
    OptionCategory::Cosmetic, 6); // Yellow
Option PropNaviInnerColor = Option::U8(2, "On Prop (Inner)", //
    naviInnerOptionNames, { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC, naviColorsDesc }, //
    OptionCategory::Cosmetic, 4); // Green
Option IdleNaviOuterColor = Option::U8(2, "Idle (Outer)", //
    naviOuterOptionNames, { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC, naviColorsDesc }, //
    OptionCategory::Cosmetic, naviSameAsInner);
Option NPCNaviOuterColor = Option::U8(2, "On NPC (Outer)", //
    naviOuterOptionNames, { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC, naviColorsDesc }, //
    OptionCategory::Cosmetic, naviSameAsInner);
Option EnemyNaviOuterColor = Option::U8(2, "On Enemy (Outer)", //
    naviOuterOptionNames, { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC, naviColorsDesc }, //
    OptionCategory::Cosmetic, naviSameAsInner);
Option PropNaviOuterColor = Option::U8(2, "On Prop (Outer)", //
    naviOuterOptionNames, { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC, naviColorsDesc }, //
    OptionCategory::Cosmetic, naviSameAsInner);
Option CustomTrailEffects = Option::Bool("Custom Trail Effects", //
    { "Off", "On" }, { "" }, //
    OptionCategory::Cosmetic);
Option ChosenSimpleMode = Option::Bool(2, "Draw simple texture", //
    { "When necessary", "Always" }, { necessarySimpleModeDesc, alwaysSimpleModeDesc }, //
    OptionCategory::Cosmetic);
Option SwordTrailInnerColor = Option::U8(2, "Sword (Inner Color)", //
    weaponTrailInnerOptionNames,
    { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC,
        "Select the color that appears from the base\nof the sword." }, //
    OptionCategory::Cosmetic, 3); // White
Option SwordTrailOuterColor = Option::U8(2, "Sword (Outer Color)", //
    weaponTrailOuterOptionNames,
    { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC,
        "Select the color that appears from the tip\nof the sword." }, //
    OptionCategory::Cosmetic, trailSameAsInner);
Option SwordTrailDuration = Option::U8(2, "Sword (Duration)", //
    swordTrailDurationOptionNames,
    { "Select the duration for sword trails.\n\n"
      "If too many trails are on screen, the duration\nmay be capped at Long for some of them." }, //
    OptionCategory::Cosmetic, TRAILDURATION_VANILLA);
Option BoomerangTrailColor = Option::U8(2, "Boomerang (Color)", //
    weaponTrailInnerOptionNames,
    { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC, "Select the color for boomerang trails." }, //
    OptionCategory::Cosmetic, 8); // Yellow
Option BoomerangTrailDuration = Option::U8(2, "Boomerang (Duration)", //
    rangTrailDurationOptionNames, { "Select the duration for boomerang trails." }, //
    OptionCategory::Cosmetic, TRAILDURATION_VANILLA);
Option BombchuTrailInnerColor = Option::U8(2, "Bombchu (Inner Color)", //
    weaponTrailInnerOptionNames,
    { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC,
        "Select the color for the center of the\nbombchu trail." }, //
    OptionCategory::Cosmetic, 5); // Red
Option BombchuTrailOuterColor = Option::U8(2, "Bombchu (Outer Color)", //
    weaponTrailOuterOptionNames,
    { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC,
        "Select the color for the sides of the\nbombchu trail." }, //
    OptionCategory::Cosmetic, trailSameAsInner);
Option BombchuTrailDuration = Option::U8(2, "Bombchu (Duration)", //
    chuTrailDurationOptionNames, { "Select the duration for bombchu trails." }, //
    OptionCategory::Cosmetic, TRAILDURATION_VANILLA);
Option GanonBloodColor = Option::U8("Ganon/dorf Blood Color", //
    ganonBloodOptionNames,
    { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC, "Select the color of Ganondorf and Ganon's blood." }, //
    OptionCategory::Cosmetic, 3); // Vanilla Green
std::string finalChildTunicColor = ChildTunicColor.GetSelectedOptionText();
std::string finalKokiriTunicColor = KokiriTunicColor.GetSelectedOptionText();
std::string finalGoronTunicColor = GoronTunicColor.GetSelectedOptionText();
std::string finalZoraTunicColor = ZoraTunicColor.GetSelectedOptionText();
std::string finalSilverGauntletsColor = SilverGauntletsColor.GetSelectedOptionText();
std::string finalGoldGauntletsColor = GoldGauntletsColor.GetSelectedOptionText();
std::string finalIdleNaviInnerColor = IdleNaviInnerColor.GetSelectedOptionText();
std::string finalNPCNaviInnerColor = NPCNaviInnerColor.GetSelectedOptionText();
std::string finalEnemyNaviInnerColor = EnemyNaviInnerColor.GetSelectedOptionText();
std::string finalPropNaviInnerColor = PropNaviInnerColor.GetSelectedOptionText();
std::string finalIdleNaviOuterColor = IdleNaviOuterColor.GetSelectedOptionText();
std::string finalNPCNaviOuterColor = NPCNaviOuterColor.GetSelectedOptionText();
std::string finalEnemyNaviOuterColor = EnemyNaviOuterColor.GetSelectedOptionText();
std::string finalPropNaviOuterColor = PropNaviOuterColor.GetSelectedOptionText();
std::string finalSwordTrailOuterColor = SwordTrailOuterColor.GetSelectedOptionText();
std::string finalSwordTrailInnerColor = SwordTrailInnerColor.GetSelectedOptionText();
Color_RGBA8 finalBoomerangColor = { 0 };
u8 boomerangTrailColorMode = 0;
std::string finalChuTrailInnerColor = BombchuTrailInnerColor.GetSelectedOptionText();
std::string finalChuTrailOuterColor = BombchuTrailOuterColor.GetSelectedOptionText();
Color_RGBA8 finalGanonBloodColor = { 0, 120, 0, 255 };

Option ColoredKeys = Option::Bool("Colored Small Keys", //
    { "Off", "On" }, { coloredKeysDesc }, //
    OptionCategory::Cosmetic);
Option ColoredBossKeys = Option::Bool("Colored Boss Keys", //
    { "Off", "On" }, { coloredBossKeysDesc }, //
    OptionCategory::Cosmetic);
Option MirrorWorld = Option::U8("Mirror World", //
    { "Off", "On", "Scene", "Entrance", "Random" }, //
    { mirrorWorldOffDesc, mirrorWorldOnDesc, mirrorWorldSceneDesc, mirrorWorldEntranceDesc, mirrorWorldRandomDesc }, //
    OptionCategory::Cosmetic);
Option BetaSoldOut = Option::Bool("Beta Sold-Out Model", //
    { "Off", "On" }, { betaSoldOutDesc }, //
    OptionCategory::Cosmetic);
Option SoullessEnemiesLook = Option::U8("Soulless Enemies Look", //
    { "Vanilla", "Textureless", "Grayscale", "Purple Flames", "Flashing" }, //
    { soullessVanillaDesc, soullessTexturelessDesc, soullessGrayscaleDesc, soullessPurpleFlamesDesc,
        soullessFlashingDesc }, //
    OptionCategory::Cosmetic, SOULLESSLOOK_TEXTURELESS);
Option SoullessColor = Option::U8(2, "Soulless Color", soullessColorOptionNames, //
    { RANDOM_CHOICE_DESC, RANDOM_COLOR_DESC, CUSTOM_COLOR_DESC, "Select the color of soulless enemies." }, //
    OptionCategory::Cosmetic, 3); // Black
Color_RGBA8 finalSoullessColor;

std::vector<Option*> cosmeticOptions = {
    &CustomTunicColors,
    &ChildTunicColor,
    &KokiriTunicColor,
    &GoronTunicColor,
    &ZoraTunicColor,
    &SilverGauntletsColor,
    &GoldGauntletsColor,
    &CustomNaviColors,
    &IdleNaviInnerColor,
    &NPCNaviInnerColor,
    &EnemyNaviInnerColor,
    &PropNaviInnerColor,
    &IdleNaviOuterColor,
    &NPCNaviOuterColor,
    &EnemyNaviOuterColor,
    &PropNaviOuterColor,
    &CustomTrailEffects,
    &ChosenSimpleMode,
    &SwordTrailInnerColor,
    &SwordTrailOuterColor,
    &SwordTrailDuration,
    &BoomerangTrailColor,
    &BoomerangTrailDuration,
    &BombchuTrailInnerColor,
    &BombchuTrailOuterColor,
    &BombchuTrailDuration,
    &GanonBloodColor,
    &ColoredKeys,
    &ColoredBossKeys,
    &MirrorWorld,
    &BetaSoldOut,
    &SoullessEnemiesLook,
    &SoullessColor,
};

/*-------------------------------
|             Audio             |
-------------------------------*/
static std::vector<std::string> musicOptions = { "Off", "On (Mixed)", "On (Grouped)", "On (Own)" };

Option ShuffleMusic = Option::Bool("Shuffle Music", //
    { "Off", "On" }, { musicRandoDesc }, //
    OptionCategory::Cosmetic);
Option ShuffleBGM = Option::U8(2, "Shuffle BGM", //
    { musicOptions }, { shuffleBGMDesc }, //
    OptionCategory::Cosmetic, SHUFFLEMUSIC_MIXED);
Option ShuffleMelodies = Option::U8(2, "Shuffle Melodies", //
    { musicOptions }, { shuffleMelodiesDesc }, //
    OptionCategory::Cosmetic, SHUFFLEMUSIC_GROUPED);
Option CustomMusic = Option::Bool(2, "Custom Music", //
    { "Off", "On" }, { customMusicDesc }, //
    OptionCategory::Cosmetic);
Option CustomMusicOnly = Option::Bool(4, "Custom Music Only", //
    { "Off", "On" }, { customMusicOnlyDesc }, //
    OptionCategory::Cosmetic);

Option ShuffleSFX = Option::U8("Shuffle SFX", //
    { "Off", "All", "Scene Specific", "Chaos" }, //
    { shuffleSFXOff, shuffleSFXAll, shuffleSFXSceneSpecific, shuffleSFXChaos }, //
    OptionCategory::Cosmetic);
Option ShuffleSFXFootsteps = Option::Bool(2, "Include Footsteps", //
    { "No", "Yes" }, { "" }, //
    OptionCategory::Cosmetic, ON);
Option ShuffleSFXLinkVoice = Option::Bool(2, "Include Link's Voice", //
    { "No", "Yes" }, { "" }, //
    OptionCategory::Cosmetic, ON);
Option ShuffleSFXCategorically = Option::Bool(2, "Categorical Shuffle", //
    { "Off", "On" }, { shuffleSFXCategorically }, //
    OptionCategory::Cosmetic, ON);

Option OcarinaNoteInstrument = Option::U8("Ocarina Instrument", //
    { "Random Choice", "Scene Specific", "Default", "Malon", "Whistle", "Harp", "Grind Organ", "Flute" }, //
    { ocarinaInstrRandomDesc, ocarinaInstrSceneDesc, ocarinaInstrDesc }, //
    OptionCategory::Cosmetic, OCARINA_INSTR_SETTING_DEFAULT);

std::vector<Option*> audioOptions = {
    &ShuffleMusic,
    &ShuffleBGM,
    &ShuffleMelodies,
    &CustomMusic,
    &CustomMusicOnly,
    &ShuffleSFX,
    &ShuffleSFXFootsteps,
    &ShuffleSFXLinkVoice,
    &ShuffleSFXCategorically,
    &OcarinaNoteInstrument,
};

/*-------------------------------
|    Personalization Submenus   |
-------------------------------*/
Menu preferences = Menu::SubMenu("Misc Preferences", &preferenceOptions);
Menu ingameDefaults = Menu::SubMenu("Ingame Defaults", &ingameDefaultOptions, menuIngameDefaultsDesc);
Menu cosmetics = Menu::SubMenu("Cosmetic Settings", &cosmeticOptions);
Menu audio = Menu::SubMenu("Audio Settings", &audioOptions);
std::vector<Menu*> personalizationOptions = {
    &preferences,
    &ingameDefaults,
    &cosmetics,
    &audio,
};

} // namespace Settings
