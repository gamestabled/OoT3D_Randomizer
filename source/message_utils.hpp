#include "s_message.h"
#include "s_types.h"

#include <string>

#define QM_WHITE 0x00
#define QM_RED 0x41
#define QM_GREEN 0x42
#define QM_BLUE 0x43
#define QM_LBLUE 0x44
#define QM_PINK 0x45
#define QM_YELLOW 0x46
#define QM_BLACK 0x47

namespace CustomMessages {

using namespace std::literals::string_literals;

size_t NextLineLength(std::string& textStr, size_t lastNewline);

inline std::string MESSAGE_END() {
    return "\x7F\x00"s;
}
inline std::string WAIT_FOR_INPUT() {
    return "\x7F\x01"s;
}
inline std::string HORIZONTAL_SPACE(u8 x) {
    return "\x7F\x02"s + char(x);
}
inline std::string GO_TO(u16 x) {
    return "\x7F\x03"s + char(x >> 8) + char(x & 0x00FF);
}
inline std::string INSTANT_TEXT_ON() {
    return "\x7F\x04"s;
}
inline std::string INSTANT_TEXT_OFF() {
    return "\x7F\x05"s;
}
inline std::string SHOP_MESSAGE_BOX() {
    return "\x7F\x06\x00"s;
}
inline std::string EVENT_TRIGGER() {
    return "\x7F\x07"s;
}
inline std::string DELAY_FRAMES(u8 x) {
    return "\x7F\x08"s + char(x);
}
inline std::string CLOSE_AFTER(u8 x) {
    return "\x7F\x0A"s + char(x);
}
inline std::string PLAYER_NAME() {
    return "\x7F\x0B"s;
}
inline std::string PLAY_OCARINA() {
    return "\x7F\x0C"s;
}
inline std::string PLAY_SFX(u16 x) {
    return "\x7F\x0E\x00\x01\x00"s + char(x >> 8) + char(x & 0x00FF);
}
inline std::string ITEM_OBTAINED(u8 x) {
    return "\x7F\x0F"s + char(x);
}
inline std::string SET_SPEED(u8 x) {
    return "\x7F\x10"s + char(x);
}
inline std::string SKULLTULAS_DESTROYED() {
    return "\x7F\x15"s;
}
inline std::string CURRENT_TIME() {
    return "\x7F\x17"s;
}
inline std::string BIG_POE_POINTS() {
    return "\x7F\x18\x01"s;
}
inline std::string UNSKIPPABLE() {
    return "\x7F\x19"s;
}
inline std::string TWO_WAY_CHOICE() {
    return "\x7F\x1A\xFF\xFF\xFF\xFF"s;
}
inline std::string NEWLINE() {
    return "\x7F\x1C"s;
}
inline std::string COLOR(u8 x) {
    return "\x7F\x1D"s + char(x);
}
inline std::string CENTER_TEXT() {
    return "\x7F\x1E"s;
}
inline std::string IF_NOT_MQ() {
    return "\x7F\x29"s;
}
inline std::string MQ_ELSE() {
    return "\x7F\x2A"s;
}
inline std::string MQ_END() {
    return "\x7F\x2B"s;
}

// Custom control codes
inline std::string TRIFORCE_PIECE_COUNT() {
    return { '\x7F', static_cast<char>(TEXT_CTRL_TRIFORCE_PIECE_COUNT) };
}
inline std::string DEKU_SHIELD_COUNT() {
    return { '\x7F', static_cast<char>(TEXT_CTRL_DEKU_SHIELD_COUNT) };
}
inline std::string HYLIAN_SHIELD_COUNT() {
    return { '\x7F', static_cast<char>(TEXT_CTRL_HYLIAN_SHIELD_COUNT) };
}
inline std::string FINAL_TIME() {
    return { '\x7F', static_cast<char>(TEXT_CTRL_FINAL_TIME) };
}
inline std::string CHECK_PERCENTAGE() {
    return { '\x7F', static_cast<char>(TEXT_CTRL_CHECK_PERCENTAGE) };
}
inline std::string SAVE_COUNT() {
    return { '\x7F', static_cast<char>(TEXT_CTRL_SAVE_COUNT) };
}
inline std::string DEATH_COUNT() {
    return { '\x7F', static_cast<char>(TEXT_CTRL_DEATH_COUNT) };
}
inline std::string HIT_COUNT() {
    return { '\x7F', static_cast<char>(TEXT_CTRL_HIT_COUNT) };
}
inline std::string DAMAGE_RECEIVED() {
    return { '\x7F', static_cast<char>(TEXT_CTRL_DAMAGE_RECEIVED) };
}
inline std::string BONK_COUNT() {
    return { '\x7F', static_cast<char>(TEXT_CTRL_BONK_COUNT) };
}
inline std::string REQUIRED_BIG_POE_POINTS() {
    return { '\x7F', static_cast<char>(TEXT_CTRL_REQUIRED_BIG_POE_POINTS) };
}

} // namespace CustomMessages
