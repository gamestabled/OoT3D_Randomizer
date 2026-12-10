#pragma once

#include "debug.hpp"
#include "keys.hpp"
#include "location_utils.hpp"

#include "s_entrance.h"

#include <list>
#include <string>
#include <vector>

#define ENTRANCE_SHUFFLE_SUCCESS 0
#define ENTRANCE_SHUFFLE_FAILURE 1

class Area;

extern std::list<EntranceOverride> entranceOverrides;

enum class EntranceType {
    None,
    OwlDrop,
    Spawn,
    WarpSong,
    Dungeon,
    GanonDungeon,
    DungeonReverse,
    Boss,
    ChildBoss,
    AdultBoss,
    Interior,
    InteriorReverse,
    SpecialInterior,
    GrottoGrave,
    GrottoGraveReverse,
    Overworld,
    Extra,
    Mixed,
    All,
};

class Entrance : LogicConditionsHolder {
  public:
    Entrance(AreaKey connectedRegion_, LogicConditions logicConditions_)
        : LogicConditionsHolder(logicConditions_), connectedRegion(connectedRegion_) {
    }

    // Resets the glitchless condition for the entrance
    void SetGlitchlessCondition(ConditionFn newCondition) {
        logicConditions.glitchless = newCondition;
    }

    std::string GetName() const {
        return name;
    }

    AreaKey GetAreaKey() const {
        return connectedRegion;
    }

    AreaKey GetConnectedRegionKey() const {
        return connectedRegion;
    }

    void SetParentRegion(AreaKey newParent) {
        parentRegion = newParent;
    }

    AreaKey GetParentRegionKey() const {
        return parentRegion;
    }

    void SetNewEntrance(AreaKey newRegion) {
        connectedRegion = newRegion;
    }

    void SetAsShuffled() {
        shuffled = true;
    }

    bool IsShuffled() const {
        return shuffled;
    }

    bool IsAddedToPool() const {
        return addedToPool;
    }

    void AddToPool() {
        addedToPool = true;
    }

    void RemoveFromPool() {
        addedToPool = false;
    }

    void SetAsPrimary() {
        primary = true;
    }

    bool IsPrimary() const {
        return primary;
    }

    bool IsDecoupled() const {
        return decoupled;
    }

    void SetDecoupled() {
        decoupled = true;
    }

    s16 GetIndex() const {
        return index;
    }

    void SetIndex(s16 newIndex) {
        index = newIndex;
    }

    s16 GetBlueWarp() const {
        return blueWarp;
    }

    void SetBlueWarp(s16 newBlueWarp) {
        blueWarp = newBlueWarp;
    }

    Entrance* GetAssumed() const {
        return assumed;
    }

    void SetReplacement(Entrance* newReplacement) {
        replacement = newReplacement;
    }

    Entrance* GetReplacement() const {
        return replacement;
    }

    EntranceType GetType() const {
        return type;
    }

    void SetType(EntranceType newType) {
        type = newType;
    }

    Entrance* GetReverse() const {
        return reverse;
    }

    Area* GetConnectedRegion() const;
    Area* GetParentRegion() const;
    std::string to_string() const;
    void SetName(std::string name_ = "");
    void printAgeTimeAccess();
    bool ConditionsMet(bool allAgeTimes = false) const;
    // set the logic to be a specific age and time of day and see if the condition still holds
    bool CheckConditionAtAgeTime(bool& age, bool& time, bool passAnyway = false) const;
    void Connect(AreaKey newConnectedRegion);
    AreaKey Disconnect();
    void BindTwoWay(Entrance* otherEntrance);
    Entrance* GetNewTarget();
    Entrance* AssumeReachable();

  private:
    AreaKey parentRegion;
    AreaKey connectedRegion;

    // Entrance Randomizer stuff
    EntranceType type     = EntranceType::None;
    Entrance* target      = nullptr;
    Entrance* reverse     = nullptr;
    Entrance* assumed     = nullptr;
    Entrance* replacement = nullptr;
    s16 index             = 0xFFFF;
    s16 blueWarp          = 0;
    bool shuffled         = false;
    bool primary          = false;
    bool addedToPool      = false;
    bool decoupled        = false;
    std::string name      = "";
};

int ShuffleAllEntrances();
void CreateEntranceOverrides();
EntranceTrackingData* GetEntranceTrackingData();

extern std::vector<std::list<Entrance*>> playthroughEntrances;
extern bool noRandomEntrances;
