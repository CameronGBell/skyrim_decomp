// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x649d70 Function649d70
// Adapted bodies: none.
#include "FreeFunction_649d70.h"

// Activate the state before forwarding both values to a registered callback.
void Function649d70(Owner_649d70* owner, int first, int second)
{
    if (owner->callback) {
        SetActive_649d70(&owner->state, true);
        owner->callback(first, second);
    }
}
