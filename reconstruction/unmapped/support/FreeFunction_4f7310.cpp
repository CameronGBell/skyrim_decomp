// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4f7310 Function4f7310
// Adapted bodies: none.
#include "FreeFunction_4f7310.h"

// Initialize the base state and set the dispatch table, counters and default coordinates.
State4f7310* Function4f7310(State4f7310* state)
{
    Initialize4f7310(state);
    state->dispatch = g_dispatch4f7310;
    state->mode = 0;
    state->count = 6;
    state->x = g_defaults4f7310.x;
    state->y = g_defaults4f7310.y;
    state->z = g_defaults4f7310.z;
    return state;
}
