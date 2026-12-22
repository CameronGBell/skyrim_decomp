// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1d370 Functiond1d370
// Adapted bodies: none.
#include "FreeFunction_d1d370.h"

// Release the resource, restore the base table and optionally free the owner.
Ownerd1d370* Functiond1d370(Ownerd1d370* owner, unsigned flags)
{
    if (owner->resource)
        Released1d370(owner->resource);
    owner->table = BaseTabled1d370;
    if (flags & 1)
        Freed1d370(owner, sizeof(Ownerd1d370));
    return owner;
}
