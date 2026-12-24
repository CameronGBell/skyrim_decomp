// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1c5050 Function1c5050
// Adapted bodies: none
#include "FreeFunction_1c5050.h"

// Returns true when Function1e5860(a_id) is non-null or Function618130(g_global1c5050, a_id) returns true.
bool Function1c5050(void* a_unused, std::uint32_t a_id)
{
    (void)a_unused;
    if (Function1e5860(a_id) != nullptr) {
        return true;
    }
    if (Function618130(g_global1c5050, a_id)) {
        return true;
    }
    return false;
}
