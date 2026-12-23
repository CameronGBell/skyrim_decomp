// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9bc370 Function9bc370
// Adapted bodies: none.
#include "FreeFunction_9bc370.h"

// Clear the pending flag and process the state while holding its recursive lock.
void Function9bc370(State9bc370* state)
{
    Guard9bc370 guard(&state->lock);
    state->pending = false;
    update9bc370(state);
}
