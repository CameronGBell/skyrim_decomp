// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x16092d0 Function16092d0
// Adapted bodies: none.
#include "FreeFunction_16092d0.h"

// Propagate a changed value and release any cached object invalidated by the update.
void Function16092d0(Owner_16092d0* owner, unsigned value)
{
    if (owner->value != value) {
        auto* state = owner->state;
        owner->value = value;
        if (state->value != value) {
            if (state->cached) {
                release_16092d0(state->cached);
            }
            state->cached = nullptr;
            state->value = value;
        }
    }
}
