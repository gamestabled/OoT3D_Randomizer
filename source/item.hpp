#pragma once

#include "hint_list.hpp"
#include "keys.hpp"
#include "settings.hpp"

#include "s_item.h"

#include <3ds.h>
#include <string>
#include <variant>

union ItemOverride_Value;

enum ItemType {
    ITEMTYPE_ITEM,
    ITEMTYPE_MAP,
    ITEMTYPE_COMPASS,
    ITEMTYPE_BOSSKEY,
    ITEMTYPE_SMALLKEY,
    ITEMTYPE_TOKEN,
    ITEMTYPE_FORTRESS_SMALLKEY,
    ITEMTYPE_EVENT,
    ITEMTYPE_DROP,
    ITEMTYPE_REFILL,
    ITEMTYPE_SONG,
    ITEMTYPE_SHOP,
    ITEMTYPE_DUNGEONREWARD,
    ITEMTYPE_ENEMY_SOUL,
};

enum ItemClass {
    ITEMCLASS_JUNK,
    ITEMCLASS_ADVANCEMENT,
    ITEMCLASS_NONE,
};

class Item {
  public:
    Item() = default;

    static void InitTable(void);
    static void SetHint(ItemKey key, Text hint);

    static Item& Get(ItemKey key) {
        return table[key];
    }

    void ApplyEffect();
    void UndoEffect();

    ItemOverride_Value Value() const;

    const Text& GetName() const {
        return name;
    }

    bool IsAdvancement() const {
        return itemClass == ITEMCLASS_ADVANCEMENT;
    }

    bool IsJunk() const {
        return itemClass == ITEMCLASS_JUNK;
    }

    u16 GetGiId() const {
        return getItemId;
    }

    ItemType GetItemType() const {
        return type;
    }

    u16 GetPrice() const {
        return price;
    }

    void SetPrice(u16 price_) {
        price = price_;
    }

    void SetAsPlaythrough() {
        playthrough = true;
    }

    bool IsPlaythrough() const {
        return playthrough;
    }

    bool IsBottleItem() const {
        return getItemId == GI_BOTTLE || getItemId == GI_MILK_BOTTLE ||
               (getItemId >= GI_BOTTLE_RED_POTION && getItemId <= GI_BOTTLE_POE);
    }

    bool IsMajorItem() const;

    const HintKey GetHintKey() const {
        return hintKey;
    }

    const HintText& GetHint() const {
        return Hint(hintKey);
    }

    bool operator==(const Item& right) const {
        return type == right.GetItemType() && getItemId == right.GetGiId();
    }

    bool operator!=(const Item& right) const {
        return !operator==(right);
    }

  private:
    static std::array<Item, KEY_ENUM_MAX> table;

    ItemType type;
    u16 getItemId; // Shop items store ShopItemEntry index instead of real GetItemId
    ItemClass itemClass;
    std::variant<bool*, u8*> logicVar;
    HintKey hintKey;
    u16 price;
    Text name;
    bool playthrough = false;

    Item(ItemType type_, u16 getItemId_, ItemClass class_, std::variant<bool*, u8*> logicVar_, HintKey hintKey_,
         u16 price_, Text name_);

    static void InitTable_Base(void);
    static void InitTable_Progressive(void);
    static void InitTable_Dungeons(void);
    static void InitTable_Songs(void);
    static void InitTable_Shops(void);
    static void InitTable_EnemySouls(void);
    static void InitTable_Junk(void);
    static void InitTable_Misc(void);

    static void Set(ItemKey key, ItemType type, u16 getItemId, ItemClass itemClass, std::variant<bool*, u8*> logicVar,
                    Text name);
    static void SetShop(ItemKey key, u16 shopItemEntryId, ItemClass itemClass, std::variant<bool*, u8*> logicVar,
                        u16 price, Text name);
};

static inline Item& ItemTable(const ItemKey itemKey) {
    return Item::Get(itemKey);
}
