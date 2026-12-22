// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12a0e10 Function12a0e10
// Adapted bodies: none.
#include "FreeFunction_12a0e10.h"

// Destroy an optional buffer in place without freeing its enclosing storage.
void Function12a0e10(Buffer12a0e10* buffer)
{
    if (buffer)
        buffer->~Buffer12a0e10();
}
