// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1305b50 Function1305b50
// Adapted bodies: none.
#include "FreeFunction_1305b50.h"

// Check the current item while holding the state lock.
bool Function1305b50(State_1305b50* state)
{
    Guard_1305b50 guard(&state->lock);
    return state->item && ready_1305b50(state->item);
}
