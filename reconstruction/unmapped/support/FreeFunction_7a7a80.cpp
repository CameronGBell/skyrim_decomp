// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7a7a80 Function7a7a80
// Adapted bodies: none.
#include "FreeFunction_7a7a80.h"

// Read the floating-point value while holding the embedded lock.
float Function7a7a80(State7a7a80* state)
{
    Guard7a7a80 guard(&state->lock);
    return state->value;
}
