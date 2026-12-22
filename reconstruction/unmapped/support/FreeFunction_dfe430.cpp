// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdfe430 Functiondfe430
// CI hash: 0xdfe430 ?Functiondfe430@@YAXPEAUStatedfe430@@@Z
// Adapted bodies: none.
#include "FreeFunction_dfe430.h"

// Release the entry, freeing it on the last reference, and reset the owner state.
void Functiondfe430(Statedfe430* owner)
{
    auto* entry = owner->entry;
    if (entry && --entry->references == 0) {
        Cleanupdfe430(entry);
        g_allocator_dfe430->Free(entry);
    }
    owner->state = -2;
}
