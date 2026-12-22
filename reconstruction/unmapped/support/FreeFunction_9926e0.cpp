// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9926e0 Function9926e0
// Adapted bodies: none.
#include "FreeFunction_9926e0.h"

// Drop the packed reference count before destroying the owned resource.
void Function9926e0(Pair9926e0* pair)
{
    pair->~Pair9926e0();
}
