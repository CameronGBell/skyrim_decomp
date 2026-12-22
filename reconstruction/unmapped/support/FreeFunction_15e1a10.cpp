// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15e1a10 Function15e1a10
// Adapted bodies: none
#include "FreeFunction_15e1a10.h"

// Retains g_singleton15e1a10 when non-null, stores it into *a_out, and returns a_out.
Ref15e1a10** Function15e1a10(Ref15e1a10** a_out)
{
    if (g_singleton15e1a10 != nullptr) {
        Functioncf31e0(g_singleton15e1a10);
    }
    *a_out = g_singleton15e1a10;
    return a_out;
}
