#pragma once

#include "item.hpp"
#include "item_location.hpp"

#include <array>
#include <vector>

struct ItemAndPrice {
    Text Name;
    int Price;
    bool Repurchaseable;
};

void InitTrickNames(void);
void InitTrickNames_VanillaItems(void);
void InitTrickNames_CustomItems(void);
void PlaceVanillaShopItems();
std::vector<ItemKey> GetMinVanillaShopItems(int total_replaced);
int GetShopPrice();
s16 GetRandomScrubPrice();
int GetShopsanityReplaceAmount();
Text GetIceTrapName(u8 id);
int GetShopIndex(LocationKey loc);
int TransformShopIndex(int index);

extern std::vector<ItemAndPrice> NonShopItems;
extern std::array<std::array<Text, 3>, 0xD5> trickNameTable; // Table of trick names for ice traps
