// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1d3c0 Functiond1d3c0
// CI hash: 0xd1d3c0 ?Functiond1d3c0@@YAPEAUOwnerd1d3c0@@PEAU1@I@Z
// Adapted bodies: none.
#include "FreeFunction_d1d3c0.h"

// Release the resource, restore the base table and optionally free the owner.
Ownerd1d3c0* Functiond1d3c0(Ownerd1d3c0* owner, unsigned flags)
{
    if (owner->resource)
        Released1d3c0(owner->resource);
    owner->table = BaseTabled1d3c0;
    if (flags & 1)
        FreeStoraged1d3c0(owner, sizeof(*owner));
    return owner;
}
