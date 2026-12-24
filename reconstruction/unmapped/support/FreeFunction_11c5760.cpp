// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11c5760 Function11c5760
// CI hash: 0x11c5760 ?Function11c5760@@YA_NPEAUState11c5760@@PEAX11PEAI@Z
// Adapted bodies: none.
#include "FreeFunction_11c5760.h"

// Clear the status and finalize the state only when processing succeeds.
bool Function11c5760(State11c5760* state, void* first, void* second, void*, unsigned* status)
{
    Inputs11c5760 inputs{first, second};
    *status = 0;
    Outputs11c5760 outputs{&state->mode, state->data, &state->tail};
    const bool success = Process11c5760(&inputs, &state->enabled, &outputs);
    if (success)
        Finish11c5760(state->data);
    return success;
}
