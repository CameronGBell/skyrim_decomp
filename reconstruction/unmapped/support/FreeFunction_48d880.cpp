// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x48d880 Function48d880
// Adapted bodies: none.
#include "FreeFunction_48d880.h"

// Reset the active state and release its previous reference before changing mode.
void Function48d880(State_48d880* state, const unsigned* id, unsigned char mode)
{
    state->active = true;
    state->id = *id;
    state->value = 0;
    state->index = -1;
    auto* old = state->reference;
    if (old) {
        state->reference = nullptr;
// Only the final owner destroys the object.
        if (_InterlockedExchangeAdd(&old->references, -1) == 1)
            delete old;
    }
    state->mode = mode;
}
