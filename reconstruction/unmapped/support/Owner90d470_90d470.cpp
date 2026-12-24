// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x90d470 Owner90d470::FindIndexByName
// Adapted bodies: none.
// CI hash: 0x90d470 ?FindIndexByName@Owner90d470@@SAIPEBD@Z
#include "Owner90d470_90d470.h"

#include <cstring>

// Returns the index of the first element whose name equals a_name ignoring case (a missing name counts as empty), or kNoIndex90d470.
std::uint32_t Owner90d470::FindIndexByName(const char* a_name)
{
    const std::uint32_t count = g_count90d470;
    std::uint32_t result = kNoIndex90d470;
    for (std::uint32_t i = 0; i < count && result == kNoIndex90d470; ++i) {
        const char* text = g_elements90d470[i].name;
        if (!text) {
            text = "";
        }
        if (_stricmp(text, a_name) == 0) {
            result = i;
        }
    }
    return result;
}
