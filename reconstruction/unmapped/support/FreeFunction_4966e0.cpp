// Source exposure: binary-analysis
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4966e0 Function4966e0
// Function4966e0, LookupTier_4966e0, a_entries, a_category, a_level, result, fallback, ret, i: GUESS(low)

#include "FreeFunction_4966e0.h"

namespace
{
    // Looks up the first matching tier value for a level, falling back to the last exceeded tier.
    inline std::int32_t LookupTier_4966e0(const TierEntry_4966e0 (&a_entries)[5], std::int32_t a_level)
    {
        std::int32_t result = -1;
        std::int32_t fallback = 0;
        for (std::int32_t i = 0; i < 5 && result < 0; ++i) {
            if (a_level <= a_entries[i].threshold00->value08) {
                result = a_entries[i].value08->value08;
            } else {
                fallback = a_entries[i].value08->value08;
            }
        }
        return result < 0 ? fallback : result;
    }
}

// Selects one of five tier tables by category and returns the tier value for the given level.
std::int32_t Function4966e0(std::int32_t a_category, std::int32_t a_level)
{
    std::int32_t ret = 0;

    switch (a_category) {
    case 0:
        ret = LookupTier_4966e0(g_tier0_4966e0, a_level);
        break;
    case 1:
        ret = LookupTier_4966e0(g_tier1_4966e0, a_level);
        break;
    case 2:
        ret = LookupTier_4966e0(g_tier2_4966e0, a_level);
        break;
    case 3:
        ret = LookupTier_4966e0(g_tier3_4966e0, a_level);
        break;
    case 4:
        ret = LookupTier_4966e0(g_tier4_4966e0, a_level);
        break;
    default:
        break;
    }

    return ret;
}
