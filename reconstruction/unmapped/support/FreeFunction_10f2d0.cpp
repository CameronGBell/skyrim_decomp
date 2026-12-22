// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10f2d0 Function10f2d0
// Adapted bodies: none.
#include "FreeFunction_10f2d0.h"

// Initialize the pool on demand and return the requested size on allocation success.
unsigned Function10f2d0(void*, unsigned size, void** output)
{
    if (g_state10f2d0 != 2)
        Initialize10f2d0(&g_pool10f2d0, &g_state10f2d0);

    *output = Allocate10f2d0(&g_pool10f2d0, size, 0, false);
    return *output ? size : 0;
}
