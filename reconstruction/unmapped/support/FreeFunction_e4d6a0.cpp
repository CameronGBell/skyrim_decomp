// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4d6a0 Functione4d6a0
// Adapted bodies: none.
#include "FreeFunction_e4d6a0.h"

// Refresh dirty entries and return the lookup index or minus one if invalid.
int Functione4d6a0(Cachee4d6a0* cache, const void* key)
{
    if (cache->flags & 3) {
        Refreshe4d6a0(cache);
        cache->flags &= ~3;
    }

    Resulte4d6a0 result;
    Finde4d6a0(&cache->lookup, &result, key);
    if (!result.range || static_cast<unsigned>(result.index) >= result.range->count || result.index < 0) {
        return -1;
    }
    return result.index;
}
