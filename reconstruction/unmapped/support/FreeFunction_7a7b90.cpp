// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7a7b90 Function7a7b90
// CI hash: 0x7a7b90 ?Function7a7b90@@YAXPEAUState7a7b90@@M@Z
// Adapted bodies: none.
#include "FreeFunction_7a7b90.h"

// Update the shared value while holding the state lock.
void Function7a7b90(State7a7b90* state, float value)
{
    Guard7a7b90 guard(&state->lock);
    state->value = value;
}
