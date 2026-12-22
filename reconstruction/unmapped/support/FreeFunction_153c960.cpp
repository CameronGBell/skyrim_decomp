// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x153c960 Function153c960
// Adapted bodies: none.
#include "FreeFunction_153c960.h"

// Copy the optional pair in reverse order before relinquishing ownership.
void Function153c960(Owner153c960 owner, unsigned* output)
{
    if (auto* pair = owner.source->pair) {
        output[0] = pair->second;
        output[1] = pair->first;
    }
}
