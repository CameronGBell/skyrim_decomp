// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12012c0 Function12012c0
// Adapted bodies: none.
#include "FreeFunction_12012c0.h"

// Apply the acquired resource or clear the source when acquisition fails.
void Function12012c0(State12012c0* state, Source12012c0* source)
{
    state->source = source;
    Handle12012c0 handle{};
    if (!Acquire12012c0(source, &handle)) {
        state->source = nullptr;
    } else {
        Apply12012c0(state, &handle);
    }
}
