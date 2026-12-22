// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1d870 Functiond1d870
// Adapted bodies: none.
#include "FreeFunction_d1d870.h"

// Drop a counted reference, restore the base table and optionally free the owner.
Owner_d1d870* Functiond1d870(Owner_d1d870* owner, unsigned options)
{
    auto* reference = owner->reference;
    if (reference && (reference->flags & 0x03FFFFFFu)) {
        --reference->flags;
        Release_d1d870(reference);
    }
    owner->table = g_baseTable_d1d870;
    if (options & 1u) {
        Free_d1d870(owner, sizeof(*owner));
    }
    return owner;
}
