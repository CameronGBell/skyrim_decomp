// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14861d0 Function14861d0
// Adapted bodies: none.
#include "FreeFunction_14861d0.h"

// Publish the value pair and notify only on the first pending transition.
void Function14861d0(State14861d0* state)
{
    Pair14861d0 values{ state->first, state->second };
    auto* output = state->output;
    output->values = values;
    output->ready = true;
// Coalesce concurrent notification requests.
    if (!_InterlockedExchange8(&state->pending, 1)) {
        state->actions->notify(state);
    }
}
