// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13084b0 Function13084b0
// Adapted bodies: none.
#include "FreeFunction_13084b0.h"

// Set the active flag under the lock and report whether it changed.
bool Function13084b0(State_13084b0* state)
{
    Guard_13084b0 guard(&state->lock_13084b0);
    if (state->active_13084b0)
        return false;
    state->active_13084b0 = true;
    return true;
}
