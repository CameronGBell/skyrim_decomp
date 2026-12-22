// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x85b4b0 Function85b4b0
// Adapted bodies: none.
#include "FreeFunction_85b4b0.h"

// Remove the first matching entry and report whether the array is empty.
bool Function85b4b0(Owner_85b4b0* owner, void* key)
{
    for (unsigned i = 0; i < owner->array.count; ++i) {
        if (owner->array.entries[i].key == key) {
            Remove_85b4b0(&owner->array, i);
            break;
        }
    }
    return owner->array.count == 0;
}
