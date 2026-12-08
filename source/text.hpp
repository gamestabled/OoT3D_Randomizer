#pragma once

#include "s_types.h"

#include <array>
#include <string>
#include <vector>

class Text {
  public:
    enum class Form {
        AUTO, // Plural if there's a '$' in the text, otherwise singular
        PLURAL,
        SINGULAR,
    };

    struct RegionalVariations {
        std::string NA;
        std::string EUR;

        const std::string& GetNA() const {
            return NA;
        }
        const std::string& GetEUR() const {
            return EUR;
        }

        operator std::string() const {
            return NA;
        }
        operator std::string_view() const {
            return NA;
        }
    };

    struct Translations {
        RegionalVariations english;
        RegionalVariations french;
        RegionalVariations spanish;
        std::string italian;
        std::string german;
    };

    static constexpr s32 translationsCount = sizeof(Translations) / sizeof(std::string);

    Text() = default;
    Text(Translations&& translations_);
    Text(std::string generic);
    Text(std::string english, std::string french, std::string spanish, std::string italian, std::string german);
    Text(std::string NAenglish, std::string NAfrench, std::string NAspanish, std::string EURenglish,
         std::string EURfrench, std::string EURspanish, std::string italian, std::string german);

    const RegionalVariations& GetEnglish() const {
        return translations.english;
    }
    const std::string& GetNAEnglish() const {
        return translations.english.NA;
    }
    const std::string& GetEUREnglish() const {
        return translations.english.EUR;
    }
    const RegionalVariations& GetFrench() const {
        return translations.french;
    }
    const std::string& GetNAFrench() const {
        return translations.french.NA;
    }
    const std::string& GetEURFrench() const {
        return translations.french.EUR;
    }
    const RegionalVariations& GetSpanish() const {
        return translations.spanish;
    }
    const std::string& GetNASpanish() const {
        return translations.spanish.NA;
    }
    const std::string& GetEURSpanish() const {
        return translations.spanish.EUR;
    }
    const std::string& GetItalian() const {
        return translations.italian;
    }
    const std::string& GetGerman() const {
        return translations.german;
    }
    void SetGerman(std::string&& str) {
        translations.german = str;
    }

    operator std::string() const {
        return translations.english.NA;
    }
    operator std::string_view() const {
        return translations.english.NA;
    }

    Text& operator+=(const std::string& rightStr);
    Text& operator+=(const Text& rightText);
    Text operator+(const std::string& rightStr) const;
    Text operator+(const Text& rightText) const;
    bool operator==(const Text& rightText) const;
    bool operator!=(const Text& rightText) const;

    Text& Replace(const std::string& oldStr, const std::string& newStr);
    Text& Replace(const std::string& oldStr, const Text& newText);

    // Convert first char to upper case
    Text& Capitalize(void);

    // Find the appropriate bars that separate singular from plural
    Text& SetForm(Form form = Form::AUTO);

    Text& AddColorsAndFormat(const std::vector<u8>& colors = {}, bool manualNewLines = false);

  private:
    Translations translations;

#define TArray(t) \
    &t.english.NA, &t.english.EUR, &t.french.NA, &t.french.EUR, &t.spanish.NA, &t.spanish.EUR, &t.italian, &t.german

    auto GetTranslationsArray() {
        return std::array<std::string*, translationsCount>{ TArray(translations) };
    }
    auto GetTranslationsArray() const {
        return std::array<const std::string*, translationsCount>{ TArray(translations) };
    }
#undef TArray
};
