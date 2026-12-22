// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x60ebd0 Function60ebd0
// Adapted bodies: none
#include "FreeFunction_60ebd0.h"

// Runs Helper6e4c10 and dispatches HelperEbb260 across the 13 entries in g_entries60ebd0.
void Function60ebd0()
{
    Helper6e4c10();
    for (std::uint32_t i = 0u; i < 13u; ++i) {
        HelperEbb260(g_entries60ebd0[static_cast<std::int32_t>(i)]);
    }
}
