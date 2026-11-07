#include "hints.hpp"

#include <array>

// Big thanks to Lioncache, Gabyelnuevo, Danius88, and Charade for their translations!

// there are special characters that are read for certain in game commands:
// ^ is a box break
// & is a new line
// @ will print the player name
// surrounding text with '#' will make it a different color
// - OoT Randomizer

// '%d' indicates a number will be placed there.
// '$' at the end of an item name indicates that it's plural.
// '|' separates singular and plural form.
// '{}' indicate sound effect IDs in hex.

std::array<HintText, KEY_ENUM_MAX> HintText::table;

// List of hints that must be duplicates of other hints.
static std::pair<HintKey, HintKey> sHintDuplicates[] = {
    std::pair(BUY_DEKU_NUT_5, DEKU_NUTS_5),
    std::pair(BUY_ARROWS_30, ARROWS_30),
    std::pair(BUY_ARROWS_50, ARROWS_30),
    std::pair(BUY_BOMBS_525, BOMBS_5),
    std::pair(BUY_DEKU_NUT_10, DEKU_NUTS_10),
    std::pair(BUY_DEKU_STICK_1, DEKU_STICK_1),
    std::pair(BUY_BOMBS_10, BOMBS_10),
    std::pair(BUY_FISH, BOTTLE_WITH_FISH),
    std::pair(BUY_RED_POTION_30, BOTTLE_WITH_RED_POTION),
    std::pair(BUY_GREEN_POTION, BOTTLE_WITH_GREEN_POTION),
    std::pair(BUY_BLUE_POTION, BOTTLE_WITH_BLUE_POTION),
    std::pair(BUY_HYLIAN_SHIELD, HYLIAN_SHIELD),
    std::pair(BUY_DEKU_SHIELD, DEKU_SHIELD),
    std::pair(BUY_GORON_TUNIC, GORON_TUNIC),
    std::pair(BUY_ZORA_TUNIC, ZORA_TUNIC),
    std::pair(BUY_HEART, RECOVERY_HEART),
    std::pair(BUY_BOMBCHU_10, BOMBCHU_10),
    std::pair(BUY_BOMBCHU_20, BOMBCHU_20),
    std::pair(BUY_BOMBCHU_5, BOMBCHU_5),
    std::pair(BUY_DEKU_SEEDS_30, DEKU_SEEDS_30),
    std::pair(SOLD_OUT, NONE),
    std::pair(BUY_BLUE_FIRE, BOTTLE_WITH_BLUE_FIRE),
    std::pair(BUY_BOTTLE_BUG, BOTTLE_WITH_BUGS),
    std::pair(BUY_POE, BOTTLE_WITH_BIG_POE),
    std::pair(BUY_FAIRYS_SPIRIT, BOTTLE_WITH_FAIRY),
    std::pair(BUY_ARROWS_10, ARROWS_10),
    std::pair(BUY_BOMBS_20, BOMBS_20),
    std::pair(BUY_BOMBS_30, BOMBS_20),
    std::pair(BUY_BOMBS_535, BOMBS_5),
    std::pair(BUY_RED_POTION_40, BOTTLE_WITH_RED_POTION),
    std::pair(BUY_RED_POTION_50, BOTTLE_WITH_RED_POTION),
};

void HintText::InitTable() {
    InitTable_Base();
    InitTable_Sometimes();
    InitTable_Areas();
    InitTable_Junk();

    InitTable_Items_BaseInventory();
    InitTable_Items_MapsCompasses();
    InitTable_Items_Refills();
    InitTable_Items_Souls();
    InitTable_Items_Bottles();
    InitTable_Items_Misc();
    InitTable_Items_Rewards();
    InitTable_Items_Keys();
    InitTable_Items_Progressive();
    InitTable_Items_Songs();

    InitTable_Exclude_Field();
    InitTable_Exclude_Castle();
    InitTable_Exclude_Mountain();
    InitTable_Exclude_River();
    InitTable_Exclude_Woods();
    InitTable_Exclude_Desert();

    InitTable_Exclude_DekuTree();
    InitTable_Exclude_DodongosCavern();
    InitTable_Exclude_JabuJabusBelly();
    InitTable_Exclude_ForestTemple();
    InitTable_Exclude_FireTemple();
    InitTable_Exclude_WaterTemple();
    InitTable_Exclude_SpiritTemple();
    InitTable_Exclude_ShadowTemple();
    InitTable_Exclude_BottomOfTheWell();
    InitTable_Exclude_IceCavern();
    InitTable_Exclude_GerudoTrainingGround();
    InitTable_Exclude_GanonsCastle();

    for (std::pair<HintKey, HintKey> pair : sHintDuplicates) {
        HintText::table[pair.first] = HintText::table[pair.second];
    }
}

s32 StonesRequiredBySettings() {
    s32 stones = 0;
    if (Settings::Bridge.Is(RAINBOWBRIDGE_STONES)) {
        stones = std::max<s32>({ stones, (s32)Settings::BridgeStoneCount.Value<u8>() });
    }
    if (Settings::Bridge.Is(RAINBOWBRIDGE_REWARDS)) {
        stones = std::max<s32>({ stones, (s32)Settings::BridgeRewardCount.Value<u8>() - 6 });
    }
    if ((Settings::Bridge.Is(RAINBOWBRIDGE_DUNGEONS)) && (Settings::ShuffleRewards.Is(REWARDSHUFFLE_END_OF_DUNGEON))) {
        stones = std::max<s32>({ stones, (s32)Settings::BridgeDungeonCount.Value<u8>() - 6 });
    }
    if (Settings::GanonsBossKey.Is(GANONSBOSSKEY_LACS_STONES)) {
        stones = std::max<s32>({ stones, (s32)Settings::LACSStoneCount.Value<u8>() });
    }
    if (Settings::GanonsBossKey.Is(GANONSBOSSKEY_LACS_REWARDS)) {
        stones = std::max<s32>({ stones, (s32)Settings::LACSRewardCount.Value<u8>() - 6 });
    }
    if (Settings::GanonsBossKey.Is(GANONSBOSSKEY_LACS_DUNGEONS)) {
        stones = std::max<s32>({ stones, (s32)Settings::LACSDungeonCount.Value<u8>() - 6 });
    }
    return stones;
}

s32 MedallionsRequiredBySettings() {
    s32 medallions = 0;
    if (Settings::Bridge.Is(RAINBOWBRIDGE_MEDALLIONS)) {
        medallions = std::max<s32>({ medallions, (s32)Settings::BridgeMedallionCount.Value<u8>() });
    }
    if (Settings::Bridge.Is(RAINBOWBRIDGE_REWARDS)) {
        medallions = std::max<s32>({ medallions, (s32)Settings::BridgeRewardCount.Value<u8>() - 3 });
    }
    if ((Settings::Bridge.Is(RAINBOWBRIDGE_DUNGEONS)) && (Settings::ShuffleRewards.Is(REWARDSHUFFLE_END_OF_DUNGEON))) {
        medallions = std::max<s32>({ medallions, (s32)Settings::BridgeDungeonCount.Value<u8>() - 3 });
    }
    if (Settings::GanonsBossKey.Is(GANONSBOSSKEY_LACS_MEDALLIONS)) {
        medallions = std::max<s32>({ medallions, (s32)Settings::LACSMedallionCount.Value<u8>() });
    }
    if (Settings::GanonsBossKey.Is(GANONSBOSSKEY_LACS_REWARDS)) {
        medallions = std::max<s32>({ medallions, (s32)Settings::LACSRewardCount.Value<u8>() - 3 });
    }
    if (Settings::GanonsBossKey.Is(GANONSBOSSKEY_LACS_DUNGEONS)) {
        medallions = std::max<s32>({ medallions, (s32)Settings::LACSDungeonCount.Value<u8>() - 3 });
    }
    return medallions;
}

s32 TokensRequiredBySettings() {
    s32 tokens = 0;
    if (Settings::Bridge.Is(RAINBOWBRIDGE_TOKENS)) {
        tokens = std::max<s32>({ tokens, (s32)Settings::BridgeTokenCount.Value<u8>() });
    }
    if (Settings::GanonsBossKey.Is(GANONSBOSSKEY_LACS_TOKENS)) {
        tokens = std::max<s32>({ tokens, (s32)Settings::LACSTokenCount.Value<u8>() });
    }
    return tokens;
}

std::array<ConditionalAlwaysHint, 9> conditionalAlwaysHints = {
    std::make_pair(MARKET_10_BIG_POES,
                   []() {
                       return Settings::BigPoeTargetCount.Value<u8>() >= 3;
                   }), // Remember, the option's value being 3 means 4 are required
    std::make_pair(DEKU_THEATER_MASK_OF_TRUTH, []() { return !Settings::CompleteMaskQuest; }),
    std::make_pair(SONG_FROM_OCARINA_OF_TIME, []() { return StonesRequiredBySettings() < 2; }),
    std::make_pair(HF_OCARINA_OF_TIME_ITEM, []() { return StonesRequiredBySettings() < 2; }),
    std::make_pair(SHEIK_IN_KAKARIKO, []() { return MedallionsRequiredBySettings() < 5; }),
    std::make_pair(DMT_TRADE_CLAIM_CHECK, []() { return false; }),
    std::make_pair(KAK_30_GOLD_SKULLTULA_REWARD, []() { return TokensRequiredBySettings() < 30; }),
    std::make_pair(KAK_40_GOLD_SKULLTULA_REWARD, []() { return TokensRequiredBySettings() < 40; }),
    std::make_pair(KAK_50_GOLD_SKULLTULA_REWARD, []() { return TokensRequiredBySettings() < 50; })
};
