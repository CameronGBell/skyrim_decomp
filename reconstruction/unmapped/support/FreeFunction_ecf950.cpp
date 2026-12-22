// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xecf950 Functionecf950
// Adapted bodies: none
#include "FreeFunction_ecf950.h"

// Ensures g_stateEcf950 is initialized to 2 via HelperCde810, then tail-calls HelperCde250 with value.
void Functionecf950(std::uint32_t value)
{
    if (g_stateEcf950 != 2u) {
        HelperCde810(&g_ctxEcf950, &g_stateEcf950);
    }
    HelperCde250(&g_ctxEcf950, value, 0u, 0u);
}
