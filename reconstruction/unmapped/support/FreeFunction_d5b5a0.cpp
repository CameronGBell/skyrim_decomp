// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd5b5a0 Functiond5b5a0
// CI hash: 0xd5b5a0 ?Functiond5b5a0@@YAPEAUOwner_d5b5a0@@PEAU1@I@Z
// Adapted bodies: none.
#include "FreeFunction_d5b5a0.h"

// Drop a counted resource reference and optionally free the owner.
Owner_d5b5a0* Functiond5b5a0(Owner_d5b5a0* owner, unsigned flags)
{
    auto* resource = owner->resource;
    if (resource && (resource->countAndFlags & 0x03ffffffu)) {
        --resource->countAndFlags;
        release_d5b5a0(resource);
    }
    owner->dispatch = g_dispatch_d5b5a0;
    if (flags & 1u) {
        ::operator delete(owner, sizeof(*owner));
    }
    return owner;
}
