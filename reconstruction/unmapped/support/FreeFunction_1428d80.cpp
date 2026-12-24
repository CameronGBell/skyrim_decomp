// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1428d80 Function1428d80
// Adapted bodies: none.
#include "FreeFunction_1428d80.h"

// Pass a managed copy of the pair to the destination.
Destination1428d80* Function1428d80(Destination1428d80* destination, const Source1428d80* source)
{
    auto original = source->value;
    auto copy = static_cast<Pair1428d80*>(allocate1428d80(sizeof(Pair1428d80)));
// NOTE: Allocation is assumed to succeed.
    copy->first = original->first;
    copy->second = original->second;
    Handle1428d80 handle{copy, dispose1428d80};
    consume1428d80(destination, &handle);
    return destination;
}
