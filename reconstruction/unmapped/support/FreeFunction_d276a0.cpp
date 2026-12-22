// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd276a0 Functiond276a0
// Adapted bodies: none.
#include "FreeFunction_d276a0.h"

// Look up the key and release its reference on both success and failure.
void* Functiond276a0(Ownerd276a0* owner, Entryd276a0** key)
{
    void* result = Lookupd276a0(&owner->index, key);
    if (result) {
        Released276a0(*key);
        return result;
    }
    Released276a0(*key);
    return nullptr;
}
