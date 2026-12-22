// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14d6680 Function14d6680
// Adapted bodies: none.
#include "FreeFunction_14d6680.h"

// Retain the replacement and dispose of the previous object on its last release.
void Function14d6680(const Owner14d6680* owner, Object14d6680** destination)
{
    auto replacement = owner->object;
    auto previous = *destination;
    if (replacement == previous)
        return;

    if (replacement) {
// Acquire a shared reference before publication.
        _InterlockedIncrement(&replacement->references);
    }
    *destination = replacement;
// Only the final owner may destroy the shared object.
    if (previous && _InterlockedExchangeAdd(&previous->references, -1) == 1) {
        Destroy14d6680(previous);
        ::operator delete(previous, sizeof(Object14d6680));
    }
}
