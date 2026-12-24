// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14416a0 Function14416a0
// Adapted bodies: none.
#include "FreeFunction_14416a0.h"

// Clear the active flag and stop the worker before disposing of its buffer.
void Function14416a0(State14416a0* state)
{
    if (state) {
        if (state->active)
            state->active = false;
        Stop14416a0(state->worker);
        state->buffer.~Buffer14416a0();
    }
}
