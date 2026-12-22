// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7221c0 Function7221c0
// Adapted bodies: none.
#include "FreeFunction_7221c0.h"
#include <intrin.h>

// Replace the owner's entry and destroy the previous entry on its last release.
void Function7221c0(Context7221c0* context, Entry7221c0* const& replacement)
{
    auto* owner = context->owner;
    if (!owner)
        return;

    auto* next = replacement;
    auto* previous = owner->entry;
    if (next == previous)
        return;

    if (next) {
        // Retain the shared entry before publishing it.
        _InterlockedIncrement(&next->references);
    }
    owner->entry = next;
    // Only the last releasing thread destroys the entry.
    if (previous && _InterlockedExchangeAdd(&previous->references, -1) == 1)
        delete previous;
}
