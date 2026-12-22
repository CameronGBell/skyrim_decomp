// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7a7b30 Function7a7b30
// CI hash: 0x7a7b30 ?Function7a7b30@@YAXPEAUState_7a7b30@@PEBH@Z
// Adapted bodies: none.
#include "FreeFunction_7a7b30.h"

// Update three values while holding the state lock.
void Function7a7b30(State_7a7b30* state, const int* values)
{
    Guard_7a7b30 guard(&state->lock);
    state->values[0] = values[0];
    state->values[1] = values[1];
    state->values[2] = values[2];
}
