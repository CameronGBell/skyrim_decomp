// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe08c30 Functione08c30
// Adapted bodies: none.
#include "FreeFunction_e08c30.h"

// Allocate and initialize the cached object on first access.
Cache_e08c30* Functione08c30(Owner_e08c30* owner)
{
    if (!owner->cache) {
        auto* provider = owner->table->provider(owner);
        auto* allocator = provider->table->allocator(provider);
        auto* cache = allocator->table->requestStorage(allocator, sizeof(Cache_e08c30), 0);
        owner->cache = cache ? new (cache) Cache_e08c30 : nullptr;
    }
    return owner->cache;
}
