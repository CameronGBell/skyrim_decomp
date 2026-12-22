// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec1910 Functionec1910
// Adapted bodies: none.
#include "FreeFunction_ec1910.h"

// Initialize the manager on demand and request storage from its default pool.
void Functionec1910(Bufferec1910* buffer)
{
    if (g_stateec1910 != 2)
        Initializeec1910(&g_managerec1910, &g_stateec1910);

    auto size = buffer->size;
    buffer->data = Allocateec1910(GetPoolec1910(&g_managerec1910, 0), size, 8);
}
