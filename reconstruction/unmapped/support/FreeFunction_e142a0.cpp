// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe142a0 Functione142a0
// Adapted bodies: none.
#include "FreeFunction_e142a0.h"

// Poll a pending state and return its value slot when ready, otherwise use the fallback.
void** Functione142a0(Ownere142a0* owner)
{
    auto* state = owner->state;
    if (state->count.load(std::memory_order_relaxed)) {
        if (!state->count.load(std::memory_order_relaxed))
            return &state->value;
        if (WaitForSingleObject(state->handle, 0) == 0) {
            state->count.store(state->count.load(std::memory_order_relaxed) + 1, std::memory_order_relaxed);
            updatee142a0(state, owner);
            return &state->value;
        }
    }
    return &owner->fallback;
}
