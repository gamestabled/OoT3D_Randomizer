#include "custom_messages.hpp"

#include "debug.hpp"
#include "message_utils.hpp"
#include "patch.hpp"
#include "settings.hpp"

#include "s_message.h"

#include <set>
#include <sstream>

namespace CustomMessages {

using namespace std::literals::string_literals;

class MessageEntryComp {
  public:
    bool operator()(const MessageEntry& lhs, const MessageEntry& rhs) const {
        return lhs.id < rhs.id;
    }
};

std::set<MessageEntry, MessageEntryComp> messageEntries;
std::vector<MessageEntry> arrangedMessageEntries;
std::stringstream messageData;
std::string arrangedMessageData;

// textBoxType and textBoxPosition are defined here: https://wiki.cloudmodding.com/oot/Text_Format#Message_Id
void CreateMessage(u32 textId, u32 unk_04, u32 textBoxType, u32 textBoxPosition, const Text& text) {
#ifdef ENABLE_DEBUG
    static std::vector<u32> usedTextIds;
    if (messageEntries.empty()) {
        usedTextIds.clear();
    }
    if (std::find(usedTextIds.begin(), usedTextIds.end(), textId) != usedTextIds.end()) {
        CitraPrint("Multiple custom messages use text id " + std::to_string(textId));
        printf("\x1b[31m\x1b[9;10H!!Text ID error!!         \x1b[37m");
    } else {
        usedTextIds.push_back(textId);
    }
#endif
    MessageEntry newEntry = { textId, unk_04, textBoxType, textBoxPosition, { 0 } };

    auto AppendMessageData = [&newEntry](MessageLanguage lang, std::string str) {
        while ((str.size() % 4) != 0) {
            str += "\0"s;
        }
        messageData.seekg(0, messageData.end);
        newEntry.info[lang].offset = (char*)((int)messageData.tellg()) + gPatchSymbols.rCustomMessages;
        newEntry.info[lang].length = str.size();
        messageData << str;
    };

    if (Settings::Region == REGION_NA) {
        AppendMessageData(ENGLISH_U, text.GetEnglish().GetNA());
        AppendMessageData(FRENCH_U, text.GetFrench().GetNA());
        AppendMessageData(SPANISH_U, text.GetSpanish().GetNA());
    } else if (Settings::Region == REGION_EUR) {
        AppendMessageData(ENGLISH_E, text.GetEnglish().GetEUR());
        AppendMessageData(FRENCH_E, text.GetFrench().GetEUR());
        AppendMessageData(SPANISH_E, text.GetSpanish().GetEUR());
        AppendMessageData(ITALIAN_E, text.GetItalian());
        AppendMessageData(GERMAN_E, text.GetGerman());
    }

    messageEntries.insert(newEntry);
}

u32 NumMessages() {
    return messageEntries.size();
}

std::pair<const char*, u32> RawMessageEntryData() {
    arrangedMessageEntries.assign(messageEntries.begin(), messageEntries.end());
    const char* data = (const char*)arrangedMessageEntries.data();
    u32 size         = arrangedMessageEntries.size() * sizeof(MessageEntry);
    return { data, size };
}

std::pair<const char*, u32> RawMessageData() {
    arrangedMessageData = messageData.str();
    const char* data    = arrangedMessageData.data();
    u32 size            = arrangedMessageData.size();
    return { data, size };
}

void CreateAlwaysIncludedMessages() {
    CreateGeneralMessages();
    CreateDungeonMessages();
    CreateTrapMessages();
}

void ClearMessages() {
    messageEntries.clear();
    arrangedMessageEntries.clear();
    messageData.str("");
    arrangedMessageData = "";
}

} // namespace CustomMessages
