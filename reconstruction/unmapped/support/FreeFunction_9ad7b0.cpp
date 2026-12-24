// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9ad7b0 Function9ad7b0
// Adapted bodies: none.
#include "FreeFunction_9ad7b0.h"

// Retain the replacement before releasing the old resource, then register and refresh the owner.
void Function9ad7b0(Owner9ad7b0* owner, Resource9ad7b0** incoming, void** registry)
{
    if (*incoming) {
        Retain9ad7b0(*incoming);
    }
    if (auto* old = owner->resource) {
        old->ops->release(old);
    }
    owner->resource = *incoming;
    Register9ad7b0(*registry, owner);
    owner->ops->refresh(owner);
}
