// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe48b30 Functione48b30
// Adapted bodies: none.
#include "FreeFunction_e48b30.h"

static inline void resete48b30(void*& buffer)
{
    if (buffer)
        releasee48b30(buffer);
    buffer = nullptr;
}

static inline void invalidatee48b30(Regione48b30* region)
{
    region->flags |= 1;
    refreshe48b30(region, 0, region->count);
}

// Release the active buffers and flag the entire region for refresh.
void Functione48b30(Ownere48b30* owner)
{
    if (!owner->first)
        return;

    resete48b30(owner->first);
    resete48b30(owner->second);
    resete48b30(owner->last);
    invalidatee48b30(&owner->region);
}
