// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ccfe0 Function12ccfe0
// Adapted bodies: none.
#include "FreeFunction_12ccfe0.h"

// Accept a name only if it differs from every excluded name.
bool Function12ccfe0(const char* name)
{
    const auto end = reinterpret_cast<std::intptr_t>(g_exclusions_12ccfe0 + 6);
    for (auto current = g_exclusions_12ccfe0; reinterpret_cast<std::intptr_t>(current) < end; ++current) {
        if (g_compare_12ccfe0(name, *current) == 0) {
            return false;
        }
    }
    return true;
}
