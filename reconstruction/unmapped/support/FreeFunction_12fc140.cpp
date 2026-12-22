// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12fc140 Function12fc140
// Adapted bodies: none.
#include "FreeFunction_12fc140.h"

// Query the state while holding its lock.
bool Function12fc140(State_12fc140* state)
{
    Guard_12fc140 guard(&state->lock);
    return Query_12fc140(state);
}
