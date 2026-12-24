// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13876a0 Function13876a0
// Adapted bodies: none.
#include "FreeFunction_13876a0.h"

// Reset both slots and update the state under its lock.
void Function13876a0(State13876a0* state)
{
    reset13876a0(&state->slots[1]);
    reset13876a0(&state->slots[0]);
    Guard13876a0 guard(state->lock);
    update13876a0(state);
}
