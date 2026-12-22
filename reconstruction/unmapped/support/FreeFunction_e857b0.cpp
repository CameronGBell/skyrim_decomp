// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe857b0 Functione857b0
// Adapted bodies: none.
#include "FreeFunction_e857b0.h"

// Clear the stored values and reset the bounds to an empty range.
void Functione857b0(State_e857b0* state)
{
    constexpr int maximum = 0x7fffffff;
    state->limit = maximum;
    state->first = 0;
    state->second = 0;
    state->third = 0;
    state->count = 0;
    state->tail[0] = 0;
    state->tail[1] = 0;
    state->range = maximum;
    state->bounds[0] = maximum;
    state->bounds[1] = maximum;
    state->bounds[2] = -maximum;
    state->bounds[3] = -maximum;
}
