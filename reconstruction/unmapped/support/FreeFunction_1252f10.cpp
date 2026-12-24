// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1252f10 Function1252f10
// Adapted bodies: none.
#include "FreeFunction_1252f10.h"

// Update enabled children while busy and handle pending work afterward.
void Function1252f10(State1252f10* state)
{
    if (!state->enabled)
        return;

    state->busy = true;
    Update1252f10(state);
    if (state->updateChildren) {
        if (state->first)
            UpdateFirst1252f10(state->first);
        if (state->fourth)
            UpdateFourth1252f10(state->fourth);
        if (state->second)
            UpdateSecond1252f10(state->second);
        if (state->third)
            UpdateThird1252f10(state->third);
    }
    state->busy = false;
    if (state->pending)
        Finish1252f10(state);
}
