// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7a2f40 Function7a2f40
// Adapted bodies: none.
#include "FreeFunction_7a2f40.h"

// Reset both values and clear the count under the write lock.
void Function7a2f40(State_7a2f40* state, float value)
{
    Guard_7a2f40 guard(&state->lock);
    state->current = value;
    state->target = value;
    state->count = 0;
}
