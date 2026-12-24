// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x90d470 (unmapped/support/Owner90d470_90d470): source copied, names replaced by placeholders.
// 0x90d500 Owner90d500::FindIndexByName
// Adapted bodies: none.
// CI hash: 0x90d500 ?FindIndexByName@Owner90d500@@SAIPEBD@Z
#include "Owner90d500_90d500.h"

#include <cstring>

// Returns the index of the first element whose name equals a_name ignoring case (a missing name counts as empty), or kNoIndex90d500.
std::uint32_t Owner90d500::FindIndexByName(const char* a_name)
{
    const std::uint32_t count = g_count90d500;
    std::uint32_t result = kNoIndex90d500;
    for (std::uint32_t i = 0; i < count && result == kNoIndex90d500; ++i) {
        const char* text = g_elements90d500[i].name;
        if (!text) {
            text = "";
        }
        if (_stricmp(text, a_name) == 0) {
            result = i;
        }
    }
    return result;
}
