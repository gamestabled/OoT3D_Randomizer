#include "shops.hpp"

#include "debug.hpp"
#include "item.hpp"
#include "item_location.hpp"
#include "item_pool.hpp"
#include "location_access.hpp"
#include "random.hpp"

#include <map>
#include <math.h>

using namespace Settings;

std::vector<ItemAndPrice> NonShopItems = {};
std::array<std::array<Text, 3>, 0xD5> trickNameTable;

// Set vanilla shop item locations before potentially shuffling
void PlaceVanillaShopItems() {
    // Loop to place vanilla items in each location
    for (size_t i = 0; i < ShopLocationLists.size(); i++) {
        for (size_t j = 0; j < ShopLocationLists[i].size(); j++) {
            Location(ShopLocationLists[i][j])->PlaceVanillaItem();
        }
    }
}

// These are the vanilla shop items, but in a priority order of importance
// However many shop item slots were cleared, this will return 64 minus that number of vanilla shop items to be placed
// with assumed fill The first 32 items here will always be present in shops Shopsanity 4 will only have the first 32,
// shopsanity 1 will have the first 56, etc. Shopsanity random will have anywhere from the first 32 to the first 56, so
// the order of items after 32 is relevant
std::vector<ItemKey> GetMinVanillaShopItems(int total_replaced) {
    std::vector<ItemKey> minShopItems = {
        BUY_DEKU_SHIELD, BUY_HYLIAN_SHIELD, BUY_GORON_TUNIC, BUY_ZORA_TUNIC, BUY_DEKU_NUT_5, BUY_DEKU_NUT_5,
        BUY_DEKU_NUT_10, BUY_DEKU_STICK_1, BUY_DEKU_STICK_1, BUY_DEKU_SEEDS_30, BUY_ARROWS_10, BUY_ARROWS_10,
        BUY_ARROWS_30, BUY_ARROWS_50, BUY_BOMBCHU_5, BUY_BOMBCHU_10, BUY_BOMBCHU_10, BUY_BOMBCHU_20, BUY_BOMBS_525,
        BUY_BOMBS_535, BUY_BOMBS_10, BUY_BOMBS_20, BUY_GREEN_POTION, BUY_RED_POTION_30, BUY_BLUE_FIRE,
        BUY_FAIRYS_SPIRIT, BUY_BOTTLE_BUG, BUY_FISH,
        //^First 28 items from OoTR
        BUY_HYLIAN_SHIELD, BUY_BOTTLE_BUG, BUY_DEKU_STICK_1, BUY_FAIRYS_SPIRIT,
        //^First 32 items: Always guaranteed
        BUY_BLUE_FIRE, BUY_FISH, BUY_BOMBCHU_10, BUY_DEKU_NUT_5, BUY_ARROWS_10, BUY_BOMBCHU_20, BUY_BOMBS_535,
        BUY_RED_POTION_30,
        //^First 40 items: Exist on shopsanity 3 or less
        BUY_BOMBS_30, BUY_BOMBCHU_20, BUY_DEKU_NUT_5, BUY_ARROWS_10, BUY_DEKU_NUT_5, BUY_ARROWS_30, BUY_RED_POTION_40,
        BUY_FISH,
        //^First 48 items: Exist on shopsanity 2 or less
        BUY_BOMBCHU_20, BUY_ARROWS_30, BUY_RED_POTION_50, BUY_ARROWS_30, BUY_DEKU_NUT_5, BUY_ARROWS_50, BUY_ARROWS_50,
        BUY_GREEN_POTION,
        //^First 56 items: Exist on shopsanity 1 or less
        BUY_POE, BUY_POE, BUY_HEART, BUY_HEART, BUY_HEART, BUY_HEART, BUY_HEART, BUY_HEART,
        //^All 64 items: Only exist with shopsanity 0
    };
    // Now delete however many items there are to replace
    for (int i = 0; i < total_replaced; i++) {
        minShopItems.pop_back();
    }
    return minShopItems;
}

// This table contains a cumulative probability for each possible shop price based on
//  a beta distribution with alpha = 1.5, beta = 2, and the result of the distribution, a float in [0.0, 1.0),
//  being mutliplied by 60, casted to an integer, then multiplied by 5 to give a value in range [0, 295] in increments
//  of 5. Meaning the first value is the probability of 0, the next value is the probability of 0 plus the probability
//  of 5, etc.
// Probabilities generated using a python script with 1 billion trials, so should hopefully be pretty good
// Average price ~126
//~38% chance of needing no wallet, ~45% chance of needing 1, ~17% chance of needing 2
static constexpr std::array<double, 60> ShopPriceProbability = {
    0.005326994, 0.014908518, 0.027114719, 0.041315285, 0.057136304, 0.074325887, 0.092667151, 0.112002061, 0.132198214,
    0.153125390, 0.174696150, 0.196810540, 0.219388148, 0.242361379, 0.265657012, 0.289205134, 0.312970402, 0.336877590,
    0.360881110, 0.384932772, 0.408976198, 0.432982176, 0.456902494, 0.480686053, 0.504313389, 0.527746488, 0.550938554,
    0.573856910, 0.596465330, 0.618736235, 0.640646600, 0.662162782, 0.683240432, 0.703859801, 0.724001242, 0.743631336,
    0.762722631, 0.781259986, 0.799198449, 0.816521905, 0.833208595, 0.849243398, 0.864579161, 0.879211177, 0.893112051,
    0.906263928, 0.918639420, 0.930222611, 0.940985829, 0.950914731, 0.959992180, 0.968187000, 0.975495390, 0.981884488,
    0.987344345, 0.991851853, 0.995389113, 0.997937921, 0.999481947, 1.000000000,
};

size_t GetNumberOfBins(int maxPrice, int stepSize) {
    if (maxPrice <= 0) {
        return 1;
    }

    double rawResult = floor((double)maxPrice / (double)stepSize) + 1.0;
    return (size_t)rawResult;
}

double GetFractionForOneBin(size_t numberOfBins) {
    return 1.0 / (double)numberOfBins;
}

double CalculateCumulativeDistributionFunction(double input) {
    return 2.5 * (1 - 0.6 * input) * pow(input, 1.5);
}

int GetShopPrice() {
    const int stepSize = 5;
    if (Settings::ShopsanityPrices.Is(SHOPSANITY_PRICE_AFFORDABLE)) {
        // Affordable option is like affordable scrubs. All items cost 10 rupees.
        return 10;
    } else if (Settings::ShopsanityPrices.Is(SHOPSANITY_PRICE_RANDOM)) {
        // "Original" Shopsanity price behaviour. Using the precomputed probability values from the ShopPriceProbability
        // array.
        double random = RandomDouble(); // Randomly generated probability value
        for (size_t i = 0; i < ShopPriceProbability.size(); i++) {
            if (random < ShopPriceProbability[i]) {
                // The randomly generated value has surpassed the total probability up to this point, so this is the
                // generated price
                return i * stepSize; // i in range [0, 59], output in range [0, 295] in increments of 5
            }
        }
    }

    // Shopsanity price behaviour with caps for each wallet size.
    int maxPrice = 295;

    switch (Settings::ShopsanityPrices.Value<u8>()) {
        case SHOPSANITY_PRICE_CHILD:
            maxPrice = 99;
            break;
        case SHOPSANITY_PRICE_ADULT:
            maxPrice = 200;
            break;
        case SHOPSANITY_PRICE_GIANT:
            maxPrice = 500;
            break;
        case SHOPSANITY_PRICE_TYCOON:
            maxPrice = 999;
            break;
    }

    // Since there are a different amount of multiples of 5 rupees between the different settings we need to calculate
    // the amount of "bins" aka how many options are available.
    size_t numberOfBins = GetNumberOfBins(maxPrice, stepSize);

    // We then need to calculate how those bins relate to a fraction between 0.0 and 1.0 so we can use that to run
    // the distribution calculation.
    double fractionForOneBin = GetFractionForOneBin(numberOfBins);

    // The diceroll that gives us the randomness for choosing the price.
    double random = RandomDouble();

    // We loop through the amount of bins to look for the bin that the random double fits in with the Cumulative
    // Distribution Function
    for (size_t i = 0; i < numberOfBins; i++) {
        if (random < CalculateCumulativeDistributionFunction(fractionForOneBin * (i + 1))) {
            return i * stepSize; // We've found which bin it is in so we can multiply by stepSize so we then get the
                                 // resulting price.
        }
    }

    return -1; // Shouldn't happen
}

// Similar to above, beta distribution with alpha = 1, beta = 2,
//  multiplied by 20 instead of 60 to give values in rage [0, 95] in increments of 5
// Average price ~31
static constexpr std::array<double, 20> ScrubPriceProbability = {
    0.097500187, 0.190002748, 0.277509301, 0.360018376, 0.437522571, 0.510021715, 0.577520272,
    0.640029304, 0.697527584, 0.750024535, 0.797518749, 0.840011707, 0.877508776, 0.910010904,
    0.937504342, 0.960004661, 0.977502132, 0.989998967, 0.997500116, 1.000000000,
};
s16 GetRandomScrubPrice() {
    double random = RandomDouble();
    for (size_t i = 0; i < ScrubPriceProbability.size(); i++) {
        if (random < ScrubPriceProbability[i]) {
            return i * 5; // i in range [0, 19], output in range [0, 95] in increments of 5
        }
    }
    return -1;
}

// Get 1 to 4, or a random number from 1-4 depending on shopsanity setting
int GetShopsanityReplaceAmount() {
    if (Settings::Shopsanity.Is(SHOPSANITY_ONE)) {
        return 1;
    } else if (Settings::Shopsanity.Is(SHOPSANITY_TWO)) {
        return 2;
    } else if (Settings::Shopsanity.Is(SHOPSANITY_THREE)) {
        return 3;
    } else if (Settings::Shopsanity.Is(SHOPSANITY_FOUR)) {
        return 4;
    } else { // Random, get number in [1, 4]
        return Random(1, 5);
    }
}

// Initialize the table of trick names with an easy, medium, and hard name for each language
void InitTrickNames(void) {
    InitTrickNames_VanillaItems();
    InitTrickNames_CustomItems();
}

// Generate a fake name for the ice trap based on the item it's displayed as
Text GetIceTrapName(u8 id) {
    // Randomly get the easy, medium, or hard name for the given item id
    return RandomElement(trickNameTable[id]);
}

// Get shop index based on a given location
static std::map<std::string_view, int> ShopNameToNum = { { "KF Shop", 0 },         { "Kak Potion Shop", 1 },
                                                         { "MK Bombchu Shop", 2 }, { "MK Potion Shop", 3 },
                                                         { "MK Bazaar", 4 },       { "Kak Bazaar", 5 },
                                                         { "ZD Shop", 6 },         { "GC Shop", 7 } };
int GetShopIndex(LocationKey loc) {
    // Kind of hacky, but extract the shop and item position from the name
    const std::string& name(Location(loc)->GetName());
    int split = name.find(" Item ");
    std::string_view shop(name.c_str(), split);
    int pos     = std::stoi(name.substr(split + 6, 1)) - 1;
    int shopnum = ShopNameToNum[shop];
    return shopnum * 8 + pos;
}

// Without this transformed index, shop-related tables and arrays would need 64 entries- But only half of that is needed
// for shopsanity So we use this transformation to map only important indices to an array with 32 entries in the
// following manner: Shop index:  4  5  6  7 12 13 14 15 20 21 22 23... Transformed: 0  1  2  3  4  5  6  7  8  9
// 10 11... So we first divide the shop index by 4, then by 2 which basically tells us the index of the shop it's in,
// then multiply by 4 since there are 4 items per shop
// And finally we use a modulo by 4 to get the index within the "shop" of 4 items, and add
int TransformShopIndex(int index) {
    return 4 * ((index / 4) / 2) + index % 4;
}
