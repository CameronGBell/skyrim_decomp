// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4f7380 Function4f7380
// Adapted bodies: none.
#include "FreeFunction_4f7380.h"

// Initialize the base state and set the amount, mode and default coordinates.
State4f7380* Function4f7380(State4f7380* state, float amount)
{
    init4f7380(state);
    state->table = dispatch4f7380;
    state->amount = amount;
    state->mode = 6;
    state->x = defaults4f7380[0];
    state->y = defaults4f7380[1];
    state->z = defaults4f7380[2];
    return state;
}
