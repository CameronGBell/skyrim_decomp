// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1305850 Function1305850
// Adapted bodies: none.
#include "FreeFunction_1305850.h"

// Hold the state lock while querying the current key.
unsigned Function1305850(State1305850* state)
{
    Guard1305850 guard(&state->lock);
    return Query1305850(state->key);
}
