#include "item_table.h"

#include "chest.h"
#include "enemy_souls.h"
#include "item_effect.h"
#include "item_upgrade.h"
#include "objects.h"
#include "ocarina_notes.h"
#include "rHeap.h"

#include <stddef.h>

/*
From OoTR:
    `The "base item" mostly controls the sound effect made when you receive the item. It should be
    set to something that doesn't break NPCs. Good options include:
    0x53 = Gerudo Mask (major item sound effect)
    0x4D = Blue Rupee (minor item sound effect)

    Action ID 0x41 (give kokiri tunic) is used to indicate no action.`

The following values are used to render both overworld models and GI models above Link's head
    objectId:        index for the ZAR file containing the model data (CMBs and CMABs);
    objectModelIdx:  index for the CMB to use as the base model;
    cmabIndex:       index for the CMAB texture to apply to the base model (optional, 0xFF if none);
    objectModelIdx2: index for the CMB to use as the second model (optional, 0xFF if none);
    cmabIndex2:      index for the CMAB texture to apply to the second model (optional, 0xFF if none);
    special:         value used for different purposes for some custom models.

The second model, if present, will face the camera by default (because it's a 2D billboard like the
fairy orb in the bottle). Exceptions to this can be added in Model_UpdateMatrix.
*/

enum BaseItemId {
    BASE_MAJOR = GI_MASK_GERUDO,
    BASE_MINOR = GI_RUPEE_BLUE,
    BASE_HEART = GI_HEART_CONTAINER,
    BASE_TOKEN = GI_SKULL_TOKEN,
};

#define ROW(getItemId_, baseItemId_, chestType_, actionId_, textId_, objectId_, objectModelIdx_, cmabIndex_, \
            objectModelIdx2_, cmabIndex2_, special_, upgrade_, effect_, ...)                                 \
    [getItemId_] = { .baseItemId      = baseItemId_,                                                         \
                     .chestType       = chestType_,                                                          \
                     .actionId        = actionId_,                                                           \
                     .textId          = textId_,                                                             \
                     .objectId        = objectId_,                                                           \
                     .objectModelIdx  = objectModelIdx_,                                                     \
                     .cmabIndex       = cmabIndex_,                                                          \
                     .objectModelIdx2 = objectModelIdx2_,                                                    \
                     .cmabIndex2      = cmabIndex2_,                                                         \
                     .special         = special_,                                                            \
                     .upgrade         = upgrade_,                                                            \
                     .effect          = effect_,                                                             \
                     __VA_ARGS__ /* effect arguments */ }

static ItemRow rItemTable[] = {
    ROW(GI_BOMBS_5, BASE_MINOR, CHEST_JUNK, ITEM_BOMBS_5, 0x0032, OBJECT_GI_BOMB, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_BombsToRupee, ItemEffect_None),
    ROW(GI_BOMBS_5, BASE_MINOR, CHEST_JUNK, ITEM_BOMBS_5, 0x0032, OBJECT_GI_BOMB, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_BombsToRupee, ItemEffect_None),
    ROW(GI_NUTS_5, BASE_MINOR, CHEST_JUNK, ITEM_NUTS_5, 0x0034, OBJECT_GI_NUTS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_BOMBCHUS_10, BASE_MINOR, CHEST_BOMBCHUS, ITEM_BOMBCHU, 0x0033, OBJECT_GI_BOMBCHU, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_BOW, BASE_MAJOR, CHEST_MAJOR, ITEM_BOW, 0x0031, OBJECT_GI_BOW, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_PlaceMagicArrowsInInventory, 0),
    ROW(GI_SLINGSHOT, BASE_MAJOR, CHEST_MAJOR, ITEM_SLINGSHOT, 0x0030, OBJECT_GI_SLINGSHOT, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_BOOMERANG, BASE_MAJOR, CHEST_MAJOR, ITEM_BOOMERANG, 0x0035, OBJECT_GI_BOOMERANG, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_STICKS_1, BASE_MINOR, CHEST_JUNK, ITEM_STICK, 0x0037, OBJECT_GI_STICK, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_HOOKSHOT, BASE_MAJOR, CHEST_MAJOR, ITEM_HOOKSHOT, 0x0036, OBJECT_GI_HOOKSHOT, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_LONGSHOT, BASE_MAJOR, CHEST_MAJOR, ITEM_LONGSHOT, 0x004F, OBJECT_GI_HOOKSHOT, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_LENS, BASE_MAJOR, CHEST_MAJOR, ITEM_LENS, 0x0039, OBJECT_GI_LENS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_LETTER_ZELDA, BASE_MAJOR, CHEST_MAJOR, ITEM_LETTER_ZELDA, 0x0069, OBJECT_GI_LETTER_ZELDA, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_OpenMaskShop),
    ROW(GI_OCARINA_OOT, BASE_MAJOR, CHEST_MAJOR, ITEM_OCARINA_TIME, 0x003A, OBJECT_GI_OCARINA_TIME, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_HAMMER, BASE_MAJOR, CHEST_MAJOR, ITEM_HAMMER, 0x0038, OBJECT_GI_HAMMER, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_COJIRO, BASE_MAJOR, CHEST_MAJOR, ITEM_COJIRO, 0x0002, OBJECT_GI_CUCCOS, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_OwnAdultTrade, 47),
    ROW(GI_BOTTLE, BASE_MAJOR, CHEST_MAJOR, ITEM_BOTTLE, 0x0042, OBJECT_GI_BOTTLE, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_POTION_RED, BASE_MAJOR, CHEST_MAJOR, ITEM_POTION_RED, 0x0043, OBJECT_GI_POTION, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_POTION_GREEN, BASE_MAJOR, CHEST_MAJOR, ITEM_POTION_GREEN, 0x0044, OBJECT_GI_POTION, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_POTION_BLUE, BASE_MAJOR, CHEST_MAJOR, ITEM_POTION_BLUE, 0x0045, OBJECT_GI_POTION, //
        0x02, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_FAIRY, BASE_MAJOR, CHEST_MAJOR, ITEM_FAIRY, 0x0046, OBJECT_GI_BOTTLE, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_MILK_BOTTLE, BASE_MAJOR, CHEST_MAJOR, ITEM_MILK_BOTTLE, 0x0098, OBJECT_GI_MILK, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_LETTER_RUTO, BASE_MAJOR, CHEST_MAJOR, ITEM_LETTER_RUTO, 0x0099, OBJECT_GI_LETTER_RUTO, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_LetterToBottle, ItemEffect_None),
    ROW(GI_BEAN, BASE_MAJOR, CHEST_JUNK, ITEM_BEAN, 0x0048, OBJECT_GI_BEAN, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_MASK_SKULL, BASE_MAJOR, CHEST_MAJOR, ITEM_MASK_SKULL, 0x0010, OBJECT_GI_MASK_SKULL, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_MASK_SPOOKY, BASE_MAJOR, CHEST_MAJOR, ITEM_MASK_SPOOKY, 0x0011, OBJECT_GI_MASK_SPOOKY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_CHICKEN, BASE_MAJOR, CHEST_MAJOR, ITEM_CHICKEN, 0x000B, OBJECT_GI_CUCCOS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_MASK_KEATON, BASE_MAJOR, CHEST_MAJOR, ITEM_MASK_KEATON, 0x0012, OBJECT_GI_MASK_KEATON, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_MASK_BUNNY, BASE_MAJOR, CHEST_MAJOR, ITEM_MASK_BUNNY, 0x0013, OBJECT_GI_MASK_BUNNY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_MASK_TRUTH, BASE_MAJOR, CHEST_MAJOR, ITEM_MASK_TRUTH, 0x0017, OBJECT_GI_MASK_TRUTH, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_POCKET_EGG, BASE_MAJOR, CHEST_MAJOR, ITEM_POCKET_EGG, 0x0001, OBJECT_GI_EGG, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_OwnAdultTrade, 45),
    ROW(GI_POCKET_CUCCO, BASE_MAJOR, CHEST_MAJOR, ITEM_POCKET_CUCCO, 0x0002, OBJECT_GI_CUCCOS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_OwnAdultTrade, 46),
    ROW(GI_ODD_MUSHROOM, BASE_MAJOR, CHEST_MAJOR, ITEM_ODD_MUSHROOM, 0x0003, OBJECT_GI_MUSHROOM, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_OwnAdultTrade, 48),
    ROW(GI_ODD_POTION, BASE_MAJOR, CHEST_MAJOR, ITEM_ODD_POTION, 0x0004, OBJECT_GI_ODD_POULTICE, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_OwnAdultTrade, 49),
    ROW(GI_SAW, BASE_MAJOR, CHEST_MAJOR, ITEM_SAW, 0x0005, OBJECT_GI_SAW, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_OwnAdultTrade, 50),
    ROW(GI_SWORD_BROKEN, BASE_MAJOR, CHEST_MAJOR, ITEM_SWORD_BROKEN, 0x0008, OBJECT_GI_BROKEN_GORON_SWORD, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_OwnAdultTrade, 51),
    ROW(GI_PERSCRIPTION, BASE_MAJOR, CHEST_MAJOR, ITEM_PRESCRIPTION, 0x0009, OBJECT_GI_PRESCRIPTION, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_OwnAdultTrade, 52),
    ROW(GI_FROG, BASE_MAJOR, CHEST_MAJOR, ITEM_FROG, 0x000D, OBJECT_GI_FROG, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_OwnAdultTrade, 53),
    ROW(GI_EYEDROPS, BASE_MAJOR, CHEST_MAJOR, ITEM_EYEDROPS, 0x000E, OBJECT_GI_EYEDROPS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_OwnAdultTrade, 54),
    ROW(GI_CLAIM_CHECK, BASE_MAJOR, CHEST_MAJOR, ITEM_CLAIM_CHECK, 0x000A, OBJECT_GI_CLAIM_CHECK, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_OwnAdultTrade, 55),
    ROW(GI_SWORD_KOKIRI, BASE_MAJOR, CHEST_MAJOR, ITEM_SWORD_KOKIRI, 0x00A4, OBJECT_GI_SWORD_KOKIRI, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveChildKokiriSword),
    ROW(GI_SWORD_KNIFE, BASE_MAJOR, CHEST_MAJOR, ITEM_SWORD_BGS, 0x004B, OBJECT_GI_SWORD_BIGGORON, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_SHIELD_DEKU, BASE_MAJOR, CHEST_JUNK, ITEM_SHIELD_DEKU, 0x004C, OBJECT_GI_SHIELD_DEKU, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_Shield, EQUIP_VALUE_SHIELD_DEKU),
    ROW(GI_SHIELD_HYLIAN, BASE_MAJOR, CHEST_JUNK, ITEM_SHIELD_HYLIAN, 0x004D, OBJECT_GI_SHIELD_HYLIAN, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_Shield, EQUIP_VALUE_SHIELD_HYLIAN),
    ROW(GI_SHIELD_MIRROR, BASE_MAJOR, CHEST_MAJOR, ITEM_SHIELD_MIRROR, 0x004E, OBJECT_GI_SHIELD_MIRROR, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_TUNIC_GORON, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_GORON, 0x0050, OBJECT_GI_TUNIC, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_TUNIC_ZORA, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_ZORA, 0x0051, OBJECT_GI_TUNIC, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_BOOTS_IRON, BASE_MAJOR, CHEST_MAJOR, ITEM_BOOTS_IRON, 0x0053, OBJECT_GI_BOOTS_IRON, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_BOOTS_HOVER, BASE_MAJOR, CHEST_MAJOR, ITEM_BOOTS_HOVER, 0x0054, OBJECT_GI_BOOTS_HOVER, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_QUIVER_40, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0056, OBJECT_GI_QUIVER, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveUpgrade, 2, 0),
    ROW(GI_QUIVER_50, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0057, OBJECT_GI_QUIVER, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveUpgrade, 3, 0),
    ROW(GI_BOMB_BAG_20, BASE_MAJOR, CHEST_MAJOR, ITEM_BOMB_BAG_20, 0x0058, OBJECT_GI_BOMB_BAG, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_BOMB_BAG_30, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0059, OBJECT_GI_BOMB_BAG, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveUpgrade, 2, 1),
    ROW(GI_BOMB_BAG_40, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x005A, OBJECT_GI_BOMB_BAG, //
        0x02, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveUpgrade, 3, 1),
    ROW(GI_GAUNTLETS_SILVER, BASE_MAJOR, CHEST_MAJOR, ITEM_GAUNTLETS_SILVER, 0x005B, OBJECT_GI_GAUNTLETS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_MoveNabooru),
    ROW(GI_GAUNTLETS_GOLD, BASE_MAJOR, CHEST_MAJOR, ITEM_GAUNTLETS_GOLD, 0x005C, OBJECT_GI_GAUNTLETS, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_SCALE_SILVER, BASE_MAJOR, CHEST_MAJOR, ITEM_SCALE_SILVER, 0x00CD, OBJECT_GI_SCALE, //
        0x00, 0x00, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_SCALE_GOLD, BASE_MAJOR, CHEST_MAJOR, ITEM_SCALE_GOLDEN, 0x00CE, OBJECT_GI_SCALE, //
        0x01, 0x01, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_STONE_OF_AGONY, BASE_MAJOR, CHEST_MAJOR, ITEM_STONE_OF_AGONY, 0x0068, OBJECT_GI_MAP_AGONY, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_ShardOfAgony),
    ROW(GI_GERUDO_CARD, BASE_MAJOR, CHEST_MAJOR, ITEM_GERUDO_CARD, 0x007B, OBJECT_GI_GERUDO_TOKEN, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_OCARINA_FAIRY, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x004A, OBJECT_GI_OCARINA_FAIRY, //
        0x02, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveFairyOcarina),
    ROW(GI_SEEDS_5, BASE_MINOR, CHEST_JUNK, ITEM_SEEDS, 0x00DC, OBJECT_GI_SEEDS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_SeedsToRupee, ItemEffect_None),
    ROW(GI_HEART_CONTAINER, BASE_HEART, CHEST_HEART, ITEM_HEART_CONTAINER, 0x00C6, OBJECT_GI_HEARTS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_HealthToRupee, ItemEffect_FullHeal),
    ROW(GI_HEART_PIECE, BASE_HEART, CHEST_HEART, ITEM_HEART_PIECE_2, 0x00C2, OBJECT_GI_HEARTS, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_HealthToRupee, ItemEffect_FullHeal),
    ROW(GI_KEY_BOSS, BASE_MAJOR, CHEST_BOSS_KEY, ITEM_KEY_BOSS, 0x00C7, OBJECT_GI_BOSSKEY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_COMPASS, BASE_MAJOR, CHEST_JUNK, ITEM_COMPASS, 0x0067, OBJECT_GI_COMPASS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_MAP, BASE_MAJOR, CHEST_JUNK, ITEM_DUNGEON_MAP, 0x0066, OBJECT_GI_MAP_AGONY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_KEY_SMALL, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_KEY_SMALL, 0x0060, OBJECT_GI_KEY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_MAGIC_SMALL, BASE_MAJOR, CHEST_JUNK, ITEM_MAGIC_SMALL, 0x0052, OBJECT_GI_MAGIC_JAR, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_MAGIC_LARGE, BASE_MAJOR, CHEST_JUNK, ITEM_MAGIC_LARGE, 0x0052, OBJECT_GI_MAGIC_JAR, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_WALLET_ADULT, BASE_MAJOR, CHEST_MAJOR, ITEM_WALLET_ADULT, 0x005E, OBJECT_GI_WALLET, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_FillWalletUpgrade, 1),
    ROW(GI_WALLET_GIANT, BASE_MAJOR, CHEST_MAJOR, ITEM_WALLET_GIANT, 0x005F, OBJECT_GI_WALLET, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_FillWalletUpgrade, 2),
    ROW(GI_WEIRD_EGG, BASE_MAJOR, CHEST_MAJOR, ITEM_WEIRD_EGG, 0x009A, OBJECT_GI_EGG, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveWeirdEgg),
    ROW(GI_HEART, BASE_MINOR, CHEST_HEART, ITEM_HEART, 0x0055, OBJECT_GI_HEART, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_ARROWS_SMALL, BASE_MINOR, CHEST_JUNK, ITEM_ARROWS_SMALL, 0x00E6, OBJECT_GI_ARROWS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_ArrowsToRupee, ItemEffect_None),
    ROW(GI_ARROWS_MEDIUM, BASE_MINOR, CHEST_JUNK, ITEM_ARROWS_MEDIUM, 0x00E6, OBJECT_GI_ARROWS, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_ArrowsToRupee, ItemEffect_None),
    ROW(GI_ARROWS_LARGE, BASE_MINOR, CHEST_JUNK, ITEM_ARROWS_LARGE, 0x00E6, OBJECT_GI_ARROWS, //
        0x02, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_ArrowsToRupee, ItemEffect_None),
    ROW(GI_RUPEE_GREEN, BASE_MINOR, CHEST_JUNK, ITEM_RUPEE_GREEN, 0x006F, OBJECT_GI_RUPEE, //
        0x00, 0xFF, 0xFF, 0xFF, 0x6C, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_RUPEE_BLUE, BASE_MINOR, CHEST_JUNK, ITEM_RUPEE_BLUE, 0x00CC, OBJECT_GI_RUPEE, //
        0x00, 0xFF, 0xFF, 0xFF, 0x6D, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_RUPEE_RED, BASE_MINOR, CHEST_JUNK, ITEM_RUPEE_RED, 0x00F0, OBJECT_GI_RUPEE, //
        0x00, 0xFF, 0xFF, 0xFF, 0x6E, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_HEART_CONTAINER_2, BASE_HEART, CHEST_HEART, ITEM_HEART_CONTAINER, 0x00C6, OBJECT_GI_HEARTS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_HealthToRupee, ItemEffect_FullHeal),
    ROW(GI_MILK, BASE_MAJOR, CHEST_MAJOR, ITEM_MILK, 0x0098, OBJECT_GI_MILK, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_MASK_GORON, BASE_MAJOR, CHEST_MAJOR, ITEM_MASK_GORON, 0x0014, OBJECT_GI_MASK_GORON, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_MASK_ZORA, BASE_MAJOR, CHEST_MAJOR, ITEM_MASK_ZORA, 0x0015, OBJECT_GI_MASK_ZORA, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_MASK_GERUDO, BASE_MAJOR, CHEST_MAJOR, ITEM_MASK_GERUDO, 0x0016, OBJECT_GI_MASK_GERUDO, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_BRACELET, BASE_MAJOR, CHEST_MAJOR, ITEM_BRACELET, 0x0079, OBJECT_GI_BRACELET, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_RUPEE_PURPLE, BASE_MINOR, CHEST_JUNK, ITEM_RUPEE_PURPLE, 0x00F1, OBJECT_GI_RUPEE, //
        0x00, 0xFF, 0xFF, 0xFF, 0x70, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_RUPEE_GOLD, BASE_MINOR, CHEST_JUNK, ITEM_RUPEE_GOLD, 0x00F2, OBJECT_GI_RUPEE, //
        0x00, 0xFF, 0xFF, 0xFF, 0x71, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_SWORD_BGS, BASE_MAJOR, CHEST_MAJOR, ITEM_SWORD_BGS, 0x000C, OBJECT_GI_SWORD_BIGGORON, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveBiggoronSword),
    ROW(GI_ARROW_FIRE, BASE_MAJOR, CHEST_MAJOR, ITEM_ARROW_FIRE, 0x0070, OBJECT_GI_MAGIC_ARROW, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_PlaceMagicArrowsInInventory, 1),
    ROW(GI_ARROW_ICE, BASE_MAJOR, CHEST_MAJOR, ITEM_ARROW_ICE, 0x0071, OBJECT_GI_MAGIC_ARROW, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_PlaceMagicArrowsInInventory, 2),
    ROW(GI_ARROW_LIGHT, BASE_MAJOR, CHEST_MAJOR, ITEM_ARROW_LIGHT, 0x0072, OBJECT_GI_MAGIC_ARROW, //
        0x02, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_PlaceMagicArrowsInInventory, 3),
    ROW(GI_SKULL_TOKEN, BASE_TOKEN, CHEST_SKULL, ITEM_SKULL_TOKEN, 0x00B4, OBJECT_SKULL_TOKEN, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_TokenToRupee, ItemEffect_None),
    ROW(GI_DINS_FIRE, BASE_MAJOR, CHEST_MAJOR, ITEM_DINS_FIRE, 0x00AD, OBJECT_GI_SPELL, //
        0x00, 0x00, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_FARORES_WIND, BASE_MAJOR, CHEST_MAJOR, ITEM_FARORES_WIND, 0x00AE, OBJECT_GI_SPELL, //
        0x01, 0x01, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_NAYRUS_LOVE, BASE_MAJOR, CHEST_MAJOR, ITEM_NAYRUS_LOVE, 0x00AF, OBJECT_GI_SPELL, //
        0x02, 0x02, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_BULLET_BAG_30, BASE_MAJOR, CHEST_MAJOR, ITEM_BULLET_BAG_30, 0x0007, OBJECT_GI_BULLET_BAG, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_BULLET_BAG_40, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0007, OBJECT_GI_BULLET_BAG, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveUpgrade, 2, 5),
    ROW(GI_STICKS_5, BASE_MINOR, CHEST_JUNK, ITEM_STICKS_5, 0x0037, OBJECT_GI_STICK, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_STICKS_10, BASE_MINOR, CHEST_JUNK, ITEM_STICKS_10, 0x0037, OBJECT_GI_STICK, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_NUTS_5_2, BASE_MINOR, CHEST_JUNK, ITEM_NUTS_5, 0x0034, OBJECT_GI_NUTS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_NUTS_10, BASE_MINOR, CHEST_JUNK, ITEM_NUTS_10, 0x0034, OBJECT_GI_NUTS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_BOMBS_1, BASE_MINOR, CHEST_JUNK, ITEM_BOMB, 0x0032, OBJECT_GI_BOMB, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_BombsToRupee, ItemEffect_None),
    ROW(GI_BOMBS_10, BASE_MINOR, CHEST_JUNK, ITEM_BOMBS_10, 0x0032, OBJECT_GI_BOMB, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_BombsToRupee, ItemEffect_None),
    ROW(GI_BOMBS_20, BASE_MINOR, CHEST_JUNK, ITEM_BOMBS_20, 0x0032, OBJECT_GI_BOMB, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_BombsToRupee, ItemEffect_None),
    ROW(GI_BOMBS_30, BASE_MINOR, CHEST_JUNK, ITEM_BOMBS_30, 0x0032, OBJECT_GI_BOMB, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_BombsToRupee, ItemEffect_None),
    ROW(GI_SEEDS_30, BASE_MINOR, CHEST_JUNK, ITEM_SEEDS_30, 0x00DC, OBJECT_GI_SEEDS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_SeedsToRupee, ItemEffect_None),
    ROW(GI_BOMBCHUS_5, BASE_MINOR, CHEST_BOMBCHUS, ITEM_BOMBCHUS_5, 0x0033, OBJECT_GI_BOMBCHU, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_BOMBCHUS_20, BASE_MINOR, CHEST_BOMBCHUS, ITEM_BOMBCHUS_20, 0x0033, OBJECT_GI_BOMBCHU, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_FISH, BASE_MAJOR, CHEST_MAJOR, ITEM_FISH, 0x0047, OBJECT_GI_FISH, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_BUGS, BASE_MAJOR, CHEST_MAJOR, ITEM_BUG, 0x007A, OBJECT_GI_BUG, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_BLUE_FIRE, BASE_MAJOR, CHEST_MAJOR, ITEM_BLUE_FIRE, 0x005D, OBJECT_GI_BLUE_FIRE, //
        0x00, 0x00, 0x01, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_POE, BASE_MAJOR, CHEST_MAJOR, ITEM_POE, 0x0097, OBJECT_GI_POE, //
        0x01, 0xFF, 0x00, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_BIG_POE, BASE_MAJOR, CHEST_MAJOR, ITEM_BIG_POE, 0x00F9, OBJECT_GI_BIG_POE, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_DOOR_KEY, BASE_MAJOR, CHEST_JUNK, ITEM_KEY_SMALL, 0x00F3, OBJECT_GI_KEY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_RUPEE_GREEN_LOSE, BASE_MINOR, CHEST_JUNK, ITEM_RUPEE_GREEN, 0x00F4, OBJECT_GI_RUPEE, //
        0x00, 0xFF, 0xFF, 0xFF, 0x6C, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_RUPEE_BLUE_LOSE, BASE_MINOR, CHEST_JUNK, ITEM_RUPEE_BLUE, 0x00F5, OBJECT_GI_RUPEE, //
        0x00, 0xFF, 0xFF, 0xFF, 0x6D, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_RUPEE_RED_LOSE, BASE_MINOR, CHEST_JUNK, ITEM_RUPEE_RED, 0x00F6, OBJECT_GI_RUPEE, //
        0x00, 0xFF, 0xFF, 0xFF, 0x6E, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_RUPEE_PURPLE_LOSE, BASE_MINOR, CHEST_JUNK, ITEM_RUPEE_PURPLE, 0x00F7, OBJECT_GI_RUPEE, //
        0x00, 0xFF, 0xFF, 0xFF, 0x70, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_HEART_PIECE_WIN, BASE_MAJOR, CHEST_HEART, ITEM_HEART_PIECE_2, 0x00FA, OBJECT_GI_HEARTS, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_HealthToRupee, ItemEffect_FullHeal),
    ROW(GI_STICK_UPGRADE_20, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x0090, OBJECT_GI_STICK, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveUpgrade, 2, 6),
    ROW(GI_STICK_UPGRADE_30, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x0091, OBJECT_GI_STICK, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveUpgrade, 3, 6),
    ROW(GI_NUT_UPGRADE_30, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x00A7, OBJECT_GI_NUTS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveUpgrade, 2, 7),
    ROW(GI_NUT_UPGRADE_40, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x00A8, OBJECT_GI_NUTS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveUpgrade, 3, 7),
    ROW(GI_BULLET_BAG_50, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x006C, OBJECT_GI_BULLET_BAG, //
        0x02, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveUpgrade, 3, 5),
    ROW(GI_ICE_TRAP, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9001, OBJECT_INVALID, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_IceTrap),

    ROW(GI_SWORD_MASTER, BASE_MAJOR, CHEST_MAJOR, ITEM_SWORD_MASTER, 0x9309, OBJECT_GI_SWORD_MASTER, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveMasterSword),

    ROW(GI_PROG_HOOKSHOT, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, -1, OBJECT_GI_HOOKSHOT, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_Hookshot, ItemEffect_None),
    ROW(GI_PROG_STRENGTH, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, -1, OBJECT_GI_BRACELET, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_Strength, ItemEffect_None),
    ROW(GI_PROG_BOMB_BAG, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, -1, OBJECT_GI_BOMB_BAG, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_BombBag, ItemEffect_None),
    ROW(GI_PROG_BOW, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, -1, OBJECT_GI_BOW, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_Quiver, ItemEffect_None),
    ROW(GI_PROG_SLINGSHOT, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, -1, OBJECT_GI_SLINGSHOT, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_BulletBag, ItemEffect_None),
    ROW(GI_PROG_WALLET, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, -1, OBJECT_GI_WALLET, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_Wallet, ItemEffect_None),
    ROW(GI_PROG_SCALE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, -1, OBJECT_GI_SCALE, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_Scale, ItemEffect_None),
    ROW(GI_PROG_NUT_UPGRADE, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, -1, OBJECT_GI_NUTS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_Nuts, ItemEffect_None),
    ROW(GI_PROG_STICK_UPGRADE, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, -1, OBJECT_GI_STICK, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_Sticks, ItemEffect_None),
    ROW(GI_PROG_BOMBCHUS, BASE_MAJOR, CHEST_BOMBCHUS, ITEM_TUNIC_KOKIRI, -1, OBJECT_GI_BOMBCHU, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_Bombchu, ItemEffect_None),
    ROW(GI_PROG_MAGIC_METER, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, -1, OBJECT_GI_MAGIC_JAR, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_Magic, ItemEffect_None),
    ROW(GI_PROG_OCARINA, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, -1, OBJECT_GI_OCARINA_FAIRY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_Ocarina, ItemEffect_None),

    ROW(GI_BOTTLE_RED_POTION, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0043, OBJECT_GI_BOTTLE_POTION, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveBottle, 0x15),
    ROW(GI_BOTTLE_GREEN_POTION, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0044, OBJECT_GI_BOTTLE_POTION, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveBottle, 0x16),
    ROW(GI_BOTTLE_BLUE_POTION, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0045, OBJECT_GI_BOTTLE_POTION, //
        0x02, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveBottle, 0x17),
    ROW(GI_BOTTLE_FAIRY, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0046, OBJECT_GI_SHOP_FAIRY, //
        0x02, 0xFF, 0x03, 0x01, 0xFF, ItemUpgrade_None, ItemEffect_GiveBottle, 0x18),
    ROW(GI_BOTTLE_FISH, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0047, OBJECT_GI_FISH, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveBottle, 0x19),
    ROW(GI_BOTTLE_BLUE_FIRE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x005D, OBJECT_GI_BLUE_FIRE, //
        0x02, 0xFF, 0x03, 0x01, 0xFF, ItemUpgrade_None, ItemEffect_GiveBottle, 0x1C),
    ROW(GI_BOTTLE_BUGS, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x007A, OBJECT_GI_BUG, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveBottle, 0x1D),
    ROW(GI_BOTTLE_BIG_POE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x00F9, OBJECT_GI_BIG_POE, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_GiveBottle, 0x1E),
    ROW(GI_BOTTLE_POE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0097, OBJECT_GI_POE, //
        0x02, 0xFF, 0x03, 0x01, 0xFF, ItemUpgrade_None, ItemEffect_GiveBottle, 0x20),

    ROW(GI_FOREST_BOSS_KEY, BASE_MAJOR, CHEST_BOSS_KEY, ITEM_TUNIC_KOKIRI, 0x09D4, OBJECT_CUSTOM_BOSS_KEYS, //
        0x00, 0xFF, 0xFF, 0xFF, 0x00, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x01, DUNGEON_FOREST_TEMPLE),
    ROW(GI_FIRE_BOSS_KEY, BASE_MAJOR, CHEST_BOSS_KEY, ITEM_TUNIC_KOKIRI, 0x09D5, OBJECT_CUSTOM_BOSS_KEYS, //
        0x00, 0xFF, 0xFF, 0xFF, 0x01, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x01, DUNGEON_FIRE_TEMPLE),
    ROW(GI_WATER_BOSS_KEY, BASE_MAJOR, CHEST_BOSS_KEY, ITEM_TUNIC_KOKIRI, 0x09D6, OBJECT_CUSTOM_BOSS_KEYS, //
        0x00, 0xFF, 0xFF, 0xFF, 0x02, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x01, DUNGEON_WATER_TEMPLE),
    ROW(GI_SPIRIT_BOSS_KEY, BASE_MAJOR, CHEST_BOSS_KEY, ITEM_TUNIC_KOKIRI, 0x09D7, OBJECT_CUSTOM_BOSS_KEYS, //
        0x00, 0xFF, 0xFF, 0xFF, 0x04, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x01, DUNGEON_SPIRIT_TEMPLE),
    ROW(GI_SHADOW_BOSS_KEY, BASE_MAJOR, CHEST_BOSS_KEY, ITEM_TUNIC_KOKIRI, 0x09D8, OBJECT_CUSTOM_BOSS_KEYS, //
        0x00, 0xFF, 0xFF, 0xFF, 0x03, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x01, DUNGEON_SHADOW_TEMPLE),
    ROW(GI_GANON_BOSS_KEY, BASE_MAJOR, CHEST_BOSS_KEY, ITEM_TUNIC_KOKIRI, 0x09D9, OBJECT_CUSTOM_BOSS_KEYS, //
        0x00, 0xFF, 0xFF, 0xFF, 0x05, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x01, DUNGEON_GANONS_TOWER),

    ROW(GI_DEKU_COMPASS, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09DA, OBJECT_GI_COMPASS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x02, DUNGEON_DEKU_TREE),
    ROW(GI_DODONGO_COMPASS, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09DB, OBJECT_GI_COMPASS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x02, DUNGEON_DODONGOS_CAVERN),
    ROW(GI_JABU_COMPASS, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09DC, OBJECT_GI_COMPASS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x02, DUNGEON_JABUJABUS_BELLY),
    ROW(GI_FOREST_COMPASS, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09DD, OBJECT_GI_COMPASS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x02, DUNGEON_FOREST_TEMPLE),
    ROW(GI_FIRE_COMPASS, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09DE, OBJECT_GI_COMPASS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x02, DUNGEON_FIRE_TEMPLE),
    ROW(GI_WATER_COMPASS, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09DF, OBJECT_GI_COMPASS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x02, DUNGEON_WATER_TEMPLE),
    ROW(GI_SPIRIT_COMPASS, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09E0, OBJECT_GI_COMPASS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x02, DUNGEON_SPIRIT_TEMPLE),
    ROW(GI_SHADOW_COMPASS, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09E1, OBJECT_GI_COMPASS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x02, DUNGEON_SHADOW_TEMPLE),
    ROW(GI_BOTW_COMPASS, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09E2, OBJECT_GI_COMPASS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x02, DUNGEON_BOTTOM_OF_THE_WELL),
    ROW(GI_ICE_CAVERN_COMPASS, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09E3, OBJECT_GI_COMPASS, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x02, DUNGEON_ICE_CAVERN),

    ROW(GI_DEKU_MAP, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09E4, OBJECT_GI_MAP_AGONY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x04, DUNGEON_DEKU_TREE),
    ROW(GI_DODONGO_MAP, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09E5, OBJECT_GI_MAP_AGONY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x04, DUNGEON_DODONGOS_CAVERN),
    ROW(GI_JABU_MAP, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09E6, OBJECT_GI_MAP_AGONY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x04, DUNGEON_JABUJABUS_BELLY),
    ROW(GI_FOREST_MAP, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09E7, OBJECT_GI_MAP_AGONY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x04, DUNGEON_FOREST_TEMPLE),
    ROW(GI_FIRE_MAP, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09E8, OBJECT_GI_MAP_AGONY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x04, DUNGEON_FIRE_TEMPLE),
    ROW(GI_WATER_MAP, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09E9, OBJECT_GI_MAP_AGONY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x04, DUNGEON_WATER_TEMPLE),
    ROW(GI_SPIRIT_MAP, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09EA, OBJECT_GI_MAP_AGONY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x04, DUNGEON_SPIRIT_TEMPLE),
    ROW(GI_SHADOW_MAP, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09EB, OBJECT_GI_MAP_AGONY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x04, DUNGEON_SHADOW_TEMPLE),
    ROW(GI_BOTW_MAP, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09EC, OBJECT_GI_MAP_AGONY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x04, DUNGEON_BOTTOM_OF_THE_WELL),
    ROW(GI_ICE_CAVERN_MAP, BASE_MAJOR, CHEST_JUNK, ITEM_TUNIC_KOKIRI, 0x09ED, OBJECT_GI_MAP_AGONY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDungeonItem, 0x04, DUNGEON_ICE_CAVERN),

    ROW(GI_FOREST_SMALL_KEY, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x09EE, OBJECT_CUSTOM_SMALL_KEY_FOREST, //
        0x00, 0xFF, 0xFF, 0xFF, 0x00, ItemUpgrade_None, ItemEffect_GiveSmallKey, DUNGEON_FOREST_TEMPLE),
    ROW(GI_FIRE_SMALL_KEY, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x09EF, OBJECT_CUSTOM_SMALL_KEY_FIRE, //
        0x00, 0xFF, 0xFF, 0xFF, 0x01, ItemUpgrade_None, ItemEffect_GiveSmallKey, DUNGEON_FIRE_TEMPLE),
    ROW(GI_WATER_SMALL_KEY, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x09F0, OBJECT_CUSTOM_SMALL_KEY_WATER, //
        0x00, 0xFF, 0xFF, 0xFF, 0x02, ItemUpgrade_None, ItemEffect_GiveSmallKey, DUNGEON_WATER_TEMPLE),
    ROW(GI_SPIRIT_SMALL_KEY, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x09F1, OBJECT_CUSTOM_SMALL_KEY_SPIRIT, //
        0x00, 0xFF, 0xFF, 0xFF, 0x05, ItemUpgrade_None, ItemEffect_GiveSmallKey, DUNGEON_SPIRIT_TEMPLE),
    ROW(GI_SHADOW_SMALL_KEY, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x09F2, OBJECT_CUSTOM_SMALL_KEY_SHADOW, //
        0x00, 0xFF, 0xFF, 0xFF, 0x03, ItemUpgrade_None, ItemEffect_GiveSmallKey, DUNGEON_SHADOW_TEMPLE),
    ROW(GI_BOTW_SMALL_KEY, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x09F3, OBJECT_CUSTOM_SMALL_KEY_BOTW, //
        0x00, 0xFF, 0xFF, 0xFF, 0x04, ItemUpgrade_None, ItemEffect_GiveSmallKey, DUNGEON_BOTTOM_OF_THE_WELL),
    ROW(GI_GTG_SMALL_KEY, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x09F4, OBJECT_CUSTOM_SMALL_KEY_GTG, //
        0x00, 0xFF, 0xFF, 0xFF, 0x07, ItemUpgrade_None, ItemEffect_GiveSmallKey, DUNGEON_GERUDO_TRAINING_GROUNDS),
    ROW(GI_FORTRESS_SMALL_KEY, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x09F5,
        OBJECT_CUSTOM_SMALL_KEY_FORTRESS, //
        0x00, 0xFF, 0xFF, 0xFF, 0x06, ItemUpgrade_None, ItemEffect_GiveSmallKey, DUNGEON_THIEVES_HIDEOUT),
    ROW(GI_GANON_SMALL_KEY, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x09F6, OBJECT_CUSTOM_SMALL_KEY_GANON, //
        0x00, 0xFF, 0xFF, 0xFF, 0x08, ItemUpgrade_None, ItemEffect_GiveSmallKey, DUNGEON_INSIDE_GANONS_CASTLE),

    ROW(GI_DOUBLE_DEFENSE, BASE_MAJOR, CHEST_HEART, ITEM_TUNIC_KOKIRI, 0x00E9, OBJECT_CUSTOM_DOUBLE_DEFENSE, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDefense),
    ROW(GI_MAGIC_METER, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x00E4, OBJECT_GI_MAGIC_JAR, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveMagic),
    ROW(GI_DOUBLE_MAGIC, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x00E8, OBJECT_GI_MAGIC_JAR, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveDoubleMagic),

    ROW(GI_MINUET, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0073, OBJECT_CUSTOM_ADULT_SONGS, //
        0x00, 0xFF, 0xFF, 0xFF, 0x01, ItemUpgrade_None, ItemEffect_GiveSong, 6),
    ROW(GI_BOLERO, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0074, OBJECT_CUSTOM_ADULT_SONGS, //
        0x00, 0xFF, 0xFF, 0xFF, 0x00, ItemUpgrade_None, ItemEffect_GiveSong, 7),
    ROW(GI_SERENADE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0075, OBJECT_CUSTOM_ADULT_SONGS, //
        0x00, 0xFF, 0xFF, 0xFF, 0x05, ItemUpgrade_None, ItemEffect_GiveSong, 8),
    ROW(GI_REQUIEM, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0076, OBJECT_CUSTOM_ADULT_SONGS, //
        0x00, 0xFF, 0xFF, 0xFF, 0x04, ItemUpgrade_None, ItemEffect_GiveSong, 9),
    ROW(GI_NOCTURNE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0077, OBJECT_CUSTOM_ADULT_SONGS, //
        0x00, 0xFF, 0xFF, 0xFF, 0x02, ItemUpgrade_None, ItemEffect_GiveSong, 10),
    ROW(GI_PRELUDE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0078, OBJECT_CUSTOM_ADULT_SONGS, //
        0x00, 0xFF, 0xFF, 0xFF, 0x03, ItemUpgrade_None, ItemEffect_GiveSong, 11),

    ROW(GI_ZELDA_LULLABY, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x00D4, OBJECT_CUSTOM_CHILD_SONGS, //
        0x02, 0xFF, 0xFF, 0xFF, 0x01, ItemUpgrade_None, ItemEffect_GiveSong, 12),
    ROW(GI_EPONA_SONG, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x00D2, OBJECT_CUSTOM_CHILD_SONGS, //
        0x02, 0xFF, 0xFF, 0xFF, 0x00, ItemUpgrade_None, ItemEffect_GiveSong, 13),
    ROW(GI_SARIA_SONG, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x00D1, OBJECT_CUSTOM_CHILD_SONGS, //
        0x02, 0xFF, 0xFF, 0xFF, 0x02, ItemUpgrade_None, ItemEffect_GiveSong, 14),
    ROW(GI_SUN_SONG, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x00D3, OBJECT_CUSTOM_CHILD_SONGS, //
        0x02, 0xFF, 0xFF, 0xFF, 0x04, ItemUpgrade_None, ItemEffect_GiveSong, 15),
    ROW(GI_SONG_OF_TIME, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x00D5, OBJECT_CUSTOM_CHILD_SONGS, //
        0x02, 0xFF, 0xFF, 0xFF, 0x05, ItemUpgrade_None, ItemEffect_GiveSong, 16),
    ROW(GI_SONG_OF_STORMS, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x00D6, OBJECT_CUSTOM_CHILD_SONGS, //
        0x02, 0xFF, 0xFF, 0xFF, 0x03, ItemUpgrade_None, ItemEffect_GiveSong, 17),

    ROW(GI_TYCOON_WALLET, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x09F7, OBJECT_GI_WALLET, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveTycoonWallet, 3),
    ROW(GI_LETTER_RUTO_2, BASE_MAJOR, CHEST_MAJOR, ITEM_BOTTLE, 0x9099, OBJECT_GI_LETTER_RUTO, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_None),
    ROW(GI_MAGIC_BEAN_PACK, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0048, OBJECT_GI_BEAN, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_BeanPack),
    ROW(GI_TRIFORCE_PIECE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9003, OBJECT_CUSTOM_TRIFORCE_PIECE, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_TriforcePiece),

    ROW(GI_KOKIRI_EMERALD, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0080, OBJECT_GI_KOKIRI_EMERALD, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveStone, 0x0004),
    ROW(GI_GORON_RUBY, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0081, OBJECT_GI_GORON_RUBY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveStone, 0x0008),
    ROW(GI_ZORA_SAPPHIRE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0082, OBJECT_GI_ZORA_SAPPHIRE, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveStone, 0x0010),

    ROW(GI_FOREST_MEDALLION, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x003E, OBJECT_GI_MEDALLION, //
        0x01, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveMedallion, 0x0001),
    ROW(GI_FIRE_MEDALLION, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x003C, OBJECT_GI_MEDALLION, //
        0x02, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveMedallion, 0x0002),
    ROW(GI_WATER_MEDALLION, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x003D, OBJECT_GI_MEDALLION, //
        0x03, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveMedallion, 0x0004),
    ROW(GI_SPIRIT_MEDALLION, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x003F, OBJECT_GI_MEDALLION, //
        0x04, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveMedallion, 0x0008),
    ROW(GI_SHADOW_MEDALLION, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0041, OBJECT_GI_MEDALLION, //
        0x05, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveMedallion, 0x0010),
    ROW(GI_LIGHT_MEDALLION, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x0040, OBJECT_GI_MEDALLION, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveMedallion, 0x0020),

    ROW(GI_PROG_GORON_SWORD, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, -1, OBJECT_GI_SWORD_BIGGORON, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_GoronSword, ItemEffect_None),

    ROW(GI_FOREST_KEY_RING, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x9300, OBJECT_CUSTOM_SMALL_KEY_FOREST, //
        0x00, 0xFF, 0xFF, 0xFF, 0x00, ItemUpgrade_None, ItemEffect_GiveSmallKeyRing, DUNGEON_FOREST_TEMPLE),
    ROW(GI_FIRE_KEY_RING, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x9301, OBJECT_CUSTOM_SMALL_KEY_FIRE, //
        0x00, 0xFF, 0xFF, 0xFF, 0x01, ItemUpgrade_None, ItemEffect_GiveSmallKeyRing, DUNGEON_FIRE_TEMPLE),
    ROW(GI_WATER_KEY_RING, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x9302, OBJECT_CUSTOM_SMALL_KEY_WATER, //
        0x00, 0xFF, 0xFF, 0xFF, 0x02, ItemUpgrade_None, ItemEffect_GiveSmallKeyRing, DUNGEON_WATER_TEMPLE),
    ROW(GI_SPIRIT_KEY_RING, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x9303, OBJECT_CUSTOM_SMALL_KEY_SPIRIT, //
        0x00, 0xFF, 0xFF, 0xFF, 0x05, ItemUpgrade_None, ItemEffect_GiveSmallKeyRing, DUNGEON_SPIRIT_TEMPLE),
    ROW(GI_SHADOW_KEY_RING, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x9304, OBJECT_CUSTOM_SMALL_KEY_SHADOW, //
        0x00, 0xFF, 0xFF, 0xFF, 0x03, ItemUpgrade_None, ItemEffect_GiveSmallKeyRing, DUNGEON_SHADOW_TEMPLE),
    ROW(GI_BOTW_KEY_RING, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x9305, OBJECT_CUSTOM_SMALL_KEY_BOTW, //
        0x00, 0xFF, 0xFF, 0xFF, 0x04, ItemUpgrade_None, ItemEffect_GiveSmallKeyRing, DUNGEON_BOTTOM_OF_THE_WELL),
    ROW(GI_GTG_KEY_RING, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x9306, OBJECT_CUSTOM_SMALL_KEY_GTG, //
        0x00, 0xFF, 0xFF, 0xFF, 0x07, ItemUpgrade_None, ItemEffect_GiveSmallKeyRing, DUNGEON_GERUDO_TRAINING_GROUNDS),
    ROW(GI_FORTRESS_KEY_RING, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x9307,
        OBJECT_CUSTOM_SMALL_KEY_FORTRESS, //
        0x00, 0xFF, 0xFF, 0xFF, 0x06, ItemUpgrade_None, ItemEffect_GiveSmallKeyRing, DUNGEON_THIEVES_HIDEOUT),
    ROW(GI_GANON_KEY_RING, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x9308, OBJECT_CUSTOM_SMALL_KEY_GANON, //
        0x00, 0xFF, 0xFF, 0xFF, 0x08, ItemUpgrade_None, ItemEffect_GiveSmallKeyRing, DUNGEON_INSIDE_GANONS_CASTLE),

    ROW(GI_CHEST_GAME_KEY, BASE_MAJOR, CHEST_SMALL_KEY, ITEM_TUNIC_KOKIRI, 0x00F3, OBJECT_GI_KEY, //
        0x00, 0xFF, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_GiveSmallKey, DUNGEON_TREASURE_CHEST_SHOP),

    ROW(GI_SOUL_POE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9450, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_POE),
    ROW(GI_SOUL_OCTOROK, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9451, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_OCTOROK),
    ROW(GI_SOUL_KEESE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9452, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_KEESE),
    ROW(GI_SOUL_TEKTITE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9453, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_TEKTITE),
    ROW(GI_SOUL_LEEVER, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9454, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_LEEVER),
    ROW(GI_SOUL_PEAHAT, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9455, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_PEAHAT),
    ROW(GI_SOUL_LIZALFOS, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9456, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_LIZALFOS),
    ROW(GI_SOUL_SHABOM, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9457, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_SHABOM),
    ROW(GI_SOUL_BIRI_BARI, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9458, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_BIRI_BARI),
    ROW(GI_SOUL_TAILPASARAN, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9459, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_TAILPASARAN),
    ROW(GI_SOUL_SKULLTULA, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x945A, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_SKULLTULA),
    ROW(GI_SOUL_TORCH_SLUG, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x945B, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_TORCH_SLUG),
    ROW(GI_SOUL_STINGER, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x945C, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_STINGER),
    ROW(GI_SOUL_MOBLIN, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x945D, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_MOBLIN),
    ROW(GI_SOUL_ARMOS, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x945E, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_ARMOS),
    ROW(GI_SOUL_DEKU_BABA, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x945F, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_DEKU_BABA),
    ROW(GI_SOUL_BUBBLE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9460, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_BUBBLE),
    ROW(GI_SOUL_FLYING_TRAP, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9461, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_FLYING_TRAP),
    ROW(GI_SOUL_BEAMOS, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9462, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_BEAMOS),
    ROW(GI_SOUL_WALLMASTER, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9463, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_WALLMASTER),
    ROW(GI_SOUL_REDEAD_GIBDO, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9464, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_REDEAD_GIBDO),
    ROW(GI_SOUL_SHELL_BLADE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9465, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_SHELL_BLADE),
    ROW(GI_SOUL_LIKE_LIKE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9466, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_LIKE_LIKE),
    ROW(GI_SOUL_TENTACLE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9467, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_TENTACLE),
    ROW(GI_SOUL_ANUBIS, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9468, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_ANUBIS),
    ROW(GI_SOUL_SPIKE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9469, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_SPIKE),
    ROW(GI_SOUL_SKULL_KID, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x946A, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_SKULL_KID),
    ROW(GI_SOUL_FREEZARD, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x946B, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_FREEZARD),
    ROW(GI_SOUL_DEKU_SCRUB, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x946C, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_DEKU_SCRUB),
    ROW(GI_SOUL_WOLFOS, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x946D, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_WOLFOS),
    ROW(GI_SOUL_STALCHILD, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x946E, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_STALCHILD),
    ROW(GI_SOUL_GUAY, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x946F, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_GUAY),
    ROW(GI_SOUL_DOOR_MIMIC, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9470, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_DOOR_MIMIC),
    ROW(GI_SOUL_STALFOS, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9471, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_STALFOS),
    ROW(GI_SOUL_DARK_LINK, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9472, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_DARK_LINK),
    ROW(GI_SOUL_FLARE_DANCER, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9473, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_FLARE_DANCER),
    ROW(GI_SOUL_DEAD_HAND, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9474, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_DEAD_HAND),
    ROW(GI_SOUL_GERUDO, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9475, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_GERUDO),
    ROW(GI_SOUL_GOHMA, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9476, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_GOHMA),
    ROW(GI_SOUL_DODONGO, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9477, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_DODONGO),
    ROW(GI_SOUL_BARINADE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9478, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_BARINADE),
    ROW(GI_SOUL_PHANTOM_GANON, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9479, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_PHANTOM_GANON),
    ROW(GI_SOUL_VOLVAGIA, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x947A, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_VOLVAGIA),
    ROW(GI_SOUL_MORPHA, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x947B, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_MORPHA),
    ROW(GI_SOUL_BONGO_BONGO, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x947C, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_BONGO_BONGO),
    ROW(GI_SOUL_TWINROVA, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x947D, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_TWINROVA),
    ROW(GI_SOUL_GANON, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x947E, OBJECT_CUSTOM_ENEMY_SOUL, //
        0x00, 0xFF, 0x01, 0x00, 0xFF, ItemUpgrade_None, ItemEffect_EnemySoul, SOUL_GANON),

    ROW(GI_OCARINA_BUTTON_L, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x93F0, OBJECT_CUSTOM_OCARINA_BUTTON, //
        0x00, 0xFF, 0xFF, 0xFF, 0x00, ItemUpgrade_None, ItemEffect_OcarinaNote, OCARINA_BUTTON_L),
    ROW(GI_OCARINA_BUTTON_R, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x93F1, OBJECT_CUSTOM_OCARINA_BUTTON, //
        0x00, 0xFF, 0xFF, 0xFF, 0x01, ItemUpgrade_None, ItemEffect_OcarinaNote, OCARINA_BUTTON_R),
    ROW(GI_OCARINA_BUTTON_X, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x93F2, OBJECT_CUSTOM_OCARINA_BUTTON, //
        0x00, 0xFF, 0xFF, 0xFF, 0x02, ItemUpgrade_None, ItemEffect_OcarinaNote, OCARINA_BUTTON_X),
    ROW(GI_OCARINA_BUTTON_Y, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x93F3, OBJECT_CUSTOM_OCARINA_BUTTON, //
        0x00, 0xFF, 0xFF, 0xFF, 0x03, ItemUpgrade_None, ItemEffect_OcarinaNote, OCARINA_BUTTON_Y),
    ROW(GI_OCARINA_BUTTON_A, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x93F4, OBJECT_CUSTOM_OCARINA_BUTTON, //
        0x00, 0xFF, 0xFF, 0xFF, 0x04, ItemUpgrade_None, ItemEffect_OcarinaNote, OCARINA_BUTTON_A),

    ROW(GI_RUPOOR, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9002, OBJECT_CUSTOM_RUPOOR, //
        0x00, 0xFF, 0xFF, 0xFF, 0x6D, ItemUpgrade_None, ItemEffect_Rupoor),
    ROW(GI_UNBOTTLED_BIG_POE, BASE_MAJOR, CHEST_MAJOR, ITEM_TUNIC_KOKIRI, 0x9080, OBJECT_CUSTOM_UNBOTTLED_BIG_POE, //
        0x01, 0x00, 0xFF, 0xFF, 0xFF, ItemUpgrade_None, ItemEffect_UnbottledBigPoe),
};

ItemRow* ItemTable_GetItemRow(u16 itemId) {
    if (itemId >= ARR_SIZE(rItemTable)) {
        return NULL;
    }
    ItemRow* itemRow = &rItemTable[itemId];
    if (itemRow->baseItemId == 0) {
        return NULL;
    }
    return itemRow;
}

u16 ItemTable_ResolveUpgrades(u16 itemId) {
    for (;;) {
        ItemRow* itemRow = ItemTable_GetItemRow(itemId);
        u16 newItemId    = itemRow->upgrade(&gSaveContext, itemId);
        if (newItemId == itemId) {
            return itemId;
        }
        itemId = newItemId;
    }
}

void ItemTable_CallEffect(ItemRow* itemRow) {
    itemRow->effect(&gSaveContext, itemRow->effectArg1, itemRow->effectArg2);
}
