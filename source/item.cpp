#include "item.hpp"

#include "item_pool.hpp"
#include "logic.hpp"
#include "random.hpp"
#include "settings.hpp"

#include "s_item.h"
#include "s_item_override.h"

#include <array>

std::array<Item, KEY_ENUM_MAX> Item::table;

void Item::InitTable(void) {
    InitTable_Base();
    InitTable_Progressive();
    InitTable_Dungeons();
    InitTable_Songs();
    InitTable_Shops();
    InitTable_EnemySouls();
    InitTable_Junk();
    InitTable_Misc();
}

void Item::Set(ItemKey key, ItemType type, u16 getItemId, ItemClass itemClass, std::variant<bool*, u8*> logicVar,
               Text name) {
    table[key] = Item{ type, getItemId, itemClass, logicVar, key, 0, name };
}
void Item::SetShop(ItemKey key, u16 shopItemEntryId, ItemClass itemClass, std::variant<bool*, u8*> logicVar, u16 price,
                   Text name) {
    table[key] = Item{ ITEMTYPE_SHOP, shopItemEntryId, itemClass, logicVar, key, price, name };
}
// This function should only be used to place items containing hint text at gossip stone locations.
void Item::SetHint(ItemKey key, Text hint) {
    if (key <= BUY_RED_POTION_50) {
        printf("\x1b[25;0HWARNING: ATTEMPTED TO OVERWRITE ITEM %lu\n", key);
        return;
    }
    table[key] = Item{ ITEMTYPE_EVENT, GI_RUPEE_BLUE_LOSE, ITEMCLASS_NONE, &Logic::noVariable, NONE, 0, hint };
}

Item::Item(ItemType type_, u16 getItemId_, ItemClass class_, std::variant<bool*, u8*> logicVar_, HintKey hintKey_,
           u16 price_, Text name_)
    : type(type_), getItemId(getItemId_), itemClass(class_), logicVar(logicVar_), hintKey(hintKey_), price(price_),
      name(std::move(name_)) {
}

void Item::ApplyEffect() {
    // If this is a key ring, logically add as many keys as we could need
    if (FOREST_TEMPLE_KEY_RING <= hintKey && hintKey <= GANONS_CASTLE_KEY_RING) {
        *std::get<u8*>(logicVar) += 10;
    } else {
        if (std::holds_alternative<bool*>(logicVar)) {
            *std::get<bool*>(logicVar) = true;
        } else {
            *std::get<u8*>(logicVar) += 1;
        }
    }
    Logic::UpdateHelpers();
}

void Item::UndoEffect() {
    if (FOREST_TEMPLE_KEY_RING <= hintKey && hintKey <= GANONS_CASTLE_KEY_RING) {
        *std::get<u8*>(logicVar) -= 10;
    } else {
        if (std::holds_alternative<bool*>(logicVar)) {
            *std::get<bool*>(logicVar) = false;
        } else {
            *std::get<u8*>(logicVar) -= 1;
        }
    }
    Logic::UpdateHelpers();
}

ItemOverride_Value Item::Value() const {
    ItemOverride_Value val;
    val.all    = 0;
    val.itemId = getItemId;
    if (getItemId == GI_ICE_TRAP) {
        val.looksLikeItemId = RandomElement(IceTrapModels);
    }
    if (!Settings::ColoredBossKeys && (getItemId >= GI_FOREST_BOSS_KEY && getItemId <= GI_GANON_BOSS_KEY)) {
        val.looksLikeItemId = GI_KEY_BOSS;
    }
    if (!Settings::ColoredKeys && (getItemId >= GI_FOREST_SMALL_KEY && getItemId <= GI_GANON_SMALL_KEY)) {
        val.looksLikeItemId = GI_KEY_SMALL;
    }
    if (type == ITEMTYPE_SHOP) {
        // With the current shopsanity implementation, we need a way to detect
        // regular shop items. This method should have no unintended side effects
        // unless there was a multiworld with 256 players... so, it should be fine.
        val.player = 0xFF;
    }
    return val;
}

bool Item::IsMajorItem() const {
    using namespace Settings;
    if (type == ITEMTYPE_TOKEN) {
        return Bridge.Is(RAINBOWBRIDGE_TOKENS) || LACSCondition == LACSCONDITION_TOKENS;
    }

    if (type == ITEMTYPE_DROP || type == ITEMTYPE_EVENT || type == ITEMTYPE_SHOP || type == ITEMTYPE_MAP ||
        type == ITEMTYPE_COMPASS) {
        return false;
    }

    if (type == ITEMTYPE_DUNGEONREWARD && (ShuffleRewards.Is(REWARDSHUFFLE_END_OF_DUNGEON))) {
        return false;
    }

    if (name.GetNAEnglish().find("Bombchus") != std::string::npos && !BombchusInLogic) {
        return false;
    }

    if (hintKey == HEART_CONTAINER || hintKey == PIECE_OF_HEART || hintKey == TREASURE_GAME_HEART) {
        return Bridge.Is(RAINBOWBRIDGE_HEARTS) || LACSCondition == LACSCONDITION_HEARTS;
    }

    if (type == ITEMTYPE_SMALLKEY && (Keysanity.Is(KEYSANITY_VANILLA) || Keysanity.Is(KEYSANITY_OWN_DUNGEON))) {
        return false;
    }

    if (type == ITEMTYPE_FORTRESS_SMALLKEY && GerudoKeys.Is(GERUDOKEYS_VANILLA)) {
        return false;
    }

    if ((type == ITEMTYPE_BOSSKEY && getItemId != GI_GANON_BOSS_KEY) &&
        (BossKeysanity.Is(BOSSKEYSANITY_VANILLA) || BossKeysanity.Is(BOSSKEYSANITY_OWN_DUNGEON))) {
        return false;
    }
    if (getItemId == GI_GANON_BOSS_KEY &&
        (GanonsBossKey.Is(GANONSBOSSKEY_VANILLA) || GanonsBossKey.Is(GANONSBOSSKEY_OWN_DUNGEON))) {
        return false;
    }

    return IsAdvancement();
}
