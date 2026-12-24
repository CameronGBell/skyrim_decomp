// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5e5c30 Function5e5c30
// Adapted bodies: none.
#include "FreeFunction_5e5c30.h"

// Record the current tick and submit the default record if ready.
void Function5e5c30(State_5e5c30* state)
{
    state->tick = clock_5e5c30->tick;
    if (Ready_5e5c30(state)) {
        if (auto* record = Lookup_5e5c30(183)) {
            Result_5e5c30 result;
            Submit_5e5c30(manager_5e5c30, &result, record->id, 0, 17, true);
        }
        state->pending = false;
    } else {
        Reset_5e5c30(state, false);
    }
}
