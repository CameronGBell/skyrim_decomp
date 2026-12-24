// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd2f110 Functiond2f110
// Adapted bodies: none.
#include "FreeFunction_d2f110.h"

// Apply the item only if the table lookup succeeds.
bool Functiond2f110(Ownerd2f110* owner, const Keyd2f110* key, void* item)
{
    if (!Findd2f110(&owner->table, item, key->kind > 6))
        return false;

    Applyd2f110(&owner->table, item, key->kind > 6);
    return true;
}
