// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15f2190 Function15f2190
// Adapted bodies: none.
#include "FreeFunction_15f2190.h"

// Propagate a changed value and release the linked state’s stale resource.
void Function15f2190(State_15f2190* state, unsigned value)
{
    if (state->value == value)
        return;

    state->value = value;
    auto* linked = state->linked;
    if (linked && linked->value != value) {
        if (linked->resource)
            Release_15f2190(linked->resource);
        linked->resource = nullptr;
        linked->value = value;
    }
}
