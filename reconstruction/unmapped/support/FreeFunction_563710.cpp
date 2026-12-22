// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x563710 Function563710
// Adapted bodies: none.
#include "FreeFunction_563710.h"

// Resolve both keys on first use and count each acquisition.
void Function563710(State563710* state)
{
    if (!state->count) {
        Resolve563710(&state->keys[0], &state->values[0]);
        Resolve563710(&state->keys[1], &state->values[1]);
    }
    ++state->count;
}
