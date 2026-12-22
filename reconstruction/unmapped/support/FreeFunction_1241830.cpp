// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1241830 Function1241830
// Adapted bodies: none.
#include "FreeFunction_1241830.h"

// Configure and submit the stored inputs when the count is nonzero.
bool Function1241830(State_1241830* state)
{
    bool result = state->count != 0;
    if (result) {
        begin_1241830(state, 0, state->first);
        configure_1241830(state, state->second);
        result = submit_1241830(state, state->destination, state->third, state->upper, state->lower);
    }
    return result;
}
