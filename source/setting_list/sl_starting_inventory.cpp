#include "settings.hpp"

#include "descriptions.hpp"

#include "s_enemy_souls.h"

namespace Settings {

/*-------------------------------
|             Items             |
-------------------------------*/
std::vector<std::string> bottleOptions = { "Off", "Empty Bottle", "Red Potion", "Green Potion", "Blue Potion", "Fairy",
    "Fish", "Milk", "Blue Fire", "Bugs", "Big Poe", "Half Milk", "Poe" };
Option StartingStickCapacity = Option::U8("Deku Stick Capacity", //
    { NumOpts(10, 30, 10, {}, " Deku Sticks") }, { "" });
Option StartingNutCapacity = Option::U8("Deku Nut Capacity", //
    { NumOpts(20, 40, 10, {}, " Deku Nuts") }, { "" });
Option StartingSlingshot = Option::U8("Slingshot", //
    { "Off", "Slingshot (30)", "Slingshot (40)", "Slingshot (50)" }, { "" });
Option StartingOcarina = Option::U8("Ocarina", //
    { "Off", "Fairy Ocarina", "Ocarina of Time" }, { "" });
Option StartingBombBag = Option::U8("Bombs", //
    { "Off", "Bomb Bag (20)", "Bomb Bag (30)", "Bomb Bag (40)" }, { "" });
Option StartingBombchus = Option::U8("Bombchus", //
    { "Off", "20 Bombchus", "50 Bombchus" }, { "" });
Option StartingBoomerang = Option::U8("Boomerang", //
    { "Off", "On" }, { "" });
Option StartingHookshot = Option::U8("Hookshot", //
    { "Off", "Hookshot", "Longshot" }, { "" });
Option StartingBow = Option::U8("Bow", //
    { "Off", "Bow (30)", "Bow (40)", "Bow (50)" }, { "" });
Option StartingFireArrows = Option::U8("Fire Arrow", //
    { "Off", "On" }, { "" });
Option StartingIceArrows = Option::U8("Ice Arrow", //
    { "Off", "On" }, { "" });
Option StartingLightArrows = Option::U8("Light Arrow", //
    { "Off", "On" }, { "" });
Option StartingMegatonHammer = Option::U8("Megaton Hammer", //
    { "Off", "On" }, { "" });
Option StartingIronBoots = Option::U8("Iron Boots", //
    { "Off", "On" }, { "" });
Option StartingHoverBoots = Option::U8("Hover Boots", //
    { "Off", "On" }, { "" });
Option StartingLensOfTruth = Option::U8("Lens of Truth", //
    { "Off", "On" }, { "" });
Option StartingDinsFire = Option::U8("Din's Fire", //
    { "Off", "On" }, { "" });
Option StartingFaroresWind = Option::U8("Farore's Wind", //
    { "Off", "On" }, { "" });
Option StartingNayrusLove = Option::U8("Nayru's Love", //
    { "Off", "On" }, { "" });
Option StartingMagicBean = Option::U8("Magic Beans", //
    { "Off", "On" }, { "" });
Option StartingBottle1 = Option::U8("Bottle 1", //
    bottleOptions, { "" });
Option StartingBottle2 = Option::U8("Bottle 2", //
    bottleOptions, { "" });
Option StartingBottle3 = Option::U8("Bottle 3", //
    bottleOptions, { "" });
Option StartingBottle4 = Option::U8("Bottle 4", //
    bottleOptions, { "" });
Option StartingRutoBottle = Option::U8("Ruto's Letter", //
    { "Off", "On" }, { "" });
Option StartingChildTrade = Option::U8("Bunny Hood", //
    { "Off", "On" }, { startingBunnyHoodDesc });
std::vector<Option*> startingItemsOptions = {
    &StartingStickCapacity,
    &StartingNutCapacity,
    &StartingSlingshot,
    &StartingOcarina,
    &StartingBombBag,
    &StartingBombchus,
    &StartingBoomerang,
    &StartingHookshot,
    &StartingBow,
    &StartingFireArrows,
    &StartingIceArrows,
    &StartingLightArrows,
    &StartingMegatonHammer,
    &StartingIronBoots,
    &StartingHoverBoots,
    &StartingLensOfTruth,
    &StartingDinsFire,
    &StartingFaroresWind,
    &StartingNayrusLove,
    &StartingMagicBean,
    &StartingBottle1,
    &StartingBottle2,
    &StartingBottle3,
    &StartingBottle4,
    &StartingRutoBottle,
    &StartingChildTrade,
};

/*-------------------------------
|             Songs             |
-------------------------------*/
Option StartingZeldasLullaby = Option::U8("Zelda's Lullaby", //
    { "Off", "On" }, { "" });
Option StartingEponasSong = Option::U8("Epona's Song", //
    { "Off", "On" }, { "" });
Option StartingSariasSong = Option::U8("Saria's Song", //
    { "Off", "On" }, { "" });
Option StartingSunsSong = Option::U8("Sun's Song", //
    { "Off", "On" }, { "" });
Option StartingSongOfTime = Option::U8("Song of Time", //
    { "Off", "On" }, { "" });
Option StartingSongOfStorms = Option::U8("Song of Storms", //
    { "Off", "On" }, { "" });
Option StartingMinuetOfForest = Option::U8("Minuet of Forest", //
    { "Off", "On" }, { "" });
Option StartingBoleroOfFire = Option::U8("Bolero of Fire", //
    { "Off", "On" }, { "" });
Option StartingSerenadeOfWater = Option::U8("Serenade of Water", //
    { "Off", "On" }, { "" });
Option StartingRequiemOfSpirit = Option::U8("Requiem of Spirit", //
    { "Off", "On" }, { "" });
Option StartingNocturneOfShadow = Option::U8("Nocturne of Shadow", //
    { "Off", "On" }, { "" });
Option StartingPreludeOfLight = Option::U8("Prelude of Light", //
    { "Off", "On" }, { "" });
std::vector<Option*> startingSongsOptions = {
    &StartingZeldasLullaby,
    &StartingEponasSong,
    &StartingSariasSong,
    &StartingSunsSong,
    &StartingSongOfTime,
    &StartingSongOfStorms,
    &StartingMinuetOfForest,
    &StartingBoleroOfFire,
    &StartingSerenadeOfWater,
    &StartingRequiemOfSpirit,
    &StartingNocturneOfShadow,
    &StartingPreludeOfLight,
};

/*-------------------------------
|      Equiment & Upgrades      |
-------------------------------*/
Option StartingKokiriSword = Option::U8("Kokiri Sword", //
    { "Off", "On" }, { "" });
Option StartingMasterSword = Option::U8("Master Sword", //
    { "Off", "On" }, { "" });
Option StartingBiggoronSword = Option::U8("Biggoron Sword", //
    { "Off", "Giant's Knife", "Biggoron Sword" }, { "" });
Option StartingDekuShield = Option::U8("Deku Shield", //
    { "Off", "On" }, { "" });
Option StartingHylianShield = Option::U8("Hylian Shield", //
    { "Off", "On" }, { "" });
Option StartingMirrorShield = Option::U8("Mirror Shield", //
    { "Off", "On" }, { "" });
Option StartingGoronTunic = Option::U8("Goron Tunic", //
    { "Off", "On" }, { "" });
Option StartingZoraTunic = Option::U8("Zora Tunic", //
    { "Off", "On" }, { "" });
Option StartingStrength = Option::U8("Strength Upgrade", //
    { "Off", "Goron Bracelet", "Silver Gauntlet", "Golden Gauntlet" }, { "" });
Option StartingScale = Option::U8("Scale Upgrade", //
    { "Off", "Silver Scale", "Golden Scale" }, { "" });
Option StartingWallet = Option::U8("Wallet Upgrade", //
    { "Off", "Adult's Wallet", "Giant's Wallet", "Tycoon's Wallet" }, { "" });
Option StartingShardOfAgony = Option::U8("Shard of Agony", //
    { "Off", "On" }, { "" });
Option StartingHearts = Option::U8("Hearts", //
    { NumOpts(0, 20) }, { startingHealthDesc, "" }, //
    OptionCategory::Setting, 3); // Default 3 hearts
Option StartingMagicMeter = Option::U8("Magic Meter", //
    { "Off", "Single Magic", "Double Magic" }, { "" });
Option StartingDoubleDefense = Option::U8("Double Defense", //
    { "Off", "On" }, { "" });
std::vector<Option*> startingEquipmentOptions = {
    &StartingKokiriSword,
    &StartingMasterSword,
    &StartingBiggoronSword,
    &StartingDekuShield,
    &StartingHylianShield,
    &StartingMirrorShield,
    &StartingGoronTunic,
    &StartingZoraTunic,
    &StartingStrength,
    &StartingScale,
    &StartingWallet,
    &StartingShardOfAgony,
    &StartingHearts,
    &StartingMagicMeter,
    &StartingDoubleDefense,
};

/*-------------------------------
|      Stones & Medallions      |
-------------------------------*/
Option StartingKokiriEmerald = Option::U8("Kokiri's Emerald", //
    { "Off", "On" }, { "" });
Option StartingGoronRuby = Option::U8("Goron's Ruby", //
    { "Off", "On" }, { "" });
Option StartingZoraSapphire = Option::U8("Zora's Sapphire", //
    { "Off", "On" }, { "" });
Option StartingLightMedallion = Option::U8("Light Medallion", //
    { "Off", "On" }, { "" });
Option StartingForestMedallion = Option::U8("Forest Medallion", //
    { "Off", "On" }, { "" });
Option StartingFireMedallion = Option::U8("Fire Medallion", //
    { "Off", "On" }, { "" });
Option StartingWaterMedallion = Option::U8("Water Medallion", //
    { "Off", "On" }, { "" });
Option StartingSpiritMedallion = Option::U8("Spirit Medallion", //
    { "Off", "On" }, { "" });
Option StartingShadowMedallion = Option::U8("Shadow Medallion", //
    { "Off", "On" }, { "" });
std::vector<Option*> startingStonesMedallionsOptions = {
    &StartingKokiriEmerald,
    &StartingGoronRuby,
    &StartingZoraSapphire,
    &StartingLightMedallion,
    &StartingForestMedallion,
    &StartingFireMedallion,
    &StartingWaterMedallion,
    &StartingSpiritMedallion,
    &StartingShadowMedallion,
};

/*-------------------------------
|          Enemy Souls          |
-------------------------------*/
// Initialize startingEnemySoulsOptions with one Option for each element in SoulMenuNames
std::vector<Option*> startingEnemySoulsOptions = mapArrayToOptions(SoulMenuNames, [](SoulMenuInfo info) {
    return Option::U8(info.name, { "Off", "On" }, { "" });
});

/*-------------------------------
|        Ocarina Buttons        |
-------------------------------*/
Option StartingOcarinaButtonL = Option::U8("Ocarina Button L", //
    { "Off", "On" }, { "" });
Option StartingOcarinaButtonR = Option::U8("Ocarina Button R", //
    { "Off", "On" }, { "" });
Option StartingOcarinaButtonX = Option::U8("Ocarina Button X", //
    { "Off", "On" }, { "" });
Option StartingOcarinaButtonY = Option::U8("Ocarina Button Y", //
    { "Off", "On" }, { "" });
Option StartingOcarinaButtonA = Option::U8("Ocarina Button A", //
    { "Off", "On" }, { "" });
std::vector<Option*> startingOcarinaButtonsOptions = {
    &StartingOcarinaButtonL,
    &StartingOcarinaButtonR,
    &StartingOcarinaButtonX,
    &StartingOcarinaButtonY,
    &StartingOcarinaButtonA,
};

/*-------------------------------
|             Other             |
-------------------------------*/
Option StartingConsumables = Option::Bool("Start with Consumables", //
    { "No", "Yes" }, { startWithConsumablesDesc });
Option StartingMaxRupees = Option::Bool("Start with Max Rupees", //
    { "No", "Yes" }, { startWithMaxRupeesDesc });
Option StartingSkulltulaToken = Option::U8("Gold Skulltula Tokens", //
    { NumOpts(0, 100) }, { "" });
std::vector<Option*> startingOthersOptions = {
    &StartingConsumables,
    &StartingMaxRupees,
    &StartingSkulltulaToken,
};

/*-------------------------------
|  Starting Inventory Submenus  |
-------------------------------*/
Menu startingItems = Menu::SubMenu("Items", //
    &startingItemsOptions, "", false);
Menu startingSongs = Menu::SubMenu("Ocarina Songs", //
    &startingSongsOptions, "", false);
Menu startingEquipment = Menu::SubMenu("Equipment & Upgrades", //
    &startingEquipmentOptions, "", false);
Menu startingStonesMedallions = Menu::SubMenu("Stones & Medallions", //
    &startingStonesMedallionsOptions, "", false);
Menu startingEnemySouls = Menu::SubMenu("Enemy Souls", //
    &startingEnemySoulsOptions, "", false);
Menu startingOcarinaButtons = Menu::SubMenu("Ocarina Buttons", //
    &startingOcarinaButtonsOptions, "", false);
Menu startingOthers = Menu::SubMenu("Other", //
    &startingOthersOptions, "", false);
std::vector<Menu*> startingInventoryOptions = {
    &startingItems,
    &startingSongs,
    &startingEquipment,
    &startingStonesMedallions,
    &startingEnemySouls,
    &startingOcarinaButtons,
    &startingOthers,
};

} // namespace Settings
