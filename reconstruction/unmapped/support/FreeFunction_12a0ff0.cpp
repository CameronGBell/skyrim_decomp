// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12a0ff0 Function12a0ff0
// Adapted bodies: none.
#include "FreeFunction_12a0ff0.h"

// Copy a record into fresh storage, substituting empty text for a missing string.
void Function12a0ff0(void*, Record12a0ff0* destination, const Record12a0ff0* source)
{
    new (destination) Record12a0ff0(*source);
}
