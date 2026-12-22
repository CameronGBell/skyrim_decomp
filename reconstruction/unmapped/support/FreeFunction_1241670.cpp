// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1241670 Function1241670
// Adapted bodies: none.
#include "FreeFunction_1241670.h"

// Prepare and apply the stored settings when processing is enabled.
bool Function1241670(State1241670* state)
{
    bool enabled = state->enabled != 0;
    if (enabled) {
        Prepare1241670(state, 0, state->first);
        Configure1241670(state, state->second);
        enabled = Apply1241670(state, state->context, state->third, state->upper, state->lower);
    }
    return enabled;
}
