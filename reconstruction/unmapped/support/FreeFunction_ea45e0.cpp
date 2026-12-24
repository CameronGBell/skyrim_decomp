// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xea45e0 Functionea45e0
// Adapted bodies: none.
#include "FreeFunction_ea45e0.h"

// Set the status and apply the three channel values selected by the mode.
void Functionea45e0(State_ea45e0* state)
{
    if (!state)
        return;

    state->status = 9;
    switch (state->mode) {
    case 0:
        return Apply_ea45e0(state);
    case 1:
        state->first = 0;
        state->second = 0;
        state->third = 64;
        break;
    case 2:
        state->first = 64;
        state->second = 0;
        state->third = 0;
        break;
    case 3:
        state->first = 0;
        state->second = 64;
        state->third = 0;
        break;
    case 4:
        state->first = 32;
        state->second = 0;
        state->third = 32;
        break;
    }
    Apply_ea45e0(state);
}
