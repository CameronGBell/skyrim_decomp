// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10518d0 Function10518d0
// Adapted bodies: none.
#include "FreeFunction_10518d0.h"
#include <intrin.h>

// Replace the counted link and restore its back reference if needed.
void Function10518d0(Owner10518d0* owner, Link10518d0* next)
{
    auto* previous = owner->link;
    if (previous != next) {
        if (next) {
// Retain the incoming link before publishing it.
            _InterlockedIncrement(&next->references);
        }
        owner->link = next;
// Release the outgoing link on its last reference.
        if (previous && _InterlockedExchangeAdd(&previous->references, -1) == 1) {
            previous->methods->release(previous);
        }
    }
    auto* current = owner->link;
    if (current && current->owner != owner) {
        current->methods->attach(current, owner);
    }
}
