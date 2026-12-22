// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1386440 Function1386440
// Adapted bodies: none.
#include "FreeFunction_1386440.h"

// Allocate storage and transfer a retained copy of the handle to the initializer.
void* Function1386440(const Handle1386440* source)
{
    void* storage = g_allocate1386440(560);
    return Construct1386440(storage, *source);
}
