// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x46e2c0 Function46e2c0
// Adapted bodies: none.
#include "FreeFunction_46e2c0.h"

// Clear pending flags when the actor is ready and release the held resource.
void Function46e2c0(State46e2c0* state, Actor46e2c0** actor)
{
    if ((state->pending || state->retry) && (*actor)->methods->query(*actor)) {
        state->pending = false;
        state->retry = false;
        Update46e2c0(*actor, 2);
    }

    Resource46e2c0* held = state->held;
    if (held) {
        state->held = nullptr;
// Atomically release the held reference.
        if (_InterlockedExchangeAdd(&held->references, -1) == 1) {
            delete held;
        }
    }
}
