// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1291990 Function1291990
// Adapted bodies: none.
#include "FreeFunction_1291990.h"

// Update the state under its lock only when the count is zero.
void Function1291990(State1291990* state)
{
    Guard1291990 guard(state->lock);
    if (!state->count)
        Update1291990(state, state);
}
