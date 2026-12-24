// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f66a0 Function11f66a0
// Adapted bodies: none.
#include "FreeFunction_11f66a0.h"

// Decrement the count under the recursive lock and release one acquisition.
void Function11f66a0(State_11f66a0* state)
{
    Guard_11f66a0 guard(&state->lock);
    --state->count;
}
