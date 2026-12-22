// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f46f0 Function12f46f0
// Adapted bodies: none
#include "FreeFunction_12f46f0.h"

// Cleans up sub50 and sub28 for each 0x78-byte Elem12f46f0 in [a_begin, a_end).
void Function12f46f0(void* a_unused, Elem12f46f0* a_begin, Elem12f46f0* a_end)
{
    (void)a_unused;
    for (Elem12f46f0* it = a_begin; it != a_end; ++it) {
        Function128a250(&it->sub50);
        Function10d6a0(&it->sub28);
    }
}
