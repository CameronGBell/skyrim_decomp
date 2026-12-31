// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3bf440 Function3bf440
// Adapted bodies: none
#include "FreeFunction_3bf440.h"

// Returns the entry at the given index of the table of names at 0x209c860.
Obj3bf4b0::Entry* Function3bf440(std::int32_t a_index)
{
    return &gTable209c860[a_index];
}
