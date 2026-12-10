#pragma once

#include "entrance.hpp"
#include "fill.hpp"
#include "hints.hpp"
#include "item_location.hpp"
#include "keys.hpp"
#include "location_utils.hpp"
#include "logic.hpp"

#include <list>
#include <string>
#include <vector>

class EventAccess : LogicConditionsHolder {
  public:
    explicit EventAccess(bool* event_, LogicConditions logicConditions_)
        : LogicConditionsHolder(logicConditions_), event(event_) {
    }

    bool CheckConditionAtAgeTime(bool& age, bool& time) {

        Logic::IsChild = false;
        Logic::IsAdult = false;
        Logic::AtDay   = false;
        Logic::AtNight = false;

        time = true;
        age  = true;

        Logic::UpdateHelpers();
        return CheckLogicCondition();
    }

    void EventOccurred() {
        *event = true;
    }

    bool GetEvent() const {
        return *event;
    }

  private:
    bool* event;
};

// this class is meant to hold an item location with a boolean function to determine its accessibility from a specific
// area
class LocationAccess : LogicConditionsHolder {
  public:
    explicit LocationAccess(LocationKey location_, LogicConditions logicConditions_)
        : LogicConditionsHolder(logicConditions_), location(location_) {
    }

    bool CheckConditionAtAgeTime(bool& age, bool& time) const;

    bool ConditionsMet() const;

    LocationKey GetLocation() const {
        return location;
    }

  private:
    LocationKey location;

    // Makes sure shop locations are buyable
    bool CanBuy() const;
};

class Area {
    struct AreaAccesses {
        std::vector<EventAccess> events;
        std::vector<LocationAccess> locations;
        std::list<Entrance> exits;
    };

  public:
    Area() = default;
    Area(std::string regionName_, std::string scene_, HintKey hintKey_, bool timePass_, AreaAccesses accesses)
        : regionName(std::move(regionName_)), scene(std::move(scene_)), hintKey(hintKey_), timePass(timePass_),
          events(std::move(accesses.events)), locations(std::move(accesses.locations)),
          exits(std::move(accesses.exits)) {
    }

    std::string regionName;
    std::string scene;
    HintKey hintKey;
    bool timePass;
    std::vector<EventAccess> events;
    std::vector<LocationAccess> locations;
    std::list<Entrance> exits;
    std::list<Entrance*> entrances;
    //^ The above exits are now stored in a list instead of a vector because
    // the entrance randomization algorithm plays around with pointers to these
    // entrances a lot. By putting the entrances in a list, we don't have to
    // worry about a vector potentially reallocating itself and invalidating all our
    // entrance pointers.

    bool childDay    = false;
    bool childNight  = false;
    bool adultDay    = false;
    bool adultNight  = false;
    bool addedToPool = false;

    bool UpdateEvents(SearchMode mode);

    void AddLocation(LocationAccess location);

    void AddExit(AreaKey parentKey, AreaKey newExitKey, ConditionFn condition);

    void RemoveExit(Entrance* exitToRemove);

    void SetAsPrimary(AreaKey exitToBePrimary);

    Entrance* GetExit(AreaKey exit);

    bool Child() const {
        return childDay || childNight;
    }

    bool Adult() const {
        return adultDay || adultNight;
    }

    bool BothAgesCheck() const {
        return Child() && Adult();
    }

    bool HasAccess() const {
        return Child() || Adult();
    }

    bool AllAccess() const {
        return childDay && childNight && adultDay && adultNight;
    }

    // Check to see if an exit can be access as both ages at both times of day
    bool CheckAllAccess(AreaKey exitKey);

    const HintText& GetHint() const {
        return Hint(hintKey);
    }

    // Here checks conditional access based on whether or not both ages have
    // access to this area. For example: if there are rocks that block a path
    // which both child and adult can access, adult having hammer can give
    // both child and adult access to the path.
    bool HereCheck(ConditionFn condition) {

        // store current age variables
        bool pastAdult = Logic::IsAdult;
        bool pastChild = Logic::IsChild;

        // set age access as this areas ages
        Logic::IsChild = Child();
        Logic::IsAdult = Adult();

        // update helpers and check condition as well as having at least child or adult access
        Logic::UpdateHelpers();
        bool hereVal = condition() && (Logic::IsAdult || Logic::IsChild);

        // set back age variables
        Logic::IsChild = pastChild;
        Logic::IsAdult = pastAdult;
        Logic::UpdateHelpers();

        return hereVal;
    }

    bool CanPlantBeanCheck() const;
    bool AllAccountedFor() const;

    void ResetVariables();

    void printAgeTimeAccess() const {
        auto message = "Child Day:   " + std::to_string(childDay) +
                       "\t"
                       "Child Night: " +
                       std::to_string(childNight) +
                       "\t"
                       "Adult Day:   " +
                       std::to_string(adultDay) +
                       "\t"
                       "Adult Night: " +
                       std::to_string(adultNight);
        CitraPrint(message);
    }
};

extern std::array<Area, KEY_ENUM_MAX> areaTable;
extern std::vector<EventAccess> grottoEvents;

bool Here(const AreaKey area, ConditionFn condition);
bool CanPlantBean(const AreaKey area);
bool BothAges(const AreaKey area);
bool ChildCanAccess(const AreaKey area);
bool AdultCanAccess(const AreaKey area);
bool HasAccessTo(const AreaKey area);

#define DAY_NIGHT_CYCLE true
#define NO_DAY_NIGHT_CYCLE false

namespace Areas {

extern void AccessReset();
extern void ResetAllLocations();
extern bool HasTimePassAccess(u8 age);
extern void DumpWorldGraph(std::string str);
} // namespace Areas

void AreaTable_Init();
Area* AreaTable(const AreaKey areaKey);
std::vector<Entrance*> GetShuffleableEntrances(EntranceType type, bool onlyPrimary = true);

// Overworld
void AreaTable_Init_LostWoods();
void AreaTable_Init_HyruleField();
void AreaTable_Init_CastleTown();
void AreaTable_Init_Kakariko();
void AreaTable_Init_DeathMountain();
void AreaTable_Init_ZorasDomain();
void AreaTable_Init_GerudoValley();
// Dungeons
void AreaTable_Init_DekuTree();
void AreaTable_Init_DodongosCavern();
void AreaTable_Init_JabuJabusBelly();
void AreaTable_Init_ForestTemple();
void AreaTable_Init_FireTemple();
void AreaTable_Init_WaterTemple();
void AreaTable_Init_SpiritTemple();
void AreaTable_Init_ShadowTemple();
void AreaTable_Init_BottomOfTheWell();
void AreaTable_Init_IceCavern();
void AreaTable_Init_GerudoTrainingGrounds();
void AreaTable_Init_GanonsCastle();
