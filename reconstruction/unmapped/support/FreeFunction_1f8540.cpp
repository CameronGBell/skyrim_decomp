// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1f8540 Function1f8540
// Adapted bodies: none.
#include "FreeFunction_1f8540.h"

// Apply the item to the resolved target or fall back to its owner when lookup fails.
bool Function1f8540(void*, Request1f8540* request)
{
    if (!Check1f8540(&request->key))
        return false;

    auto* match = Find1f8540(request->owner, &request->key, true);
    auto* target = match ? match->methods->resolve(match) : request->owner;
    if (!target)
        return false;

    target->methods->apply(target, request->item, true);
    Complete1f8540(request->item);
    return true;
}
