// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe51500 Functione51500
// Adapted bodies: none.
#include "FreeFunction_e51500.h"

// Replace the current resource, clearing it if allocation fails.
ResourceE51500* Functione51500(OwnerE51500* owner)
{
    unsigned size = 0x144;
    auto* provider = g_providerE51500;
    void* storage = provider->table->acquire(provider, owner, 0x100, &size);
    auto* replacement = storage ? BuildE51500(storage, owner) : nullptr;
    if (owner->current) {
        ReleaseE51500(owner->current);
    }
    owner->current = replacement;
    return replacement;
}
