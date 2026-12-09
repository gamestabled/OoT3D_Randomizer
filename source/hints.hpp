#pragma once

#include "keys.hpp"
#include "random.hpp"
#include "settings.hpp"
#include "text.hpp"

#include "s_settings.h"

#include <3ds.h>
#include <array>
#include <functional>
#include <string>
#include <vector>

enum class HintType {
    Trial,
    Always,
    Woth, // Way of the Hero
    Barren,
    Entrance,
    Sometimes,
    Random,
    Item,
    Song,
    Overworld,
    Dungeon,
    Junk,
    NamedItem,
    MaxCount,
};

struct HintClarityLevels {
    std::vector<Text> obscure;
    std::vector<Text> ambiguous;
    Text clear;
};

struct HintDistributionSetting {
    HintType type;
    u8 order;
    size_t weight;
    u8 fixed;
    u8 copies;
};

struct HintSetting {
    using DistributionTable = std::array<HintDistributionSetting, static_cast<int>(HintType::MaxCount)>;

    u8 dungeonsWothLimit;
    u8 dungeonsBarrenLimit;
    bool namedItemsRequired;
    DistributionTable distTable;
};

enum class HintCategory {
    Item,
    Always,
    Sometimes,
    Exclude,
    Entrance,
    Region,
    Junk,
    DungeonName,
    Boss,
    Bridge,
    GanonsBossKey,
    LACS,
    Altar,
    Validation,
    LightArrow,
    MasterSword,
    GanonLine,
    SheikLine,
    DampeHint,
    MerchantsDialogs,
    SkulltulaHints,
};

class HintText {
  public:
    HintText() = default;

    static void InitTable(void);
    static std::vector<HintText> GetHintsOfCategory(HintCategory category);

    static HintText& Get(HintKey key) {
        return table[key];
    }

    Text& GetObscure() {
        return RandomElement(levels.obscure);
    }

    const Text& GetObscure() const {
        return RandomElement(levels.obscure);
    }

    Text& GetAmbiguous() {
        if (levels.ambiguous.empty()) {
            return RandomElement(levels.obscure);
        }
        return RandomElement(levels.ambiguous);
    }

    const Text& GetAmbiguous() const {
        if (levels.ambiguous.empty()) {
            return RandomElement(levels.obscure);
        }
        return RandomElement(levels.ambiguous);
    }

    const Text& GetClear() const {
        if (levels.clear.GetNAEnglish().empty()) {
            return GetObscure();
        }
        return levels.clear;
    }

    const Text& GetText() const {
        if (Settings::ClearerHints.Is(HINTMODE_OBSCURE)) {
            return GetObscure();
        } else if (Settings::ClearerHints.Is(HINTMODE_AMBIGUOUS)) {
            return GetAmbiguous();
        } else {
            return GetClear();
        }
    }

    const Text GetTextCopy() const {
        if (Settings::ClearerHints.Is(HINTMODE_OBSCURE)) {
            return GetObscure();
        } else if (Settings::ClearerHints.Is(HINTMODE_AMBIGUOUS)) {
            return GetAmbiguous();
        } else {
            return GetClear();
        }
    }

    HintCategory GetCategory() const {
        return category;
    }

    bool operator==(const HintText& right) const {
        return levels.obscure == right.levels.obscure && levels.ambiguous == right.levels.ambiguous &&
               levels.clear == right.levels.clear;
    }
    bool operator!=(const HintText& right) const {
        return !operator==(right);
    }

  private:
    static std::array<HintText, KEY_ENUM_MAX> table;

    HintCategory category;
    HintClarityLevels levels;

    HintText(HintCategory category_, HintClarityLevels&& levels_) : category(category_), levels(std::move(levels_)) {
    }

    static void InitTable_Base(void);
    static void InitTable_Sometimes(void);
    static void InitTable_Areas(void);
    static void InitTable_Junk(void);

    static void InitTable_Items_BaseInventory(void);
    static void InitTable_Items_MapsCompasses(void);
    static void InitTable_Items_Refills(void);
    static void InitTable_Items_Souls(void);
    static void InitTable_Items_Bottles(void);
    static void InitTable_Items_Misc(void);
    static void InitTable_Items_Rewards(void);
    static void InitTable_Items_Keys(void);
    static void InitTable_Items_Progressive(void);
    static void InitTable_Items_Songs(void);

    static void InitTable_Exclude_Field(void);
    static void InitTable_Exclude_Castle(void);
    static void InitTable_Exclude_Mountain(void);
    static void InitTable_Exclude_River(void);
    static void InitTable_Exclude_Woods(void);
    static void InitTable_Exclude_Desert(void);

    static void InitTable_Exclude_DekuTree(void);
    static void InitTable_Exclude_DodongosCavern(void);
    static void InitTable_Exclude_JabuJabusBelly(void);
    static void InitTable_Exclude_ForestTemple(void);
    static void InitTable_Exclude_FireTemple(void);
    static void InitTable_Exclude_WaterTemple(void);
    static void InitTable_Exclude_SpiritTemple(void);
    static void InitTable_Exclude_ShadowTemple(void);
    static void InitTable_Exclude_BottomOfTheWell(void);
    static void InitTable_Exclude_IceCavern(void);
    static void InitTable_Exclude_GerudoTrainingGround(void);
    static void InitTable_Exclude_GanonsCastle(void);

    static void Set(HintKey key, HintCategory category, HintClarityLevels&& levels) {
        table[key] = HintText{ category, std::move(levels) };
    }
};

static inline const HintText& Hint(HintKey hintKey) {
    return HintText::Get(hintKey);
}

using ConditionalAlwaysHint = std::pair<LocationKey, std::function<bool()>>;

// 10 dungeons as GTG and GC are excluded
extern std::array<DungeonImportance, 10> dungeonImportance;

extern std::array<ConditionalAlwaysHint, 9> conditionalAlwaysHints;

HintKey GetHintRegionHintKey(const AreaKey area);
void CreateGossipStoneHints();
void CreateMiscHints();
void CreateMerchantsHints();
