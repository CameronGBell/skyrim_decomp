// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x144fdb0 Function144fdb0
// CI hash: 0x144fdb0 ?Function144fdb0@@YAPEAUState_144fdb0@@PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_144fdb0.h"

// Clear the state and initialize the cursor and upper limit.
State_144fdb0* Function144fdb0(State_144fdb0* state)
{
    clear_144fdb0(state, 0, sizeof(*state));
    new (&state->range) State_144fdb0::Range_144fdb0;
    state->range.current = state->start;
    state->limit = 0x7fffffff;
    state->complete = false;
    return state;
}
