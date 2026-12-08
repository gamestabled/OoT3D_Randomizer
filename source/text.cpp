#include "text.hpp"

#include "debug.hpp"
#include "message_utils.hpp"

Text::Text(Translations&& translations_) : translations(std::move(translations_)) {
    // Set empty translations to their default fallback language
    if (translations.english.EUR.empty()) {
        translations.english.EUR = translations.english.NA;
    }
    if (translations.french.NA.empty()) {
        translations.french.NA = translations.english.NA;
    }
    if (translations.french.EUR.empty()) {
        translations.french.EUR = translations.french.NA;
    }
    if (translations.spanish.NA.empty()) {
        translations.spanish.NA = translations.english.NA;
    }
    if (translations.spanish.EUR.empty()) {
        translations.spanish.EUR = translations.spanish.NA;
    }
    if (translations.italian.empty()) {
        translations.italian = translations.english.NA;
    }
    if (translations.german.empty()) {
        translations.german = translations.english.NA;
    }
}

Text::Text(std::string generic) {
    for (std::string* str : GetTranslationsArray()) {
        *str = generic;
    }
}

Text::Text(std::string english, std::string french, std::string spanish, std::string italian, std::string german)
    : Text({
          .english = english,
          .french  = french,
          .spanish = spanish,
          .italian = italian,
          .german  = german,
      }) {
}

Text::Text(std::string NAenglish, std::string NAfrench, std::string NAspanish, std::string EURenglish,
           std::string EURfrench, std::string EURspanish, std::string italian, std::string german)
    : Text({
          .english{
              .NA  = NAenglish,
              .EUR = NAfrench,
          },
          .french{
              .NA  = NAspanish,
              .EUR = EURenglish,
          },
          .spanish{
              .NA  = EURfrench,
              .EUR = EURspanish,
          },
          .italian = italian,
          .german  = german,
      }) {
}

Text& Text::operator+=(const std::string& rightStr) {
    for (std::string* str : GetTranslationsArray()) {
        *str += rightStr;
    }
    return *this;
}

Text& Text::operator+=(const Text& rightText) {
    auto thisArr = this->GetTranslationsArray();
    auto thatArr = rightText.GetTranslationsArray();
    for (u32 i = 0; i < thisArr.size(); i++) {
        *thisArr[i] += *thatArr[i];
    }
    return *this;
}

Text Text::operator+(const std::string& rightStr) const {
    Text copy = *this;
    return copy += rightStr;
}

Text Text::operator+(const Text& rightText) const {
    Text copy = *this;
    return copy += rightText;
}

bool Text::operator==(const Text& right) const {
    return GetNAEnglish() == right.GetNAEnglish();
}

bool Text::operator!=(const Text& right) const {
    return !operator==(right);
}

static void strReplaceAll(std::string& str, const std::string& oldStr, const std::string& newStr) {
    size_t position = str.find(oldStr);
    while (position != std::string::npos) {
        str.replace(position, oldStr.length(), newStr);
        position = str.find(oldStr, position + newStr.length());
    }
};

Text& Text::Replace(const std::string& oldStr, const std::string& newStr) {
    for (std::string* str : GetTranslationsArray()) {
        strReplaceAll(*str, oldStr, newStr);
    }
    return *this;
}

Text& Text::Replace(const std::string& oldStr, const Text& newText) {
    auto thisArr = this->GetTranslationsArray();
    auto thatArr = newText.GetTranslationsArray();
    for (u32 i = 0; i < thisArr.size(); i++) {
        strReplaceAll(*thisArr[i], oldStr, *thatArr[i]);
    }
    return *this;
}

// Convert first char to upper case
Text& Text::Capitalize(void) {
    for (std::string* str : GetTranslationsArray()) {
        if (!str->empty()) {
            (*str)[0] = std::toupper((*str)[0]);
        }
    }
    return *this;
}

// Find the appropriate bars that separate singular from plural
Text& Text::SetForm(Form form /* = Form::AUTO */) {
    for (std::string* strPointer : GetTranslationsArray()) {
        std::string& str = *strPointer;
        size_t firstBar  = str.find('|');
        if (firstBar != std::string::npos) {
            size_t secondBar = str.find('|', firstBar + 1);
            if (secondBar != std::string::npos) {
                size_t thirdBar = str.find('|', secondBar + 1);
                if (thirdBar != std::string::npos) {
                    if (form == Text::Form::AUTO) {
                        form = str.find('$') == std::string::npos ? Text::Form::SINGULAR : Text::Form::PLURAL;
                    }
                    if (form == Text::Form::SINGULAR) {
                        str.erase(secondBar, thirdBar - secondBar);
                    } else {
                        str.erase(firstBar, secondBar - firstBar);
                    }
                }
            }
            // Remove remaining bars
            strReplaceAll(str, "|", "");
        }
        // Remove dollar sign (which can be present even if there were no bars)
        strReplaceAll(str, "$", "");
    }
    return *this;
}

Text& Text::AddColorsAndFormat(const std::vector<u8>& colors /*= {}*/, bool manualNewLines /*= false*/) {
    using namespace CustomMessages;

    for (std::string* strPointer : GetTranslationsArray()) {
        std::string& str = *strPointer;
        // insert playername
        size_t atSymbol = str.find('@');
        while (atSymbol != std::string::npos) {
            str.replace(atSymbol, 1, PLAYER_NAME());
            atSymbol = str.find('@');
        }

        // add colors
        size_t firstHashtag = str.find('#');
        size_t colorIdx     = 0;
        while (firstHashtag != std::string::npos) {
            str.replace(firstHashtag, 1, COLOR(colors[colorIdx]));
            size_t secondHashtag = str.find('#');
            if (secondHashtag == std::string::npos) {
                CitraPrint("ERROR: Couldn't find second '#' in " + str);
            } else {
                str.replace(secondHashtag, 1, COLOR(QM_WHITE));
            }

            firstHashtag = str.find('#');
            // Keep using the last color if there are more `#`
            if (colorIdx < colors.size() - 1) {
                colorIdx++;
            }
        }

        // add SFX
        size_t brace = str.find('{');
        while (brace != std::string::npos) {
            std::string sfxString = str.substr(brace + 1, brace + 3);
            u16 sfxNumber         = stoi(sfxString, nullptr, 16);
            str.replace(brace, 5, PLAY_SFX(sfxNumber));
            brace = str.find('{');
        }

        if (!manualNewLines) {
            // insert newlines either automatically or when encountering a '&'
            size_t lastNewline = 0;
            size_t lineLength  = NextLineLength(str, lastNewline);
            while (lastNewline + lineLength < str.length()) {
                size_t carrot     = str.find('^', lastNewline);
                size_t ampersand  = str.find('&', lastNewline);
                size_t lastSpace  = str.rfind(' ', lastNewline + lineLength);
                size_t lastPeriod = str.rfind('.', lastNewline + lineLength);
                // replace '&' first if it's within the newline range
                if (ampersand < lastNewline + lineLength) {
                    str.replace(ampersand, 1, NEWLINE());
                    lastNewline = ampersand + NEWLINE().length();
                    // or move the lastNewline cursor to the next line if a '^' is encountered
                } else if (carrot < lastNewline + lineLength) {
                    lastNewline = carrot + 1;
                } else if (lastSpace != std::string::npos) {
                    str.replace(lastSpace, 1, NEWLINE());
                    lastNewline = lastSpace + NEWLINE().length();
                } else if (lastPeriod != std::string::npos) {
                    // some lines need to be split but don't have spaces, look for periods instead
                    str.replace(lastPeriod, 1, "." + NEWLINE());
                    lastNewline = lastPeriod + NEWLINE().length() + 1;
                } else {
                    // should never get here
                    CitraPrint("ERROR: Line too long in " + str);
                    str.insert(lastNewline + lineLength, NEWLINE());
                    lastNewline = lastNewline + lineLength + NEWLINE().length() + 1;
                }
                lineLength = NextLineLength(str, lastNewline);
            }
        }

        // insert newlines (if there are any remaining '&' characters)
        size_t ampersand = str.find('&');
        while (ampersand != std::string::npos) {
            str.replace(ampersand, 1, NEWLINE());
            ampersand = str.find('&');
        }

        // insert box break
        size_t carrotSymbol = str.find('^');
        while (carrotSymbol != std::string::npos) {
            str.replace(carrotSymbol, 1, INSTANT_TEXT_OFF() + WAIT_FOR_INPUT() + INSTANT_TEXT_ON());
            carrotSymbol = str.find('^');
        }

        // If there's a two-way choice and only 1 newline before it in the same text box, add another one
        size_t choice = str.find(TWO_WAY_CHOICE());
        if (choice != std::string::npos) {
            size_t newLinesCount = 0;
            size_t lastBoxBreak  = str.rfind(WAIT_FOR_INPUT(), choice);
            size_t lastNewline   = choice;

            if (lastBoxBreak == std::string::npos) {
                lastBoxBreak = 0;
            }

            while ((lastNewline != std::string::npos)) {
                lastNewline = str.rfind(NEWLINE(), lastNewline - 1);
                if (lastNewline != std::string::npos && lastNewline > lastBoxBreak) {
                    newLinesCount++;
                } else {
                    break;
                }
            }

            if (newLinesCount <= 1) {
                str.replace(choice, TWO_WAY_CHOICE().length(), NEWLINE() + TWO_WAY_CHOICE());
            }
        }

        // Lastly, add generic control codes
        str.insert(0, UNSKIPPABLE() + INSTANT_TEXT_ON());
        str.append(INSTANT_TEXT_OFF() + MESSAGE_END());
    }
    return *this;
}
