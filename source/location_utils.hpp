#pragma once

#include <utility>

typedef bool (*ConditionFn)();

struct LogicConditions {
    ConditionFn glitchless;
    ConditionFn glitched;
};

class LogicConditionsHolder {
  public:
    bool CheckLogicCondition() const;

  protected:
    LogicConditionsHolder(LogicConditions logicConditions_) : logicConditions(std::move(logicConditions_)) {
    }
    LogicConditions logicConditions;
};
