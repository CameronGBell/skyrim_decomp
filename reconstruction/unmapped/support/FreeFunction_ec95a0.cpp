// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec95a0 Functionec95a0
// Adapted bodies: none.
#include "FreeFunction_ec95a0.h"

// Initialize the pool on demand and request space for all elements.
void* Functionec95a0(void*, unsigned count, unsigned stride)
{
    if (g_stateec95a0 != 2)
        Initializeec95a0(&g_poolec95a0, &g_stateec95a0);

    return Allocateec95a0(GetHeapec95a0(&g_poolec95a0, 0), count * stride, 8);
}
