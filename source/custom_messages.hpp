#pragma once

#include "text.hpp"

#include <string>
#include <utility>
#include <vector>

namespace CustomMessages {

constexpr bool MANUAL_NEWLINES = true;

void CreateMessage(u32 textId, u32 unk_04, u32 textBoxType, u32 textBoxPosition, const Text& text);

u32 NumMessages();

std::pair<const char*, u32> RawMessageEntryData();
std::pair<const char*, u32> RawMessageData();

void CreateAlwaysIncludedMessages();
std::vector<Text> CreateBaseCompassTexts();
void CreateGeneralMessages(void);
void CreateDungeonMessages(void);
void CreateTrapMessages(void);
void ClearMessages();

} // namespace CustomMessages
