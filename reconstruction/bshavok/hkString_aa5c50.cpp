// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa5c50 hkString::EndsWith
// CI hash: 0xaa5c50 ?EndsWith@hkString@@SA?AUhkBool@@PEBD0@Z
// Adapted bodies: none
#include "hkString_aa5c50.h"

// Whether the text ends with a_end.
hkBool hkString::EndsWith(const char* a_text, const char* a_end)
{
    const std::int32_t length = StringLength(a_text);
    const std::int32_t endLength = StringLength(a_end);
    if (length < endLength) {
        return false;
    }
    const std::int32_t start = length - endLength;
    for (std::int32_t i = 0; i < endLength; i++) {
        if (a_text[start + i] != a_end[i]) {
            return false;
        }
    }
    return true;
}
