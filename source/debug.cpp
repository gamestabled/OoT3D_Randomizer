#include "debug.hpp"

#include <3ds.h>

void CitraPrint(std::string_view str) {
    if (str.empty()) {
        str = " ";
    }
    svcOutputDebugString(str.data(), str.length());
}
