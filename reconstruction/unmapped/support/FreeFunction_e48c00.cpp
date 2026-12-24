// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe48c00 Functione48c00
// Adapted bodies: none.
#include "FreeFunction_e48c00.h"

// Create the cached object on demand and release any intervening replacement.
extern "C" void* Functione48c00(Ownere48c00* owner)
{
    if (!owner->cached) {
        unsigned tag = 0x144;
        auto allocator = g_allocatore48c00;
        auto storage = allocator->table->reserve(allocator, owner, 0x90, &tag);
        auto result = storage ? Createe48c00(storage, owner) : nullptr;
        if (owner->cached)
            Releasee48c00(owner->cached);
        owner->cached = result;
    }
    return owner->cached;
}
