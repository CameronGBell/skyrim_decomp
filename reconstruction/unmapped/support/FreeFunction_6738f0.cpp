// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6738f0 Function6738f0
// CI hash: 0x6738f0 ?Function6738f0@@YAPEAXPEAUOwner6738f0@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_6738f0.h"

// Return the value for an enabled key when the table contains it.
void* Function6738f0(Owner6738f0* owner, void* table)
{
    if (table) {
        auto* state = owner->state;
        if (!state->disabled6738f0() && state->key) {
            if (auto* entry = FindEntry6738f0(table, state->key))
                return entry->value;
        }
    }
    return nullptr;
}
