// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcfeba0 Functioncfeba0
// Adapted bodies: none
#include "FreeFunction_cfeba0.h"

// Returns the cached value when valid; otherwise queries the owner and marks cached if unchanged.
void* Functioncfeba0(Cache_cfeba0* a_cache)
{
    void* const cached = a_cache->value08;
    if (a_cache->cached20) {
        return cached;
    }
    void* const current = a_cache->owner00->GetValue(cached);
    if (current == a_cache->value08) {
        a_cache->cached20 = true;
    }
    return current;
}
